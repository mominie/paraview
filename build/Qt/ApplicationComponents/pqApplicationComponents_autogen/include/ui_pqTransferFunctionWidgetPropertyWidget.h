/********************************************************************************
** Form generated from reading UI file 'pqTransferFunctionWidgetPropertyWidget.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQTRANSFERFUNCTIONWIDGETPROPERTYWIDGET_H
#define UI_PQTRANSFERFUNCTIONWIDGETPROPERTYWIDGET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>
#include "pqHighlightableToolButton.h"
#include "pqLineEdit.h"

QT_BEGIN_NAMESPACE

class Ui_TransferFunctionWidgetPropertyWidget
{
public:
    QVBoxLayout *verticalLayout;
    QPushButton *editButton;
    QHBoxLayout *horizontalLayout;
    QLabel *label_1;
    pqLineEdit *rangeMin;
    pqLineEdit *rangeMax;
    QLabel *label_2;
    pqHighlightableToolButton *resetButton;

    void setupUi(QWidget *TransferFunctionWidgetPropertyWidget)
    {
        if (TransferFunctionWidgetPropertyWidget->objectName().isEmpty())
            TransferFunctionWidgetPropertyWidget->setObjectName("TransferFunctionWidgetPropertyWidget");
        verticalLayout = new QVBoxLayout(TransferFunctionWidgetPropertyWidget);
        verticalLayout->setObjectName("verticalLayout");
        editButton = new QPushButton(TransferFunctionWidgetPropertyWidget);
        editButton->setObjectName("editButton");

        verticalLayout->addWidget(editButton);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        label_1 = new QLabel(TransferFunctionWidgetPropertyWidget);
        label_1->setObjectName("label_1");

        horizontalLayout->addWidget(label_1);

        rangeMin = new pqLineEdit(TransferFunctionWidgetPropertyWidget);
        rangeMin->setObjectName("rangeMin");

        horizontalLayout->addWidget(rangeMin);

        rangeMax = new pqLineEdit(TransferFunctionWidgetPropertyWidget);
        rangeMax->setObjectName("rangeMax");

        horizontalLayout->addWidget(rangeMax);

        label_2 = new QLabel(TransferFunctionWidgetPropertyWidget);
        label_2->setObjectName("label_2");

        horizontalLayout->addWidget(label_2);

        resetButton = new pqHighlightableToolButton(TransferFunctionWidgetPropertyWidget);
        resetButton->setObjectName("resetButton");

        horizontalLayout->addWidget(resetButton);


        verticalLayout->addLayout(horizontalLayout);

        verticalLayout->setStretch(1, 1);

        retranslateUi(TransferFunctionWidgetPropertyWidget);

        QMetaObject::connectSlotsByName(TransferFunctionWidgetPropertyWidget);
    } // setupUi

    void retranslateUi(QWidget *TransferFunctionWidgetPropertyWidget)
    {
        editButton->setText(QCoreApplication::translate("TransferFunctionWidgetPropertyWidget", "Edit", nullptr));
        label_1->setText(QCoreApplication::translate("TransferFunctionWidgetPropertyWidget", "Range", nullptr));
        label_2->setText(QCoreApplication::translate("TransferFunctionWidgetPropertyWidget", "-", nullptr));
        (void)TransferFunctionWidgetPropertyWidget;
    } // retranslateUi

};

namespace Ui {
    class TransferFunctionWidgetPropertyWidget: public Ui_TransferFunctionWidgetPropertyWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQTRANSFERFUNCTIONWIDGETPROPERTYWIDGET_H
