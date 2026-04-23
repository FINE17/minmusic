#ifndef MUSICLIST_H
#define MUSICLIST_H
#include <QVector>
#include "music.h"
#include <QList>
#include <QUrl>
#include <QSet>
class MusicList
{
public:
    typedef typename QVector<Music>::iterator iterator;
    iterator begin();
    iterator end();
    MusicList();

    //将读取到的音乐文件，检测是的文件添加到musicList中
    void addMusicByUrl(const QList<QUrl> &urls);
    iterator findMusicById(const QString &musicId);

    QSet<QString> musicPaths;

    // 所有歌曲信息更新到数据库
    void writeToDB();
    // musiclist.h 中新增
    void readFromDB();
private:
     QVector<Music> musicList;
};

#endif // MUSICLIST_H
