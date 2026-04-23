#ifndef MUSICSLIDER_H
#define MUSICSLIDER_H

#include <QWidget>
#include <QMouseEvent>
namespace Ui {
class MusicSlider;
}

class MusicSlider : public QWidget
{
    Q_OBJECT

public:
    explicit MusicSlider(QWidget *parent = nullptr);
    ~MusicSlider();
    void moveSilder(); // 修改outLine的宽度为currentPos
    void setStep(float bf);
protected:
    // musicslider.h 中新增
    void mousePressEvent(QMouseEvent *event) override; // 重写⿏标按下事件
    void mouseMoveEvent(QMouseEvent *event)override; // 重写⿏标滚动事件
    void mouseReleaseEvent(QMouseEvent *event) override; // 重写⿏标释放事件

signals:
    void setMusicSliderPosition(float);
private:
    int currentPos; // 滑动条当前位置
    int maxWidth;
private:
    Ui::MusicSlider *ui;
};

#endif // MUSICSLIDER_H
