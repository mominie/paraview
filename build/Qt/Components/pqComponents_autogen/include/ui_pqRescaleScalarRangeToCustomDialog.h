/********************************************************************************
** Form generated from reading UI file 'pqRescaleScalarRangeToCustomDialog.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQRESCALESCALARRANGETOCUSTOMDIALOG_H
#define UI_PQRESCALESCALARRANGETOCUSTOMDIALOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QDialog>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include "pqDoubleLineEdit.h"

QT_BEGIN_NAMESPACE

class Ui_RescaleScalarRangeToCustomDialog
{
public:
    QGridLayout *gridLayout;
    QLabel *ColorMapLabel;
    pqDoubleLineEdit *MinimumScalar;
    QLabel *ColorHyphenLabel;
    pqDoubleLineEdit *MaximumScalar;
    QLabel *OpacityLabel;
    pqDoubleLineEdit *MinimumOpacityScalar;
    QLabel *OpacityHyphenLabel;
    pqDoubleLineEdit *MaximumOpacityScalar;
    QCheckBox *AutomaticRescaling;
    QHBoxLayout *hboxLayout;
    QPushButton *ApplyButton;
    QPushButton *CancelButton;
    QPushButton *RescaleButton;

    void setupUi(QDialog *RescaleScalarRangeToCustomDialog)
    {
        if (RescaleScalarRangeToCustomDialog->objectName().isEmpty())
            RescaleScalarRangeToCustomDialog->setObjectName("RescaleScalarRangeToCustomDialog");
        gridLayout = new QGridLayout(RescaleScalarRangeToCustomDialog);
        gridLayout->setObjectName("gridLayout");
        ColorMapLabel = new QLabel(RescaleScalarRangeToCustomDialog);
        ColorMapLabel->setObjectName("ColorMapLabel");

        gridLayout->addWidget(ColorMapLabel, 0, 0, 1, 3);

        MinimumScalar = new pqDoubleLineEdit(RescaleScalarRangeToCustomDialog);
        MinimumScalar->setObjectName("MinimumScalar");

        gridLayout->addWidget(MinimumScalar, 1, 0, 1, 1);

        ColorHyphenLabel = new QLabel(RescaleScalarRangeToCustomDialog);
        ColorHyphenLabel->setObjectName("ColorHyphenLabel");

        gridLayout->addWidget(ColorHyphenLabel, 1, 1, 1, 1);

        MaximumScalar = new pqDoubleLineEdit(RescaleScalarRangeToCustomDialog);
        MaximumScalar->setObjectName("MaximumScalar");

        gridLayout->addWidget(MaximumScalar, 1, 2, 1, 1);

        OpacityLabel = new QLabel(RescaleScalarRangeToCustomDialog);
        OpacityLabel->setObjectName("OpacityLabel");

        gridLayout->addWidget(OpacityLabel, 2, 0, 1, 3);

        MinimumOpacityScalar = new pqDoubleLineEdit(RescaleScalarRangeToCustomDialog);
        MinimumOpacityScalar->setObjectName("MinimumOpacityScalar");

        gridLayout->addWidget(MinimumOpacityScalar, 3, 0, 1, 1);

        OpacityHyphenLabel = new QLabel(RescaleScalarRangeToCustomDialog);
        OpacityHyphenLabel->setObjectName("OpacityHyphenLabel");

        gridLayout->addWidget(OpacityHyphenLabel, 3, 1, 1, 1);

        MaximumOpacityScalar = new pqDoubleLineEdit(RescaleScalarRangeToCustomDialog);
        MaximumOpacityScalar->setObjectName("MaximumOpacityScalar");

        gridLayout->addWidget(MaximumOpacityScalar, 3, 2, 1, 1);

        AutomaticRescaling = new QCheckBox(RescaleScalarRangeToCustomDialog);
        AutomaticRescaling->setObjectName("AutomaticRescaling");
        AutomaticRescaling->setChecked(true);

        gridLayout->addWidget(AutomaticRescaling, 4, 0, 1, 3);

        hboxLayout = new QHBoxLayout();
        hboxLayout->setObjectName("hboxLayout");
        ApplyButton = new QPushButton(RescaleScalarRangeToCustomDialog);
        ApplyButton->setObjectName("ApplyButton");

        hboxLayout->addWidget(ApplyButton);

        CancelButton = new QPushButton(RescaleScalarRangeToCustomDialog);
        CancelButton->setObjectName("CancelButton");

        hboxLayout->addWidget(CancelButton);

        RescaleButton = new QPushButton(RescaleScalarRangeToCustomDialog);
        RescaleButton->setObjectName("RescaleButton");

        hboxLayout->addWidget(RescaleButton);


        gridLayout->addLayout(hboxLayout, 5, 0, 1, 3);


        retranslateUi(RescaleScalarRangeToCustomDialog);

        RescaleButton->setDefault(true);


        QMetaObject::connectSlotsByName(RescaleScalarRangeToCustomDialog);
    } // setupUi

    void retranslateUi(QDialog *RescaleScalarRangeToCustomDialog)
    {
        RescaleScalarRangeToCustomDialog->setWindowTitle(QCoreApplication::translate("RescaleScalarRangeToCustomDialog", "Set Range", nullptr));
        ColorMapLabel->setText(QCoreApplication::translate("RescaleScalarRangeToCustomDialog", "Enter the range for the color map", nullptr));
#if QT_CONFIG(tooltip)
        MinimumScalar->setToolTip(QCoreApplication::translate("RescaleScalarRangeToCustomDialog", "Enter the new range minimum for the color map here.", nullptr));
#endif // QT_CONFIG(tooltip)
        MinimumScalar->setPlaceholderText(QCoreApplication::translate("RescaleScalarRangeToCustomDialog", "minimum", nullptr));
        ColorHyphenLabel->setText(QCoreApplication::translate("RescaleScalarRangeToCustomDialog", "-", nullptr));
#if QT_CONFIG(tooltip)
        MaximumScalar->setToolTip(QCoreApplication::translate("RescaleScalarRangeToCustomDialog", "Enter the new range maximum for the color map here.", nullptr));
#endif // QT_CONFIG(tooltip)
        MaximumScalar->setPlaceholderText(QCoreApplication::translate("RescaleScalarRangeToCustomDialog", "maximum", nullptr));
        OpacityLabel->setText(QCoreApplication::translate("RescaleScalarRangeToCustomDialog", "Enter the range for the opacity map", nullptr));
#if QT_CONFIG(tooltip)
        MinimumOpacityScalar->setToolTip(QCoreApplication::translate("RescaleScalarRangeToCustomDialog", "Enter the new range minimum for the opacity map here.", nullptr));
#endif // QT_CONFIG(tooltip)
        OpacityHyphenLabel->setText(QCoreApplication::translate("RescaleScalarRangeToCustomDialog", "-", nullptr));
#if QT_CONFIG(tooltip)
        MaximumOpacityScalar->setToolTip(QCoreApplication::translate("RescaleScalarRangeToCustomDialog", "Enter the new range maximum for the opacity map here.", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(tooltip)
        AutomaticRescaling->setToolTip(QCoreApplication::translate("RescaleScalarRangeToCustomDialog", "If off lock the color map to avoid automatic rescaling", nullptr));
#endif // QT_CONFIG(tooltip)
        AutomaticRescaling->setText(QCoreApplication::translate("RescaleScalarRangeToCustomDialog", "Enable automatic rescaling", nullptr));
#if QT_CONFIG(tooltip)
        ApplyButton->setToolTip(QCoreApplication::translate("RescaleScalarRangeToCustomDialog", "Apply rescale.", nullptr));
#endif // QT_CONFIG(tooltip)
        ApplyButton->setText(QCoreApplication::translate("RescaleScalarRangeToCustomDialog", "Apply", nullptr));
#if QT_CONFIG(tooltip)
        CancelButton->setToolTip(QCoreApplication::translate("RescaleScalarRangeToCustomDialog", "Close without rescaling", nullptr));
#endif // QT_CONFIG(tooltip)
        CancelButton->setText(QCoreApplication::translate("RescaleScalarRangeToCustomDialog", "Cancel", nullptr));
#if QT_CONFIG(tooltip)
        RescaleButton->setToolTip(QCoreApplication::translate("RescaleScalarRangeToCustomDialog", "Rescale and update automatic rescaling if changed.", nullptr));
#endif // QT_CONFIG(tooltip)
        RescaleButton->setText(QCoreApplication::translate("RescaleScalarRangeToCustomDialog", "Ok", nullptr));
    } // retranslateUi

};

namespace Ui {
    class RescaleScalarRangeToCustomDialog: public Ui_RescaleScalarRangeToCustomDialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQRESCALESCALARRANGETOCUSTOMDIALOG_H
