/********************************************************************************
** Form generated from reading UI file 'pqColorOpacityEditorWidget.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQCOLOROPACITYEDITORWIDGET_H
#define UI_PQCOLOROPACITYEDITORWIDGET_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QFrame>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QToolButton>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>
#include "pqDoubleLineEdit.h"
#include "pqExpandableTableView.h"
#include "pqHighlightableToolButton.h"
#include "pqIntRangeWidget.h"
#include "pqTransferFunction2DWidget.h"
#include "pqTransferFunctionWidget.h"

QT_BEGIN_NAMESPACE

class Ui_ColorOpacityEditorWidget
{
public:
    QVBoxLayout *mainLayout;
    QCheckBox *ShowDataHistogram;
    QCheckBox *AutomaticDataHistogramComputation;
    QHBoxLayout *horizontalLayout1;
    QLabel *NumBinsLabel;
    pqIntRangeWidget *DataHistogramNumberOfBins;
    QFrame *line_2;
    QComboBox *DefaultPresetsComboBox;
    QHBoxLayout *horizontalLayout;
    QLabel *CurrentDataLabel;
    pqDoubleLineEdit *CurrentDataValue;
    QHBoxLayout *horizontalLayout_2;
    QVBoxLayout *verticalLayout;
    pqTransferFunctionWidget *OpacityEditor;
    QCheckBox *UseOpacityControlPointsFreehandDrawing;
    QCheckBox *EnableOpacityMapping;
    QCheckBox *UseLogScaleOpacity;
    QLabel *OpacityLabel;
    pqExpandableTableView *OpacityTable;
    pqTransferFunctionWidget *ColorEditor;
    QCheckBox *UseLogScale;
    QLabel *ColorLabel;
    pqExpandableTableView *ColorTable;
    pqTransferFunction2DWidget *Transfer2DEditor;
    QVBoxLayout *verticalLayout_2;
    QToolButton *ResetRangeToData;
    QToolButton *ResetRangeToCustom;
    QToolButton *ResetRangeToDataOverTime;
    QToolButton *ResetRangeToVisibleData;
    QToolButton *InvertTransferFunctions;
    QToolButton *ChoosePreset;
    QToolButton *SaveAsPreset;
    QToolButton *ChooseBoxColor;
    pqHighlightableToolButton *ComputeDataHistogram;
    QSpacerItem *verticalSpacer_2;
    QFrame *line_3;

    void setupUi(QWidget *ColorOpacityEditorWidget)
    {
        if (ColorOpacityEditorWidget->objectName().isEmpty())
            ColorOpacityEditorWidget->setObjectName("ColorOpacityEditorWidget");
        ColorOpacityEditorWidget->resize(472, 925);
        ColorOpacityEditorWidget->setMinimumSize(QSize(0, 80));
        mainLayout = new QVBoxLayout(ColorOpacityEditorWidget);
        mainLayout->setSpacing(6);
        mainLayout->setObjectName("mainLayout");
        ShowDataHistogram = new QCheckBox(ColorOpacityEditorWidget);
        ShowDataHistogram->setObjectName("ShowDataHistogram");

        mainLayout->addWidget(ShowDataHistogram);

        AutomaticDataHistogramComputation = new QCheckBox(ColorOpacityEditorWidget);
        AutomaticDataHistogramComputation->setObjectName("AutomaticDataHistogramComputation");

        mainLayout->addWidget(AutomaticDataHistogramComputation);

        horizontalLayout1 = new QHBoxLayout();
        horizontalLayout1->setObjectName("horizontalLayout1");
        NumBinsLabel = new QLabel(ColorOpacityEditorWidget);
        NumBinsLabel->setObjectName("NumBinsLabel");

        horizontalLayout1->addWidget(NumBinsLabel);

        DataHistogramNumberOfBins = new pqIntRangeWidget(ColorOpacityEditorWidget);
        DataHistogramNumberOfBins->setObjectName("DataHistogramNumberOfBins");
        QSizePolicy sizePolicy(QSizePolicy::MinimumExpanding, QSizePolicy::Fixed);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(DataHistogramNumberOfBins->sizePolicy().hasHeightForWidth());
        DataHistogramNumberOfBins->setSizePolicy(sizePolicy);
        DataHistogramNumberOfBins->setProperty("minimum", QVariant(1));
        DataHistogramNumberOfBins->setProperty("maximum", QVariant(256));

        horizontalLayout1->addWidget(DataHistogramNumberOfBins);

        horizontalLayout1->setStretch(1, 1);

        mainLayout->addLayout(horizontalLayout1);

        line_2 = new QFrame(ColorOpacityEditorWidget);
        line_2->setObjectName("line_2");
        line_2->setFrameShape(QFrame::HLine);
        line_2->setFrameShadow(QFrame::Sunken);

        mainLayout->addWidget(line_2);

        DefaultPresetsComboBox = new QComboBox(ColorOpacityEditorWidget);
        DefaultPresetsComboBox->setObjectName("DefaultPresetsComboBox");

        mainLayout->addWidget(DefaultPresetsComboBox);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        CurrentDataLabel = new QLabel(ColorOpacityEditorWidget);
        CurrentDataLabel->setObjectName("CurrentDataLabel");

        horizontalLayout->addWidget(CurrentDataLabel);

        CurrentDataValue = new pqDoubleLineEdit(ColorOpacityEditorWidget);
        CurrentDataValue->setObjectName("CurrentDataValue");
        sizePolicy.setHeightForWidth(CurrentDataValue->sizePolicy().hasHeightForWidth());
        CurrentDataValue->setSizePolicy(sizePolicy);

        horizontalLayout->addWidget(CurrentDataValue);

        horizontalLayout->setStretch(1, 1);

        mainLayout->addLayout(horizontalLayout);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setSpacing(0);
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        horizontalLayout_2->setSizeConstraint(QLayout::SetDefaultConstraint);
        verticalLayout = new QVBoxLayout();
        verticalLayout->setSpacing(0);
        verticalLayout->setObjectName("verticalLayout");
        verticalLayout->setSizeConstraint(QLayout::SetMinimumSize);
        OpacityEditor = new pqTransferFunctionWidget(ColorOpacityEditorWidget);
        OpacityEditor->setObjectName("OpacityEditor");
        QSizePolicy sizePolicy1(QSizePolicy::Preferred, QSizePolicy::Preferred);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(OpacityEditor->sizePolicy().hasHeightForWidth());
        OpacityEditor->setSizePolicy(sizePolicy1);
        OpacityEditor->setMinimumSize(QSize(0, 240));

        verticalLayout->addWidget(OpacityEditor);

        UseOpacityControlPointsFreehandDrawing = new QCheckBox(ColorOpacityEditorWidget);
        UseOpacityControlPointsFreehandDrawing->setObjectName("UseOpacityControlPointsFreehandDrawing");

        verticalLayout->addWidget(UseOpacityControlPointsFreehandDrawing);

        EnableOpacityMapping = new QCheckBox(ColorOpacityEditorWidget);
        EnableOpacityMapping->setObjectName("EnableOpacityMapping");

        verticalLayout->addWidget(EnableOpacityMapping);

        UseLogScaleOpacity = new QCheckBox(ColorOpacityEditorWidget);
        UseLogScaleOpacity->setObjectName("UseLogScaleOpacity");
        UseLogScaleOpacity->setEnabled(false);

        verticalLayout->addWidget(UseLogScaleOpacity);

        OpacityLabel = new QLabel(ColorOpacityEditorWidget);
        OpacityLabel->setObjectName("OpacityLabel");

        verticalLayout->addWidget(OpacityLabel);

        OpacityTable = new pqExpandableTableView(ColorOpacityEditorWidget);
        OpacityTable->setObjectName("OpacityTable");
        OpacityTable->setEditTriggers(QAbstractItemView::DoubleClicked);
        OpacityTable->setAlternatingRowColors(true);
        OpacityTable->setSelectionBehavior(QAbstractItemView::SelectRows);
        OpacityTable->setProperty("maximumRowCountBeforeScrolling", QVariant(10));

        verticalLayout->addWidget(OpacityTable);

        ColorEditor = new pqTransferFunctionWidget(ColorOpacityEditorWidget);
        ColorEditor->setObjectName("ColorEditor");
        QSizePolicy sizePolicy2(QSizePolicy::Preferred, QSizePolicy::Fixed);
        sizePolicy2.setHorizontalStretch(0);
        sizePolicy2.setVerticalStretch(0);
        sizePolicy2.setHeightForWidth(ColorEditor->sizePolicy().hasHeightForWidth());
        ColorEditor->setSizePolicy(sizePolicy2);
        ColorEditor->setMinimumSize(QSize(40, 40));
        ColorEditor->setMaximumSize(QSize(16777215, 40));

        verticalLayout->addWidget(ColorEditor);

        UseLogScale = new QCheckBox(ColorOpacityEditorWidget);
        UseLogScale->setObjectName("UseLogScale");

        verticalLayout->addWidget(UseLogScale);

        ColorLabel = new QLabel(ColorOpacityEditorWidget);
        ColorLabel->setObjectName("ColorLabel");
        sizePolicy1.setHeightForWidth(ColorLabel->sizePolicy().hasHeightForWidth());
        ColorLabel->setSizePolicy(sizePolicy1);

        verticalLayout->addWidget(ColorLabel);

        ColorTable = new pqExpandableTableView(ColorOpacityEditorWidget);
        ColorTable->setObjectName("ColorTable");
        ColorTable->setEditTriggers(QAbstractItemView::DoubleClicked);
        ColorTable->setAlternatingRowColors(true);
        ColorTable->setSelectionBehavior(QAbstractItemView::SelectRows);
        ColorTable->setProperty("maximumRowCountBeforeScrolling", QVariant(10));

        verticalLayout->addWidget(ColorTable);

        Transfer2DEditor = new pqTransferFunction2DWidget(ColorOpacityEditorWidget);
        Transfer2DEditor->setObjectName("Transfer2DEditor");
        Transfer2DEditor->setMinimumSize(QSize(100, 400));
        Transfer2DEditor->setVisible(false);
        Transfer2DEditor->setStyleSheet(QString::fromUtf8("gridline-color: rgb(46, 95, 255);\n"
"background-image: url(:/pqWidgets/Icons/pqEdgeCenterData.svg);"));

        verticalLayout->addWidget(Transfer2DEditor);

        verticalLayout->setStretch(0, 1);
        verticalLayout->setStretch(6, 1);
        verticalLayout->setStretch(10, 1);

        horizontalLayout_2->addLayout(verticalLayout);

        verticalLayout_2 = new QVBoxLayout();
        verticalLayout_2->setSpacing(1);
        verticalLayout_2->setObjectName("verticalLayout_2");
        ResetRangeToData = new QToolButton(ColorOpacityEditorWidget);
        ResetRangeToData->setObjectName("ResetRangeToData");
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqResetRange.svg"), QSize(), QIcon::Normal, QIcon::Off);
        ResetRangeToData->setIcon(icon);

        verticalLayout_2->addWidget(ResetRangeToData);

        ResetRangeToCustom = new QToolButton(ColorOpacityEditorWidget);
        ResetRangeToCustom->setObjectName("ResetRangeToCustom");
        QIcon icon1;
        icon1.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqResetRangeCustom.svg"), QSize(), QIcon::Normal, QIcon::Off);
        ResetRangeToCustom->setIcon(icon1);

        verticalLayout_2->addWidget(ResetRangeToCustom);

        ResetRangeToDataOverTime = new QToolButton(ColorOpacityEditorWidget);
        ResetRangeToDataOverTime->setObjectName("ResetRangeToDataOverTime");
        QIcon icon2;
        icon2.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqResetRangeTemporal.svg"), QSize(), QIcon::Normal, QIcon::Off);
        ResetRangeToDataOverTime->setIcon(icon2);

        verticalLayout_2->addWidget(ResetRangeToDataOverTime);

        ResetRangeToVisibleData = new QToolButton(ColorOpacityEditorWidget);
        ResetRangeToVisibleData->setObjectName("ResetRangeToVisibleData");
        QIcon icon3;
        icon3.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqResetToVisibleRange.svg"), QSize(), QIcon::Normal, QIcon::Off);
        ResetRangeToVisibleData->setIcon(icon3);

        verticalLayout_2->addWidget(ResetRangeToVisibleData);

        InvertTransferFunctions = new QToolButton(ColorOpacityEditorWidget);
        InvertTransferFunctions->setObjectName("InvertTransferFunctions");
        QIcon icon4;
        icon4.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqInvert.svg"), QSize(), QIcon::Normal, QIcon::Off);
        InvertTransferFunctions->setIcon(icon4);

        verticalLayout_2->addWidget(InvertTransferFunctions);

        ChoosePreset = new QToolButton(ColorOpacityEditorWidget);
        ChoosePreset->setObjectName("ChoosePreset");
        QIcon icon5;
        icon5.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqFavorites.svg"), QSize(), QIcon::Normal, QIcon::Off);
        ChoosePreset->setIcon(icon5);

        verticalLayout_2->addWidget(ChoosePreset);

        SaveAsPreset = new QToolButton(ColorOpacityEditorWidget);
        SaveAsPreset->setObjectName("SaveAsPreset");
        QIcon icon6;
        icon6.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqSave.svg"), QSize(), QIcon::Normal, QIcon::Off);
        SaveAsPreset->setIcon(icon6);

        verticalLayout_2->addWidget(SaveAsPreset);

        ChooseBoxColor = new QToolButton(ColorOpacityEditorWidget);
        ChooseBoxColor->setObjectName("ChooseBoxColor");
        QIcon icon7;
        icon7.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqBoxColorAlpha.svg"), QSize(), QIcon::Normal, QIcon::Off);
        ChooseBoxColor->setIcon(icon7);

        verticalLayout_2->addWidget(ChooseBoxColor);

        ComputeDataHistogram = new pqHighlightableToolButton(ColorOpacityEditorWidget);
        ComputeDataHistogram->setObjectName("ComputeDataHistogram");
        QIcon icon8;
        icon8.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqHistogramReload24.png"), QSize(), QIcon::Normal, QIcon::Off);
        ComputeDataHistogram->setIcon(icon8);

        verticalLayout_2->addWidget(ComputeDataHistogram);

        verticalSpacer_2 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_2->addItem(verticalSpacer_2);


        horizontalLayout_2->addLayout(verticalLayout_2);

        horizontalLayout_2->setStretch(0, 1);

        mainLayout->addLayout(horizontalLayout_2);

        line_3 = new QFrame(ColorOpacityEditorWidget);
        line_3->setObjectName("line_3");
        line_3->setFrameShape(QFrame::HLine);
        line_3->setFrameShadow(QFrame::Sunken);

        mainLayout->addWidget(line_3);


        retranslateUi(ColorOpacityEditorWidget);

        QMetaObject::connectSlotsByName(ColorOpacityEditorWidget);
    } // setupUi

    void retranslateUi(QWidget *ColorOpacityEditorWidget)
    {
        ColorOpacityEditorWidget->setWindowTitle(QCoreApplication::translate("ColorOpacityEditorWidget", "Form", nullptr));
#if QT_CONFIG(tooltip)
        ShowDataHistogram->setToolTip(QCoreApplication::translate("ColorOpacityEditorWidget", "When checked, a data histogram will be shown below the opacity function. Please update it by clicking on its dedicated button when needed.", nullptr));
#endif // QT_CONFIG(tooltip)
        ShowDataHistogram->setText(QCoreApplication::translate("ColorOpacityEditorWidget", "Display Data Histogram", nullptr));
#if QT_CONFIG(tooltip)
        AutomaticDataHistogramComputation->setToolTip(QCoreApplication::translate("ColorOpacityEditorWidget", "When checked, the data histogram will be automatically recomputed when needed instead of needing to click on the compute data histogram button.", nullptr));
#endif // QT_CONFIG(tooltip)
        AutomaticDataHistogramComputation->setText(QCoreApplication::translate("ColorOpacityEditorWidget", "Automatically recompute data histogram", nullptr));
        NumBinsLabel->setText(QCoreApplication::translate("ColorOpacityEditorWidget", "Number of Bins:", nullptr));
#if QT_CONFIG(tooltip)
        DefaultPresetsComboBox->setToolTip(QCoreApplication::translate("ColorOpacityEditorWidget", "Select a color map from default presets", nullptr));
#endif // QT_CONFIG(tooltip)
        CurrentDataLabel->setText(QCoreApplication::translate("ColorOpacityEditorWidget", "Data:", nullptr));
#if QT_CONFIG(tooltip)
        CurrentDataValue->setToolTip(QCoreApplication::translate("ColorOpacityEditorWidget", "Set the data value for the selected control point", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(tooltip)
        UseOpacityControlPointsFreehandDrawing->setToolTip(QCoreApplication::translate("ColorOpacityEditorWidget", "When checked, the control point of the opacity transfer fonction can be \"drawn\" instead of being placed one by one.", nullptr));
#endif // QT_CONFIG(tooltip)
        UseOpacityControlPointsFreehandDrawing->setText(QCoreApplication::translate("ColorOpacityEditorWidget", "Enable Freehand Drawing Of Opacity Transfer Function", nullptr));
        EnableOpacityMapping->setText(QCoreApplication::translate("ColorOpacityEditorWidget", "Enable Opacity Mapping For Surfaces", nullptr));
        UseLogScaleOpacity->setText(QCoreApplication::translate("ColorOpacityEditorWidget", "Use Log Scale When Mapping Data To Opacity", nullptr));
        OpacityLabel->setText(QCoreApplication::translate("ColorOpacityEditorWidget", "Opacity transfer function values", nullptr));
#if QT_CONFIG(tooltip)
        ColorEditor->setToolTip(QCoreApplication::translate("ColorOpacityEditorWidget", "Select control point and press \"Enter\" or \"Return\" to change colors", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(tooltip)
        UseLogScale->setToolTip(QCoreApplication::translate("ColorOpacityEditorWidget", "When checked, the mapping from data to colors is done using a log-scale. Note that this does not affect the mapping of data to opacity.", nullptr));
#endif // QT_CONFIG(tooltip)
        UseLogScale->setText(QCoreApplication::translate("ColorOpacityEditorWidget", "Use Log Scale When Mapping Data To Colors", nullptr));
        ColorLabel->setText(QCoreApplication::translate("ColorOpacityEditorWidget", "Color transfer function values", nullptr));
#if QT_CONFIG(tooltip)
        ResetRangeToData->setToolTip(QCoreApplication::translate("ColorOpacityEditorWidget", "Rescale to data range", nullptr));
#endif // QT_CONFIG(tooltip)
        ResetRangeToData->setText(QString());
#if QT_CONFIG(tooltip)
        ResetRangeToCustom->setToolTip(QCoreApplication::translate("ColorOpacityEditorWidget", "Rescale to custom range", nullptr));
#endif // QT_CONFIG(tooltip)
        ResetRangeToCustom->setText(QString());
#if QT_CONFIG(tooltip)
        ResetRangeToDataOverTime->setToolTip(QCoreApplication::translate("ColorOpacityEditorWidget", "Rescale to data range over all timesteps", nullptr));
#endif // QT_CONFIG(tooltip)
        ResetRangeToDataOverTime->setText(QString());
#if QT_CONFIG(tooltip)
        ResetRangeToVisibleData->setToolTip(QCoreApplication::translate("ColorOpacityEditorWidget", "Rescale to visible range", nullptr));
#endif // QT_CONFIG(tooltip)
        ResetRangeToVisibleData->setText(QString());
#if QT_CONFIG(tooltip)
        InvertTransferFunctions->setToolTip(QCoreApplication::translate("ColorOpacityEditorWidget", "Invert the transfer functions", nullptr));
#endif // QT_CONFIG(tooltip)
        InvertTransferFunctions->setText(QString());
#if QT_CONFIG(tooltip)
        ChoosePreset->setToolTip(QCoreApplication::translate("ColorOpacityEditorWidget", "Choose preset", nullptr));
#endif // QT_CONFIG(tooltip)
        ChoosePreset->setText(QString());
#if QT_CONFIG(tooltip)
        SaveAsPreset->setToolTip(QCoreApplication::translate("ColorOpacityEditorWidget", "Save to preset", nullptr));
#endif // QT_CONFIG(tooltip)
        SaveAsPreset->setText(QString());
#if QT_CONFIG(tooltip)
        ChooseBoxColor->setToolTip(QCoreApplication::translate("ColorOpacityEditorWidget", "Choose box color and alpha", nullptr));
#endif // QT_CONFIG(tooltip)
        ChooseBoxColor->setText(QString());
#if QT_CONFIG(tooltip)
        ComputeDataHistogram->setToolTip(QCoreApplication::translate("ColorOpacityEditorWidget", "Compute data histogram", nullptr));
#endif // QT_CONFIG(tooltip)
        ComputeDataHistogram->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class ColorOpacityEditorWidget: public Ui_ColorOpacityEditorWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQCOLOROPACITYEDITORWIDGET_H
