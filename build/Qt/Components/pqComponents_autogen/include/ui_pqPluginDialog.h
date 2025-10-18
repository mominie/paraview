/********************************************************************************
** Form generated from reading UI file 'pqPluginDialog.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQPLUGINDIALOG_H
#define UI_PQPLUGINDIALOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QAbstractButton>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QDialogButtonBox>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QSplitter>
#include <QtWidgets/QVBoxLayout>
#include "pqPluginTreeWidget.h"

QT_BEGIN_NAMESPACE

class Ui_pqPluginDialog
{
public:
    QVBoxLayout *vboxLayout;
    QLabel *HelpText;
    QSplitter *splitter;
    QHBoxLayout *hboxLayout;
    QGroupBox *remoteGroup;
    QGridLayout *gridLayout;
    QSpacerItem *spacerItem;
    pqPluginTreeWidget *remotePlugins;
    QPushButton *loadRemote;
    QPushButton *loadSelected_Remote;
    QPushButton *removeRemote;
    QSpacerItem *spacerItem1;
    QPushButton *addConfig_Remote;
    QGroupBox *localGroup;
    QGridLayout *gridLayout1;
    QSpacerItem *spacerItem2;
    pqPluginTreeWidget *localPlugins;
    QPushButton *loadLocal;
    QPushButton *loadSelected_Local;
    QPushButton *removeLocal;
    QSpacerItem *spacerItem3;
    QPushButton *addConfig_Local;
    QDialogButtonBox *buttonBox;

    void setupUi(QDialog *pqPluginDialog)
    {
        if (pqPluginDialog->objectName().isEmpty())
            pqPluginDialog->setObjectName("pqPluginDialog");
        pqPluginDialog->resize(800, 600);
        vboxLayout = new QVBoxLayout(pqPluginDialog);
        vboxLayout->setObjectName("vboxLayout");
        HelpText = new QLabel(pqPluginDialog);
        HelpText->setObjectName("HelpText");
        HelpText->setWordWrap(true);

        vboxLayout->addWidget(HelpText);

        splitter = new QSplitter(pqPluginDialog);
        splitter->setObjectName("splitter");
        QSizePolicy sizePolicy(QSizePolicy::Preferred, QSizePolicy::Expanding);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(splitter->sizePolicy().hasHeightForWidth());
        splitter->setSizePolicy(sizePolicy);
        hboxLayout = new QHBoxLayout(splitter);
        hboxLayout->setObjectName("hboxLayout");
        remoteGroup = new QGroupBox(splitter);
        remoteGroup->setObjectName("remoteGroup");
        gridLayout = new QGridLayout(remoteGroup);
        gridLayout->setObjectName("gridLayout");
        gridLayout->setContentsMargins(0, -1, -1, -1);
        spacerItem = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        gridLayout->addItem(spacerItem, 2, 2, 1, 1);

        remotePlugins = new pqPluginTreeWidget(remoteGroup);
        remotePlugins->setObjectName("remotePlugins");
        remotePlugins->setContextMenuPolicy(Qt::NoContextMenu);
        remotePlugins->setHorizontalScrollBarPolicy(Qt::ScrollBarAsNeeded);
        remotePlugins->setSelectionMode(QAbstractItemView::ExtendedSelection);

        gridLayout->addWidget(remotePlugins, 0, 0, 2, 5);

        loadRemote = new QPushButton(remoteGroup);
        loadRemote->setObjectName("loadRemote");

        gridLayout->addWidget(loadRemote, 2, 0, 1, 1);

        loadSelected_Remote = new QPushButton(remoteGroup);
        loadSelected_Remote->setObjectName("loadSelected_Remote");
        loadSelected_Remote->setEnabled(false);

        gridLayout->addWidget(loadSelected_Remote, 2, 1, 1, 1);

        removeRemote = new QPushButton(remoteGroup);
        removeRemote->setObjectName("removeRemote");
        removeRemote->setEnabled(false);

        gridLayout->addWidget(removeRemote, 2, 2, 1, 1);

        spacerItem1 = new QSpacerItem(0, 0, QSizePolicy::Expanding, QSizePolicy::Minimum);

        gridLayout->addItem(spacerItem1, 3, 3, 1, 1);

        addConfig_Remote = new QPushButton(remoteGroup);
        addConfig_Remote->setObjectName("addConfig_Remote");

        gridLayout->addWidget(addConfig_Remote, 2, 4, 1, 1);

        splitter->addWidget(remoteGroup);

        hboxLayout->addWidget(remoteGroup);

        localGroup = new QGroupBox(splitter);
        localGroup->setObjectName("localGroup");
        gridLayout1 = new QGridLayout(localGroup);
        gridLayout1->setObjectName("gridLayout1");
        gridLayout1->setContentsMargins(-1, -1, 0, -1);
        spacerItem2 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        gridLayout1->addItem(spacerItem2, 3, 2, 1, 1);

        localPlugins = new pqPluginTreeWidget(localGroup);
        localPlugins->setObjectName("localPlugins");
        localPlugins->setContextMenuPolicy(Qt::NoContextMenu);
        localPlugins->setHorizontalScrollBarPolicy(Qt::ScrollBarAsNeeded);
        localPlugins->setSelectionMode(QAbstractItemView::ExtendedSelection);

        gridLayout1->addWidget(localPlugins, 0, 0, 2, 5);

        loadLocal = new QPushButton(localGroup);
        loadLocal->setObjectName("loadLocal");

        gridLayout1->addWidget(loadLocal, 3, 0, 1, 1);

        loadSelected_Local = new QPushButton(localGroup);
        loadSelected_Local->setObjectName("loadSelected_Local");
        loadSelected_Local->setEnabled(false);

        gridLayout1->addWidget(loadSelected_Local, 3, 1, 1, 1);

        removeLocal = new QPushButton(localGroup);
        removeLocal->setObjectName("removeLocal");
        removeLocal->setEnabled(false);

        gridLayout1->addWidget(removeLocal, 3, 2, 1, 1);

        spacerItem3 = new QSpacerItem(0, 0, QSizePolicy::Expanding, QSizePolicy::Minimum);

        gridLayout1->addItem(spacerItem3, 3, 3, 1, 1);

        addConfig_Local = new QPushButton(localGroup);
        addConfig_Local->setObjectName("addConfig_Local");

        gridLayout1->addWidget(addConfig_Local, 3, 4, 1, 1);

        splitter->addWidget(localGroup);

        hboxLayout->addWidget(localGroup);


        vboxLayout->addWidget(splitter);

        buttonBox = new QDialogButtonBox(pqPluginDialog);
        buttonBox->setObjectName("buttonBox");
        buttonBox->setOrientation(Qt::Horizontal);
        buttonBox->setStandardButtons(QDialogButtonBox::Close);

        vboxLayout->addWidget(buttonBox);

        QWidget::setTabOrder(remotePlugins, loadRemote);
        QWidget::setTabOrder(loadRemote, loadSelected_Remote);
        QWidget::setTabOrder(loadSelected_Remote, removeRemote);
        QWidget::setTabOrder(removeRemote, localPlugins);
        QWidget::setTabOrder(localPlugins, loadLocal);
        QWidget::setTabOrder(loadLocal, loadSelected_Local);
        QWidget::setTabOrder(loadSelected_Local, removeLocal);
        QWidget::setTabOrder(removeLocal, buttonBox);

        retranslateUi(pqPluginDialog);
        QObject::connect(buttonBox, &QDialogButtonBox::accepted, pqPluginDialog, qOverload<>(&QDialog::accept));
        QObject::connect(buttonBox, &QDialogButtonBox::rejected, pqPluginDialog, qOverload<>(&QDialog::reject));

        QMetaObject::connectSlotsByName(pqPluginDialog);
    } // setupUi

    void retranslateUi(QDialog *pqPluginDialog)
    {
        pqPluginDialog->setWindowTitle(QCoreApplication::translate("pqPluginDialog", "Plugin Manager", nullptr));
        HelpText->setText(QCoreApplication::translate("pqPluginDialog", "TextLabel", nullptr));
        remoteGroup->setTitle(QCoreApplication::translate("pqPluginDialog", "Remote Plugins", nullptr));
        QTreeWidgetItem *___qtreewidgetitem = remotePlugins->headerItem();
        ___qtreewidgetitem->setText(0, QCoreApplication::translate("pqPluginDialog", "1", nullptr));
        loadRemote->setText(QCoreApplication::translate("pqPluginDialog", "Load New ...", nullptr));
        loadSelected_Remote->setText(QCoreApplication::translate("pqPluginDialog", "Load Selected", nullptr));
        removeRemote->setText(QCoreApplication::translate("pqPluginDialog", "Remove", nullptr));
        addConfig_Remote->setText(QCoreApplication::translate("pqPluginDialog", "Add plugin configuration file", nullptr));
        localGroup->setTitle(QCoreApplication::translate("pqPluginDialog", "Local Plugins", nullptr));
        QTreeWidgetItem *___qtreewidgetitem1 = localPlugins->headerItem();
        ___qtreewidgetitem1->setText(0, QCoreApplication::translate("pqPluginDialog", "1", nullptr));
        loadLocal->setText(QCoreApplication::translate("pqPluginDialog", "Load New ...", nullptr));
        loadSelected_Local->setText(QCoreApplication::translate("pqPluginDialog", "Load Selected", nullptr));
        removeLocal->setText(QCoreApplication::translate("pqPluginDialog", "Remove", nullptr));
        addConfig_Local->setText(QCoreApplication::translate("pqPluginDialog", "Add plugin configuration file", nullptr));
    } // retranslateUi

};

namespace Ui {
    class pqPluginDialog: public Ui_pqPluginDialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQPLUGINDIALOG_H
