/********************************************************************************
** Form generated from reading UI file 'pqColorEditorPropertyWidget.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQCOLOREDITORPROPERTYWIDGET_H
#define UI_PQCOLOREDITORPROPERTYWIDGET_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QWidget>
#include "pqDisplayColorWidget.h"

QT_BEGIN_NAMESPACE

class Ui_ColorEditorPropertyWidget
{
public:
    QGridLayout *gridLayout;
    QPushButton *RescaleCustom;
    pqDisplayColorWidget *DisplayColorWidget;
    QPushButton *EditColorMap;
    QPushButton *UseSeparateColorMap;
    QPushButton *Rescale;
    QPushButton *ShowScalarBar;
    QPushButton *EditScalarBar;
    QPushButton *RescaleTemporal;
    QPushButton *ChoosePreset;

    void setupUi(QWidget *ColorEditorPropertyWidget)
    {
        if (ColorEditorPropertyWidget->objectName().isEmpty())
            ColorEditorPropertyWidget->setObjectName("ColorEditorPropertyWidget");
        ColorEditorPropertyWidget->resize(367, 82);
        gridLayout = new QGridLayout(ColorEditorPropertyWidget);
        gridLayout->setObjectName("gridLayout");
        RescaleCustom = new QPushButton(ColorEditorPropertyWidget);
        RescaleCustom->setObjectName("RescaleCustom");
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqResetRangeCustom.svg"), QSize(), QIcon::Normal, QIcon::Off);
        RescaleCustom->setIcon(icon);

        gridLayout->addWidget(RescaleCustom, 1, 3, 1, 1);

        DisplayColorWidget = new pqDisplayColorWidget(ColorEditorPropertyWidget);
        DisplayColorWidget->setObjectName("DisplayColorWidget");

        gridLayout->addWidget(DisplayColorWidget, 0, 0, 1, 7);

        EditColorMap = new QPushButton(ColorEditorPropertyWidget);
        EditColorMap->setObjectName("EditColorMap");
        QIcon icon1;
        icon1.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqEditColor.svg"), QSize(), QIcon::Normal, QIcon::Off);
        EditColorMap->setIcon(icon1);
        EditColorMap->setFlat(false);

        gridLayout->addWidget(EditColorMap, 1, 0, 1, 1);

        UseSeparateColorMap = new QPushButton(ColorEditorPropertyWidget);
        UseSeparateColorMap->setObjectName("UseSeparateColorMap");
        QIcon icon2;
        icon2.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqSeparateColorMap.svg"), QSize(), QIcon::Normal, QIcon::Off);
        UseSeparateColorMap->setIcon(icon2);
        UseSeparateColorMap->setCheckable(true);
        UseSeparateColorMap->setFlat(false);

        gridLayout->addWidget(UseSeparateColorMap, 1, 1, 1, 1);

        Rescale = new QPushButton(ColorEditorPropertyWidget);
        Rescale->setObjectName("Rescale");
        QIcon icon3;
        icon3.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqResetRange.svg"), QSize(), QIcon::Normal, QIcon::Off);
        Rescale->setIcon(icon3);
        Rescale->setFlat(false);

        gridLayout->addWidget(Rescale, 1, 2, 1, 1);

        ShowScalarBar = new QPushButton(ColorEditorPropertyWidget);
        ShowScalarBar->setObjectName("ShowScalarBar");
        QIcon icon4;
        icon4.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqScalarBar.svg"), QSize(), QIcon::Normal, QIcon::Off);
        ShowScalarBar->setIcon(icon4);
        ShowScalarBar->setCheckable(true);
        ShowScalarBar->setFlat(false);

        gridLayout->addWidget(ShowScalarBar, 1, 6, 1, 1);

        EditScalarBar = new QPushButton(ColorEditorPropertyWidget);
        EditScalarBar->setObjectName("EditScalarBar");
        QIcon icon5;
        icon5.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqEditScalarBar.svg"), QSize(), QIcon::Normal, QIcon::Off);
        EditScalarBar->setIcon(icon5);

        gridLayout->addWidget(EditScalarBar, 1, 7, 1, 1);

        RescaleTemporal = new QPushButton(ColorEditorPropertyWidget);
        RescaleTemporal->setObjectName("RescaleTemporal");
        QIcon icon6;
        icon6.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqResetRangeTemporal.svg"), QSize(), QIcon::Normal, QIcon::Off);
        RescaleTemporal->setIcon(icon6);

        gridLayout->addWidget(RescaleTemporal, 1, 4, 1, 1);

        ChoosePreset = new QPushButton(ColorEditorPropertyWidget);
        ChoosePreset->setObjectName("ChoosePreset");
        QIcon icon7;
        icon7.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqFavorites.svg"), QSize(), QIcon::Normal, QIcon::Off);
        ChoosePreset->setIcon(icon7);
        ChoosePreset->setFlat(false);

        gridLayout->addWidget(ChoosePreset, 1, 5, 1, 1);

        gridLayout->setColumnStretch(0, 1);

        retranslateUi(ColorEditorPropertyWidget);

        QMetaObject::connectSlotsByName(ColorEditorPropertyWidget);
    } // setupUi

    void retranslateUi(QWidget *ColorEditorPropertyWidget)
    {
        ColorEditorPropertyWidget->setWindowTitle(QCoreApplication::translate("ColorEditorPropertyWidget", "Form", nullptr));
#if QT_CONFIG(tooltip)
        RescaleCustom->setToolTip(QCoreApplication::translate("ColorEditorPropertyWidget", "Rescale to custom range", nullptr));
#endif // QT_CONFIG(tooltip)
        RescaleCustom->setText(QString());
#if QT_CONFIG(tooltip)
        EditColorMap->setToolTip(QCoreApplication::translate("ColorEditorPropertyWidget", "Edit color map", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(statustip)
        EditColorMap->setStatusTip(QCoreApplication::translate("ColorEditorPropertyWidget", "Edit Color Map", nullptr));
#endif // QT_CONFIG(statustip)
        EditColorMap->setText(QCoreApplication::translate("ColorEditorPropertyWidget", "Edit", nullptr));
#if QT_CONFIG(tooltip)
        UseSeparateColorMap->setToolTip(QCoreApplication::translate("ColorEditorPropertyWidget", "Use Separate color map", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(statustip)
        UseSeparateColorMap->setStatusTip(QCoreApplication::translate("ColorEditorPropertyWidget", "Use Separate Color Map", nullptr));
#endif // QT_CONFIG(statustip)
#if QT_CONFIG(tooltip)
        Rescale->setToolTip(QCoreApplication::translate("ColorEditorPropertyWidget", "Rescale to data range", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(statustip)
        Rescale->setStatusTip(QCoreApplication::translate("ColorEditorPropertyWidget", "Rescale to Data Range", nullptr));
#endif // QT_CONFIG(statustip)
        Rescale->setText(QString());
#if QT_CONFIG(tooltip)
        ShowScalarBar->setToolTip(QCoreApplication::translate("ColorEditorPropertyWidget", "Show/hide color legend", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(statustip)
        ShowScalarBar->setStatusTip(QCoreApplication::translate("ColorEditorPropertyWidget", "Toggle Color Legend Visibility", nullptr));
#endif // QT_CONFIG(statustip)
        ShowScalarBar->setText(QString());
#if QT_CONFIG(tooltip)
        EditScalarBar->setToolTip(QCoreApplication::translate("ColorEditorPropertyWidget", "Edit color legend properties", nullptr));
#endif // QT_CONFIG(tooltip)
        EditScalarBar->setText(QString());
#if QT_CONFIG(tooltip)
        RescaleTemporal->setToolTip(QCoreApplication::translate("ColorEditorPropertyWidget", "Rescale to data range over all timesteps", nullptr));
#endif // QT_CONFIG(tooltip)
        RescaleTemporal->setText(QString());
#if QT_CONFIG(tooltip)
        ChoosePreset->setToolTip(QCoreApplication::translate("ColorEditorPropertyWidget", "Choose preset", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(statustip)
        ChoosePreset->setStatusTip(QCoreApplication::translate("ColorEditorPropertyWidget", "Toggle Color Legend Visibility", nullptr));
#endif // QT_CONFIG(statustip)
        ChoosePreset->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class ColorEditorPropertyWidget: public Ui_ColorEditorPropertyWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQCOLOREDITORPROPERTYWIDGET_H
