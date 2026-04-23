#ifndef LRCPAGE_H
#define LRCPAGE_H

#include <QWidget>
#include <QPropertyAnimation>
namespace Ui {
class LrcPage;
}

struct LrcLine
{
 qint64 time; // 时间
 QString text; // 歌词内容
 LrcLine(qint64 qtime, QString qtext)
 : time(qtime)
 , text(qtext)
 {}
};

class LrcPage : public QWidget
{
    Q_OBJECT

public:
    explicit LrcPage(QWidget *parent = nullptr);
    ~LrcPage();

    bool parseLrc(const QString& path);

    int getLineLrcWordIndex(qint64 pos);

    QString getLineLrcWord(qint64 index);
    //展示歌词
    void showLrcWord(qint64 time);

private:

    // LrcPage类中添加成员变量
    QVector<LrcLine> lrcLines; // 按照时间的先后次序保存每⾏歌词


    QPropertyAnimation* lrcAnimation;
    Ui::LrcPage *ui;
};

#endif // LRCPAGE_H
