/********************************************************************************
** Form generated from reading UI file 'pqOrbitCreatorDialog.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQORBITCREATORDIALOG_H
#define UI_PQORBITCREATORDIALOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QAbstractButton>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QDialogButtonBox>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>
#include "pqLineEdit.h"

QT_BEGIN_NAMESPACE

class Ui_OrbitCreatorDialog
{
public:
    QVBoxLayout *vboxLayout;
    QGroupBox *groupBox;
    QGridLayout *gridLayout;
    QLabel *label;
    pqLineEdit *center0;
    pqLineEdit *center1;
    pqLineEdit *center2;
    QLabel *normalLabel;
    pqLineEdit *normal0;
    pqLineEdit *normal1;
    pqLineEdit *normal2;
    QLabel *label_2;
    pqLineEdit *origin0;
    QSpacerItem *spacerItem;
    QLineEdit *origin1;
    QLineEdit *origin2;
    QHBoxLayout *hboxLayout;
    QPushButton *resetCenter;
    QDialogButtonBox *buttonBox;

    void setupUi(QDialog *OrbitCreatorDialog)
    {
        if (OrbitCreatorDialog->objectName().isEmpty())
            OrbitCreatorDialog->setObjectName("OrbitCreatorDialog");
        OrbitCreatorDialog->resize(309, 210);
        vboxLayout = new QVBoxLayout(OrbitCreatorDialog);
        vboxLayout->setObjectName("vboxLayout");
        groupBox = new QGroupBox(OrbitCreatorDialog);
        groupBox->setObjectName("groupBox");
        gridLayout = new QGridLayout(groupBox);
        gridLayout->setObjectName("gridLayout");
        label = new QLabel(groupBox);
        label->setObjectName("label");

        gridLayout->addWidget(label, 0, 0, 1, 1);

        center0 = new pqLineEdit(groupBox);
        center0->setObjectName("center0");

        gridLayout->addWidget(center0, 0, 1, 1, 1);

        center1 = new pqLineEdit(groupBox);
        center1->setObjectName("center1");

        gridLayout->addWidget(center1, 0, 2, 1, 1);

        center2 = new pqLineEdit(groupBox);
        center2->setObjectName("center2");

        gridLayout->addWidget(center2, 0, 3, 1, 1);

        normalLabel = new QLabel(groupBox);
        normalLabel->setObjectName("normalLabel");

        gridLayout->addWidget(normalLabel, 1, 0, 1, 1);

        normal0 = new pqLineEdit(groupBox);
        normal0->setObjectName("normal0");

        gridLayout->addWidget(normal0, 1, 1, 1, 1);

        normal1 = new pqLineEdit(groupBox);
        normal1->setObjectName("normal1");

        gridLayout->addWidget(normal1, 1, 2, 1, 1);

        normal2 = new pqLineEdit(groupBox);
        normal2->setObjectName("normal2");

        gridLayout->addWidget(normal2, 1, 3, 1, 1);

        label_2 = new QLabel(groupBox);
        label_2->setObjectName("label_2");

        gridLayout->addWidget(label_2, 2, 0, 1, 1);

        origin0 = new pqLineEdit(groupBox);
        origin0->setObjectName("origin0");

        gridLayout->addWidget(origin0, 2, 1, 1, 1);

        spacerItem = new QSpacerItem(20, 16, QSizePolicy::Minimum, QSizePolicy::Expanding);

        gridLayout->addItem(spacerItem, 3, 2, 1, 1);

        origin1 = new QLineEdit(groupBox);
        origin1->setObjectName("origin1");

        gridLayout->addWidget(origin1, 2, 2, 1, 1);

        origin2 = new QLineEdit(groupBox);
        origin2->setObjectName("origin2");

        gridLayout->addWidget(origin2, 2, 3, 1, 1);


        vboxLayout->addWidget(groupBox);

        hboxLayout = new QHBoxLayout();
        hboxLayout->setObjectName("hboxLayout");
        resetCenter = new QPushButton(OrbitCreatorDialog);
        resetCenter->setObjectName("resetCenter");

        hboxLayout->addWidget(resetCenter);

        buttonBox = new QDialogButtonBox(OrbitCreatorDialog);
        buttonBox->setObjectName("buttonBox");
        buttonBox->setOrientation(Qt::Horizontal);
        buttonBox->setStandardButtons(QDialogButtonBox::Cancel|QDialogButtonBox::Ok);

        hboxLayout->addWidget(buttonBox);


        vboxLayout->addLayout(hboxLayout);


        retranslateUi(OrbitCreatorDialog);
        QObject::connect(buttonBox, &QDialogButtonBox::accepted, OrbitCreatorDialog, qOverload<>(&QDialog::accept));
        QObject::connect(buttonBox, &QDialogButtonBox::rejected, OrbitCreatorDialog, qOverload<>(&QDialog::reject));

        QMetaObject::connectSlotsByName(OrbitCreatorDialog);
    } // setupUi

    void retranslateUi(QDialog *OrbitCreatorDialog)
    {
        OrbitCreatorDialog->setWindowTitle(QCoreApplication::translate("OrbitCreatorDialog", "Create Orbit", nullptr));
        groupBox->setTitle(QCoreApplication::translate("OrbitCreatorDialog", "Orbit Parameters", nullptr));
        label->setText(QCoreApplication::translate("OrbitCreatorDialog", "Center", nullptr));
        normalLabel->setText(QCoreApplication::translate("OrbitCreatorDialog", "Normal", nullptr));
        label_2->setText(QCoreApplication::translate("OrbitCreatorDialog", "Origin", nullptr));
        resetCenter->setText(QCoreApplication::translate("OrbitCreatorDialog", "Reset Center", nullptr));
    } // retranslateUi

};

namespace Ui {
    class OrbitCreatorDialog: public Ui_OrbitCreatorDialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQORBITCREATORDIALOG_H
