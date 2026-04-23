#include "musicslider.h"
#include "ui_musicslider.h"
#include <QDebug>
MusicSlider::MusicSlider(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::MusicSlider)
{
    ui->setupUi(this);
    // 初始情况下，还没有开始播放，将当前播放进度设置为0
     currentPos = 0;
     //maxWidth = width();

     moveSilder();
}

MusicSlider::~MusicSlider()
{
    delete ui;
}

void MusicSlider::moveSilder()
{
    // 根据当前进度设置外部滑动条的位置
    maxWidth = this->width();
     ui->outLine->setGeometry(0,8, currentPos, 4);
     qDebug()<<"move:"<<currentPos;
}

void MusicSlider::setStep(float bf)
{
    qDebug()<<maxWidth;
    currentPos = maxWidth*bf;
     moveSilder();
}

void MusicSlider::mousePressEvent(QMouseEvent *event)
{
    currentPos=event->pos().x();
    moveSilder();

}

void MusicSlider::mouseMoveEvent(QMouseEvent *event)
{
    // 如果⿏标不在MusicSlider的矩形内，不进⾏拖拽
     QRect rect = QRect(0, 0, width(), height());
     QPoint pos = event->pos();
     if(!rect.contains(pos))
     {
     return;
     }
     if(event->buttons()==Qt::LeftButton){
        currentPos=event->pos().x();
        if(currentPos<0){
            currentPos=0;
        }
        if(currentPos>maxWidth){
            currentPos=maxWidth;
        }
        moveSilder();
     }
}

void MusicSlider::mouseReleaseEvent(QMouseEvent *event)
{
    currentPos = event->pos().x();
     moveSilder();
     emit setMusicSliderPosition((float)currentPos / (float)maxWidth);

}
