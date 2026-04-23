#include "volumetool.h"
#include "ui_volumetool.h"
#include <QGraphicsDropShadowEffect>
#include <QPainter>
#include <QDebug>
VolumeTool::VolumeTool(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::VolumeTool),
    ismuted(false),
    volumeRatio(20)
{
    ui->setupUi(this);
    //设置成弹窗，自动关闭
    setWindowFlags(Qt::Popup | Qt::FramelessWindowHint| Qt::NoDropShadowWindowHint);
    setAttribute(Qt::WA_TranslucentBackground);


    // ⾃定义阴影效果
     QGraphicsDropShadowEffect* shadowEffect = new QGraphicsDropShadowEffect(this);
     shadowEffect->setOffset(0, 0);
     shadowEffect->setColor("#646464");
     shadowEffect->setBlurRadius(10);
     setGraphicsEffect(shadowEffect);

     //音量默认大小是20
     ui->outSlider->setGeometry(ui->outSlider->x(), 180 - 36 - 25, ui->outSlider->width(), 20);
     ui->sliderBt->move(ui->sliderBt->x(), ui->outSlider->y() - ui->sliderBt->height()/2);
    ui->volumeRatio->setText("20%");
    ui->silenceBt->setIcon(QIcon(":img/img/silent.png"));
    connect(ui->silenceBt,&QPushButton::clicked,this,&VolumeTool::onSilenceBtClicked);

    //安装过滤事件,也就是监听事件
    ui->sliderBox->installEventFilter(this);

}

VolumeTool::~VolumeTool()
{
    delete ui;
}

void VolumeTool::onSilenceBtClicked()
{
    ismuted=!ismuted;
    if(ismuted){
        ui->silenceBt->setIcon(QIcon(":/img/img/volumn.png"));
        ui->silenceBt->setText("OFF");
    }
    else{
        ui->silenceBt->setIcon(QIcon(":/img/img/silent.png"));
        ui->silenceBt->setText("NO");

    }
    //
    qDebug()<<"enter:"<<ismuted;
    emit setSilence(ismuted);

}

bool VolumeTool::eventFilter(QObject *object, QEvent *event)
{
    //过滤volumbox上的事件
    if(object==ui->sliderBox){
        if(event->type()==QEvent::MouseButtonPress){
            //如果是按下事件，就修改outline和sliderbt的位置，
            setVolume();
            emit setMusicVolume(volumeRatio);
        }else if(event->type()==QEvent::MouseMove){
            setVolume();
            qDebug()<<"VolumeRation";
            emit setMusicVolume(volumeRatio);
        }
        return true;

    }
    return QObject::eventFilter(object,event);
}

void VolumeTool::setVolume()
{
    //1.将鼠标的位置转换为相对坐标
    int height=ui->sliderBox->mapFromGlobal(QCursor().pos()).y();
    qDebug()<<"height:"<<height;
    //2.修改可移动范围
    height=height<25?25:height;
    height=height>205?205:height;

    //3.调整slodebt的位置
    ui->sliderBt->move(ui->sliderBt->x(),height-ui->sliderBt->height()/2);

    // 4. 更新outline的位置和⼤⼩
     ui->outSlider->setGeometry(ui->outSlider->x(), height, ui->outSlider->width(), 205 - height);
     // 5. 计算⾳量⽐率
      volumeRatio = (int)((int)ui->outSlider->height()/(float)180*100);
      // 6. 设置给label显⽰出来
      ui->volumeRatio->setText(QString::number(volumeRatio)+"%");
      if(!volumeRatio){
          onSilenceBtClicked();
      }


}

void VolumeTool::paintEvent(QPaintEvent *event)
{
    (void)event;
     // 1. 创建绘图对象
     QPainter painter(this);
     // 2. 设置抗锯⻮
     painter.setRenderHint(QPainter::Antialiasing, true);
     // 3. 设置画笔
     // 没有画笔时：画出来的图形就没有边框和轮廓线
     painter.setPen(Qt::NoPen);
     // 4. 设置画刷颜⾊
     painter.setBrush(Qt::white);
     // 创建⼀个三⻆形
     QPolygon polygon;
     polygon.append(QPoint(30, 300));
     polygon.append(QPoint(70, 300));
     polygon.append(QPoint(50, 320));
     // 绘制三⻆形
     painter.drawPolygon(polygon);

}
