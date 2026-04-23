/********************************************************************************
** Form generated from reading UI file 'listitembox.ui'
**
** Created by: Qt User Interface Compiler version 5.14.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_LISTITEMBOX_H
#define UI_LISTITEMBOX_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_ListItemBox
{
public:
    QHBoxLayout *horizontalLayout;
    QWidget *musicNamBox;
    QHBoxLayout *horizontalLayout_2;
    QPushButton *likeBt;
    QLabel *muiscNameLabel;
    QLabel *VIPLabel;
    QLabel *SQLabel;
    QSpacerItem *horizontalSpacer;
    QWidget *musicSingerBox;
    QHBoxLayout *horizontalLayout_3;
    QLabel *musicSingerLabel;
    QWidget *musicAlbumBox;
    QHBoxLayout *horizontalLayout_4;
    QLabel *musicAlbum;

    void setupUi(QWidget *ListItemBox)
    {
        if (ListItemBox->objectName().isEmpty())
            ListItemBox->setObjectName(QString::fromUtf8("ListItemBox"));
        ListItemBox->resize(800, 45);
        horizontalLayout = new QHBoxLayout(ListItemBox);
        horizontalLayout->setSpacing(0);
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        horizontalLayout->setContentsMargins(0, 0, 0, 0);
        musicNamBox = new QWidget(ListItemBox);
        musicNamBox->setObjectName(QString::fromUtf8("musicNamBox"));
        musicNamBox->setMinimumSize(QSize(380, 0));
        musicNamBox->setMaximumSize(QSize(380, 16777215));
        horizontalLayout_2 = new QHBoxLayout(musicNamBox);
        horizontalLayout_2->setSpacing(0);
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        horizontalLayout_2->setContentsMargins(0, 0, 0, 0);
        likeBt = new QPushButton(musicNamBox);
        likeBt->setObjectName(QString::fromUtf8("likeBt"));
        likeBt->setMinimumSize(QSize(25, 25));
        likeBt->setMaximumSize(QSize(25, 25));
        likeBt->setStyleSheet(QString::fromUtf8("#likeBt\n"
"{\n"
" border:none;\n"
"}"));

        horizontalLayout_2->addWidget(likeBt);

        muiscNameLabel = new QLabel(musicNamBox);
        muiscNameLabel->setObjectName(QString::fromUtf8("muiscNameLabel"));
        muiscNameLabel->setMinimumSize(QSize(130, 0));
        muiscNameLabel->setMaximumSize(QSize(130, 16777215));

        horizontalLayout_2->addWidget(muiscNameLabel);

        VIPLabel = new QLabel(musicNamBox);
        VIPLabel->setObjectName(QString::fromUtf8("VIPLabel"));
        VIPLabel->setMinimumSize(QSize(30, 15));
        VIPLabel->setMaximumSize(QSize(30, 15));
        VIPLabel->setStyleSheet(QString::fromUtf8("#VIPLabel\n"
"{\n"
" border:1px solid #1ECD96;\n"
"color:#1ECD96;\n"
" border-radius:2px;\n"
"}"));

        horizontalLayout_2->addWidget(VIPLabel);

        SQLabel = new QLabel(musicNamBox);
        SQLabel->setObjectName(QString::fromUtf8("SQLabel"));
        SQLabel->setMinimumSize(QSize(25, 15));
        SQLabel->setMaximumSize(QSize(25, 15));
        SQLabel->setStyleSheet(QString::fromUtf8("#SQLabel\n"
"{\n"
" border:1px solid #FF6600;;\n"
"color:#FF6600;\n"
" border-radius:2px;\n"
"}"));

        horizontalLayout_2->addWidget(SQLabel);

        horizontalSpacer = new QSpacerItem(167, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer);


        horizontalLayout->addWidget(musicNamBox);

        musicSingerBox = new QWidget(ListItemBox);
        musicSingerBox->setObjectName(QString::fromUtf8("musicSingerBox"));
        musicSingerBox->setMinimumSize(QSize(200, 0));
        musicSingerBox->setMaximumSize(QSize(200, 16777215));
        horizontalLayout_3 = new QHBoxLayout(musicSingerBox);
        horizontalLayout_3->setSpacing(0);
        horizontalLayout_3->setObjectName(QString::fromUtf8("horizontalLayout_3"));
        horizontalLayout_3->setContentsMargins(0, 0, 0, 0);
        musicSingerLabel = new QLabel(musicSingerBox);
        musicSingerLabel->setObjectName(QString::fromUtf8("musicSingerLabel"));

        horizontalLayout_3->addWidget(musicSingerLabel);


        horizontalLayout->addWidget(musicSingerBox);

        musicAlbumBox = new QWidget(ListItemBox);
        musicAlbumBox->setObjectName(QString::fromUtf8("musicAlbumBox"));
        horizontalLayout_4 = new QHBoxLayout(musicAlbumBox);
        horizontalLayout_4->setSpacing(0);
        horizontalLayout_4->setObjectName(QString::fromUtf8("horizontalLayout_4"));
        horizontalLayout_4->setContentsMargins(0, 0, 0, 0);
        musicAlbum = new QLabel(musicAlbumBox);
        musicAlbum->setObjectName(QString::fromUtf8("musicAlbum"));

        horizontalLayout_4->addWidget(musicAlbum);


        horizontalLayout->addWidget(musicAlbumBox);


        retranslateUi(ListItemBox);

        QMetaObject::connectSlotsByName(ListItemBox);
    } // setupUi

    void retranslateUi(QWidget *ListItemBox)
    {
        ListItemBox->setWindowTitle(QCoreApplication::translate("ListItemBox", "Form", nullptr));
        likeBt->setText(QString());
        muiscNameLabel->setText(QCoreApplication::translate("ListItemBox", "\345\217\257\345\217\257\346\211\230\346\265\267\347\211\247\347\276\212\344\272\272", nullptr));
        VIPLabel->setText(QCoreApplication::translate("ListItemBox", "VIP", nullptr));
        SQLabel->setText(QCoreApplication::translate("ListItemBox", "SQ", nullptr));
        musicSingerLabel->setText(QCoreApplication::translate("ListItemBox", "\347\216\213\347\220\246", nullptr));
        musicAlbum->setText(QCoreApplication::translate("ListItemBox", "\345\217\257\345\217\257\346\211\230\346\265\267\347\211\247\347\276\212\344\272\272", nullptr));
    } // retranslateUi

};

namespace Ui {
    class ListItemBox: public Ui_ListItemBox {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_LISTITEMBOX_H
