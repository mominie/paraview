/********************************************************************************
** Form generated from reading UI file 'pqFileMenuBuilder.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQFILEMENUBUILDER_H
#define UI_PQFILEMENUBUILDER_H

#include <QtCore/QVariant>
#include <QtGui/QAction>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QMenu>

QT_BEGIN_NAMESPACE

class Ui_pqFileMenuBuilder
{
public:
    QAction *actionServerConnect;
    QAction *actionServerDisconnect;
    QAction *actionFileSaveScreenshot;
    QAction *actionFileSaveAnimation;
    QAction *actionFileSaveData;
    QAction *actionFileLoadServerState;
    QAction *actionFileSaveServerState;
    QAction *actionFileSaveCatalystState;
    QAction *actionFileSaveGeometry;
    QAction *actionReloadFiles;
    QAction *actionFileOpen;
    QAction *actionFileExit;
    QAction *actionImport;
    QAction *actionExport;
    QAction *actionAnimatedExport;
    QAction *actionFileSaveWindowArrangement;
    QAction *actionFileLoadWindowArrangement;
    QAction *actionFileLoadMaterials;
    QAction *actionFileSaveExtracts;
    QMenu *menuRecentFiles;

    void setupUi(QMenu *pqFileMenuBuilder)
    {
        if (pqFileMenuBuilder->objectName().isEmpty())
            pqFileMenuBuilder->setObjectName("pqFileMenuBuilder");
        actionServerConnect = new QAction(pqFileMenuBuilder);
        actionServerConnect->setObjectName("actionServerConnect");
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqConnect.svg"), QSize(), QIcon::Normal, QIcon::Off);
        actionServerConnect->setIcon(icon);
        actionServerDisconnect = new QAction(pqFileMenuBuilder);
        actionServerDisconnect->setObjectName("actionServerDisconnect");
        QIcon icon1;
        icon1.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqDisconnect.svg"), QSize(), QIcon::Normal, QIcon::Off);
        actionServerDisconnect->setIcon(icon1);
        actionFileSaveScreenshot = new QAction(pqFileMenuBuilder);
        actionFileSaveScreenshot->setObjectName("actionFileSaveScreenshot");
        QIcon icon2;
        icon2.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqCaptureScreenshot.svg"), QSize(), QIcon::Normal, QIcon::Off);
        actionFileSaveScreenshot->setIcon(icon2);
        actionFileSaveAnimation = new QAction(pqFileMenuBuilder);
        actionFileSaveAnimation->setObjectName("actionFileSaveAnimation");
        QIcon icon3;
        icon3.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqSaveAnimation.svg"), QSize(), QIcon::Normal, QIcon::Off);
        actionFileSaveAnimation->setIcon(icon3);
        actionFileSaveAnimation->setProperty("PV_MUST_BE_MASTER_TO_SHOW", QVariant(true));
        actionFileSaveData = new QAction(pqFileMenuBuilder);
        actionFileSaveData->setObjectName("actionFileSaveData");
        QIcon icon4;
        icon4.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqSave.svg"), QSize(), QIcon::Normal, QIcon::Off);
        actionFileSaveData->setIcon(icon4);
        actionFileSaveData->setProperty("PV_MUST_BE_MASTER_TO_SHOW", QVariant(true));
        actionFileLoadServerState = new QAction(pqFileMenuBuilder);
        actionFileLoadServerState->setObjectName("actionFileLoadServerState");
        QIcon icon5;
        icon5.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqLoadState.svg"), QSize(), QIcon::Normal, QIcon::Off);
        actionFileLoadServerState->setIcon(icon5);
        actionFileLoadServerState->setProperty("PV_MUST_BE_MASTER_TO_SHOW", QVariant(true));
        actionFileSaveServerState = new QAction(pqFileMenuBuilder);
        actionFileSaveServerState->setObjectName("actionFileSaveServerState");
        QIcon icon6;
        icon6.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqSaveState.svg"), QSize(), QIcon::Normal, QIcon::Off);
        actionFileSaveServerState->setIcon(icon6);
        actionFileSaveCatalystState = new QAction(pqFileMenuBuilder);
        actionFileSaveCatalystState->setObjectName("actionFileSaveCatalystState");
        QIcon icon7;
        icon7.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqCatalyst.svg"), QSize(), QIcon::Normal, QIcon::Off);
        actionFileSaveCatalystState->setIcon(icon7);
        actionFileSaveGeometry = new QAction(pqFileMenuBuilder);
        actionFileSaveGeometry->setObjectName("actionFileSaveGeometry");
        actionFileSaveGeometry->setProperty("PV_MUST_BE_MASTER_TO_SHOW", QVariant(true));
        actionReloadFiles = new QAction(pqFileMenuBuilder);
        actionReloadFiles->setObjectName("actionReloadFiles");
        QIcon icon8;
        icon8.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqReloadFile.svg"), QSize(), QIcon::Normal, QIcon::Off);
        actionReloadFiles->setIcon(icon8);
        actionFileOpen = new QAction(pqFileMenuBuilder);
        actionFileOpen->setObjectName("actionFileOpen");
        QIcon icon9;
        icon9.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqOpen.svg"), QSize(), QIcon::Normal, QIcon::Off);
        actionFileOpen->setIcon(icon9);
        actionFileOpen->setProperty("PV_MUST_BE_MASTER_TO_SHOW", QVariant(true));
        actionFileExit = new QAction(pqFileMenuBuilder);
        actionFileExit->setObjectName("actionFileExit");
        QIcon icon10;
        icon10.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqExitApp.svg"), QSize(), QIcon::Normal, QIcon::Off);
        actionFileExit->setIcon(icon10);
        actionImport = new QAction(pqFileMenuBuilder);
        actionImport->setObjectName("actionImport");
        QIcon icon11;
        icon11.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqImportScene.svg"), QSize(), QIcon::Normal, QIcon::Off);
        actionImport->setIcon(icon11);
        actionExport = new QAction(pqFileMenuBuilder);
        actionExport->setObjectName("actionExport");
        QIcon icon12;
        icon12.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqExportScene.svg"), QSize(), QIcon::Normal, QIcon::Off);
        actionExport->setIcon(icon12);
        actionAnimatedExport = new QAction(pqFileMenuBuilder);
        actionAnimatedExport->setObjectName("actionAnimatedExport");
        QIcon icon13;
        icon13.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqExportAnimatedScene.svg"), QSize(), QIcon::Normal, QIcon::Off);
        actionAnimatedExport->setIcon(icon13);
        actionFileSaveWindowArrangement = new QAction(pqFileMenuBuilder);
        actionFileSaveWindowArrangement->setObjectName("actionFileSaveWindowArrangement");
        QIcon icon14;
        icon14.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqSaveWindow.svg"), QSize(), QIcon::Normal, QIcon::Off);
        actionFileSaveWindowArrangement->setIcon(icon14);
        actionFileLoadWindowArrangement = new QAction(pqFileMenuBuilder);
        actionFileLoadWindowArrangement->setObjectName("actionFileLoadWindowArrangement");
        QIcon icon15;
        icon15.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqLoadWindow.svg"), QSize(), QIcon::Normal, QIcon::Off);
        actionFileLoadWindowArrangement->setIcon(icon15);
        actionFileLoadMaterials = new QAction(pqFileMenuBuilder);
        actionFileLoadMaterials->setObjectName("actionFileLoadMaterials");
        actionFileSaveExtracts = new QAction(pqFileMenuBuilder);
        actionFileSaveExtracts->setObjectName("actionFileSaveExtracts");
        actionFileSaveExtracts->setIcon(icon12);
        menuRecentFiles = new QMenu(pqFileMenuBuilder);
        menuRecentFiles->setObjectName("menuRecentFiles");
        QIcon icon16;
        icon16.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqRecentFile.svg"), QSize(), QIcon::Normal, QIcon::Off);
        menuRecentFiles->setIcon(icon16);

        pqFileMenuBuilder->addAction(actionFileOpen);
        pqFileMenuBuilder->addAction(menuRecentFiles->menuAction());
        pqFileMenuBuilder->addAction(actionReloadFiles);
        pqFileMenuBuilder->addSeparator();
        pqFileMenuBuilder->addAction(actionFileLoadServerState);
        pqFileMenuBuilder->addAction(actionFileSaveServerState);
        pqFileMenuBuilder->addAction(actionFileSaveCatalystState);
        pqFileMenuBuilder->addSeparator();
        pqFileMenuBuilder->addAction(actionFileSaveData);
        pqFileMenuBuilder->addAction(actionFileSaveScreenshot);
        pqFileMenuBuilder->addSeparator();
        pqFileMenuBuilder->addAction(actionImport);
        pqFileMenuBuilder->addAction(actionExport);
        pqFileMenuBuilder->addAction(actionAnimatedExport);
        pqFileMenuBuilder->addSeparator();
        pqFileMenuBuilder->addAction(actionFileSaveAnimation);
        pqFileMenuBuilder->addAction(actionFileSaveExtracts);
        pqFileMenuBuilder->addAction(actionFileSaveGeometry);
        pqFileMenuBuilder->addSeparator();
        pqFileMenuBuilder->addAction(actionFileLoadMaterials);
        pqFileMenuBuilder->addSeparator();
        pqFileMenuBuilder->addAction(actionFileLoadWindowArrangement);
        pqFileMenuBuilder->addAction(actionFileSaveWindowArrangement);
        pqFileMenuBuilder->addSeparator();
        pqFileMenuBuilder->addAction(actionServerConnect);
        pqFileMenuBuilder->addAction(actionServerDisconnect);
        pqFileMenuBuilder->addSeparator();
        pqFileMenuBuilder->addAction(actionFileExit);

        retranslateUi(pqFileMenuBuilder);

        QMetaObject::connectSlotsByName(pqFileMenuBuilder);
    } // setupUi

    void retranslateUi(QMenu *pqFileMenuBuilder)
    {
        pqFileMenuBuilder->setTitle(QCoreApplication::translate("pqFileMenuBuilder", "&File", nullptr));
        actionServerConnect->setText(QCoreApplication::translate("pqFileMenuBuilder", "&Connect...", nullptr));
#if QT_CONFIG(statustip)
        actionServerConnect->setStatusTip(QCoreApplication::translate("pqFileMenuBuilder", "Connect", nullptr));
#endif // QT_CONFIG(statustip)
        actionServerDisconnect->setText(QCoreApplication::translate("pqFileMenuBuilder", "&Disconnect", nullptr));
#if QT_CONFIG(statustip)
        actionServerDisconnect->setStatusTip(QCoreApplication::translate("pqFileMenuBuilder", "Disconnect", nullptr));
#endif // QT_CONFIG(statustip)
        actionFileSaveScreenshot->setText(QCoreApplication::translate("pqFileMenuBuilder", "Save Screenshot...", nullptr));
        actionFileSaveAnimation->setText(QCoreApplication::translate("pqFileMenuBuilder", "Save &Animation...", nullptr));
        actionFileSaveData->setText(QCoreApplication::translate("pqFileMenuBuilder", "Save Data...", nullptr));
#if QT_CONFIG(shortcut)
        actionFileSaveData->setShortcut(QCoreApplication::translate("pqFileMenuBuilder", "Ctrl+S", nullptr));
#endif // QT_CONFIG(shortcut)
        actionFileLoadServerState->setText(QCoreApplication::translate("pqFileMenuBuilder", "&Load State...", nullptr));
        actionFileSaveServerState->setText(QCoreApplication::translate("pqFileMenuBuilder", "&Save State...", nullptr));
        actionFileSaveCatalystState->setText(QCoreApplication::translate("pqFileMenuBuilder", "Save Catalyst State...", nullptr));
        actionFileSaveGeometry->setText(QCoreApplication::translate("pqFileMenuBuilder", "Save &Geometry...", nullptr));
        actionReloadFiles->setText(QCoreApplication::translate("pqFileMenuBuilder", "Reload Files", nullptr));
        actionReloadFiles->setIconText(QCoreApplication::translate("pqFileMenuBuilder", "Reload Files", nullptr));
#if QT_CONFIG(tooltip)
        actionReloadFiles->setToolTip(QCoreApplication::translate("pqFileMenuBuilder", "Reload data files in case they were changed externally.", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(shortcut)
        actionReloadFiles->setShortcut(QCoreApplication::translate("pqFileMenuBuilder", "F5", nullptr));
#endif // QT_CONFIG(shortcut)
        actionFileOpen->setText(QCoreApplication::translate("pqFileMenuBuilder", "&Open...", nullptr));
#if QT_CONFIG(statustip)
        actionFileOpen->setStatusTip(QCoreApplication::translate("pqFileMenuBuilder", "Open", nullptr));
#endif // QT_CONFIG(statustip)
#if QT_CONFIG(shortcut)
        actionFileOpen->setShortcut(QCoreApplication::translate("pqFileMenuBuilder", "Ctrl+O", nullptr));
#endif // QT_CONFIG(shortcut)
        actionFileExit->setText(QCoreApplication::translate("pqFileMenuBuilder", "E&xit", nullptr));
#if QT_CONFIG(statustip)
        actionFileExit->setStatusTip(QCoreApplication::translate("pqFileMenuBuilder", "Exit", nullptr));
#endif // QT_CONFIG(statustip)
#if QT_CONFIG(shortcut)
        actionFileExit->setShortcut(QCoreApplication::translate("pqFileMenuBuilder", "Ctrl+Q", nullptr));
#endif // QT_CONFIG(shortcut)
        actionImport->setText(QCoreApplication::translate("pqFileMenuBuilder", "Import Scene...", nullptr));
        actionExport->setText(QCoreApplication::translate("pqFileMenuBuilder", "Export Scene...", nullptr));
        actionAnimatedExport->setText(QCoreApplication::translate("pqFileMenuBuilder", "Export Animated Scene...", nullptr));
#if QT_CONFIG(tooltip)
        actionAnimatedExport->setToolTip(QCoreApplication::translate("pqFileMenuBuilder", "Save scene for all timesteps by playing the animation step by step", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(statustip)
        actionAnimatedExport->setStatusTip(QCoreApplication::translate("pqFileMenuBuilder", "Save scene for all timesteps", nullptr));
#endif // QT_CONFIG(statustip)
        actionFileSaveWindowArrangement->setText(QCoreApplication::translate("pqFileMenuBuilder", "Save Window Arrangement...", nullptr));
#if QT_CONFIG(tooltip)
        actionFileSaveWindowArrangement->setToolTip(QCoreApplication::translate("pqFileMenuBuilder", "Save window arrangement to a file", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(statustip)
        actionFileSaveWindowArrangement->setStatusTip(QCoreApplication::translate("pqFileMenuBuilder", "Save window arrangement to a file", nullptr));
#endif // QT_CONFIG(statustip)
        actionFileLoadWindowArrangement->setText(QCoreApplication::translate("pqFileMenuBuilder", "Load Window Arrangement...", nullptr));
#if QT_CONFIG(tooltip)
        actionFileLoadWindowArrangement->setToolTip(QCoreApplication::translate("pqFileMenuBuilder", "Load window arrangement from a file", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(statustip)
        actionFileLoadWindowArrangement->setStatusTip(QCoreApplication::translate("pqFileMenuBuilder", "Load window arrangement from a file", nullptr));
#endif // QT_CONFIG(statustip)
        actionFileLoadMaterials->setText(QCoreApplication::translate("pqFileMenuBuilder", "Load Path Tracer Materials...", nullptr));
#if QT_CONFIG(tooltip)
        actionFileLoadMaterials->setToolTip(QCoreApplication::translate("pqFileMenuBuilder", "Load a Materials file that contains appearance settings for use in high quality rendering modes.", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(statustip)
        actionFileLoadMaterials->setStatusTip(QCoreApplication::translate("pqFileMenuBuilder", "Load an Appearance Materials file", nullptr));
#endif // QT_CONFIG(statustip)
        actionFileSaveExtracts->setText(QCoreApplication::translate("pqFileMenuBuilder", "Save Extracts...", nullptr));
        menuRecentFiles->setTitle(QCoreApplication::translate("pqFileMenuBuilder", "&Recent Files", nullptr));
    } // retranslateUi

};

namespace Ui {
    class pqFileMenuBuilder: public Ui_pqFileMenuBuilder {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQFILEMENUBUILDER_H
