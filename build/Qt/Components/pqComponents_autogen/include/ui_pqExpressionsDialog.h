/********************************************************************************
** Form generated from reading UI file 'pqExpressionsDialog.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQEXPRESSIONSDIALOG_H
#define UI_PQEXPRESSIONSDIALOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QFrame>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>
#include "pqExpandableTableView.h"
#include "pqSearchBox.h"

QT_BEGIN_NAMESPACE

class Ui_pqExpressionsManagerDialog
{
public:
    QGridLayout *gridLayout;
    QWidget *widget;
    QHBoxLayout *horizontalLayout;
    pqSearchBox *searchBox;
    QComboBox *groupChooser;
    QVBoxLayout *verticalLayout;
    QSpacerItem *verticalSpacer;
    QPushButton *useCurrent;
    QPushButton *add;
    QPushButton *remove;
    QPushButton *removeAll;
    QFrame *line_2;
    QPushButton *importExpressions;
    QPushButton *exportExpressions;
    QSpacerItem *verticalSpacer_2;
    QPushButton *cancel;
    QPushButton *save;
    QPushButton *close;
    pqExpandableTableView *expressions;

    void setupUi(QWidget *pqExpressionsManagerDialog)
    {
        if (pqExpressionsManagerDialog->objectName().isEmpty())
            pqExpressionsManagerDialog->setObjectName("pqExpressionsManagerDialog");
        pqExpressionsManagerDialog->resize(916, 551);
        gridLayout = new QGridLayout(pqExpressionsManagerDialog);
        gridLayout->setObjectName("gridLayout");
        widget = new QWidget(pqExpressionsManagerDialog);
        widget->setObjectName("widget");
        horizontalLayout = new QHBoxLayout(widget);
        horizontalLayout->setSpacing(4);
        horizontalLayout->setObjectName("horizontalLayout");
        horizontalLayout->setContentsMargins(0, 0, 0, 0);
        searchBox = new pqSearchBox(widget);
        searchBox->setObjectName("searchBox");
        QSizePolicy sizePolicy(QSizePolicy::Expanding, QSizePolicy::Preferred);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(searchBox->sizePolicy().hasHeightForWidth());
        searchBox->setSizePolicy(sizePolicy);
        searchBox->setMinimumSize(QSize(0, 10));
        searchBox->setProperty("settingKey", QVariant(QString::fromUtf8("")));
        searchBox->setProperty("advancedSearchEnabled", QVariant(false));

        horizontalLayout->addWidget(searchBox);

        groupChooser = new QComboBox(widget);
        groupChooser->setObjectName("groupChooser");

        horizontalLayout->addWidget(groupChooser);


        gridLayout->addWidget(widget, 0, 0, 1, 1);

        verticalLayout = new QVBoxLayout();
        verticalLayout->setObjectName("verticalLayout");
        verticalSpacer = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout->addItem(verticalSpacer);

        useCurrent = new QPushButton(pqExpressionsManagerDialog);
        useCurrent->setObjectName("useCurrent");

        verticalLayout->addWidget(useCurrent);

        add = new QPushButton(pqExpressionsManagerDialog);
        add->setObjectName("add");

        verticalLayout->addWidget(add);

        remove = new QPushButton(pqExpressionsManagerDialog);
        remove->setObjectName("remove");
        remove->setEnabled(false);

        verticalLayout->addWidget(remove);

        removeAll = new QPushButton(pqExpressionsManagerDialog);
        removeAll->setObjectName("removeAll");
        removeAll->setEnabled(true);

        verticalLayout->addWidget(removeAll);

        line_2 = new QFrame(pqExpressionsManagerDialog);
        line_2->setObjectName("line_2");
        line_2->setFrameShape(QFrame::HLine);
        line_2->setFrameShadow(QFrame::Sunken);

        verticalLayout->addWidget(line_2);

        importExpressions = new QPushButton(pqExpressionsManagerDialog);
        importExpressions->setObjectName("importExpressions");

        verticalLayout->addWidget(importExpressions);

        exportExpressions = new QPushButton(pqExpressionsManagerDialog);
        exportExpressions->setObjectName("exportExpressions");

        verticalLayout->addWidget(exportExpressions);

        verticalSpacer_2 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout->addItem(verticalSpacer_2);

        cancel = new QPushButton(pqExpressionsManagerDialog);
        cancel->setObjectName("cancel");

        verticalLayout->addWidget(cancel);

        save = new QPushButton(pqExpressionsManagerDialog);
        save->setObjectName("save");

        verticalLayout->addWidget(save);

        close = new QPushButton(pqExpressionsManagerDialog);
        close->setObjectName("close");

        verticalLayout->addWidget(close);


        gridLayout->addLayout(verticalLayout, 0, 1, 3, 1);

        expressions = new pqExpandableTableView(pqExpressionsManagerDialog);
        expressions->setObjectName("expressions");
        expressions->setMinimumSize(QSize(0, 0));
        expressions->setProperty("showDropIndicator", QVariant(true));
        expressions->setSelectionBehavior(QAbstractItemView::SelectRows);
        expressions->setSortingEnabled(false);
        expressions->setAlternatingRowColors(true);
        expressions->horizontalHeader()->setVisible(true);
        expressions->horizontalHeader()->setMinimumSectionSize(10);
        expressions->horizontalHeader()->setStretchLastSection(true);
        expressions->verticalHeader()->setVisible(false);

        gridLayout->addWidget(expressions, 1, 0, 1, 1);


        retranslateUi(pqExpressionsManagerDialog);
        QObject::connect(close, &QPushButton::clicked, pqExpressionsManagerDialog, qOverload<>(&QWidget::close));

        QMetaObject::connectSlotsByName(pqExpressionsManagerDialog);
    } // setupUi

    void retranslateUi(QWidget *pqExpressionsManagerDialog)
    {
        pqExpressionsManagerDialog->setWindowTitle(QCoreApplication::translate("pqExpressionsManagerDialog", "Choose Expression", nullptr));
        useCurrent->setText(QCoreApplication::translate("pqExpressionsManagerDialog", "Use current", nullptr));
#if QT_CONFIG(tooltip)
        useCurrent->setToolTip(QCoreApplication::translate("pqExpressionsManagerDialog", "Use expression in current filter", nullptr));
#endif // QT_CONFIG(tooltip)
        add->setText(QCoreApplication::translate("pqExpressionsManagerDialog", "Add", nullptr));
#if QT_CONFIG(tooltip)
        add->setToolTip(QCoreApplication::translate("pqExpressionsManagerDialog", "Add a new expression", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(tooltip)
        remove->setToolTip(QCoreApplication::translate("pqExpressionsManagerDialog", "Remove selected expressions", nullptr));
#endif // QT_CONFIG(tooltip)
        remove->setText(QCoreApplication::translate("pqExpressionsManagerDialog", "Remove", nullptr));
#if QT_CONFIG(tooltip)
        removeAll->setToolTip(QCoreApplication::translate("pqExpressionsManagerDialog", "Remove all expressions", nullptr));
#endif // QT_CONFIG(tooltip)
        removeAll->setText(QCoreApplication::translate("pqExpressionsManagerDialog", "Remove All", nullptr));
#if QT_CONFIG(tooltip)
        importExpressions->setToolTip(QCoreApplication::translate("pqExpressionsManagerDialog", "Import expressions from a json file", nullptr));
#endif // QT_CONFIG(tooltip)
        importExpressions->setText(QCoreApplication::translate("pqExpressionsManagerDialog", "Import", nullptr));
#if QT_CONFIG(tooltip)
        exportExpressions->setToolTip(QCoreApplication::translate("pqExpressionsManagerDialog", "Export expressions to a json file", nullptr));
#endif // QT_CONFIG(tooltip)
        exportExpressions->setText(QCoreApplication::translate("pqExpressionsManagerDialog", "Export", nullptr));
        cancel->setText(QCoreApplication::translate("pqExpressionsManagerDialog", "Cancel", nullptr));
#if QT_CONFIG(tooltip)
        cancel->setToolTip(QCoreApplication::translate("pqExpressionsManagerDialog", "Close without saving", nullptr));
#endif // QT_CONFIG(tooltip)
        save->setText(QCoreApplication::translate("pqExpressionsManagerDialog", "Save", nullptr));
#if QT_CONFIG(tooltip)
        save->setToolTip(QCoreApplication::translate("pqExpressionsManagerDialog", "Save to settings", nullptr));
#endif // QT_CONFIG(tooltip)
        close->setText(QCoreApplication::translate("pqExpressionsManagerDialog", "Close", nullptr));
#if QT_CONFIG(tooltip)
        close->setToolTip(QCoreApplication::translate("pqExpressionsManagerDialog", "Save and close", nullptr));
#endif // QT_CONFIG(tooltip)
    } // retranslateUi

};

namespace Ui {
    class pqExpressionsManagerDialog: public Ui_pqExpressionsManagerDialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQEXPRESSIONSDIALOG_H
