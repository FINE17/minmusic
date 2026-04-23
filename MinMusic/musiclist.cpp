#include "musiclist.h"
#include <QMimeDatabase>
#include <QDebug>
#include<QSqlQuery>
#include <QSqlError>
MusicList::iterator MusicList::begin()
{
    return musicList.begin();
}

MusicList::iterator MusicList::end()
{
    return musicList.end();
}

MusicList::MusicList()
{

}

void MusicList::addMusicByUrl(const QList<QUrl> &urls)
{
    /*
     * QMimeDatabase类是Qt中主要⽤于处理⽂件的MIME类型，经常⽤于：
◦ ⽂件类型识别
◦ ⽂件过滤
◦ 多媒体⽂件处理
◦ ⽂件导⼊导出
◦ ⽂件管理器

*/
    for(auto musicurl:urls){
        QString musicPath = musicurl.toLocalFile();
        // 检测歌曲是否存在，如果再才能添加
         if(musicPaths.contains(musicPath))
            continue;
         // 歌曲还没有加载过，将其解析并添加到歌曲列表
         musicPaths.insert(musicPath);

        //先筛选文件,一个识别器
        QMimeDatabase db;
        QMimeType mimetype=db.mimeTypeForFile(musicurl.toLocalFile());
        qDebug()<<musicurl.toLocalFile();
        qDebug()<<mimetype;
        qDebug()<<mimetype.name();
        //判断
        if(mimetype.name()!="audio/mp3"&&mimetype.name()!="audio/mpeg"&&mimetype.name()!="audio/flac"){
            qDebug()<<"失败";
            continue;
        }
        musicList.push_back(musicurl);
    }
}

MusicList::iterator MusicList::findMusicById(const QString &musicId)
{
    for(iterator it=begin();it!=end();++it){
        if(it->getMusicId()==musicId){
            return it;
        }
    }
    return end();
}

void MusicList::writeToDB()
{
    for(auto music : musicList)
     {
     // 让music对象将⾃⼰写⼊数据库
        music.insertMusicToDB();

    }
}

void MusicList::readFromDB()
{
    QSqlQuery query;
     query.prepare("SELECT musicId, musicName, musicSinger, albumName, musicUrl,duration, isLike, isHistory FROM MusicInfo");
     if(!query.exec())
     {
     qDebug()<<"数据库查询失败:"<<query.lastError().text();
     return;
     }
     while(query.next())
     {
     Music music;
     music.setMusicId(query.value(0).toString());
     music.setMusicName(query.value(1).toString());
     music.setSingerName(query.value(2).toString());
     music.setAlbumName(query.value(3).toString());
     music.setMusicUrl("file:///" + query.value(4).toString());
     music.setDuration(query.value(5).toLongLong());
     music.setIsLike(query.value(6).toBool());
     music.setIsHistory(query.value(7).toBool());
     musicList.push_back(music);
     musicPaths.insert(music.getMusicUrl().toLocalFile());
     }


}

