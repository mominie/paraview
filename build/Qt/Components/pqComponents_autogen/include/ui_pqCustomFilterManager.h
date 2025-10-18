/********************************************************************************
** Form generated from reading UI file 'pqCustomFilterManager.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQCUSTOMFILTERMANAGER_H
#define UI_PQCUSTOMFILTERMANAGER_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QListView>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>

QT_BEGIN_NAMESPACE

class Ui_pqCustomFilterManager
{
public:
    QGridLayout *gridLayout;
    QListView *CustomFilterList;
    QSpacerItem *spacerItem;
    QPushButton *CloseButton;
    QPushButton *RemoveButton;
    QPushButton *ExportButton;
    QPushButton *ImportButton;

    void setupUi(QDialog *pqCustomFilterManager)
    {
        if (pqCustomFilterManager->objectName().isEmpty())
            pqCustomFilterManager->setObjectName("pqCustomFilterManager");
        pqCustomFilterManager->resize(418, 235);
        gridLayout = new QGridLayout(pqCustomFilterManager);
#ifndef Q_OS_MAC
        gridLayout->setSpacing(6);
#endif
#ifndef Q_OS_MAC
        gridLayout->setContentsMargins(9, 9, 9, 9);
#endif
        gridLayout->setObjectName("gridLayout");
        CustomFilterList = new QListView(pqCustomFilterManager);
        CustomFilterList->setObjectName("CustomFilterList");
        CustomFilterList->setSelectionMode(QAbstractItemView::ExtendedSelection);
        CustomFilterList->setProperty("isWrapping", QVariant(true));
        CustomFilterList->setResizeMode(QListView::Adjust);

        gridLayout->addWidget(CustomFilterList, 0, 0, 5, 1);

        spacerItem = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        gridLayout->addItem(spacerItem, 3, 1, 1, 1);

        CloseButton = new QPushButton(pqCustomFilterManager);
        CloseButton->setObjectName("CloseButton");

        gridLayout->addWidget(CloseButton, 4, 1, 1, 1);

        RemoveButton = new QPushButton(pqCustomFilterManager);
        RemoveButton->setObjectName("RemoveButton");

        gridLayout->addWidget(RemoveButton, 2, 1, 1, 1);

        ExportButton = new QPushButton(pqCustomFilterManager);
        ExportButton->setObjectName("ExportButton");

        gridLayout->addWidget(ExportButton, 1, 1, 1, 1);

        ImportButton = new QPushButton(pqCustomFilterManager);
        ImportButton->setObjectName("ImportButton");

        gridLayout->addWidget(ImportButton, 0, 1, 1, 1);

        QWidget::setTabOrder(CustomFilterList, ImportButton);
        QWidget::setTabOrder(ImportButton, ExportButton);
        QWidget::setTabOrder(ExportButton, RemoveButton);
        QWidget::setTabOrder(RemoveButton, CloseButton);

        retranslateUi(pqCustomFilterManager);

        CloseButton->setDefault(true);


        QMetaObject::connectSlotsByName(pqCustomFilterManager);
    } // setupUi

    void retranslateUi(QDialog *pqCustomFilterManager)
    {
        pqCustomFilterManager->setWindowTitle(QCoreApplication::translate("pqCustomFilterManager", "Custom Filter Manager", nullptr));
#if QT_CONFIG(tooltip)
        CustomFilterList->setToolTip(QCoreApplication::translate("pqCustomFilterManager", "Displays the list of registered custom filter definitions.", nullptr));
#endif // QT_CONFIG(tooltip)
        CloseButton->setText(QCoreApplication::translate("pqCustomFilterManager", "&Close", nullptr));
#if QT_CONFIG(tooltip)
        RemoveButton->setToolTip(QCoreApplication::translate("pqCustomFilterManager", "Removes the selected custom filter definitions.", nullptr));
#endif // QT_CONFIG(tooltip)
        RemoveButton->setText(QCoreApplication::translate("pqCustomFilterManager", "&Remove", nullptr));
#if QT_CONFIG(tooltip)
        ExportButton->setToolTip(QCoreApplication::translate("pqCustomFilterManager", "Exports the selected custom filter definitions to a file.", nullptr));
#endif // QT_CONFIG(tooltip)
        ExportButton->setText(QCoreApplication::translate("pqCustomFilterManager", "&Export", nullptr));
#if QT_CONFIG(tooltip)
        ImportButton->setToolTip(QCoreApplication::translate("pqCustomFilterManager", "Imports custom filter definitions from a file.", nullptr));
#endif // QT_CONFIG(tooltip)
        ImportButton->setText(QCoreApplication::translate("pqCustomFilterManager", "&Import", nullptr));
    } // retranslateUi

};

namespace Ui {
    class pqCustomFilterManager: public Ui_pqCustomFilterManager {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQCUSTOMFILTERMANAGER_H
