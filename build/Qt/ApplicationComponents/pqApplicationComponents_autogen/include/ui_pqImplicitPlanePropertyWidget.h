/********************************************************************************
** Form generated from reading UI file 'pqImplicitPlanePropertyWidget.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQIMPLICITPLANEPROPERTYWIDGET_H
#define UI_PQIMPLICITPLANEPROPERTYWIDGET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>
#include "pqDoubleLineEdit.h"

QT_BEGIN_NAMESPACE

class Ui_ImplicitPlanePropertyWidget
{
public:
    QVBoxLayout *vboxLayout;
    QCheckBox *show3DWidget;
    QGridLayout *gridLayout;
    QLabel *labelNormal;
    pqDoubleLineEdit *normalX;
    QLabel *labelOrigin;
    pqDoubleLineEdit *normalZ;
    pqDoubleLineEdit *originZ;
    pqDoubleLineEdit *originY;
    pqDoubleLineEdit *normalY;
    pqDoubleLineEdit *originX;
    QLabel *pickLabel;
    QGridLayout *gridLayout1;
    QPushButton *useCameraNormal;
    QPushButton *useXNormal;
    QPushButton *useZNormal;
    QPushButton *useYNormal;
    QPushButton *resetToDataBounds;
    QPushButton *resetCameraToNormal;

    void setupUi(QWidget *ImplicitPlanePropertyWidget)
    {
        if (ImplicitPlanePropertyWidget->objectName().isEmpty())
            ImplicitPlanePropertyWidget->setObjectName("ImplicitPlanePropertyWidget");
        ImplicitPlanePropertyWidget->resize(611, 395);
        vboxLayout = new QVBoxLayout(ImplicitPlanePropertyWidget);
        vboxLayout->setSpacing(2);
        vboxLayout->setContentsMargins(0, 0, 0, 0);
        vboxLayout->setObjectName("vboxLayout");
        show3DWidget = new QCheckBox(ImplicitPlanePropertyWidget);
        show3DWidget->setObjectName("show3DWidget");
        show3DWidget->setChecked(true);

        vboxLayout->addWidget(show3DWidget);

        gridLayout = new QGridLayout();
        gridLayout->setSpacing(2);
        gridLayout->setContentsMargins(0, 0, 0, 0);
        gridLayout->setObjectName("gridLayout");
        labelNormal = new QLabel(ImplicitPlanePropertyWidget);
        labelNormal->setObjectName("labelNormal");

        gridLayout->addWidget(labelNormal, 1, 0, 1, 1);

        normalX = new pqDoubleLineEdit(ImplicitPlanePropertyWidget);
        normalX->setObjectName("normalX");

        gridLayout->addWidget(normalX, 1, 1, 1, 1);

        labelOrigin = new QLabel(ImplicitPlanePropertyWidget);
        labelOrigin->setObjectName("labelOrigin");

        gridLayout->addWidget(labelOrigin, 0, 0, 1, 1);

        normalZ = new pqDoubleLineEdit(ImplicitPlanePropertyWidget);
        normalZ->setObjectName("normalZ");

        gridLayout->addWidget(normalZ, 1, 3, 1, 1);

        originZ = new pqDoubleLineEdit(ImplicitPlanePropertyWidget);
        originZ->setObjectName("originZ");

        gridLayout->addWidget(originZ, 0, 3, 1, 1);

        originY = new pqDoubleLineEdit(ImplicitPlanePropertyWidget);
        originY->setObjectName("originY");

        gridLayout->addWidget(originY, 0, 2, 1, 1);

        normalY = new pqDoubleLineEdit(ImplicitPlanePropertyWidget);
        normalY->setObjectName("normalY");

        gridLayout->addWidget(normalY, 1, 2, 1, 1);

        originX = new pqDoubleLineEdit(ImplicitPlanePropertyWidget);
        originX->setObjectName("originX");

        gridLayout->addWidget(originX, 0, 1, 1, 1);


        vboxLayout->addLayout(gridLayout);

        pickLabel = new QLabel(ImplicitPlanePropertyWidget);
        pickLabel->setObjectName("pickLabel");
        QFont font;
        font.setBold(true);
        pickLabel->setFont(font);
        pickLabel->setWordWrap(true);

        vboxLayout->addWidget(pickLabel);

        gridLayout1 = new QGridLayout();
        gridLayout1->setSpacing(2);
        gridLayout1->setContentsMargins(0, 0, 0, 0);
        gridLayout1->setObjectName("gridLayout1");
        useCameraNormal = new QPushButton(ImplicitPlanePropertyWidget);
        useCameraNormal->setObjectName("useCameraNormal");

        gridLayout1->addWidget(useCameraNormal, 0, 1, 1, 1);

        useXNormal = new QPushButton(ImplicitPlanePropertyWidget);
        useXNormal->setObjectName("useXNormal");

        gridLayout1->addWidget(useXNormal, 0, 0, 1, 1);

        useZNormal = new QPushButton(ImplicitPlanePropertyWidget);
        useZNormal->setObjectName("useZNormal");

        gridLayout1->addWidget(useZNormal, 2, 0, 1, 1);

        useYNormal = new QPushButton(ImplicitPlanePropertyWidget);
        useYNormal->setObjectName("useYNormal");

        gridLayout1->addWidget(useYNormal, 1, 0, 1, 1);

        resetToDataBounds = new QPushButton(ImplicitPlanePropertyWidget);
        resetToDataBounds->setObjectName("resetToDataBounds");

        gridLayout1->addWidget(resetToDataBounds, 6, 0, 1, 2);

        resetCameraToNormal = new QPushButton(ImplicitPlanePropertyWidget);
        resetCameraToNormal->setObjectName("resetCameraToNormal");

        gridLayout1->addWidget(resetCameraToNormal, 5, 0, 1, 2);


        vboxLayout->addLayout(gridLayout1);

        QWidget::setTabOrder(show3DWidget, originX);
        QWidget::setTabOrder(originX, originY);
        QWidget::setTabOrder(originY, originZ);
        QWidget::setTabOrder(originZ, normalX);
        QWidget::setTabOrder(normalX, normalY);
        QWidget::setTabOrder(normalY, normalZ);
        QWidget::setTabOrder(normalZ, useXNormal);
        QWidget::setTabOrder(useXNormal, useYNormal);
        QWidget::setTabOrder(useYNormal, useZNormal);

        retranslateUi(ImplicitPlanePropertyWidget);

        QMetaObject::connectSlotsByName(ImplicitPlanePropertyWidget);
    } // setupUi

    void retranslateUi(QWidget *ImplicitPlanePropertyWidget)
    {
        ImplicitPlanePropertyWidget->setWindowTitle(QCoreApplication::translate("ImplicitPlanePropertyWidget", "Form", nullptr));
#if QT_CONFIG(tooltip)
        show3DWidget->setToolTip(QCoreApplication::translate("ImplicitPlanePropertyWidget", "Show the interactive plane in the 3D render view.", nullptr));
#endif // QT_CONFIG(tooltip)
        show3DWidget->setText(QCoreApplication::translate("ImplicitPlanePropertyWidget", "Show Plane", nullptr));
        labelNormal->setText(QCoreApplication::translate("ImplicitPlanePropertyWidget", "Normal", nullptr));
        labelOrigin->setText(QCoreApplication::translate("ImplicitPlanePropertyWidget", "Origin", nullptr));
        pickLabel->setText(QCoreApplication::translate("ImplicitPlanePropertyWidget", "Note: Use 'P' to pick '%1' on mesh or 'Ctrl+P' to snap to the closest mesh point", nullptr));
#if QT_CONFIG(tooltip)
        useCameraNormal->setToolTip(QCoreApplication::translate("ImplicitPlanePropertyWidget", "Set the normal to the camera's view direction.", nullptr));
#endif // QT_CONFIG(tooltip)
        useCameraNormal->setText(QCoreApplication::translate("ImplicitPlanePropertyWidget", "Camera Normal", nullptr));
#if QT_CONFIG(tooltip)
        useXNormal->setToolTip(QCoreApplication::translate("ImplicitPlanePropertyWidget", "Set the normal to the x-axis.", nullptr));
#endif // QT_CONFIG(tooltip)
        useXNormal->setText(QCoreApplication::translate("ImplicitPlanePropertyWidget", "&X Normal", nullptr));
#if QT_CONFIG(tooltip)
        useZNormal->setToolTip(QCoreApplication::translate("ImplicitPlanePropertyWidget", "Set the normal to the z-axis.", nullptr));
#endif // QT_CONFIG(tooltip)
        useZNormal->setText(QCoreApplication::translate("ImplicitPlanePropertyWidget", "&Z Normal", nullptr));
#if QT_CONFIG(tooltip)
        useYNormal->setToolTip(QCoreApplication::translate("ImplicitPlanePropertyWidget", "Set the normal to the y-axis.", nullptr));
#endif // QT_CONFIG(tooltip)
        useYNormal->setText(QCoreApplication::translate("ImplicitPlanePropertyWidget", "&Y Normal", nullptr));
#if QT_CONFIG(tooltip)
        resetToDataBounds->setToolTip(QCoreApplication::translate("ImplicitPlanePropertyWidget", "Reset the plane based on the data bounds.", nullptr));
#endif // QT_CONFIG(tooltip)
        resetToDataBounds->setText(QCoreApplication::translate("ImplicitPlanePropertyWidget", "Reset to Data Bounds", nullptr));
#if QT_CONFIG(tooltip)
        resetCameraToNormal->setToolTip(QCoreApplication::translate("ImplicitPlanePropertyWidget", "Reset the camera to look along the normal.", nullptr));
#endif // QT_CONFIG(tooltip)
        resetCameraToNormal->setText(QCoreApplication::translate("ImplicitPlanePropertyWidget", "Reset Camera to Normal", nullptr));
    } // retranslateUi

};

namespace Ui {
    class ImplicitPlanePropertyWidget: public Ui_ImplicitPlanePropertyWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQIMPLICITPLANEPROPERTYWIDGET_H
