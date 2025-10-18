/********************************************************************************
** Form generated from reading UI file 'pqConfigureCategoriesDialog.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQCONFIGURECATEGORIESDIALOG_H
#define UI_PQCONFIGURECATEGORIESDIALOG_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QAbstractButton>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QDialog>
#include <QtWidgets/QDialogButtonBox>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QToolButton>
#include <QtWidgets/QTreeWidget>
#include "pqFavoritesTreeWidget.h"
#include "pqSearchBox.h"

QT_BEGIN_NAMESPACE

class Ui_pqConfigureCategoriesDialog
{
public:
    QGridLayout *gridLayout;
    QGroupBox *filtersGroup;
    QGridLayout *gridLayout1;
    pqSearchBox *searchBox;
    QTreeWidget *defaultCategoriesTree;
    QDialogButtonBox *buttonBox;
    QGroupBox *customGroup;
    QGridLayout *gridLayout2;
    QToolButton *addFilter;
    QToolButton *setIcon;
    QToolButton *addCategory;
    QToolButton *addSubCategory;
    QCheckBox *useAsToolbar;
    QSpacerItem *horizontalSpacer;
    QToolButton *remove;
    QToolButton *resetAll;
    pqFavoritesTreeWidget *customCategoriesTree;

    void setupUi(QDialog *pqConfigureCategoriesDialog)
    {
        if (pqConfigureCategoriesDialog->objectName().isEmpty())
            pqConfigureCategoriesDialog->setObjectName("pqConfigureCategoriesDialog");
        pqConfigureCategoriesDialog->resize(786, 485);
        gridLayout = new QGridLayout(pqConfigureCategoriesDialog);
        gridLayout->setObjectName("gridLayout");
        filtersGroup = new QGroupBox(pqConfigureCategoriesDialog);
        filtersGroup->setObjectName("filtersGroup");
        QSizePolicy sizePolicy(QSizePolicy::Fixed, QSizePolicy::Expanding);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(filtersGroup->sizePolicy().hasHeightForWidth());
        filtersGroup->setSizePolicy(sizePolicy);
        gridLayout1 = new QGridLayout(filtersGroup);
        gridLayout1->setObjectName("gridLayout1");
        gridLayout1->setContentsMargins(0, -1, -1, -1);
        searchBox = new pqSearchBox(filtersGroup);
        searchBox->setObjectName("searchBox");
        searchBox->setProperty("settingKey", QVariant(QString::fromUtf8("showAdvancedProperties")));
        searchBox->setProperty("advancedSearchEnabled", QVariant(false));

        gridLayout1->addWidget(searchBox, 0, 0, 1, 1);

        defaultCategoriesTree = new QTreeWidget(filtersGroup);
        defaultCategoriesTree->setObjectName("defaultCategoriesTree");
        defaultCategoriesTree->setContextMenuPolicy(Qt::NoContextMenu);
        defaultCategoriesTree->setAcceptDrops(false);
        defaultCategoriesTree->setHorizontalScrollBarPolicy(Qt::ScrollBarAsNeeded);
        defaultCategoriesTree->setSizeAdjustPolicy(QAbstractScrollArea::AdjustToContentsOnFirstShow);
        defaultCategoriesTree->setDragEnabled(true);
        defaultCategoriesTree->setDragDropMode(QAbstractItemView::DragOnly);
        defaultCategoriesTree->setDefaultDropAction(Qt::CopyAction);
        defaultCategoriesTree->setAlternatingRowColors(true);
        defaultCategoriesTree->setSelectionMode(QAbstractItemView::SingleSelection);
        defaultCategoriesTree->setRootIsDecorated(false);
        defaultCategoriesTree->setSortingEnabled(true);

        gridLayout1->addWidget(defaultCategoriesTree, 1, 0, 1, 1);


        gridLayout->addWidget(filtersGroup, 0, 0, 4, 1);

        buttonBox = new QDialogButtonBox(pqConfigureCategoriesDialog);
        buttonBox->setObjectName("buttonBox");
        buttonBox->setOrientation(Qt::Horizontal);
        buttonBox->setStandardButtons(QDialogButtonBox::Cancel|QDialogButtonBox::Ok);

        gridLayout->addWidget(buttonBox, 5, 0, 1, 2);

        customGroup = new QGroupBox(pqConfigureCategoriesDialog);
        customGroup->setObjectName("customGroup");
        gridLayout2 = new QGridLayout(customGroup);
        gridLayout2->setObjectName("gridLayout2");
        gridLayout2->setContentsMargins(-1, -1, 0, -1);
        addFilter = new QToolButton(customGroup);
        addFilter->setObjectName("addFilter");
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqNavForward.svg"), QSize(), QIcon::Normal, QIcon::Off);
        addFilter->setIcon(icon);

        gridLayout2->addWidget(addFilter, 0, 0, 1, 1);

        setIcon = new QToolButton(customGroup);
        setIcon->setObjectName("setIcon");
        QIcon icon1;
        icon1.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqChooseIcon.svg"), QSize(), QIcon::Normal, QIcon::Off);
        setIcon->setIcon(icon1);

        gridLayout2->addWidget(setIcon, 0, 1, 1, 1);

        addCategory = new QToolButton(customGroup);
        addCategory->setObjectName("addCategory");
        QIcon icon2;
        icon2.addFile(QString::fromUtf8(":/QtWidgets/Icons/pqPlus.svg"), QSize(), QIcon::Normal, QIcon::Off);
        addCategory->setIcon(icon2);

        gridLayout2->addWidget(addCategory, 0, 2, 1, 1);

        addSubCategory = new QToolButton(customGroup);
        addSubCategory->setObjectName("addSubCategory");
        QIcon icon3;
        icon3.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqSubElement.svg"), QSize(), QIcon::Normal, QIcon::Off);
        addSubCategory->setIcon(icon3);

        gridLayout2->addWidget(addSubCategory, 0, 3, 1, 1);

        useAsToolbar = new QCheckBox(customGroup);
        useAsToolbar->setObjectName("useAsToolbar");
        useAsToolbar->setEnabled(false);
        useAsToolbar->setChecked(false);

        gridLayout2->addWidget(useAsToolbar, 0, 4, 1, 1);

        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        gridLayout2->addItem(horizontalSpacer, 0, 5, 1, 1);

        remove = new QToolButton(customGroup);
        remove->setObjectName("remove");
        QIcon icon4;
        icon4.addFile(QString::fromUtf8(":/QtWidgets/Icons/pqMinus.svg"), QSize(), QIcon::Normal, QIcon::Off);
        remove->setIcon(icon4);

        gridLayout2->addWidget(remove, 0, 6, 1, 1);

        resetAll = new QToolButton(customGroup);
        resetAll->setObjectName("resetAll");
        QIcon icon5;
        icon5.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqReset.svg"), QSize(), QIcon::Normal, QIcon::Off);
        resetAll->setIcon(icon5);

        gridLayout2->addWidget(resetAll, 0, 7, 1, 1);

        customCategoriesTree = new pqFavoritesTreeWidget(customGroup);
        customCategoriesTree->setObjectName("customCategoriesTree");
        customCategoriesTree->setContextMenuPolicy(Qt::NoContextMenu);
        customCategoriesTree->setHorizontalScrollBarPolicy(Qt::ScrollBarAsNeeded);
        customCategoriesTree->setSizeAdjustPolicy(QAbstractScrollArea::AdjustToContentsOnFirstShow);
        customCategoriesTree->setDragEnabled(true);
        customCategoriesTree->setDragDropMode(QAbstractItemView::DragDrop);
        customCategoriesTree->setDefaultDropAction(Qt::MoveAction);
        customCategoriesTree->setAlternatingRowColors(true);
        customCategoriesTree->setSelectionMode(QAbstractItemView::SingleSelection);
        customCategoriesTree->setRootIsDecorated(true);
        customCategoriesTree->header()->setStretchLastSection(true);

        gridLayout2->addWidget(customCategoriesTree, 1, 0, 3, 8);


        gridLayout->addWidget(customGroup, 0, 1, 4, 1);


        retranslateUi(pqConfigureCategoriesDialog);
        QObject::connect(buttonBox, &QDialogButtonBox::accepted, pqConfigureCategoriesDialog, qOverload<>(&QDialog::accept));
        QObject::connect(buttonBox, &QDialogButtonBox::rejected, pqConfigureCategoriesDialog, qOverload<>(&QDialog::reject));

        QMetaObject::connectSlotsByName(pqConfigureCategoriesDialog);
    } // setupUi

    void retranslateUi(QDialog *pqConfigureCategoriesDialog)
    {
        pqConfigureCategoriesDialog->setWindowTitle(QCoreApplication::translate("pqConfigureCategoriesDialog", "Configure Categories", nullptr));
        filtersGroup->setTitle(QCoreApplication::translate("pqConfigureCategoriesDialog", "Available Filters", nullptr));
        QTreeWidgetItem *___qtreewidgetitem = defaultCategoriesTree->headerItem();
        ___qtreewidgetitem->setText(0, QCoreApplication::translate("pqConfigureCategoriesDialog", "1", nullptr));
        customGroup->setTitle(QCoreApplication::translate("pqConfigureCategoriesDialog", "Current Categories", nullptr));
#if QT_CONFIG(tooltip)
        addFilter->setToolTip(QCoreApplication::translate("pqConfigureCategoriesDialog", "Add Filter to custom menu", nullptr));
#endif // QT_CONFIG(tooltip)
        addFilter->setText(QCoreApplication::translate("pqConfigureCategoriesDialog", "...", nullptr));
#if QT_CONFIG(tooltip)
        setIcon->setToolTip(QCoreApplication::translate("pqConfigureCategoriesDialog", "Set an icon for the current proxy", nullptr));
#endif // QT_CONFIG(tooltip)
        setIcon->setText(QCoreApplication::translate("pqConfigureCategoriesDialog", "...", nullptr));
#if QT_CONFIG(tooltip)
        addCategory->setToolTip(QCoreApplication::translate("pqConfigureCategoriesDialog", "Create a category", nullptr));
#endif // QT_CONFIG(tooltip)
        addCategory->setText(QCoreApplication::translate("pqConfigureCategoriesDialog", "...", nullptr));
#if QT_CONFIG(tooltip)
        addSubCategory->setToolTip(QCoreApplication::translate("pqConfigureCategoriesDialog", "Insert a subcategory", nullptr));
#endif // QT_CONFIG(tooltip)
        addSubCategory->setText(QCoreApplication::translate("pqConfigureCategoriesDialog", "...", nullptr));
        useAsToolbar->setText(QCoreApplication::translate("pqConfigureCategoriesDialog", "Toolbar", nullptr));
#if QT_CONFIG(tooltip)
        useAsToolbar->setToolTip(QCoreApplication::translate("pqConfigureCategoriesDialog", "Add a toolbar for this category", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(tooltip)
        remove->setToolTip(QCoreApplication::translate("pqConfigureCategoriesDialog", "Delete selected entry", nullptr));
#endif // QT_CONFIG(tooltip)
        remove->setText(QCoreApplication::translate("pqConfigureCategoriesDialog", "...", nullptr));
#if QT_CONFIG(tooltip)
        resetAll->setToolTip(QCoreApplication::translate("pqConfigureCategoriesDialog", "Reset categories", nullptr));
#endif // QT_CONFIG(tooltip)
        resetAll->setText(QCoreApplication::translate("pqConfigureCategoriesDialog", "...", nullptr));
        QTreeWidgetItem *___qtreewidgetitem1 = customCategoriesTree->headerItem();
        ___qtreewidgetitem1->setText(0, QCoreApplication::translate("pqConfigureCategoriesDialog", "1", nullptr));
    } // retranslateUi

};

namespace Ui {
    class pqConfigureCategoriesDialog: public Ui_pqConfigureCategoriesDialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQCONFIGURECATEGORIESDIALOG_H
