/********************************************************************************
** Form generated from reading UI file 'pqScalarValueListPropertyWidget.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQSCALARVALUELISTPROPERTYWIDGET_H
#define UI_PQSCALARVALUELISTPROPERTYWIDGET_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QToolButton>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>
#include "pqExpandableTableView.h"

QT_BEGIN_NAMESPACE

class Ui_ScalarValueListPropertyWidget
{
public:
    QGridLayout *gridLayout;
    pqExpandableTableView *Table;
    QVBoxLayout *verticalLayout;
    QToolButton *Add;
    QToolButton *Remove;
    QToolButton *AddRange;
    QSpacerItem *verticalSpacer;
    QToolButton *RestoreDefaults;
    QToolButton *RemoveAll;
    QLabel *ScalarRangeLabel;

    void setupUi(QWidget *ScalarValueListPropertyWidget)
    {
        if (ScalarValueListPropertyWidget->objectName().isEmpty())
            ScalarValueListPropertyWidget->setObjectName("ScalarValueListPropertyWidget");
        ScalarValueListPropertyWidget->resize(212, 215);
        gridLayout = new QGridLayout(ScalarValueListPropertyWidget);
        gridLayout->setContentsMargins(0, 0, 0, 0);
        gridLayout->setObjectName("gridLayout");
        gridLayout->setHorizontalSpacing(0);
        Table = new pqExpandableTableView(ScalarValueListPropertyWidget);
        Table->setObjectName("Table");
        Table->setDragDropMode(QAbstractItemView::InternalMove);
        Table->setDefaultDropAction(Qt::MoveAction);
        Table->setAlternatingRowColors(true);
        Table->setSelectionBehavior(QAbstractItemView::SelectRows);
        Table->setProperty("maximumRowCountBeforeScrolling", QVariant(10));

        gridLayout->addWidget(Table, 1, 0, 1, 1);

        verticalLayout = new QVBoxLayout();
        verticalLayout->setSpacing(1);
        verticalLayout->setObjectName("verticalLayout");
        Add = new QToolButton(ScalarValueListPropertyWidget);
        Add->setObjectName("Add");
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/QtWidgets/Icons/pqPlus.svg"), QSize(), QIcon::Normal, QIcon::Off);
        Add->setIcon(icon);

        verticalLayout->addWidget(Add);

        Remove = new QToolButton(ScalarValueListPropertyWidget);
        Remove->setObjectName("Remove");
        QIcon icon1;
        icon1.addFile(QString::fromUtf8(":/QtWidgets/Icons/pqMinus.svg"), QSize(), QIcon::Normal, QIcon::Off);
        Remove->setIcon(icon1);

        verticalLayout->addWidget(Remove);

        AddRange = new QToolButton(ScalarValueListPropertyWidget);
        AddRange->setObjectName("AddRange");
        QIcon icon2;
        icon2.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqRulerScale16.png"), QSize(), QIcon::Normal, QIcon::Off);
        AddRange->setIcon(icon2);

        verticalLayout->addWidget(AddRange);

        verticalSpacer = new QSpacerItem(0, 0, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout->addItem(verticalSpacer);

        RestoreDefaults = new QToolButton(ScalarValueListPropertyWidget);
        RestoreDefaults->setObjectName("RestoreDefaults");
        QIcon icon3;
        icon3.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqReset.svg"), QSize(), QIcon::Normal, QIcon::Off);
        RestoreDefaults->setIcon(icon3);

        verticalLayout->addWidget(RestoreDefaults);

        RemoveAll = new QToolButton(ScalarValueListPropertyWidget);
        RemoveAll->setObjectName("RemoveAll");
        QIcon icon4;
        icon4.addFile(QString::fromUtf8(":/QtWidgets/Icons/pqDelete.svg"), QSize(), QIcon::Normal, QIcon::Off);
        RemoveAll->setIcon(icon4);

        verticalLayout->addWidget(RemoveAll);


        gridLayout->addLayout(verticalLayout, 1, 1, 1, 1);

        ScalarRangeLabel = new QLabel(ScalarValueListPropertyWidget);
        ScalarRangeLabel->setObjectName("ScalarRangeLabel");

        gridLayout->addWidget(ScalarRangeLabel, 0, 0, 1, 2);


        retranslateUi(ScalarValueListPropertyWidget);

        QMetaObject::connectSlotsByName(ScalarValueListPropertyWidget);
    } // setupUi

    void retranslateUi(QWidget *ScalarValueListPropertyWidget)
    {
        ScalarValueListPropertyWidget->setWindowTitle(QCoreApplication::translate("ScalarValueListPropertyWidget", "Form", nullptr));
#if QT_CONFIG(tooltip)
        Add->setToolTip(QCoreApplication::translate("ScalarValueListPropertyWidget", "Add new entry", nullptr));
#endif // QT_CONFIG(tooltip)
        Add->setText(QCoreApplication::translate("ScalarValueListPropertyWidget", "...", nullptr));
#if QT_CONFIG(tooltip)
        Remove->setToolTip(QCoreApplication::translate("ScalarValueListPropertyWidget", "Remove current entry", nullptr));
#endif // QT_CONFIG(tooltip)
        Remove->setText(QCoreApplication::translate("ScalarValueListPropertyWidget", "...", nullptr));
#if QT_CONFIG(tooltip)
        AddRange->setToolTip(QCoreApplication::translate("ScalarValueListPropertyWidget", "Add a range of values", nullptr));
#endif // QT_CONFIG(tooltip)
        AddRange->setText(QCoreApplication::translate("ScalarValueListPropertyWidget", "...", nullptr));
#if QT_CONFIG(tooltip)
        RestoreDefaults->setToolTip(QCoreApplication::translate("ScalarValueListPropertyWidget", "Restore default values of the property", nullptr));
#endif // QT_CONFIG(tooltip)
        RestoreDefaults->setText(QCoreApplication::translate("ScalarValueListPropertyWidget", "...", nullptr));
#if QT_CONFIG(tooltip)
        RemoveAll->setToolTip(QCoreApplication::translate("ScalarValueListPropertyWidget", "Remove all entries", nullptr));
#endif // QT_CONFIG(tooltip)
        RemoveAll->setText(QCoreApplication::translate("ScalarValueListPropertyWidget", "...", nullptr));
        ScalarRangeLabel->setText(QCoreApplication::translate("ScalarValueListPropertyWidget", "<html><head/><body><p><span style=\" font-weight:600;\">Value Range:</span>  [%1, %2]</p></body></html>", nullptr));
    } // retranslateUi

};

namespace Ui {
    class ScalarValueListPropertyWidget: public Ui_ScalarValueListPropertyWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQSCALARVALUELISTPROPERTYWIDGET_H
