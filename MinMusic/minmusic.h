#if defined(_MSC_VER) && (_MSC_VER >= 1600)
# pragma execution_character_set("utf-8")
#endif
#ifndef MINMUSIC_H
#define MINMUSIC_H

#include <QWidget>
#include <QJsonArray>
#include <QJsonObject>
#include "volumetool.h"
#include "musiclist.h"
#include <QMediaPlaylist>
#include <QMediaPlayer>
#include "commonpage.h"
#include "lrcpage.h"
#include <QPropertyAnimation>
#include <QSqlDatabase>
#include "listitembox.h"
QT_BEGIN_NAMESPACE
namespace Ui { class MinMusic; }
QT_END_NAMESPACE

class MinMusic : public QWidget
{
    Q_OBJECT

public:
    MinMusic(QWidget *parent = nullptr);
    ~MinMusic();
    void Init();
    QJsonArray RandomPicture();
    VolumeTool* vl;
    MusicList musicList;
    void onUpdateLikeMusic(bool isLike,QString musicId);

    //初始化数据库
    void InitSql();
    //初始化媒体对象
    void initPlayer();
    //控制播放区域
    void onPlayCliked();//播放按钮
    // QMediaPlayer信号处理
    // 播放状态发⽣改变
    void onPlayStateChanged();

    //切换歌曲
    void onPlayUpCliked();
    void onPlayDownCliked();



    //设置歌曲播放模式
    void onPlaybackModeCliked();

    //处理播放全部云音乐函数
    void playAllOfCommonPage(CommonPage* commonpage,int index);


    //设置音量大小
    void setPlayerVolume(int vomume);


     // 歌曲持续时⻓改变时[歌曲切换]
    void onDurationChanged(qint64 duration);
    // 播放位置改变，即持续播放时间改变
    void onPositionChanged(qint64 duration);



    //进度条改变函数
    void onMusicSliderChanged(float value);

    //歌曲名称，歌手和封面同步
    void onMetaDataAuailableChangedChanged();

    //歌词弹窗
    void onLrcWordClicked();

    //初始化歌曲信息
    void initMusicList();

    //需要处理下⿏标单击(mousePressEvent)和⿏标移动(mouseMoveEvent)
protected:
    void mousePressEvent(QMouseEvent *event) override;
    void mouseMoveEvent(QMouseEvent *event) override;
    void connectSignalAndSlot();

    QPoint Offset;

private slots:
    void on_exit_clicked();
    void on_volume_clicked();

    void on_addLocal_clicked();


    void on_max_clicked();

    void on_min_clicked();

public slots:
    void onBtFormClick(int id);
    //播放模式切换槽函数
    void onPlaybackModeChanged(QMediaPlaylist::PlaybackMode playbackMode);

    //播放全部音乐
    void onPlayAll(PageType pageType);

    //双击
    void playMusicByIndex(CommonPage* page,int index);

    //播放历史记录
    void onCurrentIndexChanged(int index);

    //处理静音信号
    void setMusicSilence(bool isMuted);
private:
    QMediaPlayer* player;
    // 要多⾸歌曲播放，以及更复杂的播放设置，需要给播放器设置媒体列表
     QMediaPlaylist* playList;
     CommonPage* curPage;
     //索引id
     int curPlayMusicIndex;

     //总时间
     qint64 totalDuration;

     //歌词指针
     LrcPage* lrcPage;
     //歌词动画
     QPropertyAnimation* lrcAnimation;

     //数据库
     QSqlDatabase sqlite;



private:
    Ui::MinMusic *ui;
};
#endif // MINMUSIC_H
