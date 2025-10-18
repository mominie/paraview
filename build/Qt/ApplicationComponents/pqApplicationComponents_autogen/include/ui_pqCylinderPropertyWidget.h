/********************************************************************************
** Form generated from reading UI file 'pqCylinderPropertyWidget.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQCYLINDERPROPERTYWIDGET_H
#define UI_PQCYLINDERPROPERTYWIDGET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QWidget>
#include "pqDoubleLineEdit.h"

QT_BEGIN_NAMESPACE

class Ui_CylinderPropertyWidget
{
public:
    QGridLayout *layout1;
    QCheckBox *show3DWidget;
    QGridLayout *gridLayout1;
    QCheckBox *outlineTranslation;
    QCheckBox *scaling;
    QGridLayout *gridLayout2;
    pqDoubleLineEdit *centerY;
    QLabel *radiusLabel;
    pqDoubleLineEdit *axisY;
    QLabel *axisLabel;
    pqDoubleLineEdit *axisX;
    pqDoubleLineEdit *radius;
    pqDoubleLineEdit *axisZ;
    QLabel *centerLabel;
    pqDoubleLineEdit *centerX;
    pqDoubleLineEdit *centerZ;
    QGridLayout *gridLayout3;
    QPushButton *useXAxis;
    QPushButton *useYAxis;
    QPushButton *useZAxis;
    QPushButton *useCameraAxis;
    QPushButton *resetCameraToAxis;
    QPushButton *resetBounds;

    void setupUi(QWidget *CylinderPropertyWidget)
    {
        if (CylinderPropertyWidget->objectName().isEmpty())
            CylinderPropertyWidget->setObjectName("CylinderPropertyWidget");
        CylinderPropertyWidget->resize(372, 357);
        layout1 = new QGridLayout(CylinderPropertyWidget);
        layout1->setSpacing(2);
        layout1->setContentsMargins(0, 0, 0, 0);
        layout1->setObjectName("layout1");
        show3DWidget = new QCheckBox(CylinderPropertyWidget);
        show3DWidget->setObjectName("show3DWidget");
        show3DWidget->setChecked(true);

        layout1->addWidget(show3DWidget, 0, 0, 1, 2);

        gridLayout1 = new QGridLayout();
        gridLayout1->setSpacing(2);
        gridLayout1->setObjectName("gridLayout1");
        outlineTranslation = new QCheckBox(CylinderPropertyWidget);
        outlineTranslation->setObjectName("outlineTranslation");

        gridLayout1->addWidget(outlineTranslation, 0, 0, 1, 1);

        scaling = new QCheckBox(CylinderPropertyWidget);
        scaling->setObjectName("scaling");

        gridLayout1->addWidget(scaling, 0, 1, 1, 1);


        layout1->addLayout(gridLayout1, 7, 0, 1, 2);

        gridLayout2 = new QGridLayout();
        gridLayout2->setSpacing(2);
        gridLayout2->setObjectName("gridLayout2");
        centerY = new pqDoubleLineEdit(CylinderPropertyWidget);
        centerY->setObjectName("centerY");

        gridLayout2->addWidget(centerY, 0, 2, 1, 1);

        radiusLabel = new QLabel(CylinderPropertyWidget);
        radiusLabel->setObjectName("radiusLabel");

        gridLayout2->addWidget(radiusLabel, 2, 0, 1, 1);

        axisY = new pqDoubleLineEdit(CylinderPropertyWidget);
        axisY->setObjectName("axisY");

        gridLayout2->addWidget(axisY, 1, 2, 1, 1);

        axisLabel = new QLabel(CylinderPropertyWidget);
        axisLabel->setObjectName("axisLabel");

        gridLayout2->addWidget(axisLabel, 1, 0, 1, 1);

        axisX = new pqDoubleLineEdit(CylinderPropertyWidget);
        axisX->setObjectName("axisX");

        gridLayout2->addWidget(axisX, 1, 1, 1, 1);

        radius = new pqDoubleLineEdit(CylinderPropertyWidget);
        radius->setObjectName("radius");

        gridLayout2->addWidget(radius, 2, 1, 1, 1);

        axisZ = new pqDoubleLineEdit(CylinderPropertyWidget);
        axisZ->setObjectName("axisZ");

        gridLayout2->addWidget(axisZ, 1, 3, 1, 1);

        centerLabel = new QLabel(CylinderPropertyWidget);
        centerLabel->setObjectName("centerLabel");

        gridLayout2->addWidget(centerLabel, 0, 0, 1, 1);

        centerX = new pqDoubleLineEdit(CylinderPropertyWidget);
        centerX->setObjectName("centerX");

        gridLayout2->addWidget(centerX, 0, 1, 1, 1);

        centerZ = new pqDoubleLineEdit(CylinderPropertyWidget);
        centerZ->setObjectName("centerZ");

        gridLayout2->addWidget(centerZ, 0, 3, 1, 1);


        layout1->addLayout(gridLayout2, 5, 0, 1, 2);

        gridLayout3 = new QGridLayout();
        gridLayout3->setObjectName("gridLayout3");
        useXAxis = new QPushButton(CylinderPropertyWidget);
        useXAxis->setObjectName("useXAxis");

        gridLayout3->addWidget(useXAxis, 0, 0, 1, 1);

        useYAxis = new QPushButton(CylinderPropertyWidget);
        useYAxis->setObjectName("useYAxis");

        gridLayout3->addWidget(useYAxis, 1, 0, 1, 1);

        useZAxis = new QPushButton(CylinderPropertyWidget);
        useZAxis->setObjectName("useZAxis");

        gridLayout3->addWidget(useZAxis, 2, 0, 1, 1);

        useCameraAxis = new QPushButton(CylinderPropertyWidget);
        useCameraAxis->setObjectName("useCameraAxis");

        gridLayout3->addWidget(useCameraAxis, 0, 1, 1, 1);

        resetCameraToAxis = new QPushButton(CylinderPropertyWidget);
        resetCameraToAxis->setObjectName("resetCameraToAxis");

        gridLayout3->addWidget(resetCameraToAxis, 3, 0, 1, 2);

        resetBounds = new QPushButton(CylinderPropertyWidget);
        resetBounds->setObjectName("resetBounds");

        gridLayout3->addWidget(resetBounds, 4, 0, 1, 2);


        layout1->addLayout(gridLayout3, 6, 0, 1, 2);

        QWidget::setTabOrder(show3DWidget, centerX);
        QWidget::setTabOrder(centerX, centerY);
        QWidget::setTabOrder(centerY, centerZ);
        QWidget::setTabOrder(centerZ, axisX);
        QWidget::setTabOrder(axisX, axisY);
        QWidget::setTabOrder(axisY, axisZ);
        QWidget::setTabOrder(axisZ, radius);
        QWidget::setTabOrder(radius, outlineTranslation);
        QWidget::setTabOrder(outlineTranslation, scaling);

        retranslateUi(CylinderPropertyWidget);

        QMetaObject::connectSlotsByName(CylinderPropertyWidget);
    } // setupUi

    void retranslateUi(QWidget *CylinderPropertyWidget)
    {
        CylinderPropertyWidget->setWindowTitle(QCoreApplication::translate("CylinderPropertyWidget", "Form", nullptr));
#if QT_CONFIG(tooltip)
        show3DWidget->setToolTip(QCoreApplication::translate("CylinderPropertyWidget", "Enable/disable showing the interactive cylinder widget in the 3d render view.", nullptr));
#endif // QT_CONFIG(tooltip)
        show3DWidget->setText(QCoreApplication::translate("CylinderPropertyWidget", "Show Cylinder", nullptr));
#if QT_CONFIG(tooltip)
        outlineTranslation->setToolTip(QCoreApplication::translate("CylinderPropertyWidget", "Enable/disable the ability to translate the bounding box by moving it with the mouse.", nullptr));
#endif // QT_CONFIG(tooltip)
        outlineTranslation->setText(QCoreApplication::translate("CylinderPropertyWidget", "Outline Translation", nullptr));
#if QT_CONFIG(tooltip)
        scaling->setToolTip(QCoreApplication::translate("CylinderPropertyWidget", "Enable/disable the ability to scale the widget with the mouse.", nullptr));
#endif // QT_CONFIG(tooltip)
        scaling->setText(QCoreApplication::translate("CylinderPropertyWidget", "Scaling", nullptr));
        radiusLabel->setText(QCoreApplication::translate("CylinderPropertyWidget", "Radius", nullptr));
        axisLabel->setText(QCoreApplication::translate("CylinderPropertyWidget", "Axis", nullptr));
        axisZ->setText(QString());
        centerLabel->setText(QCoreApplication::translate("CylinderPropertyWidget", "Center", nullptr));
#if QT_CONFIG(tooltip)
        useXAxis->setToolTip(QCoreApplication::translate("CylinderPropertyWidget", "Use the X-axis as the cylinder's axis.", nullptr));
#endif // QT_CONFIG(tooltip)
        useXAxis->setText(QCoreApplication::translate("CylinderPropertyWidget", "Along X Axis", nullptr));
#if QT_CONFIG(tooltip)
        useYAxis->setToolTip(QCoreApplication::translate("CylinderPropertyWidget", "Use the Y-axis as the cylinder's axis.", nullptr));
#endif // QT_CONFIG(tooltip)
        useYAxis->setText(QCoreApplication::translate("CylinderPropertyWidget", "Along Y Axis", nullptr));
#if QT_CONFIG(tooltip)
        useZAxis->setToolTip(QCoreApplication::translate("CylinderPropertyWidget", "Use the Z-axis as the cylinder's axis.", nullptr));
#endif // QT_CONFIG(tooltip)
        useZAxis->setText(QCoreApplication::translate("CylinderPropertyWidget", "Along Z Axis", nullptr));
#if QT_CONFIG(tooltip)
        useCameraAxis->setToolTip(QCoreApplication::translate("CylinderPropertyWidget", "Use the camera's view direction as the axis of the cylinder.", nullptr));
#endif // QT_CONFIG(tooltip)
        useCameraAxis->setText(QCoreApplication::translate("CylinderPropertyWidget", "Along Camera Axis", nullptr));
#if QT_CONFIG(tooltip)
        resetCameraToAxis->setToolTip(QCoreApplication::translate("CylinderPropertyWidget", "Reset the camera to look along the cylinder's axis.", nullptr));
#endif // QT_CONFIG(tooltip)
        resetCameraToAxis->setText(QCoreApplication::translate("CylinderPropertyWidget", "Reset Camera to Axis", nullptr));
#if QT_CONFIG(tooltip)
        resetBounds->setToolTip(QCoreApplication::translate("CylinderPropertyWidget", "Reset the cylinder's properties based on the data bounds.", nullptr));
#endif // QT_CONFIG(tooltip)
        resetBounds->setText(QCoreApplication::translate("CylinderPropertyWidget", "Reset to Data Bounds", nullptr));
    } // retranslateUi

};

namespace Ui {
    class CylinderPropertyWidget: public Ui_CylinderPropertyWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQCYLINDERPROPERTYWIDGET_H
