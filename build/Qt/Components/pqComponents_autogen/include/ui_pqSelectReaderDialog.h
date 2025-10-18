/********************************************************************************
** Form generated from reading UI file 'pqSelectReaderDialog.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQSELECTREADERDIALOG_H
#define UI_PQSELECTREADERDIALOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QListWidget>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>

QT_BEGIN_NAMESPACE

class Ui_SelectReaderDialog
{
public:
    QVBoxLayout *vboxLayout;
    QLabel *FileInfo;
    QListWidget *listWidget;
    QLabel *label_2;
    QHBoxLayout *hboxLayout;
    QSpacerItem *spacerItem;
    QPushButton *okButton;
    QPushButton *setAsDefault;
    QPushButton *cancelButton;

    void setupUi(QDialog *SelectReaderDialog)
    {
        if (SelectReaderDialog->objectName().isEmpty())
            SelectReaderDialog->setObjectName("SelectReaderDialog");
        SelectReaderDialog->resize(447, 453);
        vboxLayout = new QVBoxLayout(SelectReaderDialog);
#ifndef Q_OS_MAC
        vboxLayout->setSpacing(6);
#endif
#ifndef Q_OS_MAC
        vboxLayout->setContentsMargins(9, 9, 9, 9);
#endif
        vboxLayout->setObjectName("vboxLayout");
        FileInfo = new QLabel(SelectReaderDialog);
        FileInfo->setObjectName("FileInfo");
        FileInfo->setWordWrap(true);

        vboxLayout->addWidget(FileInfo);

        listWidget = new QListWidget(SelectReaderDialog);
        listWidget->setObjectName("listWidget");
        listWidget->setSortingEnabled(true);

        vboxLayout->addWidget(listWidget);

        label_2 = new QLabel(SelectReaderDialog);
        label_2->setObjectName("label_2");
        label_2->setWordWrap(true);

        vboxLayout->addWidget(label_2);

        hboxLayout = new QHBoxLayout();
#ifndef Q_OS_MAC
        hboxLayout->setSpacing(6);
#endif
        hboxLayout->setContentsMargins(0, 0, 0, 0);
        hboxLayout->setObjectName("hboxLayout");
        spacerItem = new QSpacerItem(131, 31, QSizePolicy::Expanding, QSizePolicy::Minimum);

        hboxLayout->addItem(spacerItem);

        okButton = new QPushButton(SelectReaderDialog);
        okButton->setObjectName("okButton");

        hboxLayout->addWidget(okButton);

        setAsDefault = new QPushButton(SelectReaderDialog);
        setAsDefault->setObjectName("setAsDefault");

        hboxLayout->addWidget(setAsDefault);

        cancelButton = new QPushButton(SelectReaderDialog);
        cancelButton->setObjectName("cancelButton");

        hboxLayout->addWidget(cancelButton);


        vboxLayout->addLayout(hboxLayout);


        retranslateUi(SelectReaderDialog);
        QObject::connect(okButton, &QPushButton::clicked, SelectReaderDialog, qOverload<>(&QDialog::accept));
        QObject::connect(cancelButton, &QPushButton::clicked, SelectReaderDialog, qOverload<>(&QDialog::reject));
        QObject::connect(listWidget, &QListWidget::doubleClicked, SelectReaderDialog, qOverload<>(&QDialog::accept));

        QMetaObject::connectSlotsByName(SelectReaderDialog);
    } // setupUi

    void retranslateUi(QDialog *SelectReaderDialog)
    {
        SelectReaderDialog->setWindowTitle(QCoreApplication::translate("SelectReaderDialog", "Open Data With...", nullptr));
        FileInfo->setText(QCoreApplication::translate("SelectReaderDialog", "A reader for FileName could not be found.  Please choose one:", nullptr));
        label_2->setText(QCoreApplication::translate("SelectReaderDialog", "Opening the file with an incompatible reader may result in unpredictable behavior or a crash.  Please choose the correct reader.", nullptr));
        okButton->setText(QCoreApplication::translate("SelectReaderDialog", "OK", nullptr));
        setAsDefault->setText(QCoreApplication::translate("SelectReaderDialog", "Set reader as default", nullptr));
        cancelButton->setText(QCoreApplication::translate("SelectReaderDialog", "Cancel", nullptr));
    } // retranslateUi

};

namespace Ui {
    class SelectReaderDialog: public Ui_SelectReaderDialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQSELECTREADERDIALOG_H
