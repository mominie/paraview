/********************************************************************************
** Form generated from reading UI file 'pqRemoteCommandTemplateDialogForm.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQREMOTECOMMANDTEMPLATEDIALOGFORM_H
#define UI_PQREMOTECOMMANDTEMPLATEDIALOGFORM_H

#include <QtCore/QVariant>
#include <QtWidgets/QAbstractButton>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QDialogButtonBox>
#include <QtWidgets/QFormLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPlainTextEdit>

QT_BEGIN_NAMESPACE

class Ui_pqRemoteCommandTemplateDialogForm
{
public:
    QFormLayout *formLayout;
    QLabel *label;
    QLineEdit *commandName;
    QLabel *label_2;
    QPlainTextEdit *commandTemplate;
    QDialogButtonBox *buttonBox;

    void setupUi(QDialog *pqRemoteCommandTemplateDialogForm)
    {
        if (pqRemoteCommandTemplateDialogForm->objectName().isEmpty())
            pqRemoteCommandTemplateDialogForm->setObjectName("pqRemoteCommandTemplateDialogForm");
        pqRemoteCommandTemplateDialogForm->resize(360, 165);
        formLayout = new QFormLayout(pqRemoteCommandTemplateDialogForm);
        formLayout->setObjectName("formLayout");
        label = new QLabel(pqRemoteCommandTemplateDialogForm);
        label->setObjectName("label");

        formLayout->setWidget(0, QFormLayout::LabelRole, label);

        commandName = new QLineEdit(pqRemoteCommandTemplateDialogForm);
        commandName->setObjectName("commandName");

        formLayout->setWidget(0, QFormLayout::FieldRole, commandName);

        label_2 = new QLabel(pqRemoteCommandTemplateDialogForm);
        label_2->setObjectName("label_2");

        formLayout->setWidget(1, QFormLayout::LabelRole, label_2);

        commandTemplate = new QPlainTextEdit(pqRemoteCommandTemplateDialogForm);
        commandTemplate->setObjectName("commandTemplate");

        formLayout->setWidget(1, QFormLayout::FieldRole, commandTemplate);

        buttonBox = new QDialogButtonBox(pqRemoteCommandTemplateDialogForm);
        buttonBox->setObjectName("buttonBox");
        buttonBox->setOrientation(Qt::Horizontal);
        buttonBox->setStandardButtons(QDialogButtonBox::Cancel|QDialogButtonBox::Ok);

        formLayout->setWidget(2, QFormLayout::SpanningRole, buttonBox);


        retranslateUi(pqRemoteCommandTemplateDialogForm);
        QObject::connect(buttonBox, &QDialogButtonBox::accepted, pqRemoteCommandTemplateDialogForm, qOverload<>(&QDialog::accept));
        QObject::connect(buttonBox, &QDialogButtonBox::rejected, pqRemoteCommandTemplateDialogForm, qOverload<>(&QDialog::reject));

        QMetaObject::connectSlotsByName(pqRemoteCommandTemplateDialogForm);
    } // setupUi

    void retranslateUi(QDialog *pqRemoteCommandTemplateDialogForm)
    {
        pqRemoteCommandTemplateDialogForm->setWindowTitle(QCoreApplication::translate("pqRemoteCommandTemplateDialogForm", "Remote Command", nullptr));
        label->setText(QCoreApplication::translate("pqRemoteCommandTemplateDialogForm", "Name:", nullptr));
#if QT_CONFIG(tooltip)
        commandName->setToolTip(QString());
#endif // QT_CONFIG(tooltip)
        label_2->setText(QCoreApplication::translate("pqRemoteCommandTemplateDialogForm", "Template:", nullptr));
#if QT_CONFIG(tooltip)
        commandTemplate->setToolTip(QString());
#endif // QT_CONFIG(tooltip)
    } // retranslateUi

};

namespace Ui {
    class pqRemoteCommandTemplateDialogForm: public Ui_pqRemoteCommandTemplateDialogForm {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQREMOTECOMMANDTEMPLATEDIALOGFORM_H
