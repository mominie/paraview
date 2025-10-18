/********************************************************************************
** Form generated from reading UI file 'pqCustomResolutionDialog.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQCUSTOMRESOLUTIONDIALOG_H
#define UI_PQCUSTOMRESOLUTIONDIALOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QAbstractButton>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QDialogButtonBox>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QSpacerItem>

QT_BEGIN_NAMESPACE

class Ui_CustomResolutionDialog
{
public:
    QGridLayout *gridLayout;
    QLabel *label;
    QHBoxLayout *horizontalLayout;
    QLineEdit *resolutionX;
    QLabel *label_3;
    QLineEdit *resolutionY;
    QLabel *label_2;
    QDialogButtonBox *buttonBox;
    QSpacerItem *verticalSpacer;
    QLineEdit *resolutionLabel;
    QLabel *label_4;

    void setupUi(QDialog *CustomResolutionDialog)
    {
        if (CustomResolutionDialog->objectName().isEmpty())
            CustomResolutionDialog->setObjectName("CustomResolutionDialog");
        CustomResolutionDialog->resize(323, 144);
        gridLayout = new QGridLayout(CustomResolutionDialog);
        gridLayout->setObjectName("gridLayout");
        label = new QLabel(CustomResolutionDialog);
        label->setObjectName("label");

        gridLayout->addWidget(label, 1, 0, 1, 1);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setSpacing(2);
        horizontalLayout->setObjectName("horizontalLayout");
        resolutionX = new QLineEdit(CustomResolutionDialog);
        resolutionX->setObjectName("resolutionX");

        horizontalLayout->addWidget(resolutionX);

        label_3 = new QLabel(CustomResolutionDialog);
        label_3->setObjectName("label_3");

        horizontalLayout->addWidget(label_3);

        resolutionY = new QLineEdit(CustomResolutionDialog);
        resolutionY->setObjectName("resolutionY");

        horizontalLayout->addWidget(resolutionY);

        horizontalLayout->setStretch(0, 1);
        horizontalLayout->setStretch(2, 1);

        gridLayout->addLayout(horizontalLayout, 2, 1, 1, 1);

        label_2 = new QLabel(CustomResolutionDialog);
        label_2->setObjectName("label_2");

        gridLayout->addWidget(label_2, 2, 0, 1, 1);

        buttonBox = new QDialogButtonBox(CustomResolutionDialog);
        buttonBox->setObjectName("buttonBox");
        buttonBox->setOrientation(Qt::Horizontal);
        buttonBox->setStandardButtons(QDialogButtonBox::Cancel|QDialogButtonBox::Ok);

        gridLayout->addWidget(buttonBox, 4, 0, 1, 2);

        verticalSpacer = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        gridLayout->addItem(verticalSpacer, 3, 0, 1, 1);

        resolutionLabel = new QLineEdit(CustomResolutionDialog);
        resolutionLabel->setObjectName("resolutionLabel");

        gridLayout->addWidget(resolutionLabel, 1, 1, 1, 1);

        label_4 = new QLabel(CustomResolutionDialog);
        label_4->setObjectName("label_4");

        gridLayout->addWidget(label_4, 0, 0, 1, 2);

        QWidget::setTabOrder(resolutionLabel, resolutionX);
        QWidget::setTabOrder(resolutionX, resolutionY);
        QWidget::setTabOrder(resolutionY, buttonBox);

        retranslateUi(CustomResolutionDialog);
        QObject::connect(buttonBox, &QDialogButtonBox::accepted, CustomResolutionDialog, qOverload<>(&QDialog::accept));
        QObject::connect(buttonBox, &QDialogButtonBox::rejected, CustomResolutionDialog, qOverload<>(&QDialog::reject));

        QMetaObject::connectSlotsByName(CustomResolutionDialog);
    } // setupUi

    void retranslateUi(QDialog *CustomResolutionDialog)
    {
        CustomResolutionDialog->setWindowTitle(QCoreApplication::translate("CustomResolutionDialog", "Custom Resolution", nullptr));
        label->setText(QCoreApplication::translate("CustomResolutionDialog", "Label", nullptr));
        resolutionX->setPlaceholderText(QCoreApplication::translate("CustomResolutionDialog", "width", nullptr));
        label_3->setText(QCoreApplication::translate("CustomResolutionDialog", "x", nullptr));
        resolutionY->setPlaceholderText(QCoreApplication::translate("CustomResolutionDialog", "height", nullptr));
        label_2->setText(QCoreApplication::translate("CustomResolutionDialog", "Resolution", nullptr));
        resolutionLabel->setPlaceholderText(QCoreApplication::translate("CustomResolutionDialog", "(optional)", nullptr));
        label_4->setText(QCoreApplication::translate("CustomResolutionDialog", "Add custom resolution", nullptr));
    } // retranslateUi

};

namespace Ui {
    class CustomResolutionDialog: public Ui_CustomResolutionDialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQCUSTOMRESOLUTIONDIALOG_H
