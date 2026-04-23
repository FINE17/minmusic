 #include "minmusic.h"
#include "ui_minmusic.h"
#include <QGraphicsBlurEffect>
#include <QLabel>
#include <QMouseEvent>
#include <QDebug>
#include <QFileDialog>
#include <QDir>
#include <QSqlQuery>
#include<QMessageBox>
#include <QSqlError>
// 放在 minmusic.cpp 最顶部，#include 下面

MinMusic::MinMusic(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::MinMusic)
{
    ui->setupUi(this);
    Init();
    // 初始化数据库
    InitSql();
    // 加载数据库歌曲?件
     initMusicList();
    //初始化播放器
    initPlayer();


    //关联所有信号和槽函数


}

MinMusic::~MinMusic()
{
    delete ui;
}

void MinMusic::Init()
{
    this->setWindowFlag(Qt::FramelessWindowHint);
     setAttribute(Qt::WA_TranslucentBackground);
     setWindowIcon(QIcon(":/img/img/start.png")); // 设置主窗?图标

    // 适应图片大小
    ui->logo->setScaledContents(true);
    //设置窗口无标题栏
    this->setWindowFlags(Qt::FramelessWindowHint);

    this->setAttribute(Qt::WA_TranslucentBackground);
    //添加阴影
    QGraphicsDropShadowEffect *shadow = new QGraphicsDropShadowEffect(this);
    shadow->setOffset(0,0);
    shadow->setColor("#000000");
    shadow->setBlurRadius(15);
    this->setGraphicsEffect(shadow);

    //set btform中的信息
    ui->rec->seticon(":/img/img/rec.png","推荐", 1);
     ui->music->seticon(":/img/img/rec.png","音乐馆", 2);
     ui->audio->seticon(":/img/img/audio.png","电台", 3);
     ui->like->seticon(":/img/img/like.png","我喜欢", 4);
     ui->local->seticon(":/img/img/down.png","本地下载", 5);
     ui->recent->seticon(":/img/img/recent.png","最近播放", 6);
     vl= new VolumeTool(this);
    ui->volume->setIcon(QIcon(":/img/img/silent.png"));
    connectSignalAndSlot();

    ui->local->showAnimal();


    ui->recMusicBox->initRecBoxUi(RandomPicture(),1);
    ui->supplyMusicBox->initRecBoxUi(RandomPicture(),2);


    //设置我喜欢，本地音乐，最近播放页面和CommonPage
    ui->likePage->setMusicListType(PageType::LIKE_PAGE);
    ui->likePage->setCommonPageUI("我喜欢",":/img/img/music.png");
    ui->localPage->setMusicListType(PageType::LOCAL_PAGE);
    ui->localPage->setCommonPageUI("本地音乐",":/img/img/music.png");
    ui->recentPage->setMusicListType(PageType::HISTORY_PAGE);
    ui->recentPage->setCommonPageUI("最近播放",":/img/img/music.png");


    // 按钮的背景图?样式去除掉之后，需要设置默认图标
     // 播放控制区按钮图标设定
     ui->play->setIcon(QIcon(":/img/img/play_2.png")); // 默认为暂停图标
     ui->playMode->setIcon(QIcon(":/img/img/shuffle_2.png")); // 默认为随机播放



    //将localPage设置为当前页面
    ui->stackedWidget->setCurrentIndex(4);
    curPage=ui->localPage;



    // 窗?添加阴影效果
     QGraphicsDropShadowEffect* shadowEffect = new
    QGraphicsDropShadowEffect(this);
     shadowEffect->setOffset(0, 0);
     shadowEffect->setColor("#000000"); // ??
     // 此处需要将圆?半径不能太?，否则动画效果有问题，可以设置为10
     shadowEffect->setBlurRadius(20);
    // 创建lrc歌词窗?
     lrcPage = new LrcPage(this);
     lrcPage->hide();
     // lrcPage添加动画效果
      lrcAnimation = new QPropertyAnimation(lrcPage, "geometry", this);
      lrcAnimation->setDuration(250);
      lrcAnimation->setStartValue(QRect(10, 10+lrcPage->height(),
      lrcPage->width(), lrcPage->height()));
      lrcAnimation->setEndValue(QRect(10, 10, lrcPage->width(), lrcPage->height()));



}

