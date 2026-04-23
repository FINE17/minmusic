#include "music.h"
#include <QUuid>
#include <QCoreApplication>
#include <QMediaPlayer>
#include <QThread>
#include <QSqlQuery>
#include <QSqlError>
Music::Music()
{

}

Music::Music(const QUrl &url)
    :isLike(false),
      isHistory(false)

{
    setMusicUrl(url);

    //生成一个唯一可识别id
    musicId=QUuid::createUuid().toString();
    qDebug()<<"start";
    parseMediaMetaData();
}

void Music::setIsLike(bool isLike)
{
    this->isLike=isLike;
}

void Music::setIsHistory(bool isHistory)
{
    this->isHistory=isHistory;
}

void Music::setMusicName(const QString &musicName)
{
    this->musicName=musicName;
}

void Music::setSingerName(const QString &singerName)
{
    this->sinngerName=singerName;
}

void Music::setAlbumName(const QString &albumName)
{
    this->albumName=albumName;
}

void Music::setDuration(const qint64 duration)
{
    this->duration=duration;
}

void Music::setMusicUrl(const QUrl &url)
{
    this->musicUrl=url;
}

void Music::setMusicId(const QString &musicId)
{
    this->musicId=musicId;
}

bool Music::getIsLike()
{
    return isLike;
}

bool Music::getIsHistory()
{
    return isHistory;
}

QString Music::getMusicName()
{
    return musicName;
}

QString Music::getSingerName()
{
    return sinngerName;
}

QString Music::getAlbumName()
{
    return albumName;
}

qint64 Music::getDuration()
{
    return duration;
}

QUrl Music::getMusicUrl()
{
    return musicUrl;
}

QString Music::getMusicId()
{
    return musicId;
}

QString Music::getLrcFilePath() const
{
    QString path=musicUrl.toLocalFile();
    path.replace(".mp3",".lrc");
    path.replace(".flac",".lrc");
    path.replace(".mpga",".lrc");
    return path;
}

void Music::insertMusicToDB()
{
    // 1. 检测music是否在数据库中存在
     QSqlQuery query;
     // 当SELECT 1...查询到结果后，我们需要知道是否存在
     // SELECT EXISTS(⼦查询) ： ⼦查询中如果有记录，SELECT EXISTS返回TRUE
     // 如果⼦查询中没有满⾜条件的记录， SELECT EXISTS返回FALSE
     query.prepare("SELECT EXISTS (SELECT 1 FROM MusicInfo WHERE musicId = ?)");
     query.addBindValue(musicId);
     if(!query.exec())
     {
     qDebug()<<"查询失败: "<<query.lastError().text();
     return;
     }
     if(query.next())
     {
     bool isExists = query.value(0).toBool();
     if(isExists)
     {
     // musicId的歌曲已经存在
   // 2. 存在：不需要再插⼊musci对象，此时只需要将isLike和isHistory属性进⾏更新
     query.prepare("UPDATE MusicInfo SET isLike = ?, isHistory = ?WHERE musicId = ?");
     query.addBindValue(isLike? 1 : 0);
     query.addBindValue(isHistory? 1 : 0);
     query.addBindValue(musicId);
     if(!query.exec())
     {
     qDebug()<<"更新失败: "<<query.lastError().text();
     }
     qDebug()<<"更新music信息: "<<musicName<<" "<<musicId;
     }
     else
     {
     // 3. 不存在：直接将music的属性信息插⼊数据库
     query.prepare("INSERT INTO MusicInfo(musicId, musicName,musicSinger, albumName, musicUrl,duration, isLike, isHistory)VALUES(?,?,?,?,?,?,?,?)");
     query.addBindValue(musicId);
     query.addBindValue(musicName);
     query.addBindValue(sinngerName);
     query.addBindValue(albumName);
     query.addBindValue(musicUrl.toLocalFile());
     query.addBindValue(duration);
     query.addBindValue(isLike ? 1 : 0);
     query.addBindValue(isHistory? 1 : 0);
     if(!query.exec())
     {
     qDebug()<<"插⼊失败: "<<query.lastError().text();
     return;
     }
     qDebug()<<"插⼊music信息: "<<musicName<<" "<<musicId;
     }
     }

}
void Music::parseMediaMetaData()
{
    // 读取数据，需要用到QMediaPlayer player;
    QMediaPlayer player;

    // 设置播放文件
    player.setMedia(musicUrl);
    qDebug()<<musicUrl;

    // 循环等待元数据可用，但添加超时机制避免死循环
    int timeout = 0;
    const int maxTimeout = 3000; // 最多等待3秒

    while (!player.isMetaDataAvailable()&&maxTimeout>timeout)
    {
        // 让界面正常刷新，同时等待一段时间避免空转CPU
        QCoreApplication::processEvents(QEventLoop::AllEvents, 50);
        timeout += 50;

        qDebug() << player.metaData("Title").toString();
    }

    // 解析成功，提取元数据
    if (player.isMetaDataAvailable())
    {
        musicName = player.metaData("Title").toString();
        sinngerName = player.metaData("Author").toString();
        albumName = player.metaData("AlbumTitle").toString();
        duration = player.duration();

        if (musicName.isEmpty())
            musicName = "歌曲未知";
        if (sinngerName.isEmpty())
            sinngerName = "歌手未知";
        if (albumName.isEmpty())
            albumName = "default";

        qDebug() << musicName << " " << sinngerName << " " << albumName << " " << duration;
    }
    else
    {
        qDebug() << "解析失败：元数据不可用或超时";
        // 设置默认值
        musicName = "歌曲未知";
        sinngerName = "歌手未知";
        albumName = "default";
        duration = 0;
    }
}
