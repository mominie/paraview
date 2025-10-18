/********************************************************************************
** Form generated from reading UI file 'pqTransferFunctionWidgetPropertyDialog.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQTRANSFERFUNCTIONWIDGETPROPERTYDIALOG_H
#define UI_PQTRANSFERFUNCTIONWIDGETPROPERTYDIALOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QAbstractButton>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QDialogButtonBox>
#include <QtWidgets/QLabel>
#include <QtWidgets/QVBoxLayout>
#include "pqTransferFunctionWidget.h"

QT_BEGIN_NAMESPACE

class Ui_TransferFunctionWidgetPropertyDialog
{
public:
    QVBoxLayout *verticalLayout;
    QLabel *Label;
    pqTransferFunctionWidget *TransferFunctionEditor;
    QDialogButtonBox *ButtonBox;

    void setupUi(QDialog *TransferFunctionWidgetPropertyDialog)
    {
        if (TransferFunctionWidgetPropertyDialog->objectName().isEmpty())
            TransferFunctionWidgetPropertyDialog->setObjectName("TransferFunctionWidgetPropertyDialog");
        TransferFunctionWidgetPropertyDialog->resize(400, 377);
        verticalLayout = new QVBoxLayout(TransferFunctionWidgetPropertyDialog);
        verticalLayout->setObjectName("verticalLayout");
        Label = new QLabel(TransferFunctionWidgetPropertyDialog);
        Label->setObjectName("Label");

        verticalLayout->addWidget(Label);

        TransferFunctionEditor = new pqTransferFunctionWidget(TransferFunctionWidgetPropertyDialog);
        TransferFunctionEditor->setObjectName("TransferFunctionEditor");
        TransferFunctionEditor->setMinimumSize(QSize(0, 80));

        verticalLayout->addWidget(TransferFunctionEditor);

        ButtonBox = new QDialogButtonBox(TransferFunctionWidgetPropertyDialog);
        ButtonBox->setObjectName("ButtonBox");
        ButtonBox->setOrientation(Qt::Horizontal);
        ButtonBox->setStandardButtons(QDialogButtonBox::Close);

        verticalLayout->addWidget(ButtonBox);

        verticalLayout->setStretch(1, 1);

        retranslateUi(TransferFunctionWidgetPropertyDialog);
        QObject::connect(ButtonBox, &QDialogButtonBox::accepted, TransferFunctionWidgetPropertyDialog, qOverload<>(&QDialog::accept));
        QObject::connect(ButtonBox, &QDialogButtonBox::rejected, TransferFunctionWidgetPropertyDialog, qOverload<>(&QDialog::reject));

        QMetaObject::connectSlotsByName(TransferFunctionWidgetPropertyDialog);
    } // setupUi

    void retranslateUi(QDialog *TransferFunctionWidgetPropertyDialog)
    {
        TransferFunctionWidgetPropertyDialog->setWindowTitle(QCoreApplication::translate("TransferFunctionWidgetPropertyDialog", "Edit Transfer Function", nullptr));
        Label->setText(QCoreApplication::translate("TransferFunctionWidgetPropertyDialog", "<html><head/><body><p align=\"center\"><span style=\" font-weight:600;\">%1</span></p></body></html>", nullptr));
    } // retranslateUi

};

namespace Ui {
    class TransferFunctionWidgetPropertyDialog: public Ui_TransferFunctionWidgetPropertyDialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQTRANSFERFUNCTIONWIDGETPROPERTYDIALOG_H
