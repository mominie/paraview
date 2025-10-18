/********************************************************************************
** Form generated from reading UI file 'pqEditMacrosDialog.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQEDITMACROSDIALOG_H
#define UI_PQEDITMACROSDIALOG_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QAbstractButton>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QDialogButtonBox>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QToolButton>
#include <QtWidgets/QTreeView>
#include <QtWidgets/QVBoxLayout>
#include "pqSearchBox.h"

QT_BEGIN_NAMESPACE

class Ui_pqEditMacrosDialog
{
public:
    QGridLayout *gridLayout;
    QDialogButtonBox *buttonBox;
    QGroupBox *macrosGroup;
    QGridLayout *gridLayout1;
    QTreeView *macrosTree;
    pqSearchBox *searchBox;
    QVBoxLayout *verticalLayout;
    QToolButton *add;
    QToolButton *remove;
    QToolButton *edit;
    QToolButton *setIcon;
    QSpacerItem *verticalSpacer;
    QToolButton *removeAll;

    void setupUi(QDialog *pqEditMacrosDialog)
    {
        if (pqEditMacrosDialog->objectName().isEmpty())
            pqEditMacrosDialog->setObjectName("pqEditMacrosDialog");
        pqEditMacrosDialog->resize(786, 485);
        gridLayout = new QGridLayout(pqEditMacrosDialog);
        gridLayout->setObjectName("gridLayout");
        buttonBox = new QDialogButtonBox(pqEditMacrosDialog);
        buttonBox->setObjectName("buttonBox");
        buttonBox->setOrientation(Qt::Horizontal);
        buttonBox->setStandardButtons(QDialogButtonBox::Ok);

        gridLayout->addWidget(buttonBox, 3, 0, 1, 2);

        macrosGroup = new QGroupBox(pqEditMacrosDialog);
        macrosGroup->setObjectName("macrosGroup");
        QSizePolicy sizePolicy(QSizePolicy::Expanding, QSizePolicy::Expanding);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(macrosGroup->sizePolicy().hasHeightForWidth());
        macrosGroup->setSizePolicy(sizePolicy);
        gridLayout1 = new QGridLayout(macrosGroup);
        gridLayout1->setObjectName("gridLayout1");
        gridLayout1->setContentsMargins(0, -1, -1, -1);
        macrosTree = new QTreeView(macrosGroup);
        macrosTree->setObjectName("macrosTree");
        macrosTree->setContextMenuPolicy(Qt::NoContextMenu);
        macrosTree->setAcceptDrops(false);
        macrosTree->setHorizontalScrollBarPolicy(Qt::ScrollBarAsNeeded);
        macrosTree->setSizeAdjustPolicy(QAbstractScrollArea::AdjustToContentsOnFirstShow);
        macrosTree->setDragEnabled(true);
        macrosTree->setDragDropMode(QAbstractItemView::DragOnly);
        macrosTree->setDefaultDropAction(Qt::CopyAction);
        macrosTree->setAlternatingRowColors(true);
        macrosTree->setSelectionBehavior(QAbstractItemView::SelectRows);
        macrosTree->setSelectionMode(QAbstractItemView::ExtendedSelection);
        macrosTree->setRootIsDecorated(false);
        macrosTree->setSortingEnabled(true);

        gridLayout1->addWidget(macrosTree, 9, 0, 1, 1);

        searchBox = new pqSearchBox(macrosGroup);
        searchBox->setObjectName("searchBox");
        searchBox->setProperty("settingKey", QVariant(QString::fromUtf8("showAdvancedProperties")));
        searchBox->setProperty("advancedSearchEnabled", QVariant(false));

        gridLayout1->addWidget(searchBox, 0, 0, 1, 1);

        verticalLayout = new QVBoxLayout();
        verticalLayout->setObjectName("verticalLayout");
        add = new QToolButton(macrosGroup);
        add->setObjectName("add");
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqOpen.svg"), QSize(), QIcon::Normal, QIcon::Off);
        add->setIcon(icon);

        verticalLayout->addWidget(add);

        remove = new QToolButton(macrosGroup);
        remove->setObjectName("remove");
        QIcon icon1;
        icon1.addFile(QString::fromUtf8(":/QtWidgets/Icons/pqMinus.svg"), QSize(), QIcon::Normal, QIcon::Off);
        remove->setIcon(icon1);

        verticalLayout->addWidget(remove);

        edit = new QToolButton(macrosGroup);
        edit->setObjectName("edit");
        QIcon icon2;
        icon2.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqWrench.svg"), QSize(), QIcon::Normal, QIcon::Off);
        edit->setIcon(icon2);

        verticalLayout->addWidget(edit);

        setIcon = new QToolButton(macrosGroup);
        setIcon->setObjectName("setIcon");
        QIcon icon3;
        icon3.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqChooseIcon.svg"), QSize(), QIcon::Normal, QIcon::Off);
        setIcon->setIcon(icon3);

        verticalLayout->addWidget(setIcon);

        verticalSpacer = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout->addItem(verticalSpacer);

        removeAll = new QToolButton(macrosGroup);
        removeAll->setObjectName("removeAll");
        QIcon icon4;
        icon4.addFile(QString::fromUtf8(":/QtWidgets/Icons/pqDelete.svg"), QSize(), QIcon::Normal, QIcon::Off);
        removeAll->setIcon(icon4);

        verticalLayout->addWidget(removeAll);


        gridLayout1->addLayout(verticalLayout, 9, 1, 1, 1);


        gridLayout->addWidget(macrosGroup, 0, 0, 2, 2);


        retranslateUi(pqEditMacrosDialog);
        QObject::connect(buttonBox, &QDialogButtonBox::accepted, pqEditMacrosDialog, qOverload<>(&QDialog::accept));
        QObject::connect(buttonBox, &QDialogButtonBox::rejected, pqEditMacrosDialog, qOverload<>(&QDialog::reject));

        QMetaObject::connectSlotsByName(pqEditMacrosDialog);
    } // setupUi

    void retranslateUi(QDialog *pqEditMacrosDialog)
    {
        pqEditMacrosDialog->setWindowTitle(QCoreApplication::translate("pqEditMacrosDialog", "Edit Macros", nullptr));
        macrosGroup->setTitle(QString());
#if QT_CONFIG(tooltip)
        add->setToolTip(QCoreApplication::translate("pqEditMacrosDialog", "Import new macro", nullptr));
#endif // QT_CONFIG(tooltip)
        add->setText(QCoreApplication::translate("pqEditMacrosDialog", "...", nullptr));
#if QT_CONFIG(tooltip)
        remove->setToolTip(QCoreApplication::translate("pqEditMacrosDialog", "Remove selected macros", nullptr));
#endif // QT_CONFIG(tooltip)
        remove->setText(QCoreApplication::translate("pqEditMacrosDialog", "...", nullptr));
#if QT_CONFIG(tooltip)
        edit->setToolTip(QCoreApplication::translate("pqEditMacrosDialog", "Open macro in a new tab", nullptr));
#endif // QT_CONFIG(tooltip)
        edit->setText(QCoreApplication::translate("pqEditMacrosDialog", "...", nullptr));
#if QT_CONFIG(tooltip)
        setIcon->setToolTip(QCoreApplication::translate("pqEditMacrosDialog", "Set an icon to the macro", nullptr));
#endif // QT_CONFIG(tooltip)
        setIcon->setText(QCoreApplication::translate("pqEditMacrosDialog", "...", nullptr));
#if QT_CONFIG(tooltip)
        removeAll->setToolTip(QCoreApplication::translate("pqEditMacrosDialog", "Remove all macros", nullptr));
#endif // QT_CONFIG(tooltip)
        removeAll->setText(QCoreApplication::translate("pqEditMacrosDialog", "...", nullptr));
    } // retranslateUi

};

namespace Ui {
    class pqEditMacrosDialog: public Ui_pqEditMacrosDialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQEDITMACROSDIALOG_H
