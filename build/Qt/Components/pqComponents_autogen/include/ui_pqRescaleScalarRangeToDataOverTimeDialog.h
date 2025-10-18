/********************************************************************************
** Form generated from reading UI file 'pqRescaleScalarRangeToDataOverTimeDialog.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQRESCALESCALARRANGETODATAOVERTIMEDIALOG_H
#define UI_PQRESCALESCALARRANGETODATAOVERTIMEDIALOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QDialog>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>

QT_BEGIN_NAMESPACE

class Ui_RescaleScalarRangeToDataOverTimeDialog
{
public:
    QVBoxLayout *verticalLayout;
    QLabel *descriptionText;
    QCheckBox *AutomaticRescaling;
    QHBoxLayout *hboxLayout;
    QPushButton *ApplyButton;
    QSpacerItem *spacerItem;
    QPushButton *CancelButton;
    QPushButton *RescaleButton;

    void setupUi(QDialog *RescaleScalarRangeToDataOverTimeDialog)
    {
        if (RescaleScalarRangeToDataOverTimeDialog->objectName().isEmpty())
            RescaleScalarRangeToDataOverTimeDialog->setObjectName("RescaleScalarRangeToDataOverTimeDialog");
        RescaleScalarRangeToDataOverTimeDialog->resize(495, 151);
        QSizePolicy sizePolicy(QSizePolicy::Preferred, QSizePolicy::MinimumExpanding);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(RescaleScalarRangeToDataOverTimeDialog->sizePolicy().hasHeightForWidth());
        RescaleScalarRangeToDataOverTimeDialog->setSizePolicy(sizePolicy);
        verticalLayout = new QVBoxLayout(RescaleScalarRangeToDataOverTimeDialog);
        verticalLayout->setObjectName("verticalLayout");
        descriptionText = new QLabel(RescaleScalarRangeToDataOverTimeDialog);
        descriptionText->setObjectName("descriptionText");
        QSizePolicy sizePolicy1(QSizePolicy::Preferred, QSizePolicy::Maximum);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(descriptionText->sizePolicy().hasHeightForWidth());
        descriptionText->setSizePolicy(sizePolicy1);
        descriptionText->setAlignment(Qt::AlignLeading|Qt::AlignLeft|Qt::AlignTop);
        descriptionText->setWordWrap(true);

        verticalLayout->addWidget(descriptionText);

        AutomaticRescaling = new QCheckBox(RescaleScalarRangeToDataOverTimeDialog);
        AutomaticRescaling->setObjectName("AutomaticRescaling");
        AutomaticRescaling->setChecked(true);

        verticalLayout->addWidget(AutomaticRescaling);

        hboxLayout = new QHBoxLayout();
        hboxLayout->setSpacing(6);
        hboxLayout->setObjectName("hboxLayout");
        hboxLayout->setContentsMargins(0, 0, 0, 0);
        ApplyButton = new QPushButton(RescaleScalarRangeToDataOverTimeDialog);
        ApplyButton->setObjectName("ApplyButton");

        hboxLayout->addWidget(ApplyButton);

        spacerItem = new QSpacerItem(0, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        hboxLayout->addItem(spacerItem);

        CancelButton = new QPushButton(RescaleScalarRangeToDataOverTimeDialog);
        CancelButton->setObjectName("CancelButton");

        hboxLayout->addWidget(CancelButton);

        RescaleButton = new QPushButton(RescaleScalarRangeToDataOverTimeDialog);
        RescaleButton->setObjectName("RescaleButton");

        hboxLayout->addWidget(RescaleButton);


        verticalLayout->addLayout(hboxLayout);

        verticalLayout->setStretch(0, 1);

        retranslateUi(RescaleScalarRangeToDataOverTimeDialog);

        RescaleButton->setDefault(true);


        QMetaObject::connectSlotsByName(RescaleScalarRangeToDataOverTimeDialog);
    } // setupUi

    void retranslateUi(QDialog *RescaleScalarRangeToDataOverTimeDialog)
    {
        RescaleScalarRangeToDataOverTimeDialog->setWindowTitle(QCoreApplication::translate("RescaleScalarRangeToDataOverTimeDialog", "Rescale range over time", nullptr));
#if QT_CONFIG(tooltip)
        descriptionText->setToolTip(QString());
#endif // QT_CONFIG(tooltip)
        descriptionText->setText(QCoreApplication::translate("RescaleScalarRangeToDataOverTimeDialog", "<html><head/><body><p>Determining range over all timesteps can potentially take a long time to complete. Are you sure you want to continue?</p></body></html>", nullptr));
#if QT_CONFIG(tooltip)
        AutomaticRescaling->setToolTip(QCoreApplication::translate("RescaleScalarRangeToDataOverTimeDialog", "If off lock the color map to avoid automatic rescaling", nullptr));
#endif // QT_CONFIG(tooltip)
        AutomaticRescaling->setText(QCoreApplication::translate("RescaleScalarRangeToDataOverTimeDialog", "Enable automatic rescaling", nullptr));
#if QT_CONFIG(tooltip)
        ApplyButton->setToolTip(QCoreApplication::translate("RescaleScalarRangeToDataOverTimeDialog", "Apply rescale", nullptr));
#endif // QT_CONFIG(tooltip)
        ApplyButton->setText(QCoreApplication::translate("RescaleScalarRangeToDataOverTimeDialog", "Apply", nullptr));
#if QT_CONFIG(tooltip)
        CancelButton->setToolTip(QCoreApplication::translate("RescaleScalarRangeToDataOverTimeDialog", "Close without rescaling", nullptr));
#endif // QT_CONFIG(tooltip)
        CancelButton->setText(QCoreApplication::translate("RescaleScalarRangeToDataOverTimeDialog", "Cancel", nullptr));
#if QT_CONFIG(tooltip)
        RescaleButton->setToolTip(QCoreApplication::translate("RescaleScalarRangeToDataOverTimeDialog", "Rescale and update automatic rescaling if changed.", nullptr));
#endif // QT_CONFIG(tooltip)
        RescaleButton->setText(QCoreApplication::translate("RescaleScalarRangeToDataOverTimeDialog", "Ok", nullptr));
    } // retranslateUi

};

namespace Ui {
    class RescaleScalarRangeToDataOverTimeDialog: public Ui_RescaleScalarRangeToDataOverTimeDialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQRESCALESCALARRANGETODATAOVERTIMEDIALOG_H
