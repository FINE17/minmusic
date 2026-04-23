#include "listitembox.h"
#include "ui_listitembox.h"
#include <QDebug>
ListItemBox::ListItemBox(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::ListItemBox)
{
    ui->setupUi(this);
    connect(ui->likeBt,&QPushButton::clicked,this,&ListItemBox::onLikeBtCliked);
}

ListItemBox::~ListItemBox()
{
    delete ui;
}

void ListItemBox::setMusicName(const QString &musicname)
{
    ui->muiscNameLabel->setText(musicname);
}

void ListItemBox::setSinger(const QString &singer)
{
    ui->musicSingerLabel->setText(singer);
}

void ListItemBox::setAlbumName(const QString &albumname)
{
    ui->musicAlbum->setText(albumname);
}

void ListItemBox::setLikeIcon(bool like)
{
    isLike=like;
    if(isLike){
        ui->likeBt->setIcon(QIcon(":/img/img/love.png"));

    }else{
        ui->likeBt->setIcon(QIcon(":/img/img/nolove.png"));
    }
}

void ListItemBox::enterEvent(QEvent *event)
{
    (void)event;
    setStyleSheet("background-color:#EFEFEF");
}

void ListItemBox::leaveEvent(QEvent *event)
{
    (void)event;
    setStyleSheet("");
}

void ListItemBox::onLikeBtCliked()
{
    isLike=!isLike;
    //发送信号
    setIsLike(isLike);
    //发送一个信号
    qDebug()<<"love"<<isLike;
    if(isLike){
        ui->likeBt->setIcon(QIcon(":/img/img/love.png"));
    }else{
        ui->likeBt->setIcon(QIcon(":/img/img/nolove.png"));
    }
    emit setIsLike(isLike);

}
