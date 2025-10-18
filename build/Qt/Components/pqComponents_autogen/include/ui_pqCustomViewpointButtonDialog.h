/********************************************************************************
** Form generated from reading UI file 'pqCustomViewpointButtonDialog.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQCUSTOMVIEWPOINTBUTTONDIALOG_H
#define UI_PQCUSTOMVIEWPOINTBUTTONDIALOG_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QAbstractButton>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QDialogButtonBox>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QScrollArea>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_pqCustomViewpointButtonDialog
{
public:
    QVBoxLayout *verticalLayout;
    QScrollArea *scrollArea;
    QWidget *scrollAreaWidgetContents_2;
    QVBoxLayout *verticalLayout_4;
    QGridLayout *gridLayout;
    QLabel *label_8;
    QLabel *label_9;
    QLabel *label_7;
    QSpacerItem *verticalSpacer;
    QHBoxLayout *horizontalLayout;
    QSpacerItem *horizontalSpacer;
    QPushButton *add;
    QPushButton *clearAll;
    QPushButton *importAll;
    QPushButton *exportAll;
    QDialogButtonBox *buttonBox;

    void setupUi(QDialog *pqCustomViewpointButtonDialog)
    {
        if (pqCustomViewpointButtonDialog->objectName().isEmpty())
            pqCustomViewpointButtonDialog->setObjectName("pqCustomViewpointButtonDialog");
        pqCustomViewpointButtonDialog->resize(437, 433);
        QSizePolicy sizePolicy(QSizePolicy::Preferred, QSizePolicy::Fixed);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(pqCustomViewpointButtonDialog->sizePolicy().hasHeightForWidth());
        pqCustomViewpointButtonDialog->setSizePolicy(sizePolicy);
        verticalLayout = new QVBoxLayout(pqCustomViewpointButtonDialog);
        verticalLayout->setObjectName("verticalLayout");
        scrollArea = new QScrollArea(pqCustomViewpointButtonDialog);
        scrollArea->setObjectName("scrollArea");
        scrollArea->setWidgetResizable(true);
        scrollAreaWidgetContents_2 = new QWidget();
        scrollAreaWidgetContents_2->setObjectName("scrollAreaWidgetContents_2");
        scrollAreaWidgetContents_2->setGeometry(QRect(0, 0, 419, 388));
        verticalLayout_4 = new QVBoxLayout(scrollAreaWidgetContents_2);
        verticalLayout_4->setObjectName("verticalLayout_4");
        gridLayout = new QGridLayout();
        gridLayout->setObjectName("gridLayout");
        label_8 = new QLabel(scrollAreaWidgetContents_2);
        label_8->setObjectName("label_8");
        QFont font;
        font.setBold(true);
        font.setUnderline(true);
        label_8->setFont(font);
        label_8->setAlignment(Qt::AlignCenter);

        gridLayout->addWidget(label_8, 0, 1, 1, 1);

        label_9 = new QLabel(scrollAreaWidgetContents_2);
        label_9->setObjectName("label_9");
        label_9->setFont(font);
        label_9->setAlignment(Qt::AlignCenter);

        gridLayout->addWidget(label_9, 0, 2, 1, 1);

        label_7 = new QLabel(scrollAreaWidgetContents_2);
        label_7->setObjectName("label_7");
        label_7->setFont(font);
        label_7->setAlignment(Qt::AlignCenter);

        gridLayout->addWidget(label_7, 0, 0, 1, 1);


        verticalLayout_4->addLayout(gridLayout);

        verticalSpacer = new QSpacerItem(20, 17, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_4->addItem(verticalSpacer);

        scrollArea->setWidget(scrollAreaWidgetContents_2);

        verticalLayout->addWidget(scrollArea);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer);

        add = new QPushButton(pqCustomViewpointButtonDialog);
        add->setObjectName("add");
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/QtWidgets/Icons/pqPlus.svg"), QSize(), QIcon::Normal, QIcon::Off);
        add->setIcon(icon);

        horizontalLayout->addWidget(add);

        clearAll = new QPushButton(pqCustomViewpointButtonDialog);
        clearAll->setObjectName("clearAll");

        horizontalLayout->addWidget(clearAll);

        importAll = new QPushButton(pqCustomViewpointButtonDialog);
        importAll->setObjectName("importAll");

        horizontalLayout->addWidget(importAll);

        exportAll = new QPushButton(pqCustomViewpointButtonDialog);
        exportAll->setObjectName("exportAll");

        horizontalLayout->addWidget(exportAll);


        verticalLayout->addLayout(horizontalLayout);

        buttonBox = new QDialogButtonBox(pqCustomViewpointButtonDialog);
        buttonBox->setObjectName("buttonBox");
        buttonBox->setStandardButtons(QDialogButtonBox::Cancel|QDialogButtonBox::Ok);

        verticalLayout->addWidget(buttonBox);


        retranslateUi(pqCustomViewpointButtonDialog);
        QObject::connect(buttonBox, &QDialogButtonBox::accepted, pqCustomViewpointButtonDialog, qOverload<>(&QDialog::accept));
        QObject::connect(buttonBox, &QDialogButtonBox::rejected, pqCustomViewpointButtonDialog, qOverload<>(&QDialog::reject));

        QMetaObject::connectSlotsByName(pqCustomViewpointButtonDialog);
    } // setupUi

    void retranslateUi(QDialog *pqCustomViewpointButtonDialog)
    {
        pqCustomViewpointButtonDialog->setWindowTitle(QCoreApplication::translate("pqCustomViewpointButtonDialog", "Configure Custom Viewpoints", nullptr));
        label_8->setText(QCoreApplication::translate("pqCustomViewpointButtonDialog", "Viewpoint Name", nullptr));
        label_9->setText(QCoreApplication::translate("pqCustomViewpointButtonDialog", "Assign", nullptr));
        label_7->setText(QCoreApplication::translate("pqCustomViewpointButtonDialog", "Button", nullptr));
#if QT_CONFIG(tooltip)
        add->setToolTip(QCoreApplication::translate("pqCustomViewpointButtonDialog", "Add new custom viewpoint", nullptr));
#endif // QT_CONFIG(tooltip)
        add->setText(QString());
        clearAll->setText(QCoreApplication::translate("pqCustomViewpointButtonDialog", "Clear All", nullptr));
        importAll->setText(QCoreApplication::translate("pqCustomViewpointButtonDialog", "Import...", nullptr));
        exportAll->setText(QCoreApplication::translate("pqCustomViewpointButtonDialog", "Export...", nullptr));
    } // retranslateUi

};

namespace Ui {
    class pqCustomViewpointButtonDialog: public Ui_pqCustomViewpointButtonDialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQCUSTOMVIEWPOINTBUTTONDIALOG_H
