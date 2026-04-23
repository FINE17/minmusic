#ifndef MUSIC_H
#define MUSIC_H
#include <QUrl>
#include <QString>

class Music
{
public:
    Music();
    Music(const QUrl& url);

    void setIsLike(bool isLike);
    void setIsHistory(bool isHistory);
    void setMusicName(const QString& musicName);
    void setSingerName(const QString& singerName);
    void setAlbumName(const QString& albumName);
    void setDuration(const qint64 duration);
    void setMusicUrl(const QUrl& url);
    void setMusicId(const QString& musicId);
    bool getIsLike();
    bool getIsHistory();
    QString getMusicName();
    QString getSingerName();
    QString getAlbumName();
    qint64 getDuration();
    QUrl getMusicUrl();
    QString getMusicId();

    //歌词文件获取
    QString getLrcFilePath()const;

    // 将当前Music对象更新到数据库
    void insertMusicToDB();


private:
    bool isLike;
    bool isHistory;
    //基本信息
    QString musicName;
    QString sinngerName;
    QString albumName;
    qint64 duration;
    QString musicId;
    QUrl musicUrl;



    //音乐文件解析
    void parseMediaMetaData();
};

#endif // MUSIC_H
