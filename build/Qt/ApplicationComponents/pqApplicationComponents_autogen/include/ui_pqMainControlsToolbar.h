/********************************************************************************
** Form generated from reading UI file 'pqMainControlsToolbar.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQMAINCONTROLSTOOLBAR_H
#define UI_PQMAINCONTROLSTOOLBAR_H

#include <QtCore/QVariant>
#include <QtGui/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QToolBar>

QT_BEGIN_NAMESPACE

class Ui_pqMainControlsToolbar
{
public:
    QAction *actionOpenData;
    QAction *actionSaveData;
    QAction *actionServerConnect;
    QAction *actionServerDisconnect;
    QAction *actionUndo;
    QAction *actionRedo;
    QAction *actionAutoApply;
    QAction *actionQuery;
    QAction *actionLoadPalette;
    QAction *actionDelete;
    QAction *actionGenerateExtracts;
    QAction *actionSaveState;
    QAction *actionSaveCatalystState;

    void setupUi(QToolBar *pqMainControlsToolbar)
    {
        if (pqMainControlsToolbar->objectName().isEmpty())
            pqMainControlsToolbar->setObjectName("pqMainControlsToolbar");
        pqMainControlsToolbar->resize(464, 39);
        pqMainControlsToolbar->setOrientation(Qt::Horizontal);
        actionOpenData = new QAction(pqMainControlsToolbar);
        actionOpenData->setObjectName("actionOpenData");
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqOpen.svg"), QSize(), QIcon::Normal, QIcon::Off);
        actionOpenData->setIcon(icon);
        actionOpenData->setProperty("PV_MUST_BE_MASTER_TO_SHOW", QVariant(true));
        actionSaveData = new QAction(pqMainControlsToolbar);
        actionSaveData->setObjectName("actionSaveData");
        QIcon icon1;
        icon1.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqSave.svg"), QSize(), QIcon::Normal, QIcon::Off);
        actionSaveData->setIcon(icon1);
        actionSaveData->setProperty("PV_MUST_BE_MASTER_TO_SHOW", QVariant(true));
        actionServerConnect = new QAction(pqMainControlsToolbar);
        actionServerConnect->setObjectName("actionServerConnect");
        QIcon icon2;
        icon2.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqConnect.svg"), QSize(), QIcon::Normal, QIcon::Off);
        actionServerConnect->setIcon(icon2);
        actionServerDisconnect = new QAction(pqMainControlsToolbar);
        actionServerDisconnect->setObjectName("actionServerDisconnect");
        QIcon icon3;
        icon3.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqDisconnect.svg"), QSize(), QIcon::Normal, QIcon::Off);
        actionServerDisconnect->setIcon(icon3);
        actionUndo = new QAction(pqMainControlsToolbar);
        actionUndo->setObjectName("actionUndo");
        QIcon icon4;
        icon4.addFile(QString::fromUtf8(":pqWidgets/Icons/pqUndo.svg"), QSize(), QIcon::Normal, QIcon::Off);
        actionUndo->setIcon(icon4);
        actionRedo = new QAction(pqMainControlsToolbar);
        actionRedo->setObjectName("actionRedo");
        QIcon icon5;
        icon5.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqRedo.svg"), QSize(), QIcon::Normal, QIcon::Off);
        actionRedo->setIcon(icon5);
        actionAutoApply = new QAction(pqMainControlsToolbar);
        actionAutoApply->setObjectName("actionAutoApply");
        actionAutoApply->setCheckable(true);
        QIcon icon6;
        icon6.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqAutoApply.svg"), QSize(), QIcon::Normal, QIcon::Off);
        actionAutoApply->setIcon(icon6);
        actionQuery = new QAction(pqMainControlsToolbar);
        actionQuery->setObjectName("actionQuery");
        actionQuery->setCheckable(false);
        actionQuery->setEnabled(true);
        QIcon icon7;
        icon7.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqFindData.svg"), QSize(), QIcon::Normal, QIcon::Off);
        actionQuery->setIcon(icon7);
        actionLoadPalette = new QAction(pqMainControlsToolbar);
        actionLoadPalette->setObjectName("actionLoadPalette");
        QIcon icon8;
        icon8.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqPalette.svg"), QSize(), QIcon::Normal, QIcon::Off);
        actionLoadPalette->setIcon(icon8);
        actionDelete = new QAction(pqMainControlsToolbar);
        actionDelete->setObjectName("actionDelete");
        QIcon icon9;
        icon9.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqResetSession.svg"), QSize(), QIcon::Normal, QIcon::Off);
        actionDelete->setIcon(icon9);
        actionGenerateExtracts = new QAction(pqMainControlsToolbar);
        actionGenerateExtracts->setObjectName("actionGenerateExtracts");
        QIcon icon10;
        icon10.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqExportScene.svg"), QSize(), QIcon::Normal, QIcon::Off);
        actionGenerateExtracts->setIcon(icon10);
        actionSaveState = new QAction(pqMainControlsToolbar);
        actionSaveState->setObjectName("actionSaveState");
        QIcon icon11;
        icon11.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqSaveState.svg"), QSize(), QIcon::Normal, QIcon::Off);
        actionSaveState->setIcon(icon11);
        actionSaveCatalystState = new QAction(pqMainControlsToolbar);
        actionSaveCatalystState->setObjectName("actionSaveCatalystState");
        QIcon icon12;
        icon12.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqCatalyst.svg"), QSize(), QIcon::Normal, QIcon::Off);
        actionSaveCatalystState->setIcon(icon12);

        pqMainControlsToolbar->addAction(actionOpenData);
        pqMainControlsToolbar->addAction(actionSaveData);
        pqMainControlsToolbar->addAction(actionSaveState);
        pqMainControlsToolbar->addAction(actionGenerateExtracts);
        pqMainControlsToolbar->addAction(actionSaveCatalystState);
        pqMainControlsToolbar->addSeparator();
        pqMainControlsToolbar->addAction(actionServerConnect);
        pqMainControlsToolbar->addAction(actionServerDisconnect);
        pqMainControlsToolbar->addAction(actionDelete);
        pqMainControlsToolbar->addSeparator();
        pqMainControlsToolbar->addAction(actionUndo);
        pqMainControlsToolbar->addAction(actionRedo);
        pqMainControlsToolbar->addSeparator();
        pqMainControlsToolbar->addAction(actionAutoApply);
        pqMainControlsToolbar->addAction(actionQuery);
        pqMainControlsToolbar->addAction(actionLoadPalette);

        retranslateUi(pqMainControlsToolbar);

        QMetaObject::connectSlotsByName(pqMainControlsToolbar);
    } // setupUi

    void retranslateUi(QToolBar *pqMainControlsToolbar)
    {
        pqMainControlsToolbar->setWindowTitle(QCoreApplication::translate("pqMainControlsToolbar", "Main Controls", nullptr));
        actionOpenData->setText(QCoreApplication::translate("pqMainControlsToolbar", "Open...", nullptr));
#if QT_CONFIG(statustip)
        actionOpenData->setStatusTip(QCoreApplication::translate("pqMainControlsToolbar", "Open", nullptr));
#endif // QT_CONFIG(statustip)
        actionSaveData->setText(QCoreApplication::translate("pqMainControlsToolbar", "Save Data...", nullptr));
        actionServerConnect->setText(QCoreApplication::translate("pqMainControlsToolbar", "&Connect...", nullptr));
#if QT_CONFIG(statustip)
        actionServerConnect->setStatusTip(QCoreApplication::translate("pqMainControlsToolbar", "Connect", nullptr));
#endif // QT_CONFIG(statustip)
        actionServerDisconnect->setText(QCoreApplication::translate("pqMainControlsToolbar", "&Disconnect", nullptr));
#if QT_CONFIG(statustip)
        actionServerDisconnect->setStatusTip(QCoreApplication::translate("pqMainControlsToolbar", "Disconnect", nullptr));
#endif // QT_CONFIG(statustip)
        actionUndo->setText(QCoreApplication::translate("pqMainControlsToolbar", "&Undo", nullptr));
        actionRedo->setText(QCoreApplication::translate("pqMainControlsToolbar", "&Redo", nullptr));
        actionAutoApply->setText(QCoreApplication::translate("pqMainControlsToolbar", "Auto Apply", nullptr));
#if QT_CONFIG(tooltip)
        actionAutoApply->setToolTip(QCoreApplication::translate("pqMainControlsToolbar", "Apply changes to parameters automatically", nullptr));
#endif // QT_CONFIG(tooltip)
        actionQuery->setText(QCoreApplication::translate("pqMainControlsToolbar", "Find Data...", nullptr));
#if QT_CONFIG(tooltip)
        actionQuery->setToolTip(QCoreApplication::translate("pqMainControlsToolbar", "Find data matching various criteria from the current source (v)", nullptr));
#endif // QT_CONFIG(tooltip)
        actionLoadPalette->setText(QCoreApplication::translate("pqMainControlsToolbar", "Load Palette", nullptr));
#if QT_CONFIG(tooltip)
        actionLoadPalette->setToolTip(QCoreApplication::translate("pqMainControlsToolbar", "Load a color palette", nullptr));
#endif // QT_CONFIG(tooltip)
        actionDelete->setText(QCoreApplication::translate("pqMainControlsToolbar", "Reset Session", nullptr));
#if QT_CONFIG(tooltip)
        actionDelete->setToolTip(QCoreApplication::translate("pqMainControlsToolbar", "Reset Session", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(statustip)
        actionDelete->setStatusTip(QCoreApplication::translate("pqMainControlsToolbar", "Reset Session", nullptr));
#endif // QT_CONFIG(statustip)
        actionGenerateExtracts->setText(QCoreApplication::translate("pqMainControlsToolbar", "Save Extracts...", nullptr));
#if QT_CONFIG(tooltip)
        actionGenerateExtracts->setToolTip(QCoreApplication::translate("pqMainControlsToolbar", "Save Extracts", nullptr));
#endif // QT_CONFIG(tooltip)
        actionSaveState->setText(QCoreApplication::translate("pqMainControlsToolbar", "Save State...", nullptr));
#if QT_CONFIG(tooltip)
        actionSaveState->setToolTip(QCoreApplication::translate("pqMainControlsToolbar", "Save State", nullptr));
#endif // QT_CONFIG(tooltip)
        actionSaveCatalystState->setText(QCoreApplication::translate("pqMainControlsToolbar", "Save Catalyst State...", nullptr));
#if QT_CONFIG(tooltip)
        actionSaveCatalystState->setToolTip(QCoreApplication::translate("pqMainControlsToolbar", "Save Catalyst State", nullptr));
#endif // QT_CONFIG(tooltip)
    } // retranslateUi

};

namespace Ui {
    class pqMainControlsToolbar: public Ui_pqMainControlsToolbar {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQMAINCONTROLSTOOLBAR_H
