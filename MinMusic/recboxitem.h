#ifndef RECBOXITEM_H
#define RECBOXITEM_H

#include <QWidget>
#include <QLabel>
#include <QPushButton>
#include <QPropertyAnimation>
namespace Ui {
class RecBoxItem;
}

class RecBoxItem : public QWidget
{
    Q_OBJECT

public:
    explicit RecBoxItem(QWidget *parent = nullptr);
    ~RecBoxItem();
    void onMouseEnter();
    void onMouseLeave();

    QLabel *img;
    QPushButton *bt;
    QPoint originalPos;
    QPropertyAnimation *anim;
    void setRecText(const QString& text);
    void setRecImg(const QString& ImgPath);
protected:
    bool eventFilter(QObject *watched,QEvent *event) override;

private:
    Ui::RecBoxItem *ui;
};

#endif // RECBOXITEM_H
