/********************************************************************************
** Form generated from reading UI file 'pqPropertyCollectionWidget.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQPROPERTYCOLLECTIONWIDGET_H
#define UI_PQPROPERTYCOLLECTIONWIDGET_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QFrame>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QToolButton>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_PropertyCollectionWidget
{
public:
    QVBoxLayout *verticalLayout_2;
    QVBoxLayout *verticalLayout;
    QHBoxLayout *horizontalLayout;
    QLabel *groupLabel;
    QToolButton *addItemButton;
    QToolButton *removeAllButton;
    QFrame *line;
    QWidget *container;
    QVBoxLayout *verticalLayout_3;

    void setupUi(QWidget *PropertyCollectionWidget)
    {
        if (PropertyCollectionWidget->objectName().isEmpty())
            PropertyCollectionWidget->setObjectName("PropertyCollectionWidget");
        PropertyCollectionWidget->resize(332, 310);
        verticalLayout_2 = new QVBoxLayout(PropertyCollectionWidget);
        verticalLayout_2->setSpacing(2);
        verticalLayout_2->setObjectName("verticalLayout_2");
        verticalLayout_2->setContentsMargins(2, 2, 2, 2);
        verticalLayout = new QVBoxLayout();
        verticalLayout->setSpacing(0);
        verticalLayout->setObjectName("verticalLayout");
        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        groupLabel = new QLabel(PropertyCollectionWidget);
        groupLabel->setObjectName("groupLabel");
        QFont font;
        groupLabel->setFont(font);

        horizontalLayout->addWidget(groupLabel);

        addItemButton = new QToolButton(PropertyCollectionWidget);
        addItemButton->setObjectName("addItemButton");
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/QtWidgets/Icons/pqPlus.svg"), QSize(), QIcon::Normal, QIcon::Off);
        addItemButton->setIcon(icon);

        horizontalLayout->addWidget(addItemButton);

        removeAllButton = new QToolButton(PropertyCollectionWidget);
        removeAllButton->setObjectName("removeAllButton");
        QIcon icon1;
        icon1.addFile(QString::fromUtf8(":/QtWidgets/Icons/pqDelete.svg"), QSize(), QIcon::Normal, QIcon::Off);
        removeAllButton->setIcon(icon1);

        horizontalLayout->addWidget(removeAllButton);


        verticalLayout->addLayout(horizontalLayout);

        line = new QFrame(PropertyCollectionWidget);
        line->setObjectName("line");
        line->setFrameShape(QFrame::HLine);
        line->setFrameShadow(QFrame::Sunken);

        verticalLayout->addWidget(line);


        verticalLayout_2->addLayout(verticalLayout);

        container = new QWidget(PropertyCollectionWidget);
        container->setObjectName("container");
        verticalLayout_3 = new QVBoxLayout(container);
        verticalLayout_3->setSpacing(2);
        verticalLayout_3->setObjectName("verticalLayout_3");
        verticalLayout_3->setContentsMargins(0, 0, 0, 0);

        verticalLayout_2->addWidget(container);

        verticalLayout_2->setStretch(1, 1);

        retranslateUi(PropertyCollectionWidget);

        QMetaObject::connectSlotsByName(PropertyCollectionWidget);
    } // setupUi

    void retranslateUi(QWidget *PropertyCollectionWidget)
    {
        PropertyCollectionWidget->setWindowTitle(QCoreApplication::translate("PropertyCollectionWidget", "Form", nullptr));
#if QT_CONFIG(tooltip)
        groupLabel->setToolTip(QString());
#endif // QT_CONFIG(tooltip)
        groupLabel->setText(QCoreApplication::translate("PropertyCollectionWidget", "Group Label", nullptr));
#if QT_CONFIG(tooltip)
        addItemButton->setToolTip(QCoreApplication::translate("PropertyCollectionWidget", "Append new", nullptr));
#endif // QT_CONFIG(tooltip)
        addItemButton->setText(QCoreApplication::translate("PropertyCollectionWidget", "...", nullptr));
#if QT_CONFIG(tooltip)
        removeAllButton->setToolTip(QCoreApplication::translate("PropertyCollectionWidget", "Remove all", nullptr));
#endif // QT_CONFIG(tooltip)
        removeAllButton->setText(QCoreApplication::translate("PropertyCollectionWidget", "...", nullptr));
    } // retranslateUi

};

namespace Ui {
    class PropertyCollectionWidget: public Ui_PropertyCollectionWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQPROPERTYCOLLECTIONWIDGET_H
