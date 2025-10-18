/********************************************************************************
** Form generated from reading UI file 'pqLinksManager.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQLINKSMANAGER_H
#define UI_PQLINKSMANAGER_H

#include <QtCore/QVariant>
#include <QtWidgets/QAbstractButton>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QDialogButtonBox>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QTreeView>
#include <QtWidgets/QVBoxLayout>

QT_BEGIN_NAMESPACE

class Ui_pqLinksManager
{
public:
    QGridLayout *gridLayout;
    QVBoxLayout *vboxLayout;
    QPushButton *addButton;
    QPushButton *editButton;
    QPushButton *removeButton;
    QSpacerItem *spacerItem;
    QDialogButtonBox *buttonBox;
    QTreeView *treeView;

    void setupUi(QDialog *pqLinksManager)
    {
        if (pqLinksManager->objectName().isEmpty())
            pqLinksManager->setObjectName("pqLinksManager");
        pqLinksManager->resize(567, 313);
        gridLayout = new QGridLayout(pqLinksManager);
#ifndef Q_OS_MAC
        gridLayout->setSpacing(6);
#endif
#ifndef Q_OS_MAC
        gridLayout->setContentsMargins(9, 9, 9, 9);
#endif
        gridLayout->setObjectName("gridLayout");
        vboxLayout = new QVBoxLayout();
#ifndef Q_OS_MAC
        vboxLayout->setSpacing(6);
#endif
#ifndef Q_OS_MAC
        vboxLayout->setContentsMargins(0, 0, 0, 0);
#endif
        vboxLayout->setObjectName("vboxLayout");
        addButton = new QPushButton(pqLinksManager);
        addButton->setObjectName("addButton");

        vboxLayout->addWidget(addButton);

        editButton = new QPushButton(pqLinksManager);
        editButton->setObjectName("editButton");

        vboxLayout->addWidget(editButton);

        removeButton = new QPushButton(pqLinksManager);
        removeButton->setObjectName("removeButton");

        vboxLayout->addWidget(removeButton);

        spacerItem = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        vboxLayout->addItem(spacerItem);


        gridLayout->addLayout(vboxLayout, 0, 1, 1, 1);

        buttonBox = new QDialogButtonBox(pqLinksManager);
        buttonBox->setObjectName("buttonBox");
        buttonBox->setOrientation(Qt::Horizontal);
        buttonBox->setStandardButtons(QDialogButtonBox::Close);

        gridLayout->addWidget(buttonBox, 1, 0, 1, 2);

        treeView = new QTreeView(pqLinksManager);
        treeView->setObjectName("treeView");
        treeView->setAlternatingRowColors(true);
        treeView->setSelectionMode(QAbstractItemView::ExtendedSelection);
        treeView->setRootIsDecorated(false);
        treeView->setItemsExpandable(false);

        gridLayout->addWidget(treeView, 0, 0, 1, 1);

        QWidget::setTabOrder(addButton, editButton);
        QWidget::setTabOrder(editButton, removeButton);
        QWidget::setTabOrder(removeButton, buttonBox);

        retranslateUi(pqLinksManager);
        QObject::connect(buttonBox, &QDialogButtonBox::accepted, pqLinksManager, qOverload<>(&QDialog::accept));
        QObject::connect(buttonBox, &QDialogButtonBox::rejected, pqLinksManager, qOverload<>(&QDialog::reject));

        QMetaObject::connectSlotsByName(pqLinksManager);
    } // setupUi

    void retranslateUi(QDialog *pqLinksManager)
    {
        pqLinksManager->setWindowTitle(QCoreApplication::translate("pqLinksManager", "Dialog", nullptr));
        addButton->setText(QCoreApplication::translate("pqLinksManager", "Add...", nullptr));
        editButton->setText(QCoreApplication::translate("pqLinksManager", "Edit...", nullptr));
        removeButton->setText(QCoreApplication::translate("pqLinksManager", "Remove", nullptr));
    } // retranslateUi

};

namespace Ui {
    class pqLinksManager: public Ui_pqLinksManager {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQLINKSMANAGER_H
