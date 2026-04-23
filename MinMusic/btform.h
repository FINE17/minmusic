#ifndef BTFORM_H
#define BTFORM_H
#include <QLabel>
#include <QWidget>
#include <QPropertyAnimation>
namespace Ui {
class BtForm;
}

class BtForm : public QWidget
{
    Q_OBJECT

public:
    explicit BtForm(QWidget *parent = nullptr);
    ~BtForm();
    void  seticon(QString btIcon,QString btText,int mid);
    int getId();
    void clearBg();
//    void Line(QPropertyAnimation* line ,QLabel* lines);
    void showAnimal();


protected:
    void mousePressEvent(QMouseEvent *event);

signals:
    void click(int id);


private:
    int id=0;

    Ui::BtForm *ui;
};

#endif // BTFORM_H
