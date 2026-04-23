/********************************************************************************
** Form generated from reading UI file 'btform.ui'
**
** Created by: Qt User Interface Compiler version 5.14.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_BTFORM_H
#define UI_BTFORM_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_BtForm
{
public:
    QHBoxLayout *horizontalLayout;
    QWidget *btStyle;
    QHBoxLayout *horizontalLayout_2;
    QLabel *btlcon;
    QLabel *btText;
    QWidget *lineBox;
    QHBoxLayout *horizontalLayout_3;
    QLabel *line1;
    QLabel *line2;
    QLabel *line3;
    QLabel *line4;

    void setupUi(QWidget *BtForm)
    {
        if (BtForm->objectName().isEmpty())
            BtForm->setObjectName(QString::fromUtf8("BtForm"));
        BtForm->resize(200, 35);
        horizontalLayout = new QHBoxLayout(BtForm);
        horizontalLayout->setSpacing(0);
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        horizontalLayout->setContentsMargins(0, 0, 0, 0);
        btStyle = new QWidget(BtForm);
        btStyle->setObjectName(QString::fromUtf8("btStyle"));
        btStyle->setStyleSheet(QString::fromUtf8("#btStyle:hover\n"
"{\n"
" background:#D8D8D8;\n"
"}\n"
""));
        horizontalLayout_2 = new QHBoxLayout(btStyle);
        horizontalLayout_2->setSpacing(0);
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        horizontalLayout_2->setContentsMargins(0, 0, 0, 0);
        btlcon = new QLabel(btStyle);
        btlcon->setObjectName(QString::fromUtf8("btlcon"));
        btlcon->setMinimumSize(QSize(30, 0));
        btlcon->setMaximumSize(QSize(30, 16777215));

        horizontalLayout_2->addWidget(btlcon);

        btText = new QLabel(btStyle);
        btText->setObjectName(QString::fromUtf8("btText"));
        btText->setMinimumSize(QSize(90, 0));
        btText->setMaximumSize(QSize(90, 16777215));

        horizontalLayout_2->addWidget(btText);

        lineBox = new QWidget(btStyle);
        lineBox->setObjectName(QString::fromUtf8("lineBox"));
        lineBox->setMinimumSize(QSize(30, 0));
        lineBox->setMaximumSize(QSize(30, 16777215));
        lineBox->setStyleSheet(QString::fromUtf8(".QLabel\n"
"{\n"
" background-color:rgb(255, 255, 255);\n"
"}"));
        horizontalLayout_3 = new QHBoxLayout(lineBox);
        horizontalLayout_3->setSpacing(2);
        horizontalLayout_3->setObjectName(QString::fromUtf8("horizontalLayout_3"));
        horizontalLayout_3->setContentsMargins(2, 2, 2, 2);
        line1 = new QLabel(lineBox);
        line1->setObjectName(QString::fromUtf8("line1"));
        line1->setMinimumSize(QSize(2, 0));
        line1->setMaximumSize(QSize(2, 16777215));

        horizontalLayout_3->addWidget(line1);

        line2 = new QLabel(lineBox);
        line2->setObjectName(QString::fromUtf8("line2"));
        line2->setMinimumSize(QSize(2, 0));
        line2->setMaximumSize(QSize(2, 16777215));

        horizontalLayout_3->addWidget(line2);

        line3 = new QLabel(lineBox);
        line3->setObjectName(QString::fromUtf8("line3"));
        line3->setMinimumSize(QSize(2, 0));
        line3->setMaximumSize(QSize(2, 16777215));

        horizontalLayout_3->addWidget(line3);

        line4 = new QLabel(lineBox);
        line4->setObjectName(QString::fromUtf8("line4"));
        line4->setMinimumSize(QSize(2, 0));
        line4->setMaximumSize(QSize(2, 16777215));

        horizontalLayout_3->addWidget(line4);


        horizontalLayout_2->addWidget(lineBox);


        horizontalLayout->addWidget(btStyle);


        retranslateUi(BtForm);

        QMetaObject::connectSlotsByName(BtForm);
    } // setupUi

    void retranslateUi(QWidget *BtForm)
    {
        BtForm->setWindowTitle(QCoreApplication::translate("BtForm", "Form", nullptr));
        btlcon->setText(QString());
        btText->setText(QCoreApplication::translate("BtForm", "\346\234\254\345\234\260\344\270\213\350\275\275", nullptr));
        line1->setText(QString());
        line2->setText(QString());
        line3->setText(QString());
        line4->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class BtForm: public Ui_BtForm {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_BTFORM_H