QJsonArray MinMusic::RandomPicture()
{
    QVector<QString> vecImageName;
    vecImageName<<"001.png"<<"002.png";
    std::random_shuffle(vecImageName.begin(),vecImageName.end());
    QJsonArray objarr;
    for(int i=0;i<vecImageName.size();i++){
        QJsonObject obj;
        obj.insert("path",":/img/img/"+vecImageName[i]);

        QString strText=QString("推荐-%1").arg(i,3,10,QChar('0'));
        obj.insert("text",strText);
        objarr.append(obj);
    }
    return objarr;
}

void MinMusic::onUpdateLikeMusic(bool isLike, QString musicId)
{
    qDebug() << "=====================================";
    qDebug() << "收到修改喜欢：musicId = " << musicId;  // 加这行
    qDebug() << "修改状态为：" << isLike;
    auto it=musicList.findMusicById(musicId);
    if(it!=musicList.end()){
        it->setIsLike(isLike);
    }
    //通知三个页面更新自己的数据
    ui->likePage->reFresh(musicList);
    ui->localPage->reFresh(musicList);
    ui->recentPage->reFresh(musicList);
}

void MinMusic::InitSql()
{
    // 1. 创建数据库连接
     sqlite = QSqlDatabase::addDatabase("QSQLITE");
     // 2. 设置数据库名称
     sqlite.setDatabaseName("MinMusic.db");
     // 3. 打开数据库
     if(!sqlite.open())
     {
        QMessageBox::critical(this, "打开QQMusicDB失败", sqlite.lastError().text());
        return;
     }
     qDebug()<<"SQLite连接成功，并创建 [QQMusic.db] 数据库!!!";
     // 4. 创建数据库表
     QString sql = ("CREATE TABLE IF NOT EXISTS musicInfo(\
     id INTEGER PRIMARY KEY AUTOINCREMENT,\
     musicId varchar(200) UNIQUE,\
     musicName varchar(50),\
     musicSinger varchar(50),\
     albumName varchar(50),\
     duration BIGINT,\
     musicUrl varchar(256),\
     isLike INTEGER,\
     isHistory INTEGER)"
     );
     QSqlQuery query;
     if(!query.exec(sql))
     {
        QMessageBox::critical(this, "创建数据库表失败", query.lastError().text());
        return;
     }
     qDebug()<<"创建 [musicInfo] 表成功!!!";

}

void MinMusic::initPlayer()
{
    player=new QMediaPlayer(this);

    //创建播放列表
    playList=new QMediaPlaylist(this);

    //设置播放模式：默认为循环播放
    //player->setPlaybackRate(QMediaPlaylist::Loop);
    playList->setPlaybackMode(QMediaPlaylist::Loop);

    //将播放列表设置给播放器
    player->setPlaylist(playList);

    player->setVolume(20);
    connect(player, &QMediaPlayer::stateChanged, this, &MinMusic::onPlayStateChanged);
    // 播放列表的模式放?改变时的信号槽关联
     connect(playList, &QMediaPlaylist::playbackModeChanged, this,&MinMusic::onPlaybackModeChanged);

    //播放列表发生改变时将将播放音乐收藏到历史音乐
     connect(playList,&QMediaPlaylist::currentIndexChanged,this,&MinMusic::onCurrentIndexChanged);

     // 媒体持续时?更新，即：?乐切换，时?更新，界?上时间也要更新,获取总时长
      connect(player, &QMediaPlayer::durationChanged, this, &MinMusic::onDurationChanged);


      // 播放位置发?改变，即已经播放时间更新
       connect(player, &QMediaPlayer::positionChanged, this,&MinMusic::onPositionChanged);

       //歌曲切换

}

