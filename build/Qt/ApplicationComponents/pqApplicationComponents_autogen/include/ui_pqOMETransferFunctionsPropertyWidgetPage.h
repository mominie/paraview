/********************************************************************************
** Form generated from reading UI file 'pqOMETransferFunctionsPropertyWidgetPage.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQOMETRANSFERFUNCTIONSPROPERTYWIDGETPAGE_H
#define UI_PQOMETRANSFERFUNCTIONSPROPERTYWIDGETPAGE_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDoubleSpinBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QToolButton>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>
#include "pqTransferFunctionWidget.h"

QT_BEGIN_NAMESPACE

class Ui_OMETransferFunctionsPropertyWidgetPage
{
public:
    QVBoxLayout *verticalLayout_3;
    QHBoxLayout *horizontalLayout_2;
    QVBoxLayout *verticalLayout;
    pqTransferFunctionWidget *OpacityEditor;
    pqTransferFunctionWidget *ColorEditor;
    QVBoxLayout *verticalLayout_2;
    QSpacerItem *verticalSpacer;
    QToolButton *InvertTransferFunctions;
    QToolButton *ChoosePreset;
    QHBoxLayout *horizontalLayout_3;
    QLabel *label_2;
    QDoubleSpinBox *Weight;

    void setupUi(QWidget *OMETransferFunctionsPropertyWidgetPage)
    {
        if (OMETransferFunctionsPropertyWidgetPage->objectName().isEmpty())
            OMETransferFunctionsPropertyWidgetPage->setObjectName("OMETransferFunctionsPropertyWidgetPage");
        OMETransferFunctionsPropertyWidgetPage->resize(365, 200);
        OMETransferFunctionsPropertyWidgetPage->setMinimumSize(QSize(0, 200));
        verticalLayout_3 = new QVBoxLayout(OMETransferFunctionsPropertyWidgetPage);
        verticalLayout_3->setObjectName("verticalLayout_3");
        verticalLayout_3->setContentsMargins(0, 0, 0, 0);
        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setSpacing(0);
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        verticalLayout = new QVBoxLayout();
        verticalLayout->setSpacing(0);
        verticalLayout->setObjectName("verticalLayout");
        verticalLayout->setSizeConstraint(QLayout::SetMinimumSize);
        OpacityEditor = new pqTransferFunctionWidget(OMETransferFunctionsPropertyWidgetPage);
        OpacityEditor->setObjectName("OpacityEditor");
        OpacityEditor->setMinimumSize(QSize(0, 100));

        verticalLayout->addWidget(OpacityEditor);

        ColorEditor = new pqTransferFunctionWidget(OMETransferFunctionsPropertyWidgetPage);
        ColorEditor->setObjectName("ColorEditor");
        QSizePolicy sizePolicy(QSizePolicy::Preferred, QSizePolicy::Fixed);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(ColorEditor->sizePolicy().hasHeightForWidth());
        ColorEditor->setSizePolicy(sizePolicy);
        ColorEditor->setMinimumSize(QSize(40, 40));
        ColorEditor->setMaximumSize(QSize(16777215, 40));

        verticalLayout->addWidget(ColorEditor);

        verticalLayout->setStretch(0, 1);

        horizontalLayout_2->addLayout(verticalLayout);

        verticalLayout_2 = new QVBoxLayout();
        verticalLayout_2->setSpacing(1);
        verticalLayout_2->setObjectName("verticalLayout_2");
        verticalSpacer = new QSpacerItem(0, 1, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_2->addItem(verticalSpacer);

        InvertTransferFunctions = new QToolButton(OMETransferFunctionsPropertyWidgetPage);
        InvertTransferFunctions->setObjectName("InvertTransferFunctions");
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqInvert.svg"), QSize(), QIcon::Normal, QIcon::Off);
        InvertTransferFunctions->setIcon(icon);

        verticalLayout_2->addWidget(InvertTransferFunctions);

        ChoosePreset = new QToolButton(OMETransferFunctionsPropertyWidgetPage);
        ChoosePreset->setObjectName("ChoosePreset");
        QIcon icon1;
        icon1.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqFavorites.svg"), QSize(), QIcon::Normal, QIcon::Off);
        ChoosePreset->setIcon(icon1);

        verticalLayout_2->addWidget(ChoosePreset);


        horizontalLayout_2->addLayout(verticalLayout_2);

        horizontalLayout_2->setStretch(0, 1);

        verticalLayout_3->addLayout(horizontalLayout_2);

        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setObjectName("horizontalLayout_3");
        label_2 = new QLabel(OMETransferFunctionsPropertyWidgetPage);
        label_2->setObjectName("label_2");

        horizontalLayout_3->addWidget(label_2);

        Weight = new QDoubleSpinBox(OMETransferFunctionsPropertyWidgetPage);
        Weight->setObjectName("Weight");
        Weight->setMaximum(1.000000000000000);
        Weight->setSingleStep(0.050000000000000);
        Weight->setValue(0.500000000000000);

        horizontalLayout_3->addWidget(Weight);

        horizontalLayout_3->setStretch(1, 1);

        verticalLayout_3->addLayout(horizontalLayout_3);


        retranslateUi(OMETransferFunctionsPropertyWidgetPage);

        QMetaObject::connectSlotsByName(OMETransferFunctionsPropertyWidgetPage);
    } // setupUi

    void retranslateUi(QWidget *OMETransferFunctionsPropertyWidgetPage)
    {
        OMETransferFunctionsPropertyWidgetPage->setWindowTitle(QCoreApplication::translate("OMETransferFunctionsPropertyWidgetPage", "Form", nullptr));
#if QT_CONFIG(tooltip)
        InvertTransferFunctions->setToolTip(QCoreApplication::translate("OMETransferFunctionsPropertyWidgetPage", "Invert the transfer functions", nullptr));
#endif // QT_CONFIG(tooltip)
        InvertTransferFunctions->setText(QString());
#if QT_CONFIG(tooltip)
        ChoosePreset->setToolTip(QCoreApplication::translate("OMETransferFunctionsPropertyWidgetPage", "Choose preset", nullptr));
#endif // QT_CONFIG(tooltip)
        ChoosePreset->setText(QString());
        label_2->setText(QCoreApplication::translate("OMETransferFunctionsPropertyWidgetPage", "Weight", nullptr));
    } // retranslateUi

};

namespace Ui {
    class OMETransferFunctionsPropertyWidgetPage: public Ui_OMETransferFunctionsPropertyWidgetPage {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQOMETRANSFERFUNCTIONSPROPERTYWIDGETPAGE_H
