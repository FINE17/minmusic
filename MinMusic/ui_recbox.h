/********************************************************************************
** Form generated from reading UI file 'recbox.ui'
**
** Created by: Qt User Interface Compiler version 5.14.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_RECBOX_H
#define UI_RECBOX_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_RecBox
{
public:
    QHBoxLayout *horizontalLayout;
    QWidget *leftPag;
    QHBoxLayout *horizontalLayout_2;
    QPushButton *leftbt;
    QWidget *musicContent;
    QVBoxLayout *verticalLayout;
    QWidget *recListUp;
    QHBoxLayout *horizontalLayout_5;
    QHBoxLayout *recListUpHLayout;
    QWidget *recListDown;
    QHBoxLayout *horizontalLayout_4;
    QHBoxLayout *recListDownHLayout;
    QWidget *rightPage;
    QHBoxLayout *horizontalLayout_3;
    QPushButton *rightbt;

    void setupUi(QWidget *RecBox)
    {
        if (RecBox->objectName().isEmpty())
            RecBox->setObjectName(QString::fromUtf8("RecBox"));
        RecBox->resize(685, 440);
        RecBox->setStyleSheet(QString::fromUtf8("QPushButton\n"
"{\n"
" background-repeat:no-repeat;\n"
" border:none;\n"
" background-position:center center;\n"
"}\n"
"\n"
""));
        horizontalLayout = new QHBoxLayout(RecBox);
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        leftPag = new QWidget(RecBox);
        leftPag->setObjectName(QString::fromUtf8("leftPag"));
        leftPag->setMinimumSize(QSize(30, 0));
        leftPag->setMaximumSize(QSize(30, 16777215));
        horizontalLayout_2 = new QHBoxLayout(leftPag);
        horizontalLayout_2->setSpacing(0);
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        horizontalLayout_2->setContentsMargins(0, 0, 0, 0);
        leftbt = new QPushButton(leftPag);
        leftbt->setObjectName(QString::fromUtf8("leftbt"));
        leftbt->setMinimumSize(QSize(30, 220));
        leftbt->setMaximumSize(QSize(30, 16777215));
        leftbt->setStyleSheet(QString::fromUtf8("QPushButton:hover\n"
"{\n"
"background-color: #1ECD97;\n"
"}"));

        horizontalLayout_2->addWidget(leftbt);


        horizontalLayout->addWidget(leftPag);

        musicContent = new QWidget(RecBox);
        musicContent->setObjectName(QString::fromUtf8("musicContent"));
        verticalLayout = new QVBoxLayout(musicContent);
        verticalLayout->setSpacing(0);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        recListUp = new QWidget(musicContent);
        recListUp->setObjectName(QString::fromUtf8("recListUp"));
        horizontalLayout_5 = new QHBoxLayout(recListUp);
        horizontalLayout_5->setSpacing(0);
        horizontalLayout_5->setObjectName(QString::fromUtf8("horizontalLayout_5"));
        horizontalLayout_5->setContentsMargins(0, 0, 0, 0);
        recListUpHLayout = new QHBoxLayout();
        recListUpHLayout->setObjectName(QString::fromUtf8("recListUpHLayout"));

        horizontalLayout_5->addLayout(recListUpHLayout);


        verticalLayout->addWidget(recListUp);

        recListDown = new QWidget(musicContent);
        recListDown->setObjectName(QString::fromUtf8("recListDown"));
        horizontalLayout_4 = new QHBoxLayout(recListDown);
        horizontalLayout_4->setSpacing(0);
        horizontalLayout_4->setObjectName(QString::fromUtf8("horizontalLayout_4"));
        horizontalLayout_4->setContentsMargins(0, 0, 0, 0);
        recListDownHLayout = new QHBoxLayout();
        recListDownHLayout->setObjectName(QString::fromUtf8("recListDownHLayout"));

        horizontalLayout_4->addLayout(recListDownHLayout);


        verticalLayout->addWidget(recListDown);


        horizontalLayout->addWidget(musicContent);

        rightPage = new QWidget(RecBox);
        rightPage->setObjectName(QString::fromUtf8("rightPage"));
        rightPage->setMinimumSize(QSize(30, 0));
        rightPage->setMaximumSize(QSize(30, 16777215));
        horizontalLayout_3 = new QHBoxLayout(rightPage);
        horizontalLayout_3->setSpacing(0);
        horizontalLayout_3->setObjectName(QString::fromUtf8("horizontalLayout_3"));
        horizontalLayout_3->setContentsMargins(0, 0, 0, 0);
        rightbt = new QPushButton(rightPage);
        rightbt->setObjectName(QString::fromUtf8("rightbt"));
        rightbt->setMinimumSize(QSize(30, 220));
        rightbt->setMaximumSize(QSize(30, 220));
        rightbt->setStyleSheet(QString::fromUtf8("QPushButton:hover\n"
"{\n"
"background-color: #1ECD97;\n"
"}"));

        horizontalLayout_3->addWidget(rightbt);


        horizontalLayout->addWidget(rightPage);


        retranslateUi(RecBox);

        QMetaObject::connectSlotsByName(RecBox);
    } // setupUi

    void retranslateUi(QWidget *RecBox)
    {
        RecBox->setWindowTitle(QCoreApplication::translate("RecBox", "Form", nullptr));
        leftbt->setText(QCoreApplication::translate("RecBox", "<", nullptr));
        rightbt->setText(QCoreApplication::translate("RecBox", ">", nullptr));
    } // retranslateUi

};

namespace Ui {
    class RecBox: public Ui_RecBox {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_RECBOX_H
