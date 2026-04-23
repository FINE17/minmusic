#ifndef VOLUMETOOL_H
#define VOLUMETOOL_H

#include <QWidget>

namespace Ui {
class VolumeTool;
}

class VolumeTool : public QWidget
{
    Q_OBJECT

public:
    explicit VolumeTool(QWidget *parent = nullptr);
    ~VolumeTool();

    void onSilenceBtClicked();//静音槽函数



    //事件过滤器
    bool eventFilter(QObject* object,QEvent* event) override;

    void setVolume();
protected:
    void paintEvent(QPaintEvent *event) override;

signals:
    void  setSilence(bool);//设置静音信号
    //发射修改音量大小的槽函数
    void setMusicVolume(int);
private:
    int volumeRatio;//大小
    bool ismuted;//记录静音或非静音

private:
    Ui::VolumeTool *ui;
};

#endif // VOLUMETOOL_H
