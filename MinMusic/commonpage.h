#ifndef COMMONPAGE_H
#define COMMONPAGE_H

#include <QWidget>
#include <QVector>
#include "musiclist.h"
#include <QMediaPlaylist>
namespace Ui {
class CommonPage;
}
enum PageType{
    LIKE_PAGE,
    LOCAL_PAGE,
    HISTORY_PAGE
};

class CommonPage : public QWidget
{
    Q_OBJECT

public:
    explicit CommonPage(QWidget *parent = nullptr);
    ~CommonPage();
    void setCommonPageUI(const QString &title, const QString &image);
    void setMusicListType(PageType pagetype);
    void addMusicToMusicPage(MusicList &musiclist);
    void reFresh(MusicList& musicList);


    void addMusicToPlayer(MusicList &musiclist,QMediaPlaylist *playlist);
    QString& getMusicIdByIndex(int index);

    void  setImageLabel(QPixmap pixMap);
private:
    // 歌单列表
    QVector<QString> musicListOfPage;
    PageType pageType;
signals:
    void updateLikeMusic(bool isLike,QString musicId);
    void playAll(PageType pageType);

    //歌曲被双击时
    void playMusicByIndex(CommonPage*,int);
private:
    Ui::CommonPage *ui;
};

#endif // COMMONPAGE_H