void MinMusic::onPlayCliked()
{
    qDebug()<<"开始播放";

    if(player->state()==QMediaPlayer::PlayingState){
        //如果正在播放就会暂停
        player->pause();
        qDebug()<<"暂停";
    }else if(player->state()==QMediaPlayer::PausedState){
        player->play();
        qDebug()<<"lalalal~~";
    }
    else if(player->state()==QMediaPlayer::StoppedState){
        player->play();
        qDebug()<<"lalalal";
        onMetaDataAuailableChangedChanged();
    }


}

void MinMusic::onPlayStateChanged()
{
    qDebug()<<"播放状态改变";
     if(player->state() == QMediaPlayer::PlayingState)
     {
     // 播放状态
     ui->play->setIcon(QIcon(":/img/img/play_off.png"));
     }
     else
     {
     // 暂停状态
     ui->play->setIcon(QIcon(":/img/img/play_no.png"));
     }
}

void MinMusic::onPlayUpCliked()
{

    playList->previous();
    //歌曲名称，歌手和封面同步
    onMetaDataAuailableChangedChanged();
}

void MinMusic::onPlayDownCliked()
{
    playList->next();
    onMetaDataAuailableChangedChanged();
}

void MinMusic::onPlaybackModeCliked()
{
    // 播放模式是针对播放列表的
     // 播放模式?持：循环播放、随机播放、单曲循环三种模式
    if(playList->playbackMode()==QMediaPlaylist::Loop){
        ui->playMode->setToolTip("随机播放");
        playList->setPlaybackMode(QMediaPlaylist::Random);
    }
    else if(playList->playbackMode() == QMediaPlaylist::Random)
     {
     // 随机播放
     ui->playMode->setToolTip("单曲循环");
     playList->setPlaybackMode(QMediaPlaylist::CurrentItemInLoop);
     }
     else if(playList->playbackMode() == QMediaPlaylist::CurrentItemInLoop)
     {
     ui->playMode->setToolTip("列表循环");
        playList->setPlaybackMode(QMediaPlaylist::Loop);
     }
     else
     {
     qDebug()<<"播放模式错误";
     }

}

void MinMusic::playAllOfCommonPage(CommonPage *commonpage, int index)
{
   curPage=commonpage;
    //开始播放音乐，让音乐播放器列表先清空
    playList->clear();

    //将当前页面的音乐列表添加到音乐列表中
    commonpage->addMusicToPlayer(musicList,playList);

    //开始播放
    player->play();
     onMetaDataAuailableChangedChanged();


}

void MinMusic::setPlayerVolume(int vomume)
{
    player->setVolume(vomume);
}

void MinMusic::onDurationChanged(qint64 duration)
{
    totalDuration=duration;

    qint64 sec = duration / 1000;
        qint64 min = sec / 60;
        sec %= 60;
        QString totalStr = QString("%1:%2")
            .arg(min, 2, 10, QChar('0'))
            .arg(sec, 2, 10, QChar('0'));

    ui->totalTime->setText(totalStr);


}

void MinMusic::onPositionChanged(qint64 duration)
{
    // 1. 更新已经播放时间
     ui->currentTime->setText(QString("%1:%2").arg(duration/1000/60, 2, 10,QChar('0')).arg(duration/1000%60,2,10,QChar('0')));
     // 2. 进度条处理
     ui->processBar->setStep((float)duration / (float)totalDuration);

     //3. 同步lrc歌词
      if(playList->currentIndex() >= 0)
      {
          //
          qDebug()<<"set singer~~";
          // 从 player 里拿当前音乐路径
          // 拿当前歌曲
          QString musicPath = playList->currentMedia().request().url().toLocalFile();

          // 自动匹配歌词
          QString lrcPath = musicPath.replace(".mp3", ".lrc");

        lrcPage->parseLrc(lrcPath);
        lrcPage->showLrcWord(duration);
      }

}

void MinMusic::onMusicSliderChanged(float value)
{
    //当前位置
    qint64 duration=(qint64)(totalDuration*value);
    //设置时间
    ui->currentTime->setText(QString("%1:%2").arg(duration/1000/60,2,10,QChar('0')).arg(duration/1000%60,2,10,QChar('0')));

    player->setPosition(duration);
}

void MinMusic::onMetaDataAuailableChangedChanged()
{
    qDebug()<<"歌曲切换";
    //从元数据中获取
    QString singer=player->metaData("Author").toStringList().join(",");
    QString musicName=player->metaData("Title").toString();
    qDebug()<<"singer:"<<singer;
    qDebug()<<"musicName:"<<musicName;

    // 真正获取当前播放的索引
    int realIndex = playList->currentIndex();
    auto it = musicList.findMusicById(curPage->getMusicIdByIndex(realIndex));
    if(it!=musicList.end()){
        musicName=it->getMusicName();
        singer=it->getSingerName();

        // 每次切歌都加载歌词
        qDebug()<<"歌词加载中";
        lrcPage->parseLrc(it->getLrcFilePath());
        lrcPage->showLrcWord(0);
    }

    //2.设置歌手。歌曲名称，专辑名称
    ui->musicName->setText(musicName);
    ui->musicSinger->setText(singer);
    //2.获取封面图片
    QVariant coverImage=player->metaData("ThumbnailImage");
    if(coverImage.isValid()){
        //获取成功后
        QImage image=coverImage.value<QImage>();
        //修改图片
        ui->musicCover->setPixmap(QPixmap::fromImage(image));
        ui->musicCover->setScaledContents(true);
        curPage->setImageLabel(QPixmap::fromImage(image));
    }else{
        QImage image(":/img/img/audio.png");
        ui->musicCover->setPixmap(QPixmap::fromImage(image));
        ui->musicCover->setScaledContents(true);
        curPage->setImageLabel(QPixmap::fromImage(image));
    }

}

void MinMusic::onLrcWordClicked()
{
    lrcPage->show();
    lrcAnimation->start();
}

void MinMusic::initMusicList()
{
    // 1. 从数据库读取歌曲信息
     musicList.readFromDB();
     // 2. 更新CommonPage??
     // 设置CommonPage的信息
     ui->likePage->setMusicListType(PageType::LIKE_PAGE);
     ui->likePage->reFresh(musicList);

     ui->localPage->setMusicListType(PageType::LOCAL_PAGE);
     ui->localPage->reFresh(musicList);

     ui->recentPage->setMusicListType(PageType::HISTORY_PAGE);
     ui->recentPage->reFresh(musicList);

}



void MinMusic::onCurrentIndexChanged(int index)
{
    const QString &musicId=curPage->getMusicIdByIndex(index);

    //
    auto it=musicList.findMusicById(musicId);
    if(it!=musicList.end()){
        //加入历史记录
        it->setIsHistory(true);
    }
    ui->recentPage->reFresh(musicList);
}

void MinMusic::setMusicSilence(bool isMuted)
{
    player->setMuted(isMuted);
    qDebug()<<isMuted;
    if(isMuted){
         ui->volume->setIcon(QIcon(":/img/img/volumn.png"));
    }
    else{
       ui->volume->setIcon(QIcon(":/img/img/silent.png"));
    }
}

//鼠标按下事件
void MinMusic::mousePressEvent(QMouseEvent *event)
{
    //先get窗口的位置
    if(event->button()==Qt::LeftButton){
        //窗口左上角的位置
       Offset=event->globalPos()-frameGeometry().topLeft();
       return;
    }

}
//鼠标移动事件
void MinMusic::mouseMoveEvent(QMouseEvent *event)
{
    if(event->buttons()==Qt::LeftButton){
        move(event->globalPos()-Offset);
        return;
    }

}

