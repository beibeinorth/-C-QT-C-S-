/********************************************************************************
** Form generated from reading UI file 'conuseritem.ui'
**
** Created by: Qt User Interface Compiler version 5.8.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CONUSERITEM_H
#define UI_CONUSERITEM_H

#include <QtCore/QVariant>
#include <QtWidgets/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QButtonGroup>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_ConUserItem
{
public:
    QHBoxLayout *horizontalLayout;
    QWidget *widget;
    QLabel *icon_lb;
    QLabel *red_point;
    QLabel *user_name_lb;

    void setupUi(QWidget *ConUserItem)
    {
        if (ConUserItem->objectName().isEmpty())
            ConUserItem->setObjectName(QStringLiteral("ConUserItem"));
        ConUserItem->resize(400, 70);
        ConUserItem->setMinimumSize(QSize(0, 70));
        ConUserItem->setMaximumSize(QSize(16777215, 70));
        horizontalLayout = new QHBoxLayout(ConUserItem);
        horizontalLayout->setSpacing(5);
        horizontalLayout->setObjectName(QStringLiteral("horizontalLayout"));
        horizontalLayout->setContentsMargins(-1, 2, -1, 2);
        widget = new QWidget(ConUserItem);
        widget->setObjectName(QStringLiteral("widget"));
        widget->setMinimumSize(QSize(60, 60));
        widget->setMaximumSize(QSize(60, 60));
        icon_lb = new QLabel(widget);
        icon_lb->setObjectName(QStringLiteral("icon_lb"));
        icon_lb->setGeometry(QRect(10, 10, 45, 45));
        icon_lb->setMinimumSize(QSize(45, 45));
        icon_lb->setMaximumSize(QSize(45, 45));
        red_point = new QLabel(widget);
        red_point->setObjectName(QStringLiteral("red_point"));
        red_point->setGeometry(QRect(27, 2, 30, 30));
        red_point->setMinimumSize(QSize(30, 30));
        red_point->setMaximumSize(QSize(30, 30));

        horizontalLayout->addWidget(widget);

        user_name_lb = new QLabel(ConUserItem);
        user_name_lb->setObjectName(QStringLiteral("user_name_lb"));

        horizontalLayout->addWidget(user_name_lb);


        retranslateUi(ConUserItem);

        QMetaObject::connectSlotsByName(ConUserItem);
    } // setupUi

    void retranslateUi(QWidget *ConUserItem)
    {
        ConUserItem->setWindowTitle(QApplication::translate("ConUserItem", "Form", Q_NULLPTR));
        icon_lb->setText(QApplication::translate("ConUserItem", "TextLabel", Q_NULLPTR));
        red_point->setText(QString());
        user_name_lb->setText(QApplication::translate("ConUserItem", "TextLabel", Q_NULLPTR));
    } // retranslateUi

};

namespace Ui {
    class ConUserItem: public Ui_ConUserItem {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CONUSERITEM_H
