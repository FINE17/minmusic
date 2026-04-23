#ifndef LISTITEMBOX_H
#define LISTITEMBOX_H

#include <QWidget>

namespace Ui {
class ListItemBox;
}

class ListItemBox : public QWidget
{
    Q_OBJECT

public:
    explicit ListItemBox(QWidget *parent = nullptr);
    ~ListItemBox();
    void setMusicName(const QString& musicname);
    void setSinger(const QString& singer);
    void setAlbumName(const QString&albumname);
    void setLikeIcon(bool like);
protected:
    void enterEvent(QEvent *event) override;
    void leaveEvent(QEvent *event) override;
public:
    void onLikeBtCliked();
signals:
  void setIsLike(bool);//通知更新歌曲数据信息
private:
    bool isLike;
    Ui::ListItemBox *ui;
};

#endif // LISTITEMBOX_H
