/********************************************************************************
** Form generated from reading UI file 'pqLightPropertyWidget.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQLIGHTPROPERTYWIDGET_H
#define UI_PQLIGHTPROPERTYWIDGET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QWidget>
#include "pqColorChooserButton.h"
#include "pqDoubleLineEdit.h"
#include "pqDoubleRangeWidget.h"

QT_BEGIN_NAMESPACE

class Ui_LightPropertyWidget
{
public:
    QGridLayout *gridLayout;
    QLabel *focalPointLabel;
    pqDoubleLineEdit *worldPositionX;
    pqDoubleLineEdit *worldPositionZ;
    QLabel *lightPositionLabel;
    pqDoubleLineEdit *focalPointY;
    pqDoubleRangeWidget *coneAngle;
    QCheckBox *show3DWidget;
    QLabel *coneAngleLabel;
    pqDoubleLineEdit *worldPositionY;
    pqDoubleLineEdit *focalPointX;
    pqDoubleLineEdit *focalPointZ;
    pqColorChooserButton *colorButton;
    QLabel *positionalLabel;
    QComboBox *positionalComboBox;

    void setupUi(QWidget *LightPropertyWidget)
    {
        if (LightPropertyWidget->objectName().isEmpty())
            LightPropertyWidget->setObjectName("LightPropertyWidget");
        LightPropertyWidget->resize(462, 125);
        gridLayout = new QGridLayout(LightPropertyWidget);
        gridLayout->setSpacing(4);
        gridLayout->setObjectName("gridLayout");
        gridLayout->setContentsMargins(0, 0, 0, 0);
        focalPointLabel = new QLabel(LightPropertyWidget);
        focalPointLabel->setObjectName("focalPointLabel");

        gridLayout->addWidget(focalPointLabel, 3, 0, 1, 1);

        worldPositionX = new pqDoubleLineEdit(LightPropertyWidget);
        worldPositionX->setObjectName("worldPositionX");

        gridLayout->addWidget(worldPositionX, 2, 1, 1, 1);

        worldPositionZ = new pqDoubleLineEdit(LightPropertyWidget);
        worldPositionZ->setObjectName("worldPositionZ");

        gridLayout->addWidget(worldPositionZ, 2, 3, 1, 1);

        lightPositionLabel = new QLabel(LightPropertyWidget);
        lightPositionLabel->setObjectName("lightPositionLabel");

        gridLayout->addWidget(lightPositionLabel, 2, 0, 1, 1);

        focalPointY = new pqDoubleLineEdit(LightPropertyWidget);
        focalPointY->setObjectName("focalPointY");

        gridLayout->addWidget(focalPointY, 3, 2, 1, 1);

        coneAngle = new pqDoubleRangeWidget(LightPropertyWidget);
        coneAngle->setObjectName("coneAngle");

        gridLayout->addWidget(coneAngle, 4, 1, 1, 3);

        show3DWidget = new QCheckBox(LightPropertyWidget);
        show3DWidget->setObjectName("show3DWidget");
        show3DWidget->setChecked(false);

        gridLayout->addWidget(show3DWidget, 0, 0, 1, 2);

        coneAngleLabel = new QLabel(LightPropertyWidget);
        coneAngleLabel->setObjectName("coneAngleLabel");

        gridLayout->addWidget(coneAngleLabel, 4, 0, 1, 1);

        worldPositionY = new pqDoubleLineEdit(LightPropertyWidget);
        worldPositionY->setObjectName("worldPositionY");

        gridLayout->addWidget(worldPositionY, 2, 2, 1, 1);

        focalPointX = new pqDoubleLineEdit(LightPropertyWidget);
        focalPointX->setObjectName("focalPointX");

        gridLayout->addWidget(focalPointX, 3, 1, 1, 1);

        focalPointZ = new pqDoubleLineEdit(LightPropertyWidget);
        focalPointZ->setObjectName("focalPointZ");

        gridLayout->addWidget(focalPointZ, 3, 3, 1, 1);

        colorButton = new pqColorChooserButton(LightPropertyWidget);
        colorButton->setObjectName("colorButton");

        gridLayout->addWidget(colorButton, 5, 0, 1, 4);

        positionalLabel = new QLabel(LightPropertyWidget);
        positionalLabel->setObjectName("positionalLabel");

        gridLayout->addWidget(positionalLabel, 1, 0, 1, 1);

        positionalComboBox = new QComboBox(LightPropertyWidget);
        positionalComboBox->setObjectName("positionalComboBox");

        gridLayout->addWidget(positionalComboBox, 1, 1, 1, 3);

        QWidget::setTabOrder(show3DWidget, positionalComboBox);
        QWidget::setTabOrder(positionalComboBox, worldPositionX);
        QWidget::setTabOrder(worldPositionX, worldPositionY);
        QWidget::setTabOrder(worldPositionY, worldPositionZ);
        QWidget::setTabOrder(worldPositionZ, focalPointX);
        QWidget::setTabOrder(focalPointX, focalPointY);
        QWidget::setTabOrder(focalPointY, focalPointZ);

        retranslateUi(LightPropertyWidget);

        QMetaObject::connectSlotsByName(LightPropertyWidget);
    } // setupUi

    void retranslateUi(QWidget *LightPropertyWidget)
    {
        focalPointLabel->setText(QCoreApplication::translate("LightPropertyWidget", "Focal Point", nullptr));
        lightPositionLabel->setText(QCoreApplication::translate("LightPropertyWidget", "Light Position", nullptr));
        show3DWidget->setText(QCoreApplication::translate("LightPropertyWidget", "Show Light", nullptr));
        coneAngleLabel->setText(QCoreApplication::translate("LightPropertyWidget", "Cone Angle", nullptr));
        positionalLabel->setText(QCoreApplication::translate("LightPropertyWidget", "Type", nullptr));
        (void)LightPropertyWidget;
    } // retranslateUi

};

namespace Ui {
    class LightPropertyWidget: public Ui_LightPropertyWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQLIGHTPROPERTYWIDGET_H
