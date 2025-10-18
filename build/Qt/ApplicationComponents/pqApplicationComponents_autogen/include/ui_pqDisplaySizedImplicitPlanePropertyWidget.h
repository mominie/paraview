/********************************************************************************
** Form generated from reading UI file 'pqDisplaySizedImplicitPlanePropertyWidget.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQDISPLAYSIZEDIMPLICITPLANEPROPERTYWIDGET_H
#define UI_PQDISPLAYSIZEDIMPLICITPLANEPROPERTYWIDGET_H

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

class Ui_DisplaySizedImplicitPlanePropertyWidget
{
public:
    QVBoxLayout *vboxLayout;
    QCheckBox *show3DWidget;
    QCheckBox *showOutlineAndIntersectionEdges;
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
    QPushButton *resetRadiusSize;

    void setupUi(QWidget *DisplaySizedImplicitPlanePropertyWidget)
    {
        if (DisplaySizedImplicitPlanePropertyWidget->objectName().isEmpty())
            DisplaySizedImplicitPlanePropertyWidget->setObjectName("DisplaySizedImplicitPlanePropertyWidget");
        DisplaySizedImplicitPlanePropertyWidget->resize(611, 395);
        vboxLayout = new QVBoxLayout(DisplaySizedImplicitPlanePropertyWidget);
        vboxLayout->setSpacing(2);
        vboxLayout->setObjectName("vboxLayout");
        vboxLayout->setContentsMargins(0, 0, 0, 0);
        show3DWidget = new QCheckBox(DisplaySizedImplicitPlanePropertyWidget);
        show3DWidget->setObjectName("show3DWidget");
        show3DWidget->setChecked(true);

        vboxLayout->addWidget(show3DWidget);

        showOutlineAndIntersectionEdges = new QCheckBox(DisplaySizedImplicitPlanePropertyWidget);
        showOutlineAndIntersectionEdges->setObjectName("showOutlineAndIntersectionEdges");
        QSizePolicy sizePolicy(QSizePolicy::Minimum, QSizePolicy::Fixed);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(showOutlineAndIntersectionEdges->sizePolicy().hasHeightForWidth());
        showOutlineAndIntersectionEdges->setSizePolicy(sizePolicy);

        vboxLayout->addWidget(showOutlineAndIntersectionEdges);

        gridLayout = new QGridLayout();
        gridLayout->setSpacing(2);
        gridLayout->setObjectName("gridLayout");
        gridLayout->setContentsMargins(0, 0, 0, 0);
        labelNormal = new QLabel(DisplaySizedImplicitPlanePropertyWidget);
        labelNormal->setObjectName("labelNormal");

        gridLayout->addWidget(labelNormal, 1, 0, 1, 1);

        normalX = new pqDoubleLineEdit(DisplaySizedImplicitPlanePropertyWidget);
        normalX->setObjectName("normalX");

        gridLayout->addWidget(normalX, 1, 1, 1, 1);

        labelOrigin = new QLabel(DisplaySizedImplicitPlanePropertyWidget);
        labelOrigin->setObjectName("labelOrigin");

        gridLayout->addWidget(labelOrigin, 0, 0, 1, 1);

        normalZ = new pqDoubleLineEdit(DisplaySizedImplicitPlanePropertyWidget);
        normalZ->setObjectName("normalZ");

        gridLayout->addWidget(normalZ, 1, 3, 1, 1);

        originZ = new pqDoubleLineEdit(DisplaySizedImplicitPlanePropertyWidget);
        originZ->setObjectName("originZ");

        gridLayout->addWidget(originZ, 0, 3, 1, 1);

        originY = new pqDoubleLineEdit(DisplaySizedImplicitPlanePropertyWidget);
        originY->setObjectName("originY");

        gridLayout->addWidget(originY, 0, 2, 1, 1);

        normalY = new pqDoubleLineEdit(DisplaySizedImplicitPlanePropertyWidget);
        normalY->setObjectName("normalY");

        gridLayout->addWidget(normalY, 1, 2, 1, 1);

        originX = new pqDoubleLineEdit(DisplaySizedImplicitPlanePropertyWidget);
        originX->setObjectName("originX");

        gridLayout->addWidget(originX, 0, 1, 1, 1);


        vboxLayout->addLayout(gridLayout);

        pickLabel = new QLabel(DisplaySizedImplicitPlanePropertyWidget);
        pickLabel->setObjectName("pickLabel");
        QFont font;
        font.setBold(true);
        pickLabel->setFont(font);
        pickLabel->setWordWrap(true);

        vboxLayout->addWidget(pickLabel);

        gridLayout1 = new QGridLayout();
        gridLayout1->setSpacing(2);
        gridLayout1->setObjectName("gridLayout1");
        gridLayout1->setContentsMargins(0, 0, 0, 0);
        useCameraNormal = new QPushButton(DisplaySizedImplicitPlanePropertyWidget);
        useCameraNormal->setObjectName("useCameraNormal");

        gridLayout1->addWidget(useCameraNormal, 0, 1, 1, 1);

        useXNormal = new QPushButton(DisplaySizedImplicitPlanePropertyWidget);
        useXNormal->setObjectName("useXNormal");

        gridLayout1->addWidget(useXNormal, 0, 0, 1, 1);

        useZNormal = new QPushButton(DisplaySizedImplicitPlanePropertyWidget);
        useZNormal->setObjectName("useZNormal");

        gridLayout1->addWidget(useZNormal, 2, 0, 1, 1);

        useYNormal = new QPushButton(DisplaySizedImplicitPlanePropertyWidget);
        useYNormal->setObjectName("useYNormal");

        gridLayout1->addWidget(useYNormal, 1, 0, 1, 1);

        resetToDataBounds = new QPushButton(DisplaySizedImplicitPlanePropertyWidget);
        resetToDataBounds->setObjectName("resetToDataBounds");

        gridLayout1->addWidget(resetToDataBounds, 6, 0, 1, 2);

        resetCameraToNormal = new QPushButton(DisplaySizedImplicitPlanePropertyWidget);
        resetCameraToNormal->setObjectName("resetCameraToNormal");

        gridLayout1->addWidget(resetCameraToNormal, 5, 0, 1, 2);

        resetRadiusSize = new QPushButton(DisplaySizedImplicitPlanePropertyWidget);
        resetRadiusSize->setObjectName("resetRadiusSize");

        gridLayout1->addWidget(resetRadiusSize, 7, 0, 1, 2);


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

        retranslateUi(DisplaySizedImplicitPlanePropertyWidget);

        QMetaObject::connectSlotsByName(DisplaySizedImplicitPlanePropertyWidget);
    } // setupUi

    void retranslateUi(QWidget *DisplaySizedImplicitPlanePropertyWidget)
    {
        DisplaySizedImplicitPlanePropertyWidget->setWindowTitle(QCoreApplication::translate("DisplaySizedImplicitPlanePropertyWidget", "Form", nullptr));
#if QT_CONFIG(tooltip)
        show3DWidget->setToolTip(QCoreApplication::translate("DisplaySizedImplicitPlanePropertyWidget", "Show the interactive plane in the 3D render view.", nullptr));
#endif // QT_CONFIG(tooltip)
        show3DWidget->setText(QCoreApplication::translate("DisplaySizedImplicitPlanePropertyWidget", "Show Plane", nullptr));
#if QT_CONFIG(tooltip)
        showOutlineAndIntersectionEdges->setToolTip(QCoreApplication::translate("DisplaySizedImplicitPlanePropertyWidget", "Show the outline of the data the intersection edges of the plane with the outline.", nullptr));
#endif // QT_CONFIG(tooltip)
        showOutlineAndIntersectionEdges->setText(QCoreApplication::translate("DisplaySizedImplicitPlanePropertyWidget", "Show Outline and Intersection Edges", nullptr));
        labelNormal->setText(QCoreApplication::translate("DisplaySizedImplicitPlanePropertyWidget", "Normal", nullptr));
        labelOrigin->setText(QCoreApplication::translate("DisplaySizedImplicitPlanePropertyWidget", "Origin", nullptr));
        pickLabel->setText(QCoreApplication::translate("DisplaySizedImplicitPlanePropertyWidget", "Note: Use 'P' to pick '%1' on mesh or 'Ctrl+P' to snap to the closest mesh point. Also, use 'N' to pick \"Normal\" on mesh or 'Ctrl+N' to snap to the closest mesh point normal, if it's available.", nullptr));
#if QT_CONFIG(tooltip)
        useCameraNormal->setToolTip(QCoreApplication::translate("DisplaySizedImplicitPlanePropertyWidget", "Set the normal to the camera's view direction.", nullptr));
#endif // QT_CONFIG(tooltip)
        useCameraNormal->setText(QCoreApplication::translate("DisplaySizedImplicitPlanePropertyWidget", "Camera Normal", nullptr));
#if QT_CONFIG(tooltip)
        useXNormal->setToolTip(QCoreApplication::translate("DisplaySizedImplicitPlanePropertyWidget", "Set the normal to the x-axis.", nullptr));
#endif // QT_CONFIG(tooltip)
        useXNormal->setText(QCoreApplication::translate("DisplaySizedImplicitPlanePropertyWidget", "&X Normal", nullptr));
#if QT_CONFIG(tooltip)
        useZNormal->setToolTip(QCoreApplication::translate("DisplaySizedImplicitPlanePropertyWidget", "Set the normal to the z-axis.", nullptr));
#endif // QT_CONFIG(tooltip)
        useZNormal->setText(QCoreApplication::translate("DisplaySizedImplicitPlanePropertyWidget", "&Z Normal", nullptr));
#if QT_CONFIG(tooltip)
        useYNormal->setToolTip(QCoreApplication::translate("DisplaySizedImplicitPlanePropertyWidget", "Set the normal to the y-axis.", nullptr));
#endif // QT_CONFIG(tooltip)
        useYNormal->setText(QCoreApplication::translate("DisplaySizedImplicitPlanePropertyWidget", "&Y Normal", nullptr));
#if QT_CONFIG(tooltip)
        resetToDataBounds->setToolTip(QCoreApplication::translate("DisplaySizedImplicitPlanePropertyWidget", "Reset the plane based on the data bounds.", nullptr));
#endif // QT_CONFIG(tooltip)
        resetToDataBounds->setText(QCoreApplication::translate("DisplaySizedImplicitPlanePropertyWidget", "Reset to Data Bounds", nullptr));
#if QT_CONFIG(tooltip)
        resetCameraToNormal->setToolTip(QCoreApplication::translate("DisplaySizedImplicitPlanePropertyWidget", "Reset the camera to look along the normal.", nullptr));
#endif // QT_CONFIG(tooltip)
        resetCameraToNormal->setText(QCoreApplication::translate("DisplaySizedImplicitPlanePropertyWidget", "Reset Camera to Normal", nullptr));
#if QT_CONFIG(tooltip)
        resetRadiusSize->setToolTip(QCoreApplication::translate("DisplaySizedImplicitPlanePropertyWidget", "Reset the radius size of the disk plane to its default value.", nullptr));
#endif // QT_CONFIG(tooltip)
        resetRadiusSize->setText(QCoreApplication::translate("DisplaySizedImplicitPlanePropertyWidget", "Reset Radius Size", nullptr));
    } // retranslateUi

};

namespace Ui {
    class DisplaySizedImplicitPlanePropertyWidget: public Ui_DisplaySizedImplicitPlanePropertyWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQDISPLAYSIZEDIMPLICITPLANEPROPERTYWIDGET_H
