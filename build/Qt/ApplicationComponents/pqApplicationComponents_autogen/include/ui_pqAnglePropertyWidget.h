/********************************************************************************
** Form generated from reading UI file 'pqAnglePropertyWidget.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQANGLEPROPERTYWIDGET_H
#define UI_PQANGLEPROPERTYWIDGET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QWidget>
#include "pqDoubleLineEdit.h"

QT_BEGIN_NAMESPACE

class Ui_AnglePropertyWidget
{
public:
    QGridLayout *gridLayout;
    QLabel *labelAngle;
    QCheckBox *show3DWidget;
    QLabel *labelPoint1;
    pqDoubleLineEdit *point1X;
    pqDoubleLineEdit *point1Y;
    pqDoubleLineEdit *point1Z;
    QLabel *labelCenter;
    pqDoubleLineEdit *centerX;
    pqDoubleLineEdit *centerY;
    pqDoubleLineEdit *centerZ;
    QLabel *labelPoint2;
    pqDoubleLineEdit *point2X;
    pqDoubleLineEdit *point2Y;
    pqDoubleLineEdit *point2Z;
    QLabel *pickLabel;

    void setupUi(QWidget *AnglePropertyWidget)
    {
        if (AnglePropertyWidget->objectName().isEmpty())
            AnglePropertyWidget->setObjectName("AnglePropertyWidget");
        AnglePropertyWidget->resize(379, 189);
        gridLayout = new QGridLayout(AnglePropertyWidget);
        gridLayout->setSpacing(2);
        gridLayout->setContentsMargins(0, 0, 0, 0);
        gridLayout->setObjectName("gridLayout");
        labelAngle = new QLabel(AnglePropertyWidget);
        labelAngle->setObjectName("labelAngle");
        QFont font;
        labelAngle->setFont(font);

        gridLayout->addWidget(labelAngle, 1, 0, 1, 4);

        show3DWidget = new QCheckBox(AnglePropertyWidget);
        show3DWidget->setObjectName("show3DWidget");
        show3DWidget->setChecked(true);

        gridLayout->addWidget(show3DWidget, 2, 0, 1, 3);

        labelPoint1 = new QLabel(AnglePropertyWidget);
        labelPoint1->setObjectName("labelPoint1");
        labelPoint1->setWordWrap(true);

        gridLayout->addWidget(labelPoint1, 3, 0, 1, 1);

        point1X = new pqDoubleLineEdit(AnglePropertyWidget);
        point1X->setObjectName("point1X");

        gridLayout->addWidget(point1X, 3, 1, 1, 1);

        point1Y = new pqDoubleLineEdit(AnglePropertyWidget);
        point1Y->setObjectName("point1Y");

        gridLayout->addWidget(point1Y, 3, 2, 1, 1);

        point1Z = new pqDoubleLineEdit(AnglePropertyWidget);
        point1Z->setObjectName("point1Z");

        gridLayout->addWidget(point1Z, 3, 3, 1, 1);

        labelCenter = new QLabel(AnglePropertyWidget);
        labelCenter->setObjectName("labelCenter");
        labelCenter->setWordWrap(true);

        gridLayout->addWidget(labelCenter, 4, 0, 1, 1);

        centerX = new pqDoubleLineEdit(AnglePropertyWidget);
        centerX->setObjectName("centerX");

        gridLayout->addWidget(centerX, 4, 1, 1, 1);

        centerY = new pqDoubleLineEdit(AnglePropertyWidget);
        centerY->setObjectName("centerY");

        gridLayout->addWidget(centerY, 4, 2, 1, 1);

        centerZ = new pqDoubleLineEdit(AnglePropertyWidget);
        centerZ->setObjectName("centerZ");

        gridLayout->addWidget(centerZ, 4, 3, 1, 1);

        labelPoint2 = new QLabel(AnglePropertyWidget);
        labelPoint2->setObjectName("labelPoint2");
        labelPoint2->setWordWrap(true);

        gridLayout->addWidget(labelPoint2, 5, 0, 1, 1);

        point2X = new pqDoubleLineEdit(AnglePropertyWidget);
        point2X->setObjectName("point2X");

        gridLayout->addWidget(point2X, 5, 1, 1, 1);

        point2Y = new pqDoubleLineEdit(AnglePropertyWidget);
        point2Y->setObjectName("point2Y");

        gridLayout->addWidget(point2Y, 5, 2, 1, 1);

        point2Z = new pqDoubleLineEdit(AnglePropertyWidget);
        point2Z->setObjectName("point2Z");

        gridLayout->addWidget(point2Z, 5, 3, 1, 1);

        pickLabel = new QLabel(AnglePropertyWidget);
        pickLabel->setObjectName("pickLabel");
        QFont font1;
        font1.setBold(true);
        pickLabel->setFont(font1);
        pickLabel->setAlignment(Qt::AlignLeading|Qt::AlignLeft|Qt::AlignTop);
        pickLabel->setWordWrap(true);

        gridLayout->addWidget(pickLabel, 6, 0, 1, 4);


        retranslateUi(AnglePropertyWidget);

        QMetaObject::connectSlotsByName(AnglePropertyWidget);
    } // setupUi

    void retranslateUi(QWidget *AnglePropertyWidget)
    {
        AnglePropertyWidget->setWindowTitle(QCoreApplication::translate("AnglePropertyWidget", "Form", nullptr));
        labelAngle->setText(QCoreApplication::translate("AnglePropertyWidget", "Angle: ", nullptr));
        show3DWidget->setText(QCoreApplication::translate("AnglePropertyWidget", "Show Widget", nullptr));
        labelPoint1->setText(QCoreApplication::translate("AnglePropertyWidget", "Point 1", nullptr));
        labelCenter->setText(QCoreApplication::translate("AnglePropertyWidget", "Center", nullptr));
        labelPoint2->setText(QCoreApplication::translate("AnglePropertyWidget", "Point 2", nullptr));
        pickLabel->setText(QCoreApplication::translate("AnglePropertyWidget", "Note: Use '1'/'C'/'2' to place P1/Center/P2 on a mesh respectively. Combine with 'Ctrl' to snap to the closest mesh point.\n"
"Use 'X'/'Y'/'Z' to constrain the movement to the X / Y / Z axis respectively.", nullptr));
    } // retranslateUi

};

namespace Ui {
    class AnglePropertyWidget: public Ui_AnglePropertyWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQANGLEPROPERTYWIDGET_H
