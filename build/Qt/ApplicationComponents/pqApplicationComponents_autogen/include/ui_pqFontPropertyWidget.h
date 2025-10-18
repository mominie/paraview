/********************************************************************************
** Form generated from reading UI file 'pqFontPropertyWidget.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQFONTPROPERTYWIDGET_H
#define UI_PQFONTPROPERTYWIDGET_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDoubleSpinBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QSpinBox>
#include <QtWidgets/QToolButton>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>
#include "pqColorChooserButtonWithPalettes.h"
#include "pqFileChooserWidget.h"

QT_BEGIN_NAMESPACE

class Ui_FontPropertyWidget
{
public:
    QVBoxLayout *verticalLayout;
    QHBoxLayout *mainLayout;
    QComboBox *FontFamily;
    QSpinBox *FontSize;
    pqColorChooserButtonWithPalettes *FontColor;
    QDoubleSpinBox *Opacity;
    QToolButton *Bold;
    QToolButton *Italics;
    QToolButton *Shadow;
    QToolButton *HorizontalJustification;
    QToolButton *VerticalJustification;
    pqFileChooserWidget *FontFile;

    void setupUi(QWidget *FontPropertyWidget)
    {
        if (FontPropertyWidget->objectName().isEmpty())
            FontPropertyWidget->setObjectName("FontPropertyWidget");
        FontPropertyWidget->resize(404, 55);
        verticalLayout = new QVBoxLayout(FontPropertyWidget);
        verticalLayout->setSpacing(2);
        verticalLayout->setObjectName("verticalLayout");
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        mainLayout = new QHBoxLayout();
        mainLayout->setSpacing(2);
        mainLayout->setObjectName("mainLayout");
        FontFamily = new QComboBox(FontPropertyWidget);
        FontFamily->setObjectName("FontFamily");
        FontFamily->setSizeAdjustPolicy(QComboBox::AdjustToContents);
        FontFamily->setMinimumContentsLength(2);

        mainLayout->addWidget(FontFamily);

        FontSize = new QSpinBox(FontPropertyWidget);
        FontSize->setObjectName("FontSize");
        FontSize->setMinimum(1);
        FontSize->setMaximum(999);

        mainLayout->addWidget(FontSize);

        FontColor = new pqColorChooserButtonWithPalettes(FontPropertyWidget);
        FontColor->setObjectName("FontColor");

        mainLayout->addWidget(FontColor);

        Opacity = new QDoubleSpinBox(FontPropertyWidget);
        Opacity->setObjectName("Opacity");
        Opacity->setMaximum(1.000000000000000);
        Opacity->setSingleStep(0.100000000000000);

        mainLayout->addWidget(Opacity);

        Bold = new QToolButton(FontPropertyWidget);
        Bold->setObjectName("Bold");
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqBold24.png"), QSize(), QIcon::Normal, QIcon::Off);
        Bold->setIcon(icon);
        Bold->setCheckable(true);

        mainLayout->addWidget(Bold);

        Italics = new QToolButton(FontPropertyWidget);
        Italics->setObjectName("Italics");
        QIcon icon1;
        icon1.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqItalics24.png"), QSize(), QIcon::Normal, QIcon::Off);
        Italics->setIcon(icon1);
        Italics->setCheckable(true);

        mainLayout->addWidget(Italics);

        Shadow = new QToolButton(FontPropertyWidget);
        Shadow->setObjectName("Shadow");
        QIcon icon2;
        icon2.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqShadow24.png"), QSize(), QIcon::Normal, QIcon::Off);
        Shadow->setIcon(icon2);
        Shadow->setCheckable(true);

        mainLayout->addWidget(Shadow);

        HorizontalJustification = new QToolButton(FontPropertyWidget);
        HorizontalJustification->setObjectName("HorizontalJustification");
        HorizontalJustification->setPopupMode(QToolButton::InstantPopup);

        mainLayout->addWidget(HorizontalJustification);

        VerticalJustification = new QToolButton(FontPropertyWidget);
        VerticalJustification->setObjectName("VerticalJustification");
        VerticalJustification->setPopupMode(QToolButton::InstantPopup);

        mainLayout->addWidget(VerticalJustification);

        mainLayout->setStretch(0, 1);

        verticalLayout->addLayout(mainLayout);

        FontFile = new pqFileChooserWidget(FontPropertyWidget);
        FontFile->setObjectName("FontFile");
        QSizePolicy sizePolicy(QSizePolicy::Expanding, QSizePolicy::Fixed);
        sizePolicy.setHorizontalStretch(1);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(FontFile->sizePolicy().hasHeightForWidth());
        FontFile->setSizePolicy(sizePolicy);

        verticalLayout->addWidget(FontFile);


        retranslateUi(FontPropertyWidget);

        QMetaObject::connectSlotsByName(FontPropertyWidget);
    } // setupUi

    void retranslateUi(QWidget *FontPropertyWidget)
    {
        FontPropertyWidget->setWindowTitle(QCoreApplication::translate("FontPropertyWidget", "Form", nullptr));
#if QT_CONFIG(tooltip)
        FontFamily->setToolTip(QCoreApplication::translate("FontPropertyWidget", "Select font", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(tooltip)
        FontSize->setToolTip(QCoreApplication::translate("FontPropertyWidget", "Set font size", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(tooltip)
        FontColor->setToolTip(QCoreApplication::translate("FontPropertyWidget", "Set font color", nullptr));
#endif // QT_CONFIG(tooltip)
        FontColor->setText(QString());
#if QT_CONFIG(tooltip)
        Opacity->setToolTip(QCoreApplication::translate("FontPropertyWidget", "Set font opacity", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(tooltip)
        Bold->setToolTip(QCoreApplication::translate("FontPropertyWidget", "Bold", nullptr));
#endif // QT_CONFIG(tooltip)
        Bold->setText(QCoreApplication::translate("FontPropertyWidget", "...", nullptr));
#if QT_CONFIG(tooltip)
        Italics->setToolTip(QCoreApplication::translate("FontPropertyWidget", "Italics", nullptr));
#endif // QT_CONFIG(tooltip)
        Italics->setText(QCoreApplication::translate("FontPropertyWidget", "...", nullptr));
#if QT_CONFIG(tooltip)
        Shadow->setToolTip(QCoreApplication::translate("FontPropertyWidget", "Shadow", nullptr));
#endif // QT_CONFIG(tooltip)
        Shadow->setText(QCoreApplication::translate("FontPropertyWidget", "...", nullptr));
        HorizontalJustification->setText(QCoreApplication::translate("FontPropertyWidget", "...", nullptr));
#if QT_CONFIG(tooltip)
        FontFile->setToolTip(QCoreApplication::translate("FontPropertyWidget", "Specify the path to a TTF file here.", nullptr));
#endif // QT_CONFIG(tooltip)
    } // retranslateUi

};

namespace Ui {
    class FontPropertyWidget: public Ui_FontPropertyWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQFONTPROPERTYWIDGET_H
