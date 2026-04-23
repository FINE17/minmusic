#include "recboxitem.h"
#include "ui_recboxitem.h"
#include <QDebug>
RecBoxItem::RecBoxItem(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::RecBoxItem)
{
    ui->setupUi(this);
    img=ui->recMusicImage;
    originalPos=img->pos();
    anim = new QPropertyAnimation(img, "pos", this);
    //监听事件这个按钮的所有事件后自动触发
    ui->recMusicBtn->installEventFilter(this);
}

RecBoxItem::~RecBoxItem()
{
    delete ui;
}

void RecBoxItem::onMouseEnter()
{
    anim->setDuration(300);
    anim->setEndValue(QPoint(originalPos.x(),originalPos.y()-10));
    anim->start();
}

void RecBoxItem::onMouseLeave()
{
    anim->setDuration(300);
    anim->setEndValue(originalPos);
    anim->start();
}

void RecBoxItem::setRecText(const QString &text)
{
    ui->recBoxItemText->setText(text);
}

void RecBoxItem::setRecImg(const QString &ImgPath)
{
//    QString imgStyle="border-img:url("+ImgPath+")};";

//    ui->recMusicImage->setStyleSheet(imgStyle);

    QPixmap pixmap(ImgPath);
    pixmap = pixmap.scaled(ui->recMusicImage->size(), Qt::IgnoreAspectRatio, Qt::SmoothTransformation);

    ui->recMusicImage->setPixmap(pixmap);
}


bool RecBoxItem::eventFilter(QObject *watched, QEvent *event)
{
    if(watched==ui->recMusicBtn){

        if(event->type()==QEvent::Enter){

            onMouseEnter();
        }else if(event->type()==QEvent::Leave){

            onMouseLeave();
        }
    }

     return QWidget::eventFilter(watched, event);
}
