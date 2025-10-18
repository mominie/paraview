/********************************************************************************
** Form generated from reading UI file 'pqColorMapEditor.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQCOLORMAPEDITOR_H
#define UI_PQCOLORMAPEDITOR_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QFrame>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QScrollArea>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QToolButton>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>
#include "pqDisplayColor2Widget.h"
#include "pqDisplayColorWidget.h"
#include "pqDisplayOpacityWidget.h"
#include "pqSearchBox.h"

QT_BEGIN_NAMESPACE

class Ui_ColorMapEditor
{
public:
    QVBoxLayout *verticalLayout;
    QHBoxLayout *SearchBoxLayout;
    pqSearchBox *SearchBox;
    QToolButton *ShowScalarBar;
    QToolButton *EditScalarBar;
    QScrollArea *scrollArea;
    QWidget *scrollAreaWidgetContents;
    QVBoxLayout *ScrollAreaLayout;
    QGridLayout *gridLayout;
    QLabel *SelectedPropertiesText;
    QLabel *ColorLabel;
    QLabel *Color2Label;
    QLabel *OpacityLabel;
    QToolButton *UseSeparateColorArray;
    QToolButton *Use2DTransferFunction;
    QToolButton *UseSeparateOpacityArray;
    QComboBox *SelectedPropertiesComboBox;
    pqDisplayColorWidget *DisplayColorWidget;
    pqDisplayColor2Widget *DisplayColor2Widget;
    pqDisplayOpacityWidget *DisplayOpacityWidget;
    QFrame *PropertiesFrame;
    QHBoxLayout *horizontalLayout;
    QPushButton *RestoreDefaults;
    QPushButton *SaveAsArrayDefaults;
    QPushButton *SaveAsDefaults;
    QSpacerItem *horizontalSpacer;
    QPushButton *Update;
    QPushButton *AutoUpdate;
    QSpacerItem *verticalSpacer;

    void setupUi(QWidget *ColorMapEditor)
    {
        if (ColorMapEditor->objectName().isEmpty())
            ColorMapEditor->setObjectName("ColorMapEditor");
        ColorMapEditor->resize(390, 149);
        QSizePolicy sizePolicy(QSizePolicy::Preferred, QSizePolicy::Preferred);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(ColorMapEditor->sizePolicy().hasHeightForWidth());
        ColorMapEditor->setSizePolicy(sizePolicy);
        ColorMapEditor->setMinimumSize(QSize(390, 0));
        verticalLayout = new QVBoxLayout(ColorMapEditor);
        verticalLayout->setObjectName("verticalLayout");
        SearchBoxLayout = new QHBoxLayout();
        SearchBoxLayout->setSpacing(2);
        SearchBoxLayout->setObjectName("SearchBoxLayout");
        SearchBox = new pqSearchBox(ColorMapEditor);
        SearchBox->setObjectName("SearchBox");
        SearchBox->setProperty("advancedSearchEnabled", QVariant(true));
        SearchBox->setProperty("settingKey", QVariant(QString::fromUtf8("showAdvancedPropertiesColorMapEditor")));

        SearchBoxLayout->addWidget(SearchBox);

        ShowScalarBar = new QToolButton(ColorMapEditor);
        ShowScalarBar->setObjectName("ShowScalarBar");
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqScalarBar.svg"), QSize(), QIcon::Normal, QIcon::Off);
        ShowScalarBar->setIcon(icon);
        ShowScalarBar->setCheckable(true);

        SearchBoxLayout->addWidget(ShowScalarBar);

        EditScalarBar = new QToolButton(ColorMapEditor);
        EditScalarBar->setObjectName("EditScalarBar");
        QIcon icon1;
        icon1.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqEditScalarBar.svg"), QSize(), QIcon::Normal, QIcon::Off);
        EditScalarBar->setIcon(icon1);

        SearchBoxLayout->addWidget(EditScalarBar);


        verticalLayout->addLayout(SearchBoxLayout);

        scrollArea = new QScrollArea(ColorMapEditor);
        scrollArea->setObjectName("scrollArea");
        scrollArea->setFrameShape(QFrame::NoFrame);
        scrollArea->setFrameShadow(QFrame::Plain);
        scrollArea->setWidgetResizable(true);
        scrollAreaWidgetContents = new QWidget();
        scrollAreaWidgetContents->setObjectName("scrollAreaWidgetContents");
        scrollAreaWidgetContents->setGeometry(QRect(0, 0, 372, 76));
        ScrollAreaLayout = new QVBoxLayout(scrollAreaWidgetContents);
        ScrollAreaLayout->setObjectName("ScrollAreaLayout");
        gridLayout = new QGridLayout();
        gridLayout->setObjectName("gridLayout");
        SelectedPropertiesText = new QLabel(scrollAreaWidgetContents);
        SelectedPropertiesText->setObjectName("SelectedPropertiesText");

        gridLayout->addWidget(SelectedPropertiesText, 0, 1, 1, 1);

        ColorLabel = new QLabel(scrollAreaWidgetContents);
        ColorLabel->setObjectName("ColorLabel");

        gridLayout->addWidget(ColorLabel, 1, 1, 1, 1);

        Color2Label = new QLabel(scrollAreaWidgetContents);
        Color2Label->setObjectName("Color2Label");

        gridLayout->addWidget(Color2Label, 2, 1, 1, 1);

        OpacityLabel = new QLabel(scrollAreaWidgetContents);
        OpacityLabel->setObjectName("OpacityLabel");

        gridLayout->addWidget(OpacityLabel, 3, 1, 1, 1);

        UseSeparateColorArray = new QToolButton(scrollAreaWidgetContents);
        UseSeparateColorArray->setObjectName("UseSeparateColorArray");
        QIcon icon2;
        icon2.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqSeparateColorMap.svg"), QSize(), QIcon::Normal, QIcon::Off);
        UseSeparateColorArray->setIcon(icon2);
        UseSeparateColorArray->setIconSize(QSize(20, 20));
        UseSeparateColorArray->setCheckable(true);

        gridLayout->addWidget(UseSeparateColorArray, 1, 0, 1, 1);

        Use2DTransferFunction = new QToolButton(scrollAreaWidgetContents);
        Use2DTransferFunction->setObjectName("Use2DTransferFunction");
        QIcon icon3;
        icon3.addFile(QString::fromUtf8(":/pqWidgets/Icons/pq2DTransferFunction.svg"), QSize(), QIcon::Normal, QIcon::Off);
        Use2DTransferFunction->setIcon(icon3);
        Use2DTransferFunction->setIconSize(QSize(20, 20));
        Use2DTransferFunction->setCheckable(true);

        gridLayout->addWidget(Use2DTransferFunction, 2, 0, 1, 1);

        UseSeparateOpacityArray = new QToolButton(scrollAreaWidgetContents);
        UseSeparateOpacityArray->setObjectName("UseSeparateOpacityArray");
        QIcon icon4;
        icon4.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqOpacityTransferFunction.svg"), QSize(), QIcon::Normal, QIcon::Off);
        UseSeparateOpacityArray->setIcon(icon4);
        UseSeparateOpacityArray->setIconSize(QSize(20, 20));
        UseSeparateOpacityArray->setCheckable(true);

        gridLayout->addWidget(UseSeparateOpacityArray, 3, 0, 1, 1);

        SelectedPropertiesComboBox = new QComboBox(scrollAreaWidgetContents);
        SelectedPropertiesComboBox->setObjectName("SelectedPropertiesComboBox");
        sizePolicy.setHeightForWidth(SelectedPropertiesComboBox->sizePolicy().hasHeightForWidth());
        SelectedPropertiesComboBox->setSizePolicy(sizePolicy);

        gridLayout->addWidget(SelectedPropertiesComboBox, 0, 2, 1, 2);

        DisplayColorWidget = new pqDisplayColorWidget(scrollAreaWidgetContents);
        DisplayColorWidget->setObjectName("DisplayColorWidget");

        gridLayout->addWidget(DisplayColorWidget, 1, 2, 1, 2);

        DisplayColor2Widget = new pqDisplayColor2Widget(scrollAreaWidgetContents);
        DisplayColor2Widget->setObjectName("DisplayColor2Widget");

        gridLayout->addWidget(DisplayColor2Widget, 2, 2, 1, 2);

        DisplayOpacityWidget = new pqDisplayOpacityWidget(scrollAreaWidgetContents);
        DisplayOpacityWidget->setObjectName("DisplayOpacityWidget");

        gridLayout->addWidget(DisplayOpacityWidget, 3, 2, 1, 2);


        ScrollAreaLayout->addLayout(gridLayout);

        PropertiesFrame = new QFrame(scrollAreaWidgetContents);
        PropertiesFrame->setObjectName("PropertiesFrame");
        sizePolicy.setHeightForWidth(PropertiesFrame->sizePolicy().hasHeightForWidth());
        PropertiesFrame->setSizePolicy(sizePolicy);
        PropertiesFrame->setFrameShape(QFrame::NoFrame);
        PropertiesFrame->setFrameShadow(QFrame::Plain);

        ScrollAreaLayout->addWidget(PropertiesFrame);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setSpacing(2);
        horizontalLayout->setObjectName("horizontalLayout");
        RestoreDefaults = new QPushButton(scrollAreaWidgetContents);
        RestoreDefaults->setObjectName("RestoreDefaults");
        RestoreDefaults->setEnabled(false);
        QIcon icon5;
        icon5.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqReset.svg"), QSize(), QIcon::Normal, QIcon::Off);
        RestoreDefaults->setIcon(icon5);

        horizontalLayout->addWidget(RestoreDefaults);

        SaveAsArrayDefaults = new QPushButton(scrollAreaWidgetContents);
        SaveAsArrayDefaults->setObjectName("SaveAsArrayDefaults");
        SaveAsArrayDefaults->setEnabled(false);
        QIcon icon6;
        icon6.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqSaveArray16.png"), QSize(), QIcon::Normal, QIcon::Off);
        SaveAsArrayDefaults->setIcon(icon6);

        horizontalLayout->addWidget(SaveAsArrayDefaults);

        SaveAsDefaults = new QPushButton(scrollAreaWidgetContents);
        SaveAsDefaults->setObjectName("SaveAsDefaults");
        SaveAsDefaults->setEnabled(false);
        QIcon icon7;
        icon7.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqSave.svg"), QSize(), QIcon::Normal, QIcon::Off);
        SaveAsDefaults->setIcon(icon7);

        horizontalLayout->addWidget(SaveAsDefaults);

        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer);

        Update = new QPushButton(scrollAreaWidgetContents);
        Update->setObjectName("Update");
        QIcon icon8;
        icon8.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqApply.svg"), QSize(), QIcon::Normal, QIcon::Off);
        Update->setIcon(icon8);

        horizontalLayout->addWidget(Update);

        AutoUpdate = new QPushButton(scrollAreaWidgetContents);
        AutoUpdate->setObjectName("AutoUpdate");
        QIcon icon9;
        icon9.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqAutoApply.svg"), QSize(), QIcon::Normal, QIcon::Off);
        AutoUpdate->setIcon(icon9);
        AutoUpdate->setCheckable(true);

        horizontalLayout->addWidget(AutoUpdate);


        ScrollAreaLayout->addLayout(horizontalLayout);

        verticalSpacer = new QSpacerItem(0, 0, QSizePolicy::Minimum, QSizePolicy::Expanding);

        ScrollAreaLayout->addItem(verticalSpacer);

        ScrollAreaLayout->setStretch(3, 1);
        scrollArea->setWidget(scrollAreaWidgetContents);

        verticalLayout->addWidget(scrollArea);


        retranslateUi(ColorMapEditor);
        QObject::connect(AutoUpdate, &QPushButton::toggled, Update, &QPushButton::setDisabled);

        Update->setDefault(true);
        AutoUpdate->setDefault(false);


        QMetaObject::connectSlotsByName(ColorMapEditor);
    } // setupUi

    void retranslateUi(QWidget *ColorMapEditor)
    {
        ColorMapEditor->setWindowTitle(QCoreApplication::translate("ColorMapEditor", "Form", nullptr));
#if QT_CONFIG(tooltip)
        ShowScalarBar->setToolTip(QCoreApplication::translate("ColorMapEditor", "Show/hide color legend", nullptr));
#endif // QT_CONFIG(tooltip)
        ShowScalarBar->setText(QString());
#if QT_CONFIG(tooltip)
        EditScalarBar->setToolTip(QCoreApplication::translate("ColorMapEditor", "Edit color legend properties", nullptr));
#endif // QT_CONFIG(tooltip)
        EditScalarBar->setText(QCoreApplication::translate("ColorMapEditor", "...", nullptr));
        SelectedPropertiesText->setText(QCoreApplication::translate("ColorMapEditor", "Selected Properties", nullptr));
        ColorLabel->setText(QCoreApplication::translate("ColorMapEditor", "Color", nullptr));
        Color2Label->setText(QCoreApplication::translate("ColorMapEditor", "Color Y", nullptr));
        OpacityLabel->setText(QCoreApplication::translate("ColorMapEditor", "Opacity", nullptr));
#if QT_CONFIG(tooltip)
        UseSeparateColorArray->setToolTip(QCoreApplication::translate("ColorMapEditor", "Use separate color map", nullptr));
#endif // QT_CONFIG(tooltip)
        UseSeparateColorArray->setText(QString());
#if QT_CONFIG(tooltip)
        Use2DTransferFunction->setToolTip(QCoreApplication::translate("ColorMapEditor", "Use a 2D transfer function. Available only for volume rendering.", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(tooltip)
        UseSeparateOpacityArray->setToolTip(QCoreApplication::translate("ColorMapEditor", "Use a separate array to map opacity. Available only for volume rendering.", nullptr));
#endif // QT_CONFIG(tooltip)
        UseSeparateOpacityArray->setText(QCoreApplication::translate("ColorMapEditor", "...", nullptr));
#if QT_CONFIG(tooltip)
        DisplayColorWidget->setToolTip(QCoreApplication::translate("ColorMapEditor", "Select array used to map color.", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(tooltip)
        DisplayColor2Widget->setToolTip(QCoreApplication::translate("ColorMapEditor", "Select array used to map to the Y-Axis of a 2D transfer function.", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(tooltip)
        DisplayOpacityWidget->setToolTip(QCoreApplication::translate("ColorMapEditor", "Select array used to map opacity.", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(tooltip)
        RestoreDefaults->setToolTip(QCoreApplication::translate("ColorMapEditor", "Restore application default setting values for color map", nullptr));
#endif // QT_CONFIG(tooltip)
        RestoreDefaults->setText(QString());
#if QT_CONFIG(tooltip)
        SaveAsArrayDefaults->setToolTip(QCoreApplication::translate("ColorMapEditor", "Save current color map settings values as default for arrays of this name", nullptr));
#endif // QT_CONFIG(tooltip)
        SaveAsArrayDefaults->setText(QString());
#if QT_CONFIG(tooltip)
        SaveAsDefaults->setToolTip(QCoreApplication::translate("ColorMapEditor", "Save current color map settings values as default for all arrays", nullptr));
#endif // QT_CONFIG(tooltip)
        SaveAsDefaults->setText(QString());
#if QT_CONFIG(tooltip)
        Update->setToolTip(QCoreApplication::translate("ColorMapEditor", "Update views.", nullptr));
#endif // QT_CONFIG(tooltip)
        Update->setText(QCoreApplication::translate("ColorMapEditor", "Render Views", nullptr));
#if QT_CONFIG(tooltip)
        AutoUpdate->setToolTip(QCoreApplication::translate("ColorMapEditor", "Render view(s) automatically.", nullptr));
#endif // QT_CONFIG(tooltip)
        AutoUpdate->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class ColorMapEditor: public Ui_ColorMapEditor {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQCOLORMAPEDITOR_H
