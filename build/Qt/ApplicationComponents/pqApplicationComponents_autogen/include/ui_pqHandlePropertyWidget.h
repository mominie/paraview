/********************************************************************************
** Form generated from reading UI file 'pqHandlePropertyWidget.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQHANDLEPROPERTYWIDGET_H
#define UI_PQHANDLEPROPERTYWIDGET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QWidget>
#include "pqDoubleLineEdit.h"

QT_BEGIN_NAMESPACE

class Ui_HandlePropertyWidget
{
public:
    QGridLayout *gridLayout;
    pqDoubleLineEdit *worldPositionY;
    QCheckBox *show3DWidget;
    pqDoubleLineEdit *worldPositionZ;
    QPushButton *useCenterBounds;
    QLabel *pickLabel;
    QPushButton *useSelectionCenter;
    QLabel *pointLabel;
    pqDoubleLineEdit *worldPositionX;

    void setupUi(QWidget *HandlePropertyWidget)
    {
        if (HandlePropertyWidget->objectName().isEmpty())
            HandlePropertyWidget->setObjectName("HandlePropertyWidget");
        HandlePropertyWidget->resize(412, 127);
        gridLayout = new QGridLayout(HandlePropertyWidget);
        gridLayout->setSpacing(2);
        gridLayout->setObjectName("gridLayout");
        gridLayout->setContentsMargins(0, 0, 0, 0);
        worldPositionY = new pqDoubleLineEdit(HandlePropertyWidget);
        worldPositionY->setObjectName("worldPositionY");

        gridLayout->addWidget(worldPositionY, 1, 2, 1, 1);

        show3DWidget = new QCheckBox(HandlePropertyWidget);
        show3DWidget->setObjectName("show3DWidget");
        show3DWidget->setChecked(true);

        gridLayout->addWidget(show3DWidget, 0, 0, 1, 2);

        worldPositionZ = new pqDoubleLineEdit(HandlePropertyWidget);
        worldPositionZ->setObjectName("worldPositionZ");

        gridLayout->addWidget(worldPositionZ, 1, 3, 1, 1);

        useCenterBounds = new QPushButton(HandlePropertyWidget);
        useCenterBounds->setObjectName("useCenterBounds");

        gridLayout->addWidget(useCenterBounds, 3, 0, 1, 4);

        pickLabel = new QLabel(HandlePropertyWidget);
        pickLabel->setObjectName("pickLabel");
        QFont font;
        font.setBold(true);
        pickLabel->setFont(font);
        pickLabel->setAlignment(Qt::AlignLeading|Qt::AlignLeft|Qt::AlignTop);
        pickLabel->setWordWrap(true);

        gridLayout->addWidget(pickLabel, 2, 0, 1, 4);

        useSelectionCenter = new QPushButton(HandlePropertyWidget);
        useSelectionCenter->setObjectName("useSelectionCenter");

        gridLayout->addWidget(useSelectionCenter, 4, 0, 1, 4);

        pointLabel = new QLabel(HandlePropertyWidget);
        pointLabel->setObjectName("pointLabel");

        gridLayout->addWidget(pointLabel, 1, 0, 1, 1);

        worldPositionX = new pqDoubleLineEdit(HandlePropertyWidget);
        worldPositionX->setObjectName("worldPositionX");

        gridLayout->addWidget(worldPositionX, 1, 1, 1, 1);

        QWidget::setTabOrder(show3DWidget, worldPositionX);
        QWidget::setTabOrder(worldPositionX, worldPositionY);
        QWidget::setTabOrder(worldPositionY, worldPositionZ);
        QWidget::setTabOrder(worldPositionZ, useCenterBounds);
        QWidget::setTabOrder(useCenterBounds, useSelectionCenter);

        retranslateUi(HandlePropertyWidget);

        QMetaObject::connectSlotsByName(HandlePropertyWidget);
    } // setupUi

    void retranslateUi(QWidget *HandlePropertyWidget)
    {
        HandlePropertyWidget->setWindowTitle(QCoreApplication::translate("HandlePropertyWidget", "Form", nullptr));
        show3DWidget->setText(QCoreApplication::translate("HandlePropertyWidget", "Show Point", nullptr));
        useCenterBounds->setText(QCoreApplication::translate("HandlePropertyWidget", "Center on Bounds", nullptr));
        pickLabel->setText(QCoreApplication::translate("HandlePropertyWidget", "Note: Use 'P' to pick '%1' on mesh or 'Ctrl+P' to snap to the closest mesh point", nullptr));
        useSelectionCenter->setText(QCoreApplication::translate("HandlePropertyWidget", "Center on Selection", nullptr));
        pointLabel->setText(QCoreApplication::translate("HandlePropertyWidget", "Point", nullptr));
    } // retranslateUi

};

namespace Ui {
    class HandlePropertyWidget: public Ui_HandlePropertyWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQHANDLEPROPERTYWIDGET_H
