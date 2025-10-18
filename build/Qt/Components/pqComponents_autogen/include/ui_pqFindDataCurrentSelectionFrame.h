/********************************************************************************
** Form generated from reading UI file 'pqFindDataCurrentSelectionFrame.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQFINDDATACURRENTSELECTIONFRAME_H
#define UI_PQFINDDATACURRENTSELECTIONFRAME_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QToolButton>
#include <QtWidgets/QWidget>
#include "pqSpreadSheetViewWidget.h"

QT_BEGIN_NAMESPACE

class Ui_FindDataCurrentSelectionFrame
{
public:
    QGridLayout *gridLayout;
    QLabel *label_6;
    QComboBox *showTypeComboBox;
    pqSpreadSheetViewWidget *spreadsheet;
    QToolButton *ToggleColumnVisibility;
    QToolButton *ToggleFieldData;
    QCheckBox *invertSelectionCheckBox;

    void setupUi(QWidget *FindDataCurrentSelectionFrame)
    {
        if (FindDataCurrentSelectionFrame->objectName().isEmpty())
            FindDataCurrentSelectionFrame->setObjectName("FindDataCurrentSelectionFrame");
        FindDataCurrentSelectionFrame->resize(515, 357);
        gridLayout = new QGridLayout(FindDataCurrentSelectionFrame);
        gridLayout->setSpacing(3);
        gridLayout->setObjectName("gridLayout");
        label_6 = new QLabel(FindDataCurrentSelectionFrame);
        label_6->setObjectName("label_6");
        QSizePolicy sizePolicy(QSizePolicy::Maximum, QSizePolicy::Preferred);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(label_6->sizePolicy().hasHeightForWidth());
        label_6->setSizePolicy(sizePolicy);

        gridLayout->addWidget(label_6, 0, 0, 1, 1);

        showTypeComboBox = new QComboBox(FindDataCurrentSelectionFrame);
        showTypeComboBox->setObjectName("showTypeComboBox");
        showTypeComboBox->setSizeAdjustPolicy(QComboBox::AdjustToContents);

        gridLayout->addWidget(showTypeComboBox, 0, 1, 1, 1);

        spreadsheet = new pqSpreadSheetViewWidget(FindDataCurrentSelectionFrame);
        spreadsheet->setObjectName("spreadsheet");
        QSizePolicy sizePolicy1(QSizePolicy::Preferred, QSizePolicy::MinimumExpanding);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(spreadsheet->sizePolicy().hasHeightForWidth());
        spreadsheet->setSizePolicy(sizePolicy1);
        spreadsheet->setMinimumSize(QSize(0, 120));
        spreadsheet->setEditTriggers(QAbstractItemView::NoEditTriggers);
        spreadsheet->setAlternatingRowColors(true);
        spreadsheet->setSelectionMode(QAbstractItemView::ExtendedSelection);
        spreadsheet->setSelectionBehavior(QAbstractItemView::SelectRows);

        gridLayout->addWidget(spreadsheet, 2, 0, 1, 5);

        ToggleColumnVisibility = new QToolButton(FindDataCurrentSelectionFrame);
        ToggleColumnVisibility->setObjectName("ToggleColumnVisibility");
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqRectilinearGrid16.png"), QSize(), QIcon::Normal, QIcon::Off);
        ToggleColumnVisibility->setIcon(icon);
        ToggleColumnVisibility->setPopupMode(QToolButton::InstantPopup);

        gridLayout->addWidget(ToggleColumnVisibility, 0, 2, 1, 1);

        ToggleFieldData = new QToolButton(FindDataCurrentSelectionFrame);
        ToggleFieldData->setObjectName("ToggleFieldData");
        QIcon icon1;
        icon1.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqGlobalData.svg"), QSize(), QIcon::Normal, QIcon::Off);
        ToggleFieldData->setIcon(icon1);
        ToggleFieldData->setCheckable(true);

        gridLayout->addWidget(ToggleFieldData, 0, 3, 1, 1);

        invertSelectionCheckBox = new QCheckBox(FindDataCurrentSelectionFrame);
        invertSelectionCheckBox->setObjectName("invertSelectionCheckBox");
        invertSelectionCheckBox->setEnabled(false);

        gridLayout->addWidget(invertSelectionCheckBox, 0, 4, 1, 1);

        gridLayout->setColumnStretch(1, 1);

        retranslateUi(FindDataCurrentSelectionFrame);

        QMetaObject::connectSlotsByName(FindDataCurrentSelectionFrame);
    } // setupUi

    void retranslateUi(QWidget *FindDataCurrentSelectionFrame)
    {
        FindDataCurrentSelectionFrame->setWindowTitle(QCoreApplication::translate("FindDataCurrentSelectionFrame", "Form", nullptr));
        label_6->setText(QCoreApplication::translate("FindDataCurrentSelectionFrame", "<html><head/><body><p><span style=\" font-weight:600;\">Attribute:</span></p></body></html>", nullptr));
#if QT_CONFIG(tooltip)
        ToggleColumnVisibility->setToolTip(QCoreApplication::translate("FindDataCurrentSelectionFrame", "Toggle column visibility", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(statustip)
        ToggleColumnVisibility->setStatusTip(QCoreApplication::translate("FindDataCurrentSelectionFrame", "Toggle column visibility", nullptr));
#endif // QT_CONFIG(statustip)
        ToggleColumnVisibility->setText(QCoreApplication::translate("FindDataCurrentSelectionFrame", "Toggle column visibility", nullptr));
#if QT_CONFIG(tooltip)
        ToggleFieldData->setToolTip(QCoreApplication::translate("FindDataCurrentSelectionFrame", "Toggle field data visibility", nullptr));
#endif // QT_CONFIG(tooltip)
        ToggleFieldData->setText(QCoreApplication::translate("FindDataCurrentSelectionFrame", "...", nullptr));
#if QT_CONFIG(tooltip)
        invertSelectionCheckBox->setToolTip(QCoreApplication::translate("FindDataCurrentSelectionFrame", "Invert the selection", nullptr));
#endif // QT_CONFIG(tooltip)
        invertSelectionCheckBox->setText(QCoreApplication::translate("FindDataCurrentSelectionFrame", "Invert selection", nullptr));
    } // retranslateUi

};

namespace Ui {
    class FindDataCurrentSelectionFrame: public Ui_FindDataCurrentSelectionFrame {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQFINDDATACURRENTSELECTIONFRAME_H
