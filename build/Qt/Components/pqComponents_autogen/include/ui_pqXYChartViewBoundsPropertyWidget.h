/********************************************************************************
** Form generated from reading UI file 'pqXYChartViewBoundsPropertyWidget.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQXYCHARTVIEWBOUNDSPROPERTYWIDGET_H
#define UI_PQXYCHARTVIEWBOUNDSPROPERTYWIDGET_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QWidget>
#include "pqDoubleLineEdit.h"
#include "pqHighlightableToolButton.h"

QT_BEGIN_NAMESPACE

class Ui_XYChartViewBoundsPropertyWidget
{
public:
    QGridLayout *gridLayout;
    QLabel *BoundsLabel;
    pqHighlightableToolButton *Reset;
    QLabel *XLabel;
    pqDoubleLineEdit *BottomAxisMin;
    pqDoubleLineEdit *BottomAxisMax;
    QLabel *YLabel;
    pqDoubleLineEdit *LeftAxisMin;
    pqDoubleLineEdit *LeftAxisMax;

    void setupUi(QWidget *XYChartViewBoundsPropertyWidget)
    {
        if (XYChartViewBoundsPropertyWidget->objectName().isEmpty())
            XYChartViewBoundsPropertyWidget->setObjectName("XYChartViewBoundsPropertyWidget");
        gridLayout = new QGridLayout(XYChartViewBoundsPropertyWidget);
        gridLayout->setObjectName("gridLayout");
        BoundsLabel = new QLabel(XYChartViewBoundsPropertyWidget);
        BoundsLabel->setObjectName("BoundsLabel");

        gridLayout->addWidget(BoundsLabel, 0, 0, 1, 3);

        Reset = new pqHighlightableToolButton(XYChartViewBoundsPropertyWidget);
        Reset->setObjectName("Reset");
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqReset.svg"), QSize(), QIcon::Normal, QIcon::Off);
        Reset->setIcon(icon);

        gridLayout->addWidget(Reset, 0, 3, 1, 1);

        XLabel = new QLabel(XYChartViewBoundsPropertyWidget);
        XLabel->setObjectName("XLabel");

        gridLayout->addWidget(XLabel, 1, 0, 1, 1);

        BottomAxisMin = new pqDoubleLineEdit(XYChartViewBoundsPropertyWidget);
        BottomAxisMin->setObjectName("BottomAxisMin");

        gridLayout->addWidget(BottomAxisMin, 1, 1, 1, 1);

        BottomAxisMax = new pqDoubleLineEdit(XYChartViewBoundsPropertyWidget);
        BottomAxisMax->setObjectName("BottomAxisMax");

        gridLayout->addWidget(BottomAxisMax, 1, 2, 1, 1);

        YLabel = new QLabel(XYChartViewBoundsPropertyWidget);
        YLabel->setObjectName("YLabel");

        gridLayout->addWidget(YLabel, 2, 0, 1, 1);

        LeftAxisMin = new pqDoubleLineEdit(XYChartViewBoundsPropertyWidget);
        LeftAxisMin->setObjectName("LeftAxisMin");

        gridLayout->addWidget(LeftAxisMin, 2, 1, 1, 1);

        LeftAxisMax = new pqDoubleLineEdit(XYChartViewBoundsPropertyWidget);
        LeftAxisMax->setObjectName("LeftAxisMax");

        gridLayout->addWidget(LeftAxisMax, 2, 2, 1, 1);


        retranslateUi(XYChartViewBoundsPropertyWidget);

        QMetaObject::connectSlotsByName(XYChartViewBoundsPropertyWidget);
    } // setupUi

    void retranslateUi(QWidget *XYChartViewBoundsPropertyWidget)
    {
        BoundsLabel->setText(QCoreApplication::translate("XYChartViewBoundsPropertyWidget", "Bounds", nullptr));
#if QT_CONFIG(tooltip)
        Reset->setToolTip(QCoreApplication::translate("XYChartViewBoundsPropertyWidget", "Reset using active chart values", nullptr));
#endif // QT_CONFIG(tooltip)
        XLabel->setText(QCoreApplication::translate("XYChartViewBoundsPropertyWidget", "X", nullptr));
        YLabel->setText(QCoreApplication::translate("XYChartViewBoundsPropertyWidget", "Y", nullptr));
        (void)XYChartViewBoundsPropertyWidget;
    } // retranslateUi

};

namespace Ui {
    class XYChartViewBoundsPropertyWidget: public Ui_XYChartViewBoundsPropertyWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQXYCHARTVIEWBOUNDSPROPERTYWIDGET_H
