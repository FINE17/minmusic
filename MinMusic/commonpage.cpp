#include "commonpage.h"
#include "ui_commonpage.h"
#include <QPixmap>
#include "listitembox.h"
#include <QDebug>
CommonPage::CommonPage(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::CommonPage)
{
    ui->setupUi(this);
    // 不要⽔平滚动条
     ui->pageMusicList->setHorizontalScrollBarPolicy(Qt::ScrollBarAlwaysOff);
    //playAllbt按钮的信号槽处理
     //点击按钮后发出信号，播放当前页面的所有歌曲
     connect(ui->playAllBt,&QPushButton::clicked,this,[=](){
         emit playAll(pageType);
     });

     //双击
     connect(ui->pageMusicList,&QListWidget::doubleClicked,this,[=](const QModelIndex &index){
         emit playMusicByIndex(this,index.row());
         qDebug()<<"被双击了"<<index.row();
     });
}

CommonPage::~CommonPage()
{
    delete ui;
}

void CommonPage::setCommonPageUI(const QString &title, const QString &image)
{
    //设置标题
    ui->pageTittle->setText(title);
    ui->musiclmageLabel->setPixmap(QPixmap(image));
    ui->musiclmageLabel->setScaledContents(true);

//    //子控件
//    ListItemBox* listitembox=new ListItemBox(this);
//    //创建一个列表项，把当前这个添加到列表项中
//    QListWidgetItem* listWidgetItem = new QListWidgetItem(ui->pageMusicList);
//    listWidgetItem->setSizeHint(QSize(ui->pageMusicList->width(),45));
//    ui->pageMusicList->setItemWidget(listWidgetItem, listitembox);


}

void CommonPage::setMusicListType(PageType pagetype)
{
    this->pageType=pagetype;
}

void CommonPage::addMusicToMusicPage(MusicList &musiclist)
{
    musicListOfPage.clear();
    qDebug()<<"音乐";
    for(auto music:musiclist){
        switch(pageType){
            case LIKE_PAGE:
        {
                if(music.getIsLike()){
                    musicListOfPage.push_back(music.getMusicId());
                }

                break;
        }
            case LOCAL_PAGE:
        {
            qDebug()<<"本地音乐";
                musicListOfPage.push_back(music.getMusicId());
            break;
        }
        case HISTORY_PAGE:
        {
            if(music.getIsHistory()){
                musicListOfPage.push_back(music.getMusicId());
            }

        }
        default:
            break;
        }
    }
}

void CommonPage::reFresh(MusicList &musicList)
{
    ui->pageMusicList->clear();
    //分离出当前页面的所有音乐
    addMusicToMusicPage(musicList);
    for(auto musicId: musicListOfPage){

        auto it =musicList.findMusicById(musicId);
        if(it==musicList.end()){
            continue;
        }

        ListItemBox* listitembox=new ListItemBox(this);
        listitembox->setMusicName(it->getMusicName());
        listitembox->setSinger(it->getSingerName());
        listitembox->setAlbumName(it->getAlbumName());
        listitembox->setLikeIcon(it->getIsLike());
        //接收ListItembox发射的信号
        connect(listitembox,&ListItemBox::setIsLike,this,[=](bool isLike){
            emit updateLikeMusic(isLike,it->getMusicId());});

         //设置列表项
         QListWidgetItem* listWidgetItem = new QListWidgetItem(ui->pageMusicList);
         listWidgetItem->setSizeHint(QSize(ui->pageMusicList->width(),45));
         ui->pageMusicList->setItemWidget(listWidgetItem, listitembox);

         //接收ListItembox发射的信号
         connect(listitembox,&ListItemBox::setIsLike,this,[=](bool isLike){
             emit updateLikeMusic(isLike,it->getMusicId());});
    }
    //刷新
    ui->pageMusicList->repaint();
}

void CommonPage::addMusicToPlayer(MusicList &musicList, QMediaPlaylist *playlist)
{
    for(auto music:musicList){

        switch(pageType){
            case LIKE_PAGE:
        {
            if(music.getIsLike())
             {
             playlist->addMedia(music.getMusicUrl());
             }


                break;
        }
            case LOCAL_PAGE:
        {
            playlist->addMedia(music.getMusicUrl());
        }
        case HISTORY_PAGE:
        {
            if(music.getIsHistory())
             {
             playlist->addMedia(music.getMusicUrl());
             }

        }
        default:
            break;
        }

    }
}

QString& CommonPage::getMusicIdByIndex(int index)
{
    if(index>=musicListOfPage.size()){
        qDebug()<<"暂无歌曲";
        QString s="";
        return s;
    }

    return musicListOfPage[index];
}

void CommonPage::setImageLabel(QPixmap pixMap)
{
    ui->musiclmageLabel->setPixmap(pixMap);
    //缩放
    ui->musiclmageLabel->setScaledContents(true);
}
