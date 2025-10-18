/********************************************************************************
** Form generated from reading UI file 'pqSpreadSheetViewDecorator.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQSPREADSHEETVIEWDECORATOR_H
#define UI_PQSPREADSHEETVIEWDECORATOR_H

#include <QtCore/QVariant>
#include <QtGui/QAction>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QSpinBox>
#include <QtWidgets/QToolButton>
#include <QtWidgets/QWidget>
#include "pqOutputPortComboBox.h"

QT_BEGIN_NAMESPACE

class Ui_pqSpreadSheetViewDecorator
{
public:
    QAction *actionExport;
    QHBoxLayout *hboxLayout;
    QLabel *label;
    pqOutputPortComboBox *Source;
    QLabel *label_2;
    QComboBox *Attribute;
    QLabel *label_Precision;
    QSpinBox *spinBoxPrecision;
    QToolButton *ToggleFixed;
    QToolButton *SelectionOnly;
    QToolButton *ToggleColumnVisibility;
    QToolButton *ToggleCellConnectivity;
    QToolButton *ToggleFieldData;
    QToolButton *ExportSpreadsheet;
    QSpacerItem *spacerItem;

    void setupUi(QWidget *pqSpreadSheetViewDecorator)
    {
        if (pqSpreadSheetViewDecorator->objectName().isEmpty())
            pqSpreadSheetViewDecorator->setObjectName("pqSpreadSheetViewDecorator");
        pqSpreadSheetViewDecorator->resize(627, 32);
        actionExport = new QAction(pqSpreadSheetViewDecorator);
        actionExport->setObjectName("actionExport");
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqSaveTable32.png"), QSize(), QIcon::Normal, QIcon::Off);
        actionExport->setIcon(icon);
        hboxLayout = new QHBoxLayout(pqSpreadSheetViewDecorator);
        hboxLayout->setSpacing(1);
        hboxLayout->setObjectName("hboxLayout");
        hboxLayout->setContentsMargins(0, 0, 0, 0);
        label = new QLabel(pqSpreadSheetViewDecorator);
        label->setObjectName("label");

        hboxLayout->addWidget(label);

        Source = new pqOutputPortComboBox(pqSpreadSheetViewDecorator);
        Source->setObjectName("Source");
        Source->setSizeAdjustPolicy(QComboBox::AdjustToContents);

        hboxLayout->addWidget(Source);

        label_2 = new QLabel(pqSpreadSheetViewDecorator);
        label_2->setObjectName("label_2");

        hboxLayout->addWidget(label_2);

        Attribute = new QComboBox(pqSpreadSheetViewDecorator);
        Attribute->setObjectName("Attribute");
        Attribute->setSizeAdjustPolicy(QComboBox::AdjustToContents);

        hboxLayout->addWidget(Attribute);

        label_Precision = new QLabel(pqSpreadSheetViewDecorator);
        label_Precision->setObjectName("label_Precision");
        QFont font;
        font.setBold(true);
        label_Precision->setFont(font);

        hboxLayout->addWidget(label_Precision);

        spinBoxPrecision = new QSpinBox(pqSpreadSheetViewDecorator);
        spinBoxPrecision->setObjectName("spinBoxPrecision");
        spinBoxPrecision->setAlignment(Qt::AlignRight|Qt::AlignTrailing|Qt::AlignVCenter);
        spinBoxPrecision->setMaximum(32);

        hboxLayout->addWidget(spinBoxPrecision);

        ToggleFixed = new QToolButton(pqSpreadSheetViewDecorator);
        ToggleFixed->setObjectName("ToggleFixed");
        QIcon icon1;
        icon1.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqFixedRepr32.png"), QSize(), QIcon::Normal, QIcon::Off);
        ToggleFixed->setIcon(icon1);
        ToggleFixed->setCheckable(true);

        hboxLayout->addWidget(ToggleFixed);

        SelectionOnly = new QToolButton(pqSpreadSheetViewDecorator);
        SelectionOnly->setObjectName("SelectionOnly");
        QIcon icon2;
        icon2.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqSelect16.png"), QSize(), QIcon::Normal, QIcon::Off);
        SelectionOnly->setIcon(icon2);
        SelectionOnly->setCheckable(true);
        SelectionOnly->setToolButtonStyle(Qt::ToolButtonIconOnly);

        hboxLayout->addWidget(SelectionOnly);

        ToggleColumnVisibility = new QToolButton(pqSpreadSheetViewDecorator);
        ToggleColumnVisibility->setObjectName("ToggleColumnVisibility");
        QIcon icon3;
        icon3.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqRectilinearGrid16.png"), QSize(), QIcon::Normal, QIcon::Off);
        ToggleColumnVisibility->setIcon(icon3);
        ToggleColumnVisibility->setPopupMode(QToolButton::InstantPopup);

        hboxLayout->addWidget(ToggleColumnVisibility);

        ToggleCellConnectivity = new QToolButton(pqSpreadSheetViewDecorator);
        ToggleCellConnectivity->setObjectName("ToggleCellConnectivity");
        QIcon icon4;
        icon4.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqProgrammableFilter.svg"), QSize(), QIcon::Normal, QIcon::Off);
        ToggleCellConnectivity->setIcon(icon4);
        ToggleCellConnectivity->setCheckable(true);

        hboxLayout->addWidget(ToggleCellConnectivity);

        ToggleFieldData = new QToolButton(pqSpreadSheetViewDecorator);
        ToggleFieldData->setObjectName("ToggleFieldData");
        QIcon icon5;
        icon5.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqGlobalData.svg"), QSize(), QIcon::Normal, QIcon::Off);
        ToggleFieldData->setIcon(icon5);
        ToggleFieldData->setCheckable(true);

        hboxLayout->addWidget(ToggleFieldData);

        ExportSpreadsheet = new QToolButton(pqSpreadSheetViewDecorator);
        ExportSpreadsheet->setObjectName("ExportSpreadsheet");

        hboxLayout->addWidget(ExportSpreadsheet);

        spacerItem = new QSpacerItem(58, 23, QSizePolicy::Expanding, QSizePolicy::Minimum);

        hboxLayout->addItem(spacerItem);


        retranslateUi(pqSpreadSheetViewDecorator);

        QMetaObject::connectSlotsByName(pqSpreadSheetViewDecorator);
    } // setupUi

    void retranslateUi(QWidget *pqSpreadSheetViewDecorator)
    {
        pqSpreadSheetViewDecorator->setWindowTitle(QCoreApplication::translate("pqSpreadSheetViewDecorator", "Form", nullptr));
#if QT_CONFIG(tooltip)
        actionExport->setToolTip(QCoreApplication::translate("pqSpreadSheetViewDecorator", "Export Spreadsheet", nullptr));
#endif // QT_CONFIG(tooltip)
        label->setText(QCoreApplication::translate("pqSpreadSheetViewDecorator", "<b>Showing  </b>", nullptr));
        label_2->setText(QCoreApplication::translate("pqSpreadSheetViewDecorator", "<b>   Attribute:</b>", nullptr));
        label_Precision->setText(QCoreApplication::translate("pqSpreadSheetViewDecorator", "Precision:", nullptr));
#if QT_CONFIG(tooltip)
        ToggleFixed->setToolTip(QCoreApplication::translate("pqSpreadSheetViewDecorator", "Switches between scientific and fixed-point representation", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(statustip)
        ToggleFixed->setStatusTip(QCoreApplication::translate("pqSpreadSheetViewDecorator", "Toggle fixed-point representation (always show #Precision digits)", nullptr));
#endif // QT_CONFIG(statustip)
        ToggleFixed->setText(QCoreApplication::translate("pqSpreadSheetViewDecorator", "FixedRep", nullptr));
#if QT_CONFIG(tooltip)
        SelectionOnly->setToolTip(QCoreApplication::translate("pqSpreadSheetViewDecorator", "Show only selected elements.", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(statustip)
        SelectionOnly->setStatusTip(QCoreApplication::translate("pqSpreadSheetViewDecorator", "Show only selected elements.", nullptr));
#endif // QT_CONFIG(statustip)
        SelectionOnly->setText(QCoreApplication::translate("pqSpreadSheetViewDecorator", "Selected", nullptr));
#if QT_CONFIG(tooltip)
        ToggleColumnVisibility->setToolTip(QCoreApplication::translate("pqSpreadSheetViewDecorator", "Toggle column visibility", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(statustip)
        ToggleColumnVisibility->setStatusTip(QCoreApplication::translate("pqSpreadSheetViewDecorator", "Toggle column visibility", nullptr));
#endif // QT_CONFIG(statustip)
        ToggleColumnVisibility->setText(QCoreApplication::translate("pqSpreadSheetViewDecorator", "Toggle column visibility", nullptr));
#if QT_CONFIG(tooltip)
        ToggleCellConnectivity->setToolTip(QCoreApplication::translate("pqSpreadSheetViewDecorator", "Toggle cell connectivity visibility", nullptr));
#endif // QT_CONFIG(tooltip)
        ToggleCellConnectivity->setText(QCoreApplication::translate("pqSpreadSheetViewDecorator", "...", nullptr));
#if QT_CONFIG(tooltip)
        ToggleFieldData->setToolTip(QCoreApplication::translate("pqSpreadSheetViewDecorator", "Toggle field data visibility", nullptr));
#endif // QT_CONFIG(tooltip)
        ToggleFieldData->setText(QCoreApplication::translate("pqSpreadSheetViewDecorator", "...", nullptr));
    } // retranslateUi

};

namespace Ui {
    class pqSpreadSheetViewDecorator: public Ui_pqSpreadSheetViewDecorator {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQSPREADSHEETVIEWDECORATOR_H
