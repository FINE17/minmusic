/********************************************************************************
** Form generated from reading UI file 'minmusic.ui'
**
** Created by: Qt User Interface Compiler version 5.14.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MINMUSIC_H
#define UI_MINMUSIC_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QScrollArea>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QStackedWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>
#include <btform.h>
#include <commonpage.h>
#include <musicslider.h>
#include <recbox.h>

QT_BEGIN_NAMESPACE

class Ui_MinMusic
{
public:
    QVBoxLayout *verticalLayout_3;
    QWidget *background;
    QVBoxLayout *verticalLayout;
    QWidget *head;
    QHBoxLayout *horizontalLayout_2;
    QWidget *leftHead;
    QGridLayout *gridLayout_2;
    QLabel *logo;
    QWidget *rightHead;
    QHBoxLayout *horizontalLayout;
    QWidget *SearchBox;
    QVBoxLayout *verticalLayout_4;
    QLineEdit *serch;
    QWidget *settingBox;
    QHBoxLayout *horizontalLayout_3;
    QSpacerItem *horizontal;
    QPushButton *skin;
    QPushButton *min;
    QPushButton *max;
    QPushButton *exit;
    QWidget *body;
    QHBoxLayout *horizontalLayout_4;
    QWidget *leftBoby;
    QVBoxLayout *verticalLayout_5;
    QWidget *leftBox;
    QVBoxLayout *verticalLayout_6;
    QWidget *onlineMusic;
    QVBoxLayout *verticalLayout_7;
    QLabel *label;
    BtForm *rec;
    BtForm *audio;
    BtForm *music;
    QWidget *myMusic;
    QVBoxLayout *verticalLayout_8;
    QLabel *label_2;
    BtForm *like;
    BtForm *local;
    BtForm *recent;
    QSpacerItem *default_2;
    QWidget *rightBoby;
    QVBoxLayout *verticalLayout_2;
    QStackedWidget *stackedWidget;
    QWidget *recPage;
    QScrollArea *scrollArea;
    QWidget *scrollAreaWidgetContents;
    QVBoxLayout *verticalLayout_9;
    QLabel *rec1;
    QLabel *rec2;
    RecBox *recMusicBox;
    QLabel *rec3;
    RecBox *supplyMusicBox;
    QWidget *musicPage;
    QLabel *label_5;
    QWidget *radioPage;
    QLabel *label_6;
    CommonPage *likePage;
    CommonPage *localPage;
    CommonPage *recentPage;
    MusicSlider *processBar;
    QWidget *contrlBox;
    QHBoxLayout *horizontalLayout_5;
    QWidget *play1;
    QGridLayout *gridLayout;
    QLabel *musicName;
    QLabel *musicSinger;
    QLabel *musicCover;
    QWidget *play2;
    QHBoxLayout *horizontalLayout_6;
    QPushButton *playMode;
    QPushButton *playPrev;
    QPushButton *play;
    QPushButton *playNext;
    QPushButton *volume;
    QPushButton *addLocal;
    QWidget *play3;
    QHBoxLayout *horizontalLayout_7;
    QLabel *label_3;
    QLabel *currentTime;
    QLabel *labelNull;
    QLabel *totalTime;
    QPushButton *lrcWord;

    void setupUi(QWidget *MinMusic)
    {
        if (MinMusic->objectName().isEmpty())
            MinMusic->setObjectName(QString::fromUtf8("MinMusic"));
        MinMusic->resize(1009, 666);
        MinMusic->setStyleSheet(QString::fromUtf8(""));
        verticalLayout_3 = new QVBoxLayout(MinMusic);
        verticalLayout_3->setSpacing(6);
        verticalLayout_3->setObjectName(QString::fromUtf8("verticalLayout_3"));
        verticalLayout_3->setContentsMargins(9, 9, 9, 9);
        background = new QWidget(MinMusic);
        background->setObjectName(QString::fromUtf8("background"));
        background->setStyleSheet(QString::fromUtf8(""));
        verticalLayout = new QVBoxLayout(background);
        verticalLayout->setSpacing(0);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        head = new QWidget(background);
        head->setObjectName(QString::fromUtf8("head"));
        head->setMinimumSize(QSize(0, 80));
        head->setMaximumSize(QSize(16777215, 80));
        head->setStyleSheet(QString::fromUtf8(""));
        horizontalLayout_2 = new QHBoxLayout(head);
        horizontalLayout_2->setSpacing(0);
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        horizontalLayout_2->setContentsMargins(0, 0, 0, 0);
        leftHead = new QWidget(head);
        leftHead->setObjectName(QString::fromUtf8("leftHead"));
        leftHead->setMinimumSize(QSize(200, 0));
        leftHead->setMaximumSize(QSize(200, 16777215));
        leftHead->setStyleSheet(QString::fromUtf8("#leftHead\n"
"{\n"
"	background-color:#F0F0F0;\n"
"}"));
        gridLayout_2 = new QGridLayout(leftHead);
        gridLayout_2->setObjectName(QString::fromUtf8("gridLayout_2"));
        logo = new QLabel(leftHead);
        logo->setObjectName(QString::fromUtf8("logo"));
        logo->setStyleSheet(QString::fromUtf8("/*QLabel#logo\n"
"{\n"
"	background-image:url(:/img/img/logo.png);\n"
"	bakground-repeat:no-repeat;\n"
"	border:none;\n"
"	background-position:center center;\n"
"	background-size:cover;\n"
"border:none;\n"
"}*/"));
        logo->setPixmap(QPixmap(QString::fromUtf8("img/logo.png")));

        gridLayout_2->addWidget(logo, 0, 0, 1, 1);


        horizontalLayout_2->addWidget(leftHead);

        rightHead = new QWidget(head);
        rightHead->setObjectName(QString::fromUtf8("rightHead"));
        rightHead->setMinimumSize(QSize(0, 0));
        rightHead->setStyleSheet(QString::fromUtf8("#rightHead{\n"
" background-color:#F5F5F5;/*\350\256\276\347\275\256\350\203\214\346\231\257\351\242\234\342\276\212\344\270\272\346\265\205\347\201\260\342\276\212*/ \n"
"}\n"
""));
        horizontalLayout = new QHBoxLayout(rightHead);
        horizontalLayout->setSpacing(0);
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        horizontalLayout->setContentsMargins(0, 0, 0, 0);
        SearchBox = new QWidget(rightHead);
        SearchBox->setObjectName(QString::fromUtf8("SearchBox"));
        SearchBox->setMinimumSize(QSize(300, 0));
        SearchBox->setMaximumSize(QSize(300, 16777215));
        SearchBox->setStyleSheet(QString::fromUtf8("background-color:#F0F0F0;"));
        verticalLayout_4 = new QVBoxLayout(SearchBox);
        verticalLayout_4->setObjectName(QString::fromUtf8("verticalLayout_4"));
        serch = new QLineEdit(SearchBox);
        serch->setObjectName(QString::fromUtf8("serch"));
        serch->setStyleSheet(QString::fromUtf8("#serch\n"
"{\n"
" background-color: #E3E3E3; /*\350\256\276\347\275\256\350\203\214\346\231\257\351\242\234\342\276\212*/ \n"
" border-radius: 17px; /*\350\256\276\347\275\256\345\233\233\344\270\252\342\273\206\347\232\204\345\234\206\342\273\206*/ \n"
" padding-left: 17px; /*\345\206\205\351\203\250\342\275\202\345\255\227\345\210\260\350\276\271\347\232\204\350\267\235\347\246\273*/ \n"
"}\n"
""));

        verticalLayout_4->addWidget(serch);


        horizontalLayout->addWidget(SearchBox);

        settingBox = new QWidget(rightHead);
        settingBox->setObjectName(QString::fromUtf8("settingBox"));
        settingBox->setStyleSheet(QString::fromUtf8("QPushButton\n"
"{\n"
" border-radius:0px; /*\350\256\276\347\275\256\346\214\211\351\222\256\347\232\204\350\276\271\346\241\206\345\234\206\342\273\206\344\270\272 0 \345\203\217\347\264\240\357\274\214\n"
"\345\256\236\347\216\260\347\233\264\342\273\206\350\276\271\347\274\230*/ \n"
" background-repeat:no-repeat; /* \350\203\214\346\231\257\345\233\276\342\275\232\344\270\215\351\207\215\345\244\215\345\271\263\351\223\272\n"
"*/\n"
" border: none; /*\342\275\206\350\276\271\346\241\206*/ \n"
" background-position:center center; /*\350\203\214\346\231\257\345\233\276\342\275\232\346\224\276\347\275\256\345\234\250\n"
"\346\214\211\351\222\256\347\232\204\344\270\255\342\274\274\344\275\215\347\275\256*/ \n"
"background-size: contain;\n"
"}\n"
"/*\346\202\254\345\201\234\347\212\266\346\200\201*/ \n"
"QPushButton:hover\n"
"{\n"
" background-color: rgba(230,0,0,0.5); /*\350\256\276\347\275\256\350\203\214\346\231\257\351\242\234\n"
"\342\276\212\344\270\272\345\215\212\351\200\217\346\230\216\347\232\204\347\272"
                        "\242\342\276\212*/ \n"
"}\n"
""));
        horizontalLayout_3 = new QHBoxLayout(settingBox);
        horizontalLayout_3->setObjectName(QString::fromUtf8("horizontalLayout_3"));
        horizontal = new QSpacerItem(356, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_3->addItem(horizontal);

        skin = new QPushButton(settingBox);
        skin->setObjectName(QString::fromUtf8("skin"));
        skin->setEnabled(true);
        skin->setMinimumSize(QSize(30, 30));
        skin->setMaximumSize(QSize(30, 30));
        skin->setStyleSheet(QString::fromUtf8("background-image: url(:/img/img/skin.png);\n"
"background-size: auto auto;      /* \350\207\252\351\200\202\345\272\224 */\n"
"background-repeat: no-repeat;    /* \344\270\215\351\207\215\345\244\215 */\n"
"background-position: center;     /* \345\261\205\344\270\255 */"));

        horizontalLayout_3->addWidget(skin);

        min = new QPushButton(settingBox);
        min->setObjectName(QString::fromUtf8("min"));
        min->setEnabled(true);
        min->setMinimumSize(QSize(30, 30));
        min->setMaximumSize(QSize(30, 30));
        min->setStyleSheet(QString::fromUtf8("background-image: url(:/img/img/min.png);\n"
"background-size: auto auto;      /* \350\207\252\351\200\202\345\272\224 */\n"
"background-repeat: no-repeat;    /* \344\270\215\351\207\215\345\244\215 */\n"
"background-position: center;     /* \345\261\205\344\270\255 */"));

        horizontalLayout_3->addWidget(min);

        max = new QPushButton(settingBox);
        max->setObjectName(QString::fromUtf8("max"));
        max->setEnabled(true);
        max->setMinimumSize(QSize(30, 30));
        max->setMaximumSize(QSize(30, 30));
        max->setStyleSheet(QString::fromUtf8("background-image: url(:/img/img/close.png);\n"
""));

        horizontalLayout_3->addWidget(max);

        exit = new QPushButton(settingBox);
        exit->setObjectName(QString::fromUtf8("exit"));
        exit->setEnabled(true);
        exit->setMinimumSize(QSize(30, 30));
        exit->setMaximumSize(QSize(30, 30));
        exit->setStyleSheet(QString::fromUtf8("background-image: url(:/img/img/close.png);\n"
"background-size: auto auto;      /* \350\207\252\351\200\202\345\272\224 */\n"
"background-repeat: no-repeat;    /* \344\270\215\351\207\215\345\244\215 */\n"
"background-position: center;     /* \345\261\205\344\270\255 */"));

        horizontalLayout_3->addWidget(exit);


        horizontalLayout->addWidget(settingBox);


        horizontalLayout_2->addWidget(rightHead);


        verticalLayout->addWidget(head);

        body = new QWidget(background);
        body->setObjectName(QString::fromUtf8("body"));
        body->setEnabled(true);
        body->setMinimumSize(QSize(0, 300));
        body->setMaximumSize(QSize(16777215, 700));
        body->setStyleSheet(QString::fromUtf8(""));
        horizontalLayout_4 = new QHBoxLayout(body);
        horizontalLayout_4->setSpacing(0);
        horizontalLayout_4->setObjectName(QString::fromUtf8("horizontalLayout_4"));
        horizontalLayout_4->setContentsMargins(0, 0, 0, 0);
        leftBoby = new QWidget(body);
        leftBoby->setObjectName(QString::fromUtf8("leftBoby"));
        leftBoby->setMinimumSize(QSize(200, 0));
        leftBoby->setMaximumSize(QSize(200, 16777215));
        leftBoby->setStyleSheet(QString::fromUtf8("#leftBoby\n"
"{\n"
" background-color:#F0F0F0;/*\350\256\276\347\275\256\350\203\214\346\231\257\351\242\234\342\276\212\344\270\272\346\265\205\347\201\260\342\276\212*/ \n"
"}\n"
""));
        verticalLayout_5 = new QVBoxLayout(leftBoby);
        verticalLayout_5->setSpacing(0);
        verticalLayout_5->setObjectName(QString::fromUtf8("verticalLayout_5"));
        verticalLayout_5->setContentsMargins(0, 0, 0, 0);
        leftBox = new QWidget(leftBoby);
        leftBox->setObjectName(QString::fromUtf8("leftBox"));
        leftBox->setMinimumSize(QSize(0, 350));
        leftBox->setMaximumSize(QSize(16777215, 350));
        leftBox->setStyleSheet(QString::fromUtf8(""));
        verticalLayout_6 = new QVBoxLayout(leftBox);
        verticalLayout_6->setSpacing(0);
        verticalLayout_6->setObjectName(QString::fromUtf8("verticalLayout_6"));
        verticalLayout_6->setContentsMargins(0, 0, 0, 0);
        onlineMusic = new QWidget(leftBox);
        onlineMusic->setObjectName(QString::fromUtf8("onlineMusic"));
        onlineMusic->setStyleSheet(QString::fromUtf8(""));
        verticalLayout_7 = new QVBoxLayout(onlineMusic);
        verticalLayout_7->setObjectName(QString::fromUtf8("verticalLayout_7"));
        label = new QLabel(onlineMusic);
        label->setObjectName(QString::fromUtf8("label"));

        verticalLayout_7->addWidget(label);

        rec = new BtForm(onlineMusic);
        rec->setObjectName(QString::fromUtf8("rec"));

        verticalLayout_7->addWidget(rec);

        audio = new BtForm(onlineMusic);
        audio->setObjectName(QString::fromUtf8("audio"));

        verticalLayout_7->addWidget(audio);

        music = new BtForm(onlineMusic);
        music->setObjectName(QString::fromUtf8("music"));

        verticalLayout_7->addWidget(music);


        verticalLayout_6->addWidget(onlineMusic);

        myMusic = new QWidget(leftBox);
        myMusic->setObjectName(QString::fromUtf8("myMusic"));
        myMusic->setStyleSheet(QString::fromUtf8(""));
        verticalLayout_8 = new QVBoxLayout(myMusic);
        verticalLayout_8->setObjectName(QString::fromUtf8("verticalLayout_8"));
        label_2 = new QLabel(myMusic);
        label_2->setObjectName(QString::fromUtf8("label_2"));

        verticalLayout_8->addWidget(label_2);

        like = new BtForm(myMusic);
        like->setObjectName(QString::fromUtf8("like"));

        verticalLayout_8->addWidget(like);

        local = new BtForm(myMusic);
        local->setObjectName(QString::fromUtf8("local"));

        verticalLayout_8->addWidget(local);

        recent = new BtForm(myMusic);
        recent->setObjectName(QString::fromUtf8("recent"));

        verticalLayout_8->addWidget(recent);


        verticalLayout_6->addWidget(myMusic);


        verticalLayout_5->addWidget(leftBox);

        default_2 = new QSpacerItem(58, 227, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_5->addItem(default_2);


        horizontalLayout_4->addWidget(leftBoby);

        rightBoby = new QWidget(body);
        rightBoby->setObjectName(QString::fromUtf8("rightBoby"));
        rightBoby->setStyleSheet(QString::fromUtf8("#rightBoby\n"
"{\n"
" background-color:#F5F5F5; /*\350\256\276\347\275\256\350\203\214\346\231\257\351\242\234\342\276\212\344\270\272\344\272\256\347\201\260\342\276\212*/ \n"
"}"));
        verticalLayout_2 = new QVBoxLayout(rightBoby);
        verticalLayout_2->setSpacing(0);
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        verticalLayout_2->setContentsMargins(0, 0, 0, 0);
        stackedWidget = new QStackedWidget(rightBoby);
        stackedWidget->setObjectName(QString::fromUtf8("stackedWidget"));
        recPage = new QWidget();
        recPage->setObjectName(QString::fromUtf8("recPage"));
        scrollArea = new QScrollArea(recPage);
        scrollArea->setObjectName(QString::fromUtf8("scrollArea"));
        scrollArea->setGeometry(QRect(0, 0, 865, 470));
        scrollArea->setMinimumSize(QSize(865, 470));
        scrollArea->setMaximumSize(QSize(865, 470));
        scrollArea->setStyleSheet(QString::fromUtf8("#scrollArea{\n"
"border:none;\n"
"}"));
        scrollArea->setWidgetResizable(true);
        scrollAreaWidgetContents = new QWidget();
        scrollAreaWidgetContents->setObjectName(QString::fromUtf8("scrollAreaWidgetContents"));
        scrollAreaWidgetContents->setGeometry(QRect(0, 0, 865, 470));
        verticalLayout_9 = new QVBoxLayout(scrollAreaWidgetContents);
        verticalLayout_9->setSpacing(0);
        verticalLayout_9->setObjectName(QString::fromUtf8("verticalLayout_9"));
        verticalLayout_9->setContentsMargins(0, 0, 0, 0);
        rec1 = new QLabel(scrollAreaWidgetContents);
        rec1->setObjectName(QString::fromUtf8("rec1"));
        rec1->setMinimumSize(QSize(100, 50));
        rec1->setMaximumSize(QSize(100, 50));
        QFont font;
        font.setPointSize(24);
        rec1->setFont(font);

        verticalLayout_9->addWidget(rec1);

        rec2 = new QLabel(scrollAreaWidgetContents);
        rec2->setObjectName(QString::fromUtf8("rec2"));
        rec2->setMinimumSize(QSize(500, 30));
        rec2->setMaximumSize(QSize(500, 30));
        QFont font1;
        font1.setPointSize(18);
        rec2->setFont(font1);

        verticalLayout_9->addWidget(rec2);

        recMusicBox = new RecBox(scrollAreaWidgetContents);
        recMusicBox->setObjectName(QString::fromUtf8("recMusicBox"));

        verticalLayout_9->addWidget(recMusicBox);

        rec3 = new QLabel(scrollAreaWidgetContents);
        rec3->setObjectName(QString::fromUtf8("rec3"));
        rec3->setMinimumSize(QSize(500, 30));
        rec3->setMaximumSize(QSize(500, 30));
        rec3->setFont(font1);

        verticalLayout_9->addWidget(rec3);

        supplyMusicBox = new RecBox(scrollAreaWidgetContents);
        supplyMusicBox->setObjectName(QString::fromUtf8("supplyMusicBox"));

        verticalLayout_9->addWidget(supplyMusicBox);

        scrollArea->setWidget(scrollAreaWidgetContents);
        stackedWidget->addWidget(recPage);
        musicPage = new QWidget();
        musicPage->setObjectName(QString::fromUtf8("musicPage"));
        label_5 = new QLabel(musicPage);
        label_5->setObjectName(QString::fromUtf8("label_5"));
        label_5->setGeometry(QRect(240, 250, 72, 15));
        stackedWidget->addWidget(musicPage);
        radioPage = new QWidget();
        radioPage->setObjectName(QString::fromUtf8("radioPage"));
        label_6 = new QLabel(radioPage);
        label_6->setObjectName(QString::fromUtf8("label_6"));
        label_6->setGeometry(QRect(460, 280, 72, 15));
        stackedWidget->addWidget(radioPage);
        likePage = new CommonPage();
        likePage->setObjectName(QString::fromUtf8("likePage"));
        stackedWidget->addWidget(likePage);
        localPage = new CommonPage();
        localPage->setObjectName(QString::fromUtf8("localPage"));
        stackedWidget->addWidget(localPage);
        recentPage = new CommonPage();
        recentPage->setObjectName(QString::fromUtf8("recentPage"));
        stackedWidget->addWidget(recentPage);

        verticalLayout_2->addWidget(stackedWidget);

        processBar = new MusicSlider(rightBoby);
        processBar->setObjectName(QString::fromUtf8("processBar"));
        processBar->setMinimumSize(QSize(0, 30));
        processBar->setMaximumSize(QSize(16777215, 30));
        processBar->setStyleSheet(QString::fromUtf8(""));

        verticalLayout_2->addWidget(processBar);

        contrlBox = new QWidget(rightBoby);
        contrlBox->setObjectName(QString::fromUtf8("contrlBox"));
        contrlBox->setMinimumSize(QSize(0, 80));
        contrlBox->setMaximumSize(QSize(16777215, 80));
        contrlBox->setStyleSheet(QString::fromUtf8(""));
        horizontalLayout_5 = new QHBoxLayout(contrlBox);
        horizontalLayout_5->setSpacing(0);
        horizontalLayout_5->setObjectName(QString::fromUtf8("horizontalLayout_5"));
        horizontalLayout_5->setContentsMargins(0, 0, 0, 0);
        play1 = new QWidget(contrlBox);
        play1->setObjectName(QString::fromUtf8("play1"));
        play1->setStyleSheet(QString::fromUtf8(""));
        gridLayout = new QGridLayout(play1);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        musicName = new QLabel(play1);
        musicName->setObjectName(QString::fromUtf8("musicName"));

        gridLayout->addWidget(musicName, 0, 1, 1, 1);

        musicSinger = new QLabel(play1);
        musicSinger->setObjectName(QString::fromUtf8("musicSinger"));

        gridLayout->addWidget(musicSinger, 1, 1, 1, 1);

        musicCover = new QLabel(play1);
        musicCover->setObjectName(QString::fromUtf8("musicCover"));

        gridLayout->addWidget(musicCover, 0, 0, 2, 1);


        horizontalLayout_5->addWidget(play1);

        play2 = new QWidget(contrlBox);
        play2->setObjectName(QString::fromUtf8("play2"));
        play2->setStyleSheet(QString::fromUtf8("QPushButton{\n"
" border: none; /* \345\216\273\351\231\244\350\276\271\346\241\206 */ \n"
"}\n"
"/*\346\202\254\345\201\234\347\212\266\346\200\201*/ \n"
"QPushButton:hover\n"
"{\n"
" /*\350\256\276\347\275\256\350\203\214\346\231\257\351\242\234\342\276\212\344\270\272\345\215\212\351\200\217\346\230\216\347\232\204\347\272\242\342\276\212*/ \n"
" background-color: rgba(220,220,220,0.5); \n"
"}\n"
""));
        horizontalLayout_6 = new QHBoxLayout(play2);
        horizontalLayout_6->setObjectName(QString::fromUtf8("horizontalLayout_6"));
        playMode = new QPushButton(play2);
        playMode->setObjectName(QString::fromUtf8("playMode"));
        playMode->setEnabled(true);
        playMode->setMinimumSize(QSize(30, 30));
        playMode->setMaximumSize(QSize(30, 30));
        playMode->setStyleSheet(QString::fromUtf8(""));

        horizontalLayout_6->addWidget(playMode);

        playPrev = new QPushButton(play2);
        playPrev->setObjectName(QString::fromUtf8("playPrev"));
        playPrev->setEnabled(true);
        playPrev->setMinimumSize(QSize(30, 30));
        playPrev->setMaximumSize(QSize(30, 30));
        playPrev->setStyleSheet(QString::fromUtf8("#playPrev\n"
"{\n"
" background-image: url(:/img/img/preve.png);\n"
"}\n"
""));

        horizontalLayout_6->addWidget(playPrev);

        play = new QPushButton(play2);
        play->setObjectName(QString::fromUtf8("play"));
        play->setEnabled(true);
        play->setMinimumSize(QSize(30, 30));
        play->setMaximumSize(QSize(30, 30));
        play->setStyleSheet(QString::fromUtf8("#play\n"
"{\n"
" background-image: url(:/img/img/play_on.png);\n"
"}\n"
""));

        horizontalLayout_6->addWidget(play);

        playNext = new QPushButton(play2);
        playNext->setObjectName(QString::fromUtf8("playNext"));
        playNext->setEnabled(true);
        playNext->setMinimumSize(QSize(30, 30));
        playNext->setMaximumSize(QSize(30, 30));
        playNext->setStyleSheet(QString::fromUtf8("#playNext\n"
"{\n"
" background-image: url(:/img/img/next.png);\n"
"}\n"
""));

        horizontalLayout_6->addWidget(playNext);

        volume = new QPushButton(play2);
        volume->setObjectName(QString::fromUtf8("volume"));
        volume->setEnabled(true);
        volume->setMinimumSize(QSize(30, 0));
        volume->setMaximumSize(QSize(30, 30));
        volume->setStyleSheet(QString::fromUtf8(""));

        horizontalLayout_6->addWidget(volume);

        addLocal = new QPushButton(play2);
        addLocal->setObjectName(QString::fromUtf8("addLocal"));
        addLocal->setEnabled(true);
        addLocal->setMinimumSize(QSize(30, 30));
        addLocal->setMaximumSize(QSize(30, 30));
        addLocal->setStyleSheet(QString::fromUtf8("#addLocal\n"
"{\n"
" background-image: url(:/img/img/add.png);\n"
"}"));

        horizontalLayout_6->addWidget(addLocal);


        horizontalLayout_5->addWidget(play2);

        play3 = new QWidget(contrlBox);
        play3->setObjectName(QString::fromUtf8("play3"));
        play3->setStyleSheet(QString::fromUtf8(""));
        horizontalLayout_7 = new QHBoxLayout(play3);
        horizontalLayout_7->setObjectName(QString::fromUtf8("horizontalLayout_7"));
        label_3 = new QLabel(play3);
        label_3->setObjectName(QString::fromUtf8("label_3"));
        label_3->setMinimumSize(QSize(200, 0));
        label_3->setMaximumSize(QSize(200, 16777215));

        horizontalLayout_7->addWidget(label_3);

        currentTime = new QLabel(play3);
        currentTime->setObjectName(QString::fromUtf8("currentTime"));

        horizontalLayout_7->addWidget(currentTime);

        labelNull = new QLabel(play3);
        labelNull->setObjectName(QString::fromUtf8("labelNull"));

        horizontalLayout_7->addWidget(labelNull);

        totalTime = new QLabel(play3);
        totalTime->setObjectName(QString::fromUtf8("totalTime"));

        horizontalLayout_7->addWidget(totalTime);

        lrcWord = new QPushButton(play3);
        lrcWord->setObjectName(QString::fromUtf8("lrcWord"));
        lrcWord->setEnabled(true);
        lrcWord->setMinimumSize(QSize(30, 0));
        lrcWord->setMaximumSize(QSize(30, 16777215));
        lrcWord->setStyleSheet(QString::fromUtf8("#lrcWord{\n"
" border: none; /* \345\216\273\351\231\244\350\276\271\346\241\206 */ \n"
" background-repeat:no-repeat;\n"
" background-position:center center;\n"
"}\n"
"QPushButton:hover\n"
"{\n"
" /*\350\256\276\347\275\256\350\203\214\346\231\257\351\242\234\342\276\212\344\270\272\345\215\212\351\200\217\346\230\216\347\232\204\347\272\242\342\276\212*/ \n"
"background-color: rgba(220,220,220,0.5); \n"
"}\n"
""));

        horizontalLayout_7->addWidget(lrcWord);


        horizontalLayout_5->addWidget(play3);


        verticalLayout_2->addWidget(contrlBox);


        horizontalLayout_4->addWidget(rightBoby);


        verticalLayout->addWidget(body);


        verticalLayout_3->addWidget(background);


        retranslateUi(MinMusic);

        stackedWidget->setCurrentIndex(4);


        QMetaObject::connectSlotsByName(MinMusic);
    } // setupUi

    void retranslateUi(QWidget *MinMusic)
    {
        MinMusic->setWindowTitle(QCoreApplication::translate("MinMusic", "MinMusic", nullptr));
        logo->setText(QString());
        skin->setText(QString());
        min->setText(QString());
        max->setText(QString());
        exit->setText(QString());
        label->setText(QCoreApplication::translate("MinMusic", "\345\234\250\347\272\277\351\237\263\344\271\220", nullptr));
        label_2->setText(QCoreApplication::translate("MinMusic", "\346\234\254\345\234\260\351\237\263\344\271\220", nullptr));
        rec1->setText(QCoreApplication::translate("MinMusic", "\346\216\250\350\215\220", nullptr));
        rec2->setText(QCoreApplication::translate("MinMusic", "\344\273\212\346\227\245\344\270\272\344\275\240\346\216\250\350\215\220", nullptr));
        rec3->setText(QCoreApplication::translate("MinMusic", "\344\275\240\347\232\204\346\255\214\346\233\262\350\241\245\347\273\231\347\253\231", nullptr));
        label_5->setText(QString());
        label_6->setText(QCoreApplication::translate("MinMusic", "page3", nullptr));
        musicName->setText(QCoreApplication::translate("MinMusic", "\346\255\214\345\220\215", nullptr));
        musicSinger->setText(QCoreApplication::translate("MinMusic", "\346\255\214\346\211\213", nullptr));
        musicCover->setText(QCoreApplication::translate("MinMusic", "\345\233\276\347\211\207", nullptr));
        playMode->setText(QString());
        playPrev->setText(QString());
        play->setText(QString());
        playNext->setText(QString());
        volume->setText(QString());
        addLocal->setText(QString());
        label_3->setText(QString());
        currentTime->setText(QCoreApplication::translate("MinMusic", "1:15", nullptr));
        labelNull->setText(QCoreApplication::translate("MinMusic", "/", nullptr));
        totalTime->setText(QCoreApplication::translate("MinMusic", "4:26", nullptr));
        lrcWord->setText(QCoreApplication::translate("MinMusic", "\350\257\215", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MinMusic: public Ui_MinMusic {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MINMUSIC_H
