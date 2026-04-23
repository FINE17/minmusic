#include "lrcpage.h"
#include "ui_lrcpage.h"
#include <QFile>
#include <QDebug>
#include <QRegularExpression>
LrcPage::LrcPage(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::LrcPage)
{
    ui->setupUi(this);
    setWindowFlag(Qt::FramelessWindowHint);
    connect(ui->hideBt,&QPushButton::clicked,this,[=]{
        hide();
    });
    ui->hideBt->setIcon(QIcon(":img/img/xiala.png"));

    //下拉动画
    lrcAnimation=new QPropertyAnimation(this,"geometry",this);
    lrcAnimation->setDuration(250);//时长
    lrcAnimation->setStartValue(QRect(10,10,width(),height()));
    lrcAnimation->setEndValue(QRect(10,10+height(),width(),height()));


    //按下按钮时启动动画
    connect(ui->hideBt,&QPushButton::clicked,this,[=]{
        lrcAnimation->start();
    });
    //结束后隐藏窗口
    connect(lrcAnimation,&QPropertyAnimation::finished,this,[=]{
        hide();
    });
}

LrcPage::~LrcPage()
{
    delete ui;
}

bool LrcPage::parseLrc(const QString &path)
{
    lrcLines.clear();

    //打开歌词文件
    QFile lrcFile(path);
    if(!lrcFile.open(QFile::ReadOnly)){
        qDebug()<<"open file"<<path;
        return false;
    }
//    QTextStream read(&lrcFile);
//    read.setCodec("GBK");
//    while(!read.atEnd()){
//        QString lrcWord=read.readLine(1024);

//        int l=lrcWord.indexOf("[");
//        int r=lrcWord.indexOf("]");

//        //解析时间
//        qint64 lineTime=0;
//        int start=0;
//        int end=0;
//        QString time=lrcWord.mid(l,r-l+1);


//        //解析分钟
//        start=1;
//        end=time.indexOf(":");
//        lineTime+=lrcWord.mid(start,end-start+1).toInt()*60*1000;

//        //解析秒
//        start=end-1;
//        end=time.indexOf(".",start);
//        lineTime+=lrcWord.mid(start,end-start).toInt()*1000;

//        // 解析毫秒
//         start = end+1;
//         end = time.indexOf('.', start);
//         lineTime += lrcWord.mid(start, end-start).toInt()*60*1000;


//         //解析歌词
//          QString word = lrcWord.mid(r+1).trimmed();

//          lrcLines.push_back(LrcLine(lineTime,word.trimmed()));
//    }
       QTextStream in(&lrcFile);
       in.setCodec("GB18030");

       // 正则匹配 [01:23.45] 歌词内容
       QRegularExpression regex(R"(\[(\d+):(\d+)\.(\d+)\](.*))");

       while (!in.atEnd()) {
           QString line = in.readLine().trimmed();
           auto match = regex.match(line);

           if (match.hasMatch()) {
               int min = match.captured(1).toInt();
               int sec = match.captured(2).toInt();
               int ms = match.captured(3).toInt() * 10; // 转毫秒

               qint64 time = min * 60000 + sec * 1000 + ms;
               QString text = match.captured(4).trimmed();

               lrcLines.append({time, text});
           }
       }

       lrcFile.close();

     return true;

}

int LrcPage::getLineLrcWordIndex(qint64 pos)
{
    qDebug()<<"pos:"<<pos;
    pos+=300;
   if(lrcLines.isEmpty()){
       return -1;
   }
   if(lrcLines[0].time>pos){
           return 0;
       }
    //通过时间比较，获取下标
       for(int i=1;i<lrcLines.size();++i){
           if(pos>lrcLines[i-1].time&&pos<=lrcLines[i].time){
               return i-1;
           }
       }
      //如果没有找到就返回最后一行
       return lrcLines.size()-1;


}

QString LrcPage::getLineLrcWord(qint64 index)
{
    if(index<0||index>=lrcLines.size()){
        return "";
    }
    return lrcLines[index].text;
}

void LrcPage::showLrcWord(qint64 time)
{

 // 先要获取歌词--根据歌词的时间进⾏获取
    int index = getLineLrcWordIndex(time);
     if(-1 == index || lrcLines.isEmpty())
     {
         ui->line1->setText("");
         ui->line2->setText("");
         ui->line3->setText("");
         ui->lineCenter->setText("no song");
         ui->line4->setText("");
         ui->line5->setText("");
         ui->line6->setText("");
     }else
     {
//         ui->line1->setText(getLineLrcWord(index-3));
//         ui->line2->setText(getLineLrcWord(index-2));
//         ui->line3->setText(getLineLrcWord(index-1));
//         ui->lineCenter->setText(getLineLrcWord(index));
//         ui->line4->setText(getLineLrcWord(index+1));
//         ui->line5->setText(getLineLrcWord(index+2));
//         ui->line6->setText(getLineLrcWord(index+3));
         // 加边界判断，永远不会越界
             ui->line1->setText( (index-3 >= 0) ? getLineLrcWord(index-3) : "" );
             ui->line2->setText( (index-2 >= 0) ? getLineLrcWord(index-2) : "" );
             ui->line3->setText( (index-1 >= 0) ? getLineLrcWord(index-1) : "" );
             ui->lineCenter->setText(getLineLrcWord(index));
             ui->line4->setText( (index+1 < lrcLines.size()) ? getLineLrcWord(index+1) : "" );
             ui->line5->setText( (index+2 < lrcLines.size()) ? getLineLrcWord(index+2) : "" );
             ui->line6->setText( (index+3 < lrcLines.size()) ? getLineLrcWord(index+3) : "" );
     }
}

