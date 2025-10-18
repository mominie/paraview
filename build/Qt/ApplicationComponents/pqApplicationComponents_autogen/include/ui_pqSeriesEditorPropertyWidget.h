/********************************************************************************
** Form generated from reading UI file 'pqSeriesEditorPropertyWidget.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQSERIESEDITORPROPERTYWIDGET_H
#define UI_PQSERIESEDITORPROPERTYWIDGET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDoubleSpinBox>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QWidget>
#include "pqColorAnnotationsWidget.h"

QT_BEGIN_NAMESPACE

class Ui_SeriesEditorPropertyWidget
{
public:
    QGridLayout *wdgLayout;
    QDoubleSpinBox *Thickness;
    QLabel *ThicknessLabel;
    QComboBox *StyleList;
    QLabel *StyleListLabel;
    QLabel *MarkerStyleListLabel;
    QComboBox *MarkerStyleList;
    QDoubleSpinBox *MarkerSize;
    QLabel *MarkerSizeLabel;
    QLabel *AxisListLabel;
    QComboBox *AxisList;
    pqColorAnnotationsWidget *SeriesTable;

    void setupUi(QWidget *SeriesEditorPropertyWidget)
    {
        if (SeriesEditorPropertyWidget->objectName().isEmpty())
            SeriesEditorPropertyWidget->setObjectName("SeriesEditorPropertyWidget");
        SeriesEditorPropertyWidget->resize(306, 342);
        wdgLayout = new QGridLayout(SeriesEditorPropertyWidget);
        wdgLayout->setObjectName("wdgLayout");
        Thickness = new QDoubleSpinBox(SeriesEditorPropertyWidget);
        Thickness->setObjectName("Thickness");
        Thickness->setEnabled(false);
        Thickness->setDecimals(1);
        QSizePolicy sizePolicy(QSizePolicy::Preferred, QSizePolicy::Fixed);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(Thickness->sizePolicy().hasHeightForWidth());
        Thickness->setSizePolicy(sizePolicy);
        Thickness->setMinimum(1);
        Thickness->setValue(1);

        wdgLayout->addWidget(Thickness, 1, 1, 1, 1);

        ThicknessLabel = new QLabel(SeriesEditorPropertyWidget);
        ThicknessLabel->setObjectName("ThicknessLabel");

        wdgLayout->addWidget(ThicknessLabel, 1, 0, 1, 1);

        StyleList = new QComboBox(SeriesEditorPropertyWidget);
        StyleList->addItem(QString());
        StyleList->addItem(QString());
        StyleList->addItem(QString());
        StyleList->addItem(QString());
        StyleList->addItem(QString());
        StyleList->addItem(QString());
        StyleList->setObjectName("StyleList");
        StyleList->setEnabled(false);
        sizePolicy.setHeightForWidth(StyleList->sizePolicy().hasHeightForWidth());
        StyleList->setSizePolicy(sizePolicy);

        wdgLayout->addWidget(StyleList, 2, 1, 1, 1);

        StyleListLabel = new QLabel(SeriesEditorPropertyWidget);
        StyleListLabel->setObjectName("StyleListLabel");

        wdgLayout->addWidget(StyleListLabel, 2, 0, 1, 1);

        MarkerStyleListLabel = new QLabel(SeriesEditorPropertyWidget);
        MarkerStyleListLabel->setObjectName("MarkerStyleListLabel");

        wdgLayout->addWidget(MarkerStyleListLabel, 3, 0, 1, 1);

        MarkerStyleList = new QComboBox(SeriesEditorPropertyWidget);
        MarkerStyleList->addItem(QString());
        MarkerStyleList->addItem(QString());
        MarkerStyleList->addItem(QString());
        MarkerStyleList->addItem(QString());
        MarkerStyleList->addItem(QString());
        MarkerStyleList->addItem(QString());
        MarkerStyleList->setObjectName("MarkerStyleList");
        MarkerStyleList->setEnabled(false);
        sizePolicy.setHeightForWidth(MarkerStyleList->sizePolicy().hasHeightForWidth());
        MarkerStyleList->setSizePolicy(sizePolicy);

        wdgLayout->addWidget(MarkerStyleList, 3, 1, 1, 1);

        MarkerSize = new QDoubleSpinBox(SeriesEditorPropertyWidget);
        MarkerSize->setObjectName("MarkerSize");
        MarkerSize->setEnabled(true);
        sizePolicy.setHeightForWidth(MarkerSize->sizePolicy().hasHeightForWidth());
        MarkerSize->setSizePolicy(sizePolicy);
        MarkerSize->setDecimals(1);
        MarkerSize->setMinimum(1);
        MarkerSize->setValue(1);

        wdgLayout->addWidget(MarkerSize, 4, 1, 1, 1);

        MarkerSizeLabel = new QLabel(SeriesEditorPropertyWidget);
        MarkerSizeLabel->setObjectName("MarkerSizeLabel");

        wdgLayout->addWidget(MarkerSizeLabel, 4, 0, 1, 1);

        AxisListLabel = new QLabel(SeriesEditorPropertyWidget);
        AxisListLabel->setObjectName("AxisListLabel");

        wdgLayout->addWidget(AxisListLabel, 5, 0, 1, 1);

        AxisList = new QComboBox(SeriesEditorPropertyWidget);
        AxisList->addItem(QString());
        AxisList->addItem(QString());
        AxisList->addItem(QString());
        AxisList->addItem(QString());
        AxisList->setObjectName("AxisList");
        AxisList->setEnabled(false);
        sizePolicy.setHeightForWidth(AxisList->sizePolicy().hasHeightForWidth());
        AxisList->setSizePolicy(sizePolicy);

        wdgLayout->addWidget(AxisList, 5, 1, 1, 1);

        SeriesTable = new pqColorAnnotationsWidget(SeriesEditorPropertyWidget);
        SeriesTable->setObjectName("SeriesTable");

        wdgLayout->addWidget(SeriesTable, 0, 0, 1, 2);


        retranslateUi(SeriesEditorPropertyWidget);

        QMetaObject::connectSlotsByName(SeriesEditorPropertyWidget);
    } // setupUi

    void retranslateUi(QWidget *SeriesEditorPropertyWidget)
    {
        SeriesEditorPropertyWidget->setWindowTitle(QCoreApplication::translate("SeriesEditorPropertyWidget", "Form", nullptr));
#if QT_CONFIG(tooltip)
        Thickness->setToolTip(QCoreApplication::translate("SeriesEditorPropertyWidget", "Enter the thickness for the line.", nullptr));
#endif // QT_CONFIG(tooltip)
        ThicknessLabel->setText(QCoreApplication::translate("SeriesEditorPropertyWidget", "Line Thickness", nullptr));
        StyleList->setItemText(0, QCoreApplication::translate("SeriesEditorPropertyWidget", "None", nullptr));
        StyleList->setItemText(1, QCoreApplication::translate("SeriesEditorPropertyWidget", "Solid", nullptr));
        StyleList->setItemText(2, QCoreApplication::translate("SeriesEditorPropertyWidget", "Dash", nullptr));
        StyleList->setItemText(3, QCoreApplication::translate("SeriesEditorPropertyWidget", "Dot", nullptr));
        StyleList->setItemText(4, QCoreApplication::translate("SeriesEditorPropertyWidget", "Dash Dot", nullptr));
        StyleList->setItemText(5, QCoreApplication::translate("SeriesEditorPropertyWidget", "Dash Dot Dot", nullptr));

#if QT_CONFIG(tooltip)
        StyleList->setToolTip(QCoreApplication::translate("SeriesEditorPropertyWidget", "Select the line style for the series.", nullptr));
#endif // QT_CONFIG(tooltip)
        StyleListLabel->setText(QCoreApplication::translate("SeriesEditorPropertyWidget", "Line Style", nullptr));
        MarkerStyleListLabel->setText(QCoreApplication::translate("SeriesEditorPropertyWidget", "Marker Style", nullptr));
        MarkerStyleList->setItemText(0, QCoreApplication::translate("SeriesEditorPropertyWidget", "None", nullptr));
        MarkerStyleList->setItemText(1, QCoreApplication::translate("SeriesEditorPropertyWidget", "Cross", nullptr));
        MarkerStyleList->setItemText(2, QCoreApplication::translate("SeriesEditorPropertyWidget", "Plus", nullptr));
        MarkerStyleList->setItemText(3, QCoreApplication::translate("SeriesEditorPropertyWidget", "Square", nullptr));
        MarkerStyleList->setItemText(4, QCoreApplication::translate("SeriesEditorPropertyWidget", "Circle", nullptr));
        MarkerStyleList->setItemText(5, QCoreApplication::translate("SeriesEditorPropertyWidget", "Diamond", nullptr));

#if QT_CONFIG(tooltip)
        MarkerSize->setToolTip(QCoreApplication::translate("SeriesEditorPropertyWidget", "Enter the size for the marker.", nullptr));
#endif // QT_CONFIG(tooltip)
        MarkerSizeLabel->setText(QCoreApplication::translate("SeriesEditorPropertyWidget", "Marker Size", nullptr));
        AxisListLabel->setText(QCoreApplication::translate("SeriesEditorPropertyWidget", "Chart Axes", nullptr));
        AxisList->setItemText(0, QCoreApplication::translate("SeriesEditorPropertyWidget", "Bottom-Left", nullptr));
        AxisList->setItemText(1, QCoreApplication::translate("SeriesEditorPropertyWidget", "Bottom-Right", nullptr));
        AxisList->setItemText(2, QCoreApplication::translate("SeriesEditorPropertyWidget", "Top-Right", nullptr));
        AxisList->setItemText(3, QCoreApplication::translate("SeriesEditorPropertyWidget", "Top-Left", nullptr));

#if QT_CONFIG(tooltip)
        AxisList->setToolTip(QCoreApplication::translate("SeriesEditorPropertyWidget", "Select the chart axes for the line series.", nullptr));
#endif // QT_CONFIG(tooltip)
    } // retranslateUi

};

namespace Ui {
    class SeriesEditorPropertyWidget: public Ui_SeriesEditorPropertyWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQSERIESEDITORPROPERTYWIDGET_H
