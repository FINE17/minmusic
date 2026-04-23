#include "btform.h"
#include "ui_btform.h"
#include <QDebug>
#include <QRect>
BtForm::BtForm(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::BtForm)
{
    ui->setupUi(this);


    ui->line1->setVisible(false);
    ui->line2->setVisible(false);
    ui->line3->setVisible(false);
    ui->line4->setVisible(false);


}

BtForm::~BtForm()
{
    delete ui;
}

void BtForm::seticon(QString btIcon,QString btText, int mid)
{
    ui->btlcon->setPixmap(QPixmap(btIcon));
    ui->btText->setText(btText);
    this->id =mid;
}

int BtForm::getId()
{
    return id;
}

void BtForm::clearBg()
{
    // 清除上⼀个按钮点击的背景效果,恢复之前的样式
    ui->btStyle->setStyleSheet("#btStyle:hover{background:#D8D8D8;}");
}

void BtForm::showAnimal()
{
    ui->line1->setVisible(true);
    ui->line2->setVisible(true);
    ui->line3->setVisible(true);
    ui->line4->setVisible(true);
    QPropertyAnimation *line1Animal = new QPropertyAnimation(ui->line1, "geometry", this);
    QRect rect =ui->line1->geometry();

    line1Animal->setDuration(1500);
    line1Animal->setKeyValueAt(0, QRect(0, 25, 2, 0));
    line1Animal->setKeyValueAt(0.5, QRect(0, 0, 2, 15));
    line1Animal->setKeyValueAt(1, QRect(0, 25, 2, 0));
    line1Animal->setLoopCount(-1);
    line1Animal->start();

    QPropertyAnimation *line2Animal = new QPropertyAnimation(ui->line2, "geometry", this);
    QRect rect1 =ui->line2->geometry();

    line2Animal->setDuration(1600);
    line2Animal->setKeyValueAt(0, QRect(5, 25, 2, 0));
    line2Animal->setKeyValueAt(0.5, QRect(5, 0, 2, 15));
    line2Animal->setKeyValueAt(1, QRect(5, 25, 2, 0));
    line2Animal->setLoopCount(-1);
    line2Animal->start();

    QPropertyAnimation *line3Animal = new QPropertyAnimation(ui->line3, "geometry", this);
    line3Animal->setDuration(1700);
    line3Animal->setKeyValueAt(0, QRect(10, 25, 2, 0));
    line3Animal->setKeyValueAt(0.5, QRect(10, 0, 2, 15));
    line3Animal->setKeyValueAt(1, QRect(10, 25, 2, 0));
    line3Animal->setLoopCount(-1);
    line3Animal->start();

    QPropertyAnimation *line4Animal = new QPropertyAnimation(ui->line4, "geometry", this);
    line4Animal->setDuration(1800);
    line4Animal->setKeyValueAt(0, QRect(15, 25, 2, 0));
    line4Animal->setKeyValueAt(0.5, QRect(15, 0, 2, 15));
    line4Animal->setKeyValueAt(1, QRect(15, 25, 2, 0));
    line4Animal->setLoopCount(-1);
    line4Animal->start();

}

//void BtForm::Line(QPropertyAnimation* line ,QLabel* lines)
//{
//    //设置line1的动画效果
//     line = new QPropertyAnimation(lines, "geometry", this);
//     line->setDuration(1500);
//     line->setKeyValueAt(0, QRect(0, 15, 2, 0));
//     line->setKeyValueAt(0.5, QRect(0, 0, 2, 15));
//     line->setKeyValueAt(1, QRect(0, 15, 2, 0));
//     line->setLoopCount(-1);
//     line->start();
//}


void BtForm::mousePressEvent(QMouseEvent *event)
{
    (void)event;
    //鼠标点击后变成绿色，文字变成白色
    ui->btStyle->setStyleSheet("#btStyle{background:rgb(30,206,154);color:#F6F6F6;}");
    //信号槽机制
    emit click(this->id);
}
