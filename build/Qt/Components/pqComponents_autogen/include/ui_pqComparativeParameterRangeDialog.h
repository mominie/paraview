/********************************************************************************
** Form generated from reading UI file 'pqComparativeParameterRangeDialog.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQCOMPARATIVEPARAMETERRANGEDIALOG_H
#define UI_PQCOMPARATIVEPARAMETERRANGEDIALOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QAbstractButton>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDialog>
#include <QtWidgets/QDialogButtonBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>

QT_BEGIN_NAMESPACE

class Ui_pqComparativeParameterRangeDialog
{
public:
    QVBoxLayout *verticalLayout;
    QLabel *multivalueHint;
    QHBoxLayout *horizontalLayout;
    QLineEdit *minValue;
    QLabel *label;
    QLineEdit *maxValue;
    QSpacerItem *verticalSpacer;
    QComboBox *mode;
    QDialogButtonBox *buttonBox;

    void setupUi(QDialog *pqComparativeParameterRangeDialog)
    {
        if (pqComparativeParameterRangeDialog->objectName().isEmpty())
            pqComparativeParameterRangeDialog->setObjectName("pqComparativeParameterRangeDialog");
        pqComparativeParameterRangeDialog->resize(313, 121);
        verticalLayout = new QVBoxLayout(pqComparativeParameterRangeDialog);
        verticalLayout->setObjectName("verticalLayout");
        multivalueHint = new QLabel(pqComparativeParameterRangeDialog);
        multivalueHint->setObjectName("multivalueHint");

        verticalLayout->addWidget(multivalueHint);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        minValue = new QLineEdit(pqComparativeParameterRangeDialog);
        minValue->setObjectName("minValue");

        horizontalLayout->addWidget(minValue);

        label = new QLabel(pqComparativeParameterRangeDialog);
        label->setObjectName("label");

        horizontalLayout->addWidget(label);

        maxValue = new QLineEdit(pqComparativeParameterRangeDialog);
        maxValue->setObjectName("maxValue");

        horizontalLayout->addWidget(maxValue);


        verticalLayout->addLayout(horizontalLayout);

        verticalSpacer = new QSpacerItem(20, 4, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout->addItem(verticalSpacer);

        mode = new QComboBox(pqComparativeParameterRangeDialog);
        mode->addItem(QString());
        mode->addItem(QString());
        mode->addItem(QString());
        mode->addItem(QString());
        mode->setObjectName("mode");

        verticalLayout->addWidget(mode);

        buttonBox = new QDialogButtonBox(pqComparativeParameterRangeDialog);
        buttonBox->setObjectName("buttonBox");
        buttonBox->setOrientation(Qt::Horizontal);
        buttonBox->setStandardButtons(QDialogButtonBox::Cancel|QDialogButtonBox::Ok);

        verticalLayout->addWidget(buttonBox);

        QWidget::setTabOrder(minValue, maxValue);
        QWidget::setTabOrder(maxValue, buttonBox);

        retranslateUi(pqComparativeParameterRangeDialog);
        QObject::connect(buttonBox, &QDialogButtonBox::accepted, pqComparativeParameterRangeDialog, qOverload<>(&QDialog::accept));
        QObject::connect(buttonBox, &QDialogButtonBox::rejected, pqComparativeParameterRangeDialog, qOverload<>(&QDialog::reject));

        QMetaObject::connectSlotsByName(pqComparativeParameterRangeDialog);
    } // setupUi

    void retranslateUi(QDialog *pqComparativeParameterRangeDialog)
    {
        pqComparativeParameterRangeDialog->setWindowTitle(QCoreApplication::translate("pqComparativeParameterRangeDialog", "Enter Parameter Range", nullptr));
        multivalueHint->setText(QCoreApplication::translate("pqComparativeParameterRangeDialog", "Use comma-separated values to enter multiple values.\n"
"However number of values in both entires must match.", nullptr));
        label->setText(QCoreApplication::translate("pqComparativeParameterRangeDialog", "  to  ", nullptr));
        mode->setItemText(0, QCoreApplication::translate("pqComparativeParameterRangeDialog", "Vary horizontally first", nullptr));
        mode->setItemText(1, QCoreApplication::translate("pqComparativeParameterRangeDialog", "Vary vertically first", nullptr));
        mode->setItemText(2, QCoreApplication::translate("pqComparativeParameterRangeDialog", "Only vary horizontally", nullptr));
        mode->setItemText(3, QCoreApplication::translate("pqComparativeParameterRangeDialog", "Only vary vertically", nullptr));

#if QT_CONFIG(tooltip)
        mode->setToolTip(QCoreApplication::translate("pqComparativeParameterRangeDialog", "Controls the direction in which the parameter is varied.", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(statustip)
        mode->setStatusTip(QCoreApplication::translate("pqComparativeParameterRangeDialog", "Controls the direction in which the parameter is varied.", nullptr));
#endif // QT_CONFIG(statustip)
    } // retranslateUi

};

namespace Ui {
    class pqComparativeParameterRangeDialog: public Ui_pqComparativeParameterRangeDialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQCOMPARATIVEPARAMETERRANGEDIALOG_H
