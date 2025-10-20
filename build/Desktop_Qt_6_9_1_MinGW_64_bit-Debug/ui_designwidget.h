/********************************************************************************
** Form generated from reading UI file 'designwidget.ui'
**
** Created by: Qt User Interface Compiler version 6.9.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_DESIGNWIDGET_H
#define UI_DESIGNWIDGET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_DesignWidget
{
public:
    QVBoxLayout *verticalLayout;
    QPushButton *pushButton;
    QPushButton *pushButton_2;

    void setupUi(QWidget *DesignWidget)
    {
        if (DesignWidget->objectName().isEmpty())
            DesignWidget->setObjectName("DesignWidget");
        DesignWidget->resize(800, 600);
        verticalLayout = new QVBoxLayout(DesignWidget);
        verticalLayout->setObjectName("verticalLayout");
        pushButton = new QPushButton(DesignWidget);
        pushButton->setObjectName("pushButton");

        verticalLayout->addWidget(pushButton);

        pushButton_2 = new QPushButton(DesignWidget);
        pushButton_2->setObjectName("pushButton_2");

        verticalLayout->addWidget(pushButton_2);


        retranslateUi(DesignWidget);

        QMetaObject::connectSlotsByName(DesignWidget);
    } // setupUi

    void retranslateUi(QWidget *DesignWidget)
    {
        DesignWidget->setWindowTitle(QCoreApplication::translate("DesignWidget", "DesignWidget", nullptr));
        pushButton->setText(QCoreApplication::translate("DesignWidget", "\345\223\210\345\233\211", nullptr));
        pushButton_2->setText(QCoreApplication::translate("DesignWidget", "\346\236\227\347\233\212\345\205\250\345\202\273\351\200\274\346\235\261\350\245\277", nullptr));
    } // retranslateUi

};

namespace Ui {
    class DesignWidget: public Ui_DesignWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_DESIGNWIDGET_H
