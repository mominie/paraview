/********************************************************************************
** Form generated from reading UI file 'pqDataAssemblyPropertyWidget.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQDATAASSEMBLYPROPERTYWIDGET_H
#define UI_PQDATAASSEMBLYPROPERTYWIDGET_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QTabWidget>
#include <QtWidgets/QToolButton>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>
#include "pqExpandableTableView.h"
#include "pqTreeView.h"

QT_BEGIN_NAMESPACE

class Ui_DataAssemblyPropertyWidget
{
public:
    QVBoxLayout *verticalLayout_2;
    QTabWidget *tabWidget;
    QWidget *hierarchyTab;
    QVBoxLayout *verticalLayout_3;
    pqTreeView *hierarchy;
    QWidget *selectorsTab;
    QHBoxLayout *horizontalLayout;
    pqExpandableTableView *table;
    QVBoxLayout *verticalLayout;
    QToolButton *add;
    QToolButton *remove;
    QSpacerItem *verticalSpacer;
    QToolButton *removeAll;
    QComboBox *assemblyCombo;

    void setupUi(QWidget *DataAssemblyPropertyWidget)
    {
        if (DataAssemblyPropertyWidget->objectName().isEmpty())
            DataAssemblyPropertyWidget->setObjectName("DataAssemblyPropertyWidget");
        DataAssemblyPropertyWidget->resize(288, 288);
        verticalLayout_2 = new QVBoxLayout(DataAssemblyPropertyWidget);
        verticalLayout_2->setSpacing(2);
        verticalLayout_2->setObjectName("verticalLayout_2");
        verticalLayout_2->setContentsMargins(0, 0, 0, 0);
        tabWidget = new QTabWidget(DataAssemblyPropertyWidget);
        tabWidget->setObjectName("tabWidget");
        hierarchyTab = new QWidget();
        hierarchyTab->setObjectName("hierarchyTab");
        verticalLayout_3 = new QVBoxLayout(hierarchyTab);
        verticalLayout_3->setObjectName("verticalLayout_3");
        verticalLayout_3->setContentsMargins(0, 0, 0, 0);
        hierarchy = new pqTreeView(hierarchyTab);
        hierarchy->setObjectName("hierarchy");
        hierarchy->setAlternatingRowColors(true);
        hierarchy->setUniformRowHeights(true);
        hierarchy->setExpandsOnDoubleClick(false);
        hierarchy->header()->setMinimumSectionSize(16);
        hierarchy->header()->setDefaultSectionSize(16);

        verticalLayout_3->addWidget(hierarchy);

        tabWidget->addTab(hierarchyTab, QString());
        selectorsTab = new QWidget();
        selectorsTab->setObjectName("selectorsTab");
        horizontalLayout = new QHBoxLayout(selectorsTab);
        horizontalLayout->setSpacing(2);
        horizontalLayout->setObjectName("horizontalLayout");
        horizontalLayout->setContentsMargins(0, 0, 0, 0);
        table = new pqExpandableTableView(selectorsTab);
        table->setObjectName("table");
        table->setAlternatingRowColors(true);
        table->setSelectionBehavior(QAbstractItemView::SelectRows);
        table->setProperty("maximumRowCountBeforeScrolling", QVariant(10));
        table->horizontalHeader()->setVisible(false);
        table->horizontalHeader()->setStretchLastSection(true);
        table->verticalHeader()->setVisible(false);

        horizontalLayout->addWidget(table);

        verticalLayout = new QVBoxLayout();
        verticalLayout->setSpacing(1);
        verticalLayout->setObjectName("verticalLayout");
        add = new QToolButton(selectorsTab);
        add->setObjectName("add");
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/QtWidgets/Icons/pqPlus.svg"), QSize(), QIcon::Normal, QIcon::Off);
        add->setIcon(icon);

        verticalLayout->addWidget(add);

        remove = new QToolButton(selectorsTab);
        remove->setObjectName("remove");
        remove->setEnabled(false);
        QIcon icon1;
        icon1.addFile(QString::fromUtf8(":/QtWidgets/Icons/pqMinus.svg"), QSize(), QIcon::Normal, QIcon::Off);
        remove->setIcon(icon1);

        verticalLayout->addWidget(remove);

        verticalSpacer = new QSpacerItem(0, 0, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout->addItem(verticalSpacer);

        removeAll = new QToolButton(selectorsTab);
        removeAll->setObjectName("removeAll");
        QIcon icon2;
        icon2.addFile(QString::fromUtf8(":/QtWidgets/Icons/pqDelete.svg"), QSize(), QIcon::Normal, QIcon::Off);
        removeAll->setIcon(icon2);

        verticalLayout->addWidget(removeAll);


        horizontalLayout->addLayout(verticalLayout);

        tabWidget->addTab(selectorsTab, QString());

        verticalLayout_2->addWidget(tabWidget);

        assemblyCombo = new QComboBox(DataAssemblyPropertyWidget);
        assemblyCombo->setObjectName("assemblyCombo");

        verticalLayout_2->addWidget(assemblyCombo);


        retranslateUi(DataAssemblyPropertyWidget);

        tabWidget->setCurrentIndex(0);


        QMetaObject::connectSlotsByName(DataAssemblyPropertyWidget);
    } // setupUi

    void retranslateUi(QWidget *DataAssemblyPropertyWidget)
    {
        DataAssemblyPropertyWidget->setWindowTitle(QCoreApplication::translate("DataAssemblyPropertyWidget", "Form", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(hierarchyTab), QCoreApplication::translate("DataAssemblyPropertyWidget", "Hierarchy", nullptr));
#if QT_CONFIG(tooltip)
        add->setToolTip(QCoreApplication::translate("DataAssemblyPropertyWidget", "Add new entry", nullptr));
#endif // QT_CONFIG(tooltip)
        add->setText(QCoreApplication::translate("DataAssemblyPropertyWidget", "...", nullptr));
#if QT_CONFIG(tooltip)
        remove->setToolTip(QCoreApplication::translate("DataAssemblyPropertyWidget", "Remove current entry", nullptr));
#endif // QT_CONFIG(tooltip)
        remove->setText(QCoreApplication::translate("DataAssemblyPropertyWidget", "...", nullptr));
#if QT_CONFIG(tooltip)
        removeAll->setToolTip(QCoreApplication::translate("DataAssemblyPropertyWidget", "Remove all entries", nullptr));
#endif // QT_CONFIG(tooltip)
        removeAll->setText(QCoreApplication::translate("DataAssemblyPropertyWidget", "...", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(selectorsTab), QCoreApplication::translate("DataAssemblyPropertyWidget", "Selectors", nullptr));
#if QT_CONFIG(tooltip)
        assemblyCombo->setToolTip(QCoreApplication::translate("DataAssemblyPropertyWidget", "Select active assembly to use.", nullptr));
#endif // QT_CONFIG(tooltip)
    } // retranslateUi

};

namespace Ui {
    class DataAssemblyPropertyWidget: public Ui_DataAssemblyPropertyWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQDATAASSEMBLYPROPERTYWIDGET_H
