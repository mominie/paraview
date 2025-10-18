/********************************************************************************
** Form generated from reading UI file 'pqLinePropertyWidget.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQLINEPROPERTYWIDGET_H
#define UI_PQLINEPROPERTYWIDGET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QWidget>
#include "pqDoubleLineEdit.h"

QT_BEGIN_NAMESPACE

class Ui_LinePropertyWidget
{
public:
    QGridLayout *gridLayout;
    QLabel *labelPoint1;
    pqDoubleLineEdit *point1X;
    pqDoubleLineEdit *point1Y;
    pqDoubleLineEdit *point1Z;
    QLabel *labelPoint2;
    pqDoubleLineEdit *point2X;
    pqDoubleLineEdit *point2Y;
    pqDoubleLineEdit *point2Z;
    QPushButton *flipP2;
    QLabel *pickLabel;
    QHBoxLayout *horizontalLayout;
    QPushButton *xAxis;
    QPushButton *yAxis;
    QPushButton *zAxis;
    QPushButton *centerOnBounds;
    QCheckBox *show3DWidget;
    QLabel *labelLength;

    void setupUi(QWidget *LinePropertyWidget)
    {
        if (LinePropertyWidget->objectName().isEmpty())
            LinePropertyWidget->setObjectName("LinePropertyWidget");
        LinePropertyWidget->resize(379, 189);
        gridLayout = new QGridLayout(LinePropertyWidget);
        gridLayout->setSpacing(2);
        gridLayout->setContentsMargins(0, 0, 0, 0);
        gridLayout->setObjectName("gridLayout");
        labelPoint1 = new QLabel(LinePropertyWidget);
        labelPoint1->setObjectName("labelPoint1");
        labelPoint1->setWordWrap(true);

        gridLayout->addWidget(labelPoint1, 3, 0, 1, 1);

        point1X = new pqDoubleLineEdit(LinePropertyWidget);
        point1X->setObjectName("point1X");

        gridLayout->addWidget(point1X, 3, 1, 1, 1);

        point1Y = new pqDoubleLineEdit(LinePropertyWidget);
        point1Y->setObjectName("point1Y");

        gridLayout->addWidget(point1Y, 3, 2, 1, 1);

        point1Z = new pqDoubleLineEdit(LinePropertyWidget);
        point1Z->setObjectName("point1Z");

        gridLayout->addWidget(point1Z, 3, 3, 1, 1);

        labelPoint2 = new QLabel(LinePropertyWidget);
        labelPoint2->setObjectName("labelPoint2");
        labelPoint2->setWordWrap(true);

        gridLayout->addWidget(labelPoint2, 4, 0, 1, 1);

        point2X = new pqDoubleLineEdit(LinePropertyWidget);
        point2X->setObjectName("point2X");

        gridLayout->addWidget(point2X, 4, 1, 1, 1);

        point2Y = new pqDoubleLineEdit(LinePropertyWidget);
        point2Y->setObjectName("point2Y");

        gridLayout->addWidget(point2Y, 4, 2, 1, 1);

        point2Z = new pqDoubleLineEdit(LinePropertyWidget);
        point2Z->setObjectName("point2Z");

        gridLayout->addWidget(point2Z, 4, 3, 1, 1);

        flipP2 = new QPushButton(LinePropertyWidget);
        flipP2->setObjectName("flipP2");

        gridLayout->addWidget(flipP2, 5, 1, 1, 3);

        pickLabel = new QLabel(LinePropertyWidget);
        pickLabel->setObjectName("pickLabel");
        QFont font;
        font.setBold(true);
        pickLabel->setFont(font);
        pickLabel->setAlignment(Qt::AlignLeading|Qt::AlignLeft|Qt::AlignTop);
        pickLabel->setWordWrap(true);

        gridLayout->addWidget(pickLabel, 6, 0, 1, 4);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setSpacing(2);
        horizontalLayout->setObjectName("horizontalLayout");
        xAxis = new QPushButton(LinePropertyWidget);
        xAxis->setObjectName("xAxis");

        horizontalLayout->addWidget(xAxis);

        yAxis = new QPushButton(LinePropertyWidget);
        yAxis->setObjectName("yAxis");

        horizontalLayout->addWidget(yAxis);

        zAxis = new QPushButton(LinePropertyWidget);
        zAxis->setObjectName("zAxis");

        horizontalLayout->addWidget(zAxis);


        gridLayout->addLayout(horizontalLayout, 7, 0, 1, 4);

        centerOnBounds = new QPushButton(LinePropertyWidget);
        centerOnBounds->setObjectName("centerOnBounds");

        gridLayout->addWidget(centerOnBounds, 8, 0, 1, 4);

        show3DWidget = new QCheckBox(LinePropertyWidget);
        show3DWidget->setObjectName("show3DWidget");
        show3DWidget->setChecked(true);

        gridLayout->addWidget(show3DWidget, 2, 0, 1, 3);

        labelLength = new QLabel(LinePropertyWidget);
        labelLength->setObjectName("labelLength");
        QFont font1;
        labelLength->setFont(font1);

        gridLayout->addWidget(labelLength, 1, 0, 1, 4);


        retranslateUi(LinePropertyWidget);

        QMetaObject::connectSlotsByName(LinePropertyWidget);
    } // setupUi

    void retranslateUi(QWidget *LinePropertyWidget)
    {
        LinePropertyWidget->setWindowTitle(QCoreApplication::translate("LinePropertyWidget", "Form", nullptr));
        labelPoint1->setText(QCoreApplication::translate("LinePropertyWidget", "Point 1", nullptr));
        labelPoint2->setText(QCoreApplication::translate("LinePropertyWidget", "Point 2", nullptr));
        flipP2->setText(QCoreApplication::translate("LinePropertyWidget", "Flip Vector", nullptr));
        pickLabel->setText(QCoreApplication::translate("LinePropertyWidget", "Note: Use 'P' to place alternating points on mesh or 'Ctrl+P' to snap to the closest mesh point.\n"
"Use '1'/'Ctrl+1' for point 1 and '2'/'Ctrl+2' for point 2.\n"
"Use 'N' to place P1 on the mesh and make P1-P2 be the normal at the surface.\n"
"Use 'X'/'Y'/'Z'/'L' to constrain the movement to the X / Y / Z / Line axis respectively.", nullptr));
        xAxis->setText(QCoreApplication::translate("LinePropertyWidget", "X Axis", nullptr));
        yAxis->setText(QCoreApplication::translate("LinePropertyWidget", "Y Axis", nullptr));
        zAxis->setText(QCoreApplication::translate("LinePropertyWidget", "Z Axis", nullptr));
        centerOnBounds->setText(QCoreApplication::translate("LinePropertyWidget", "Center on Bounds", nullptr));
        show3DWidget->setText(QCoreApplication::translate("LinePropertyWidget", "Show Line", nullptr));
        labelLength->setText(QCoreApplication::translate("LinePropertyWidget", "Length: ", nullptr));
    } // retranslateUi

};

namespace Ui {
    class LinePropertyWidget: public Ui_LinePropertyWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQLINEPROPERTYWIDGET_H
