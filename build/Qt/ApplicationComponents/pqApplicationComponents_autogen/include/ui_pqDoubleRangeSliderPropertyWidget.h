/********************************************************************************
** Form generated from reading UI file 'pqDoubleRangeSliderPropertyWidget.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQDOUBLERANGESLIDERPROPERTYWIDGET_H
#define UI_PQDOUBLERANGESLIDERPROPERTYWIDGET_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QWidget>
#include "pqDoubleRangeWidget.h"
#include "pqHighlightableToolButton.h"

QT_BEGIN_NAMESPACE

class Ui_DoubleRangeSliderPropertyWidget
{
public:
    QGridLayout *gridLayout;
    QLabel *MinLabel;
    pqDoubleRangeWidget *ThresholdBetween_0;
    QLabel *MaxLabel;
    pqDoubleRangeWidget *ThresholdBetween_1;
    pqHighlightableToolButton *Reset;

    void setupUi(QWidget *DoubleRangeSliderPropertyWidget)
    {
        if (DoubleRangeSliderPropertyWidget->objectName().isEmpty())
            DoubleRangeSliderPropertyWidget->setObjectName("DoubleRangeSliderPropertyWidget");
        DoubleRangeSliderPropertyWidget->resize(130, 38);
        gridLayout = new QGridLayout(DoubleRangeSliderPropertyWidget);
        gridLayout->setSpacing(4);
        gridLayout->setContentsMargins(0, 0, 0, 0);
        gridLayout->setObjectName("gridLayout");
        MinLabel = new QLabel(DoubleRangeSliderPropertyWidget);
        MinLabel->setObjectName("MinLabel");
        MinLabel->setWordWrap(true);

        gridLayout->addWidget(MinLabel, 0, 0, 1, 1);

        ThresholdBetween_0 = new pqDoubleRangeWidget(DoubleRangeSliderPropertyWidget);
        ThresholdBetween_0->setObjectName("ThresholdBetween_0");

        gridLayout->addWidget(ThresholdBetween_0, 0, 1, 1, 1);

        MaxLabel = new QLabel(DoubleRangeSliderPropertyWidget);
        MaxLabel->setObjectName("MaxLabel");
        MaxLabel->setWordWrap(true);

        gridLayout->addWidget(MaxLabel, 1, 0, 1, 1);

        ThresholdBetween_1 = new pqDoubleRangeWidget(DoubleRangeSliderPropertyWidget);
        ThresholdBetween_1->setObjectName("ThresholdBetween_1");

        gridLayout->addWidget(ThresholdBetween_1, 1, 1, 1, 1);

        Reset = new pqHighlightableToolButton(DoubleRangeSliderPropertyWidget);
        Reset->setObjectName("Reset");
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqReset.svg"), QSize(), QIcon::Normal, QIcon::Off);
        Reset->setIcon(icon);

        gridLayout->addWidget(Reset, 0, 2, 2, 1);


        retranslateUi(DoubleRangeSliderPropertyWidget);

        QMetaObject::connectSlotsByName(DoubleRangeSliderPropertyWidget);
    } // setupUi

    void retranslateUi(QWidget *DoubleRangeSliderPropertyWidget)
    {
        DoubleRangeSliderPropertyWidget->setWindowTitle(QCoreApplication::translate("DoubleRangeSliderPropertyWidget", "Form", nullptr));
        MinLabel->setText(QCoreApplication::translate("DoubleRangeSliderPropertyWidget", "Minimum", nullptr));
        MaxLabel->setText(QCoreApplication::translate("DoubleRangeSliderPropertyWidget", "Maximum", nullptr));
#if QT_CONFIG(tooltip)
        Reset->setToolTip(QCoreApplication::translate("DoubleRangeSliderPropertyWidget", "Reset using current data values", nullptr));
#endif // QT_CONFIG(tooltip)
    } // retranslateUi

};

namespace Ui {
    class DoubleRangeSliderPropertyWidget: public Ui_DoubleRangeSliderPropertyWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQDOUBLERANGESLIDERPROPERTYWIDGET_H