void MinMusic::connectSignalAndSlot()
{
    //自定义的brform按钮点击信号。当btfrom点击后，设置对应窗口
    connect(ui->rec,&BtForm::click,this,&MinMusic::onBtFormClick);
    connect(ui->music,&BtForm::click,this,&MinMusic::onBtFormClick);
    connect(ui->audio,&BtForm::click,this,&MinMusic::onBtFormClick);
    connect(ui->like,&BtForm::click,this,&MinMusic::onBtFormClick);
    connect(ui->local,&BtForm::click,this,&MinMusic::onBtFormClick);
    connect(ui->recent,&BtForm::click,this,&MinMusic::onBtFormClick);
    connect(ui->localPage,&CommonPage::updateLikeMusic,this,&MinMusic::onUpdateLikeMusic);
    //connect(listitembox,&ListItemBox::setIsLike,this,&MinMusic::onUpdateLikeMusic);
    connect(ui->play, &QPushButton::clicked, this, &MinMusic::onPlayCliked);
   // connect(player, &QMediaPlayer::stateChanged, this, &MinMusic::onPlayStateChanged);

    connect(ui->playMode,&QPushButton::clicked,this,&MinMusic::onPlaybackModeCliked);

     connect(ui->playPrev, &QPushButton::clicked, this, &MinMusic::onPlayUpCliked);
     connect(ui->playNext, &QPushButton::clicked, this, &MinMusic::onPlayDownCliked);

    //播放所有音乐

     connect(ui->likePage,&CommonPage::playAll,this,&MinMusic::onPlayAll);
     connect(ui->localPage,&CommonPage::playAll,this,&MinMusic::onPlayAll);
     connect(ui->recentPage,&CommonPage::playAll,this,&MinMusic::onPlayAll);

     //处理双击
     connect(ui->likePage,&CommonPage::playMusicByIndex,this,&MinMusic::playMusicByIndex);
     connect(ui->localPage,&CommonPage::playMusicByIndex,this,&MinMusic::playMusicByIndex);
     connect(ui->recentPage,&CommonPage::playMusicByIndex,this,&MinMusic::playMusicByIndex);



     //处理静音信号
     connect(vl,&VolumeTool::setSilence,this,&MinMusic::setMusicSilence);
     qDebug() << "connect 静音信号 成功！";
      //处理音量调节按钮
     connect(vl,&VolumeTool::setMusicVolume,this,&MinMusic::setPlayerVolume);


     // 进度条拖拽,发出一个信号，也就是比率
      connect(ui->processBar, &MusicSlider::setMusicSliderPosition, this, &MinMusic::onMusicSliderChanged);

    //歌词弹窗
      connect(ui->lrcWord,&QPushButton::clicked,this,&MinMusic::onLrcWordClicked);

}


void MinMusic::on_exit_clicked()
{
    // 更新数据库
     musicList.writeToDB();
     sqlite.close();
     // 关闭窗?
     close();

}

void MinMusic::onBtFormClick(int id)
{
   //1.获取当前页的所有btfrom按钮类型的对象
    QList<BtForm*> btforms =this->findChildren<BtForm*>();
    foreach(BtForm * bt,btforms){
        if(id!=bt->getId()){
            bt->clearBg();
        }
    }
    ui->stackedWidget->setCurrentIndex(id - 1);

}

void MinMusic::onPlaybackModeChanged(QMediaPlaylist::PlaybackMode playbackMode)
{
    if(playbackMode == QMediaPlaylist::Loop)
     {
     ui->playMode->setIcon(QIcon(":/img/img/list_play.png"));
     }
     else if(playbackMode == QMediaPlaylist::Random)
     {
     ui->playMode->setIcon(QIcon(":/img/img/shuffle_2.png"));
     }
     else if(playbackMode == QMediaPlaylist::CurrentItemInLoop)
     {
     ui->playMode->setIcon(QIcon(":/img/img/single_play.png"));
     }
     else
     {
     qDebug()<<"暂不支持该模式";
     }

}

void MinMusic::onPlayAll(PageType pageType)
{
    CommonPage *page=nullptr;
    switch(pageType){
    case PageType::LIKE_PAGE:
     page = ui->likePage;
     break;
     case PageType::LOCAL_PAGE:
     page = ui->localPage;
     break;
    case PageType::HISTORY_PAGE:
     page = ui->recentPage;
     break;
     default:
     qDebug()<<"扩展";
    }
    //从0号位开始
    playAllOfCommonPage(page,0);
}

void MinMusic::playMusicByIndex(CommonPage *page, int index)
{
    playAllOfCommonPage(page,index);
}

void MinMusic::on_volume_clicked()
{
    //先要调整窗?的显?位置，否则该窗?在主窗?的左上?
     // 1. 获取该按钮左上?的图标
     QPoint point = ui->volume->mapToGlobal(QPoint(0,0));
     // 2. 计算volume窗?的左上?位置
     // 让该窗?显?在?标点击的正上?
     // ?标位置：减去窗?宽度的?半，以及?度恰巧就是窗?的左上?
     QPoint volumeLeftTop = point - QPoint(vl->width()/2, vl->height());
     // 微调窗?位置
     volumeLeftTop.setY(volumeLeftTop.y()+30);
     volumeLeftTop.setX(volumeLeftTop.x()+15);

     // 3. 移动窗?位置
     vl->move(volumeLeftTop);
     // 4. 将窗?显?出来
     vl->show();
}

void MinMusic::on_addLocal_clicked()
{
    //1.创建一个文件对话框
    QFileDialog fileDialog(this);
    fileDialog.setWindowTitle("添加本地音乐");

    //2.创建一个打开格式的文件对话框
    fileDialog.setAcceptMode(QFileDialog::AcceptOpen);


    //3.设置对话框模式
    //只能选择文件，并且一次性可以选择多个存在的文件
    fileDialog.setFileMode(QFileDialog::ExistingFiles);

    //4.设置对话框的过滤器
    QStringList mimeList;
    mimeList<<"application/octet-stream";
    fileDialog.setMimeTypeFilters(mimeList);

    //5.设置对话框的默认打开路径，设置目录为当前路劲
    QDir dir(QDir::currentPath());
    QString musicPath=dir.path()+"/musicrelease/";
    //设置默认打开这个目录
    fileDialog.setDirectory(musicPath);


    //6.显示对话框，并接受返回值
    //exec是弹出对话框，卡主程序，等待用户操作,点击打开或者选择按钮以后
    if(fileDialog.exec()==QFileDialog::Accepted){
        //切换到本地音乐界面，因为加载音乐需要再本地音乐界面展示
        ui->stackedWidget->setCurrentIndex(4);
        //用户选择以后，获取拿到的数据的路径
        QList<QUrl> urls=fileDialog.selectedUrls();

        for(auto url : urls){
            playList->addMedia(url);

        }

        //拿到歌曲文件以后把它显示在本地音乐界面，后续就是加载进数据库中，交由mime管理
        /*文件对话框按照 MIME 类型规则，来筛选显示文件
你告诉对话框：只认 audio/* 音频
对话框就只显示音乐文件
其他图片、文档全部隐藏*/
        musicList.addMusicByUrl(urls);
        for(auto music:musicList){
            qDebug()<<"muiscName  List:"<<music.getSingerName();
            qDebug()<<"singgerName  List:"<<music.getMusicName();
        }
        ui->localPage->reFresh(musicList);


    }



}

void MinMusic::on_max_clicked()
{
    this->showMaximized();
}

void MinMusic::on_min_clicked()
{
    this->showMinimized();
}
