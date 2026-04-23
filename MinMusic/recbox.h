#ifndef RECBOX_H
#define RECBOX_H

#include <QWidget>
#include "recboxitem.h"
#include <QJsonArray>
#include <QJsonObject>
namespace Ui {
class RecBox;
}

class RecBox : public QWidget
{
    Q_OBJECT

public:
    explicit RecBox(QWidget *parent = nullptr);
    ~RecBox();
    void initRecBoxUi(QJsonArray data,int row);
    void createRectImg();


private:
    int row;
    int col;
    //保存键值对的
    QJsonArray imgList;
    Ui::RecBox *ui;
};

#endif // RECBOX_H
