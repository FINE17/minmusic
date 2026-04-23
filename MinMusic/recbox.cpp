#include "recbox.h"
#include "ui_recbox.h"

RecBox::RecBox(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::RecBox),
    row(1),col(4)
{
    ui->setupUi(this);

}

RecBox::~RecBox()
{
    delete ui;
}

void RecBox::initRecBoxUi(QJsonArray data, int row)
{
    if(row==2){
        this->row=row;
        this->col=8;
    }
    else{
        ui->recListDown->hide();
    }
    imgList=data;
    //添加图片
    createRectImg();
}

void RecBox::createRectImg()
{
    //创建RecBoxItem对象，往recBox中添加
    for(int i=0;i<imgList.size();i++){
        RecBoxItem* item =new RecBoxItem();
        //设置图片与文本
        QJsonObject obj=imgList[i].toObject();
        item->setRecImg(obj.value("path").toString());
        item->setRecText(obj.value("text").toString());
        ui->recListUpHLayout->addWidget(item);
    }

}
