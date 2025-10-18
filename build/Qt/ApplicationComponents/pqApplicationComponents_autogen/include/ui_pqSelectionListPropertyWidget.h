/********************************************************************************
** Form generated from reading UI file 'pqSelectionListPropertyWidget.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQSELECTIONLISTPROPERTYWIDGET_H
#define UI_PQSELECTIONLISTPROPERTYWIDGET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>
#include "pqSelectionInputWidget.h"

QT_BEGIN_NAMESPACE

class Ui_pqSelectionListPropertyWidget
{
public:
    QVBoxLayout *vboxLayout;
    pqSelectionInputWidget *SelectionInput;
    QLabel *label1;
    QTableWidget *labelOnSelection;

    void setupUi(QWidget *pqSelectionListPropertyWidget)
    {
        if (pqSelectionListPropertyWidget->objectName().isEmpty())
            pqSelectionListPropertyWidget->setObjectName("pqSelectionListPropertyWidget");
        pqSelectionListPropertyWidget->resize(270, 207);
        QFont font;
        font.setPointSize(8);
        font.setBold(true);
        pqSelectionListPropertyWidget->setFont(font);
        vboxLayout = new QVBoxLayout(pqSelectionListPropertyWidget);
        vboxLayout->setSpacing(6);
        vboxLayout->setObjectName("vboxLayout");
        vboxLayout->setContentsMargins(9, 9, 9, 9);
        SelectionInput = new pqSelectionInputWidget(pqSelectionListPropertyWidget);
        SelectionInput->setObjectName("SelectionInput");

        vboxLayout->addWidget(SelectionInput);

        label1 = new QLabel(pqSelectionListPropertyWidget);
        label1->setObjectName("label1");
        label1->setAlignment(Qt::AlignCenter);

        vboxLayout->addWidget(label1);

        labelOnSelection = new QTableWidget(pqSelectionListPropertyWidget);
        labelOnSelection->setObjectName("labelOnSelection");
        QSizePolicy sizePolicy(QSizePolicy::Expanding, QSizePolicy::Expanding);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(labelOnSelection->sizePolicy().hasHeightForWidth());
        labelOnSelection->setSizePolicy(sizePolicy);

        vboxLayout->addWidget(labelOnSelection);


        retranslateUi(pqSelectionListPropertyWidget);

        QMetaObject::connectSlotsByName(pqSelectionListPropertyWidget);
    } // setupUi

    void retranslateUi(QWidget *pqSelectionListPropertyWidget)
    {
        pqSelectionListPropertyWidget->setWindowTitle(QCoreApplication::translate("pqSelectionListPropertyWidget", "Form", nullptr));
        label1->setText(QCoreApplication::translate("pqSelectionListPropertyWidget", "Labels list", nullptr));
    } // retranslateUi

};

namespace Ui {
    class pqSelectionListPropertyWidget: public Ui_pqSelectionListPropertyWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQSELECTIONLISTPROPERTYWIDGET_H
