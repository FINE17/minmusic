/********************************************************************************
** Form generated from reading UI file 'commonpage.ui'
**
** Created by: Qt User Interface Compiler version 5.14.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_COMMONPAGE_H
#define UI_COMMONPAGE_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QListWidget>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_CommonPage
{
public:
    QVBoxLayout *verticalLayout;
    QLabel *pageTittle;
    QWidget *musicPlayBox;
    QHBoxLayout *horizontalLayout;
    QLabel *musiclmageLabel;
    QWidget *playAll;
    QVBoxLayout *verticalLayout_2;
    QSpacerItem *verticalSpacer;
    QPushButton *playAllBt;
    QSpacerItem *horizontalSpacer;
    QWidget *listLabelBox;
    QHBoxLayout *horizontalLayout_2;
    QLabel *musicNameLabel;
    QLabel *musicSingerLabel;
    QLabel *musicAlbumLabel;
    QListWidget *pageMusicList;

    void setupUi(QWidget *CommonPage)
    {
        if (CommonPage->objectName().isEmpty())
            CommonPage->setObjectName(QString::fromUtf8("CommonPage"));
        CommonPage->resize(800, 500);
        verticalLayout = new QVBoxLayout(CommonPage);
        verticalLayout->setSpacing(0);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        pageTittle = new QLabel(CommonPage);
        pageTittle->setObjectName(QString::fromUtf8("pageTittle"));
        pageTittle->setMinimumSize(QSize(0, 30));
        pageTittle->setMaximumSize(QSize(16777215, 30));

        verticalLayout->addWidget(pageTittle);

        musicPlayBox = new QWidget(CommonPage);
        musicPlayBox->setObjectName(QString::fromUtf8("musicPlayBox"));
        musicPlayBox->setMinimumSize(QSize(0, 150));
        musicPlayBox->setMaximumSize(QSize(16777215, 150));
        horizontalLayout = new QHBoxLayout(musicPlayBox);
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        musiclmageLabel = new QLabel(musicPlayBox);
        musiclmageLabel->setObjectName(QString::fromUtf8("musiclmageLabel"));
        musiclmageLabel->setMinimumSize(QSize(150, 0));
        musiclmageLabel->setMaximumSize(QSize(150, 16777215));

        horizontalLayout->addWidget(musiclmageLabel);

        playAll = new QWidget(musicPlayBox);
        playAll->setObjectName(QString::fromUtf8("playAll"));
        playAll->setMinimumSize(QSize(120, 0));
        playAll->setMaximumSize(QSize(120, 16777215));
        playAll->setStyleSheet(QString::fromUtf8(""));
        verticalLayout_2 = new QVBoxLayout(playAll);
        verticalLayout_2->setSpacing(0);
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        verticalLayout_2->setContentsMargins(0, 0, 0, 0);
        verticalSpacer = new QSpacerItem(20, 99, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_2->addItem(verticalSpacer);

        playAllBt = new QPushButton(playAll);
        playAllBt->setObjectName(QString::fromUtf8("playAllBt"));
        playAllBt->setMinimumSize(QSize(100, 30));
        playAllBt->setMaximumSize(QSize(100, 30));
        playAllBt->setStyleSheet(QString::fromUtf8("#playAllBt\n"
"{\n"
" background-color:#E3E3E3;\n"
" border-radius:10px;\n"
"}\n"
"#playAllBt:hover\n"
"{\n"
" background-color:#1ECD97;\n"
"}"));

        verticalLayout_2->addWidget(playAllBt);


        horizontalLayout->addWidget(playAll);

        horizontalSpacer = new QSpacerItem(497, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer);


        verticalLayout->addWidget(musicPlayBox);

        listLabelBox = new QWidget(CommonPage);
        listLabelBox->setObjectName(QString::fromUtf8("listLabelBox"));
        listLabelBox->setMinimumSize(QSize(0, 40));
        listLabelBox->setMaximumSize(QSize(16777215, 40));
        horizontalLayout_2 = new QHBoxLayout(listLabelBox);
        horizontalLayout_2->setSpacing(0);
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        horizontalLayout_2->setContentsMargins(0, 0, 0, 0);
        musicNameLabel = new QLabel(listLabelBox);
        musicNameLabel->setObjectName(QString::fromUtf8("musicNameLabel"));

        horizontalLayout_2->addWidget(musicNameLabel);

        musicSingerLabel = new QLabel(listLabelBox);
        musicSingerLabel->setObjectName(QString::fromUtf8("musicSingerLabel"));

        horizontalLayout_2->addWidget(musicSingerLabel);

        musicAlbumLabel = new QLabel(listLabelBox);
        musicAlbumLabel->setObjectName(QString::fromUtf8("musicAlbumLabel"));

        horizontalLayout_2->addWidget(musicAlbumLabel);


        verticalLayout->addWidget(listLabelBox);

        pageMusicList = new QListWidget(CommonPage);
        pageMusicList->setObjectName(QString::fromUtf8("pageMusicList"));
        pageMusicList->setStyleSheet(QString::fromUtf8("#pageMusicList::item:selected\n"
"{\n"
" background-color:#EFEFEF;\n"
"}\n"
"QScrollBar:vertical\n"
"{\n"
" border:none; /*\350\276\271\346\241\206\345\216\273\346\216\211*/ \n"
" width:10px; /*\345\256\275\345\272\24615\345\203\217\347\264\240*/ \n"
" background-color:#FFFFFF; /*\350\203\214\346\231\257\351\242\234\342\276\212\342\275\251\342\276\212*/ \n"
" margin:0px,0px,0px,0px; /*\350\276\271\350\267\235\344\270\215\350\246\201*/ \n"
"}\n"
"QScrollBar::handle:vertical /*\350\256\276\347\275\256\342\275\224\345\271\263\346\273\221\347\253\277*/ \n"
"{\n"
" width:10px;\n"
" background-color:#EFEFEF;\n"
" border-radius:5px; \n"
" min-height:20px;\n"
"}\n"
""));

        verticalLayout->addWidget(pageMusicList);


        retranslateUi(CommonPage);

        QMetaObject::connectSlotsByName(CommonPage);
    } // setupUi

    void retranslateUi(QWidget *CommonPage)
    {
        CommonPage->setWindowTitle(QCoreApplication::translate("CommonPage", "Form", nullptr));
        pageTittle->setText(QCoreApplication::translate("CommonPage", "\346\234\254\345\234\260\351\237\263\344\271\220", nullptr));
        musiclmageLabel->setText(QString());
        playAllBt->setText(QCoreApplication::translate("CommonPage", "\346\222\255\346\224\276\345\205\250\351\203\250", nullptr));
        musicNameLabel->setText(QCoreApplication::translate("CommonPage", "\346\255\214\346\233\262\345\220\215\347\247\260", nullptr));
        musicSingerLabel->setText(QCoreApplication::translate("CommonPage", "\346\255\214\346\211\213\345\220\215\347\247\260", nullptr));
        musicAlbumLabel->setText(QCoreApplication::translate("CommonPage", "\344\270\223\350\276\221\345\220\215\347\247\260", nullptr));
    } // retranslateUi

};

namespace Ui {
    class CommonPage: public Ui_CommonPage {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_COMMONPAGE_H
