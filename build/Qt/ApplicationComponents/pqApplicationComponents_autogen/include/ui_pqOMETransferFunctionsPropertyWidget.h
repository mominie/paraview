/********************************************************************************
** Form generated from reading UI file 'pqOMETransferFunctionsPropertyWidget.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQOMETRANSFERFUNCTIONSPROPERTYWIDGET_H
#define UI_PQOMETRANSFERFUNCTIONSPROPERTYWIDGET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QTabWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_OMETransferFunctionsPropertyWidget
{
public:
    QVBoxLayout *verticalLayout;
    QTabWidget *tabWidget;

    void setupUi(QWidget *OMETransferFunctionsPropertyWidget)
    {
        if (OMETransferFunctionsPropertyWidget->objectName().isEmpty())
            OMETransferFunctionsPropertyWidget->setObjectName("OMETransferFunctionsPropertyWidget");
        OMETransferFunctionsPropertyWidget->resize(400, 300);
        verticalLayout = new QVBoxLayout(OMETransferFunctionsPropertyWidget);
        verticalLayout->setObjectName("verticalLayout");
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        tabWidget = new QTabWidget(OMETransferFunctionsPropertyWidget);
        tabWidget->setObjectName("tabWidget");

        verticalLayout->addWidget(tabWidget);


        retranslateUi(OMETransferFunctionsPropertyWidget);

        QMetaObject::connectSlotsByName(OMETransferFunctionsPropertyWidget);
    } // setupUi

    void retranslateUi(QWidget *OMETransferFunctionsPropertyWidget)
    {
        OMETransferFunctionsPropertyWidget->setWindowTitle(QCoreApplication::translate("OMETransferFunctionsPropertyWidget", "Form", nullptr));
    } // retranslateUi

};

namespace Ui {
    class OMETransferFunctionsPropertyWidget: public Ui_OMETransferFunctionsPropertyWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQOMETRANSFERFUNCTIONSPROPERTYWIDGET_H
