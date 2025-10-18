/********************************************************************************
** Form generated from reading UI file 'pqAboutDialog.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQABOUTDIALOG_H
#define UI_PQABOUTDIALOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QAbstractButton>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialogButtonBox>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QTabWidget>
#include <QtWidgets/QTreeWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>
#include "pqAboutDialog.h"

QT_BEGIN_NAMESPACE

class Ui_pqAboutDialog
{
public:
    QGridLayout *gridLayout;
    QDialogButtonBox *buttonBox;
    QTabWidget *tabWidget;
    QWidget *tabClient;
    QVBoxLayout *vboxLayout;
    QTreeWidget *ClientInformation;
    QWidget *tabServer;
    QGridLayout *gridLayout1;
    QTreeWidget *ServerInformation;
    QLabel *Image;
    QHBoxLayout *horizontalLayout;
    QLabel *ParaViewLinkLabel;
    QLabel *VersionLabel;
    QLabel *KitwareLinkLabel;
    QPushButton *copyToClipBoardButton;
    QPushButton *saveToFileButton;

    void setupUi(pqAboutDialog *pqAboutDialog)
    {
        if (pqAboutDialog->objectName().isEmpty())
            pqAboutDialog->setObjectName("pqAboutDialog");
        pqAboutDialog->resize(528, 726);
        QSizePolicy sizePolicy(QSizePolicy::Minimum, QSizePolicy::Minimum);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(pqAboutDialog->sizePolicy().hasHeightForWidth());
        pqAboutDialog->setSizePolicy(sizePolicy);
        pqAboutDialog->setModal(true);
        gridLayout = new QGridLayout(pqAboutDialog);
        gridLayout->setObjectName("gridLayout");
        buttonBox = new QDialogButtonBox(pqAboutDialog);
        buttonBox->setObjectName("buttonBox");
        buttonBox->setStandardButtons(QDialogButtonBox::Close);
        buttonBox->setCenterButtons(false);

        gridLayout->addWidget(buttonBox, 3, 2, 1, 1);

        tabWidget = new QTabWidget(pqAboutDialog);
        tabWidget->setObjectName("tabWidget");
        tabClient = new QWidget();
        tabClient->setObjectName("tabClient");
        vboxLayout = new QVBoxLayout(tabClient);
        vboxLayout->setSpacing(6);
        vboxLayout->setObjectName("vboxLayout");
        vboxLayout->setContentsMargins(9, 9, 9, 9);
        ClientInformation = new QTreeWidget(tabClient);
        ClientInformation->setObjectName("ClientInformation");
        ClientInformation->setAlternatingRowColors(true);
        ClientInformation->setRootIsDecorated(false);

        vboxLayout->addWidget(ClientInformation);

        tabWidget->addTab(tabClient, QString());
        tabServer = new QWidget();
        tabServer->setObjectName("tabServer");
        gridLayout1 = new QGridLayout(tabServer);
        gridLayout1->setSpacing(6);
        gridLayout1->setObjectName("gridLayout1");
        gridLayout1->setContentsMargins(9, 9, 9, 9);
        ServerInformation = new QTreeWidget(tabServer);
        ServerInformation->setObjectName("ServerInformation");
        ServerInformation->setAlternatingRowColors(true);
        ServerInformation->setRootIsDecorated(false);

        gridLayout1->addWidget(ServerInformation, 0, 0, 1, 1);

        tabWidget->addTab(tabServer, QString());

        gridLayout->addWidget(tabWidget, 2, 0, 1, 3);

        Image = new QLabel(pqAboutDialog);
        Image->setObjectName("Image");
        Image->setPixmap(QPixmap(QString::fromUtf8(":/pqWidgets/Icons/PVSplashScreen.png")));
        Image->setAlignment(Qt::AlignCenter);

        gridLayout->addWidget(Image, 0, 0, 1, 3);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        ParaViewLinkLabel = new QLabel(pqAboutDialog);
        ParaViewLinkLabel->setObjectName("ParaViewLinkLabel");
        ParaViewLinkLabel->setOpenExternalLinks(true);

        horizontalLayout->addWidget(ParaViewLinkLabel);

        VersionLabel = new QLabel(pqAboutDialog);
        VersionLabel->setObjectName("VersionLabel");
        VersionLabel->setTextFormat(Qt::AutoText);
        VersionLabel->setAlignment(Qt::AlignCenter);

        horizontalLayout->addWidget(VersionLabel);

        KitwareLinkLabel = new QLabel(pqAboutDialog);
        KitwareLinkLabel->setObjectName("KitwareLinkLabel");
        KitwareLinkLabel->setTextFormat(Qt::RichText);
        KitwareLinkLabel->setAlignment(Qt::AlignRight|Qt::AlignTrailing|Qt::AlignVCenter);
        KitwareLinkLabel->setOpenExternalLinks(true);

        horizontalLayout->addWidget(KitwareLinkLabel);

        horizontalLayout->setStretch(1, 1);

        gridLayout->addLayout(horizontalLayout, 1, 0, 1, 3);

        copyToClipBoardButton = new QPushButton(pqAboutDialog);
        copyToClipBoardButton->setObjectName("copyToClipBoardButton");

        gridLayout->addWidget(copyToClipBoardButton, 3, 0, 1, 1);

        saveToFileButton = new QPushButton(pqAboutDialog);
        saveToFileButton->setObjectName("saveToFileButton");

        gridLayout->addWidget(saveToFileButton, 3, 1, 1, 1);


        retranslateUi(pqAboutDialog);
        QObject::connect(buttonBox, &QDialogButtonBox::rejected, pqAboutDialog, qOverload<>(&pqAboutDialog::accept));
        QObject::connect(saveToFileButton, &QPushButton::clicked, pqAboutDialog, qOverload<>(&pqAboutDialog::saveToFile));
        QObject::connect(copyToClipBoardButton, &QPushButton::clicked, pqAboutDialog, qOverload<>(&pqAboutDialog::copyToClipboard));

        tabWidget->setCurrentIndex(0);


        QMetaObject::connectSlotsByName(pqAboutDialog);
    } // setupUi

    void retranslateUi(pqAboutDialog *pqAboutDialog)
    {
        pqAboutDialog->setWindowTitle(QCoreApplication::translate("pqAboutDialog", "About ParaView", nullptr));
        QTreeWidgetItem *___qtreewidgetitem = ClientInformation->headerItem();
        ___qtreewidgetitem->setText(1, QCoreApplication::translate("pqAboutDialog", "Description", nullptr));
        ___qtreewidgetitem->setText(0, QCoreApplication::translate("pqAboutDialog", "Item", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(tabClient), QCoreApplication::translate("pqAboutDialog", "Client Information", nullptr));
        QTreeWidgetItem *___qtreewidgetitem1 = ServerInformation->headerItem();
        ___qtreewidgetitem1->setText(1, QCoreApplication::translate("pqAboutDialog", "Description", nullptr));
        ___qtreewidgetitem1->setText(0, QCoreApplication::translate("pqAboutDialog", "Item", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(tabServer), QCoreApplication::translate("pqAboutDialog", "Connection Information", nullptr));
        Image->setText(QString());
        ParaViewLinkLabel->setText(QCoreApplication::translate("pqAboutDialog", "<html><head/><body><p><a href=\"http://www.kitware.com/\"><span style=\" text-decoration: underline; color:palette(link);\">www.kitware.com</span></a></p></body></html>", nullptr));
        VersionLabel->setText(QCoreApplication::translate("pqAboutDialog", "<html><b>Version: <i>3.x.x</i></b></html>", nullptr));
        KitwareLinkLabel->setText(QCoreApplication::translate("pqAboutDialog", "<html><head/><body><p><a href=\"http://www.paraview.org/\"><span style=\" text-decoration: underline; color:palette(link);\">www.paraview.org</span></a></p></body></html>", nullptr));
        copyToClipBoardButton->setText(QCoreApplication::translate("pqAboutDialog", "Copy to Clipboard", nullptr));
        saveToFileButton->setText(QCoreApplication::translate("pqAboutDialog", "Save to File...", nullptr));
    } // retranslateUi

};

namespace Ui {
    class pqAboutDialog: public Ui_pqAboutDialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQABOUTDIALOG_H
