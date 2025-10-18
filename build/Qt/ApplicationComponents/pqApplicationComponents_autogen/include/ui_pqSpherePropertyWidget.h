/********************************************************************************
** Form generated from reading UI file 'pqSpherePropertyWidget.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQSPHEREPROPERTYWIDGET_H
#define UI_PQSPHEREPROPERTYWIDGET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QWidget>
#include "pqDoubleLineEdit.h"

QT_BEGIN_NAMESPACE

class Ui_SpherePropertyWidget
{
public:
    QGridLayout *gridLayout;
    QCheckBox *show3DWidget;
    QLabel *centerLabel;
    pqDoubleLineEdit *centerX;
    pqDoubleLineEdit *centerY;
    pqDoubleLineEdit *centerZ;
    QLabel *normalLabel;
    pqDoubleLineEdit *normalX;
    pqDoubleLineEdit *normalY;
    pqDoubleLineEdit *normalZ;
    QLabel *radiusLabel;
    pqDoubleLineEdit *radius;
    QLabel *pickLabel;
    QPushButton *centerOnBounds;

    void setupUi(QWidget *SpherePropertyWidget)
    {
        if (SpherePropertyWidget->objectName().isEmpty())
            SpherePropertyWidget->setObjectName("SpherePropertyWidget");
        SpherePropertyWidget->resize(402, 157);
        gridLayout = new QGridLayout(SpherePropertyWidget);
        gridLayout->setSpacing(2);
        gridLayout->setContentsMargins(0, 0, 0, 0);
        gridLayout->setObjectName("gridLayout");
        show3DWidget = new QCheckBox(SpherePropertyWidget);
        show3DWidget->setObjectName("show3DWidget");
        show3DWidget->setChecked(true);

        gridLayout->addWidget(show3DWidget, 0, 0, 1, 2);

        centerLabel = new QLabel(SpherePropertyWidget);
        centerLabel->setObjectName("centerLabel");

        gridLayout->addWidget(centerLabel, 1, 0, 1, 1);

        centerX = new pqDoubleLineEdit(SpherePropertyWidget);
        centerX->setObjectName("centerX");

        gridLayout->addWidget(centerX, 1, 1, 1, 1);

        centerY = new pqDoubleLineEdit(SpherePropertyWidget);
        centerY->setObjectName("centerY");

        gridLayout->addWidget(centerY, 1, 2, 1, 1);

        centerZ = new pqDoubleLineEdit(SpherePropertyWidget);
        centerZ->setObjectName("centerZ");

        gridLayout->addWidget(centerZ, 1, 3, 1, 1);

        normalLabel = new QLabel(SpherePropertyWidget);
        normalLabel->setObjectName("normalLabel");

        gridLayout->addWidget(normalLabel, 2, 0, 1, 1);

        normalX = new pqDoubleLineEdit(SpherePropertyWidget);
        normalX->setObjectName("normalX");

        gridLayout->addWidget(normalX, 2, 1, 1, 1);

        normalY = new pqDoubleLineEdit(SpherePropertyWidget);
        normalY->setObjectName("normalY");

        gridLayout->addWidget(normalY, 2, 2, 1, 1);

        normalZ = new pqDoubleLineEdit(SpherePropertyWidget);
        normalZ->setObjectName("normalZ");

        gridLayout->addWidget(normalZ, 2, 3, 1, 1);

        radiusLabel = new QLabel(SpherePropertyWidget);
        radiusLabel->setObjectName("radiusLabel");

        gridLayout->addWidget(radiusLabel, 3, 0, 1, 1);

        radius = new pqDoubleLineEdit(SpherePropertyWidget);
        radius->setObjectName("radius");

        gridLayout->addWidget(radius, 3, 1, 1, 1);

        pickLabel = new QLabel(SpherePropertyWidget);
        pickLabel->setObjectName("pickLabel");
        QFont font;
        font.setBold(true);
        pickLabel->setFont(font);
        pickLabel->setAlignment(Qt::AlignLeading|Qt::AlignLeft|Qt::AlignTop);
        pickLabel->setWordWrap(true);

        gridLayout->addWidget(pickLabel, 4, 0, 1, 4);

        centerOnBounds = new QPushButton(SpherePropertyWidget);
        centerOnBounds->setObjectName("centerOnBounds");

        gridLayout->addWidget(centerOnBounds, 5, 0, 1, 4);


        retranslateUi(SpherePropertyWidget);

        QMetaObject::connectSlotsByName(SpherePropertyWidget);
    } // setupUi

    void retranslateUi(QWidget *SpherePropertyWidget)
    {
        SpherePropertyWidget->setWindowTitle(QCoreApplication::translate("SpherePropertyWidget", "Form", nullptr));
#if QT_CONFIG(tooltip)
        show3DWidget->setToolTip(QCoreApplication::translate("SpherePropertyWidget", "Enable/disable showing the interactive sphere widget in the 3D render view.", nullptr));
#endif // QT_CONFIG(tooltip)
        show3DWidget->setText(QCoreApplication::translate("SpherePropertyWidget", "Show Sphere", nullptr));
        centerLabel->setText(QCoreApplication::translate("SpherePropertyWidget", "Center", nullptr));
        normalLabel->setText(QCoreApplication::translate("SpherePropertyWidget", "Normal", nullptr));
        radiusLabel->setText(QCoreApplication::translate("SpherePropertyWidget", "Radius", nullptr));
        pickLabel->setText(QCoreApplication::translate("SpherePropertyWidget", "Note: Use 'P' to a '%1' on mesh or 'Ctrl+P' to snap to the closest mesh point", nullptr));
        centerOnBounds->setText(QCoreApplication::translate("SpherePropertyWidget", "Center on Bounds", nullptr));
    } // retranslateUi

};

namespace Ui {
    class SpherePropertyWidget: public Ui_SpherePropertyWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQSPHEREPROPERTYWIDGET_H
