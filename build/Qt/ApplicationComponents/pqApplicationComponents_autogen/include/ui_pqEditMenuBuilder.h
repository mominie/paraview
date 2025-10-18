/********************************************************************************
** Form generated from reading UI file 'pqEditMenuBuilder.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQEDITMENUBUILDER_H
#define UI_PQEDITMENUBUILDER_H

#include <QtCore/QVariant>
#include <QtGui/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QMenu>

QT_BEGIN_NAMESPACE

class Ui_pqEditMenuBuilder
{
public:
    QAction *actionEditUndo;
    QAction *actionEditRedo;
    QAction *actionEditCameraUndo;
    QAction *actionEditCameraRedo;
    QAction *actionChangeFile;
    QAction *actionChangeInput;
    QAction *actionRename;
    QAction *actionCopyScreenshotToClipboard;
    QAction *actionCopy;
    QAction *actionPaste;
    QAction *actionCopyPipeline;
    QAction *actionPastePipeline;
    QAction *actionDelete;
    QAction *actionDeleteTree;
    QAction *actionDelete_All;
    QAction *actionShow_All;
    QAction *actionHide_All;
    QAction *actionIgnoreTime;
    QAction *actionEditSettings;
    QAction *actionQuery;
    QAction *actionSearch;
    QAction *actionResetDefaultSettings;
    QAction *actionSetMainWindowTitle;

    void setupUi(QMenu *pqEditMenuBuilder)
    {
        if (pqEditMenuBuilder->objectName().isEmpty())
            pqEditMenuBuilder->setObjectName("pqEditMenuBuilder");
        actionEditUndo = new QAction(pqEditMenuBuilder);
        actionEditUndo->setObjectName("actionEditUndo");
        actionEditUndo->setCheckable(false);
        actionEditUndo->setEnabled(false);
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqUndo.svg"), QSize(), QIcon::Normal, QIcon::Off);
        actionEditUndo->setIcon(icon);
        actionEditRedo = new QAction(pqEditMenuBuilder);
        actionEditRedo->setObjectName("actionEditRedo");
        actionEditRedo->setEnabled(false);
        QIcon icon1;
        icon1.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqRedo.svg"), QSize(), QIcon::Normal, QIcon::Off);
        actionEditRedo->setIcon(icon1);
        actionEditCameraUndo = new QAction(pqEditMenuBuilder);
        actionEditCameraUndo->setObjectName("actionEditCameraUndo");
        QIcon icon2;
        icon2.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqUndoCamera.svg"), QSize(), QIcon::Normal, QIcon::Off);
        actionEditCameraUndo->setIcon(icon2);
        actionEditCameraRedo = new QAction(pqEditMenuBuilder);
        actionEditCameraRedo->setObjectName("actionEditCameraRedo");
        QIcon icon3;
        icon3.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqRedoCamera.svg"), QSize(), QIcon::Normal, QIcon::Off);
        actionEditCameraRedo->setIcon(icon3);
        actionChangeFile = new QAction(pqEditMenuBuilder);
        actionChangeFile->setObjectName("actionChangeFile");
        actionChangeInput = new QAction(pqEditMenuBuilder);
        actionChangeInput->setObjectName("actionChangeInput");
        QIcon icon4;
        icon4.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqChangeInput.svg"), QSize(), QIcon::Normal, QIcon::Off);
        actionChangeInput->setIcon(icon4);
        actionRename = new QAction(pqEditMenuBuilder);
        actionRename->setObjectName("actionRename");
        actionCopyScreenshotToClipboard = new QAction(pqEditMenuBuilder);
        actionCopyScreenshotToClipboard->setObjectName("actionCopyScreenshotToClipboard");
        QIcon icon5;
        icon5.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqCaptureScreenshot.svg"), QSize(), QIcon::Normal, QIcon::Off);
        actionCopyScreenshotToClipboard->setIcon(icon5);
        actionCopy = new QAction(pqEditMenuBuilder);
        actionCopy->setObjectName("actionCopy");
        QIcon icon6;
        icon6.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqCopy.svg"), QSize(), QIcon::Normal, QIcon::Off);
        actionCopy->setIcon(icon6);
        actionPaste = new QAction(pqEditMenuBuilder);
        actionPaste->setObjectName("actionPaste");
        QIcon icon7;
        icon7.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqPaste.svg"), QSize(), QIcon::Normal, QIcon::Off);
        actionPaste->setIcon(icon7);
        actionCopyPipeline = new QAction(pqEditMenuBuilder);
        actionCopyPipeline->setObjectName("actionCopyPipeline");
        actionCopyPipeline->setIcon(icon6);
        actionPastePipeline = new QAction(pqEditMenuBuilder);
        actionPastePipeline->setObjectName("actionPastePipeline");
        actionPastePipeline->setIcon(icon7);
        actionDelete = new QAction(pqEditMenuBuilder);
        actionDelete->setObjectName("actionDelete");
        QIcon icon8;
        icon8.addFile(QString::fromUtf8(":/QtWidgets/Icons/pqDelete.svg"), QSize(), QIcon::Normal, QIcon::Off);
        actionDelete->setIcon(icon8);
        actionDeleteTree = new QAction(pqEditMenuBuilder);
        actionDeleteTree->setObjectName("actionDeleteTree");
        actionDeleteTree->setIcon(icon8);
        actionDelete_All = new QAction(pqEditMenuBuilder);
        actionDelete_All->setObjectName("actionDelete_All");
        QIcon icon9;
        icon9.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqResetSession.svg"), QSize(), QIcon::Normal, QIcon::Off);
        actionDelete_All->setIcon(icon9);
        actionShow_All = new QAction(pqEditMenuBuilder);
        actionShow_All->setObjectName("actionShow_All");
        QIcon icon10;
        icon10.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqEyeball.svg"), QSize(), QIcon::Normal, QIcon::Off);
        actionShow_All->setIcon(icon10);
        actionHide_All = new QAction(pqEditMenuBuilder);
        actionHide_All->setObjectName("actionHide_All");
        QIcon icon11;
        icon11.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqEyeballClosed.svg"), QSize(), QIcon::Normal, QIcon::Off);
        actionHide_All->setIcon(icon11);
        actionIgnoreTime = new QAction(pqEditMenuBuilder);
        actionIgnoreTime->setObjectName("actionIgnoreTime");
        actionIgnoreTime->setCheckable(true);
        actionEditSettings = new QAction(pqEditMenuBuilder);
        actionEditSettings->setObjectName("actionEditSettings");
        QIcon icon12;
        icon12.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqSettings.svg"), QSize(), QIcon::Normal, QIcon::Off);
        actionEditSettings->setIcon(icon12);
        actionQuery = new QAction(pqEditMenuBuilder);
        actionQuery->setObjectName("actionQuery");
        QIcon icon13;
        icon13.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqFindData.svg"), QSize(), QIcon::Normal, QIcon::Off);
        actionQuery->setIcon(icon13);
        actionSearch = new QAction(pqEditMenuBuilder);
        actionSearch->setObjectName("actionSearch");
        actionResetDefaultSettings = new QAction(pqEditMenuBuilder);
        actionResetDefaultSettings->setObjectName("actionResetDefaultSettings");
        QIcon icon14;
        icon14.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqResetSettings.svg"), QSize(), QIcon::Normal, QIcon::Off);
        actionResetDefaultSettings->setIcon(icon14);
        actionSetMainWindowTitle = new QAction(pqEditMenuBuilder);
        actionSetMainWindowTitle->setObjectName("actionSetMainWindowTitle");
        QIcon icon15;
        icon15.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqRenameWindow.svg"), QSize(), QIcon::Normal, QIcon::Off);
        actionSetMainWindowTitle->setIcon(icon15);

        pqEditMenuBuilder->addAction(actionEditUndo);
        pqEditMenuBuilder->addAction(actionEditRedo);
        pqEditMenuBuilder->addSeparator();
        pqEditMenuBuilder->addAction(actionEditCameraUndo);
        pqEditMenuBuilder->addAction(actionEditCameraRedo);
        pqEditMenuBuilder->addSeparator();
        pqEditMenuBuilder->addAction(actionCopyScreenshotToClipboard);
        pqEditMenuBuilder->addSeparator();
        pqEditMenuBuilder->addAction(actionCopy);
        pqEditMenuBuilder->addAction(actionPaste);
        pqEditMenuBuilder->addAction(actionCopyPipeline);
        pqEditMenuBuilder->addAction(actionPastePipeline);
        pqEditMenuBuilder->addSeparator();
        pqEditMenuBuilder->addAction(actionDelete);
        pqEditMenuBuilder->addAction(actionDeleteTree);
        pqEditMenuBuilder->addAction(actionRename);
        pqEditMenuBuilder->addAction(actionChangeInput);
        pqEditMenuBuilder->addAction(actionIgnoreTime);
        pqEditMenuBuilder->addSeparator();
        pqEditMenuBuilder->addAction(actionShow_All);
        pqEditMenuBuilder->addAction(actionHide_All);
        pqEditMenuBuilder->addAction(actionDelete_All);
        pqEditMenuBuilder->addSeparator();
        pqEditMenuBuilder->addAction(actionQuery);
        pqEditMenuBuilder->addAction(actionSearch);
        pqEditMenuBuilder->addSeparator();
        pqEditMenuBuilder->addAction(actionEditSettings);
        pqEditMenuBuilder->addAction(actionResetDefaultSettings);
        pqEditMenuBuilder->addSeparator();
        pqEditMenuBuilder->addAction(actionSetMainWindowTitle);

        retranslateUi(pqEditMenuBuilder);

        QMetaObject::connectSlotsByName(pqEditMenuBuilder);
    } // setupUi

    void retranslateUi(QMenu *pqEditMenuBuilder)
    {
        pqEditMenuBuilder->setTitle(QCoreApplication::translate("pqEditMenuBuilder", "&Edit", nullptr));
        actionEditUndo->setText(QCoreApplication::translate("pqEditMenuBuilder", "&Undo", nullptr));
#if QT_CONFIG(shortcut)
        actionEditUndo->setShortcut(QCoreApplication::translate("pqEditMenuBuilder", "Ctrl+Z", nullptr));
#endif // QT_CONFIG(shortcut)
        actionEditRedo->setText(QCoreApplication::translate("pqEditMenuBuilder", "&Redo", nullptr));
#if QT_CONFIG(shortcut)
        actionEditRedo->setShortcut(QCoreApplication::translate("pqEditMenuBuilder", "Ctrl+Y", nullptr));
#endif // QT_CONFIG(shortcut)
        actionEditCameraUndo->setText(QCoreApplication::translate("pqEditMenuBuilder", "Camera Undo", nullptr));
#if QT_CONFIG(shortcut)
        actionEditCameraUndo->setShortcut(QCoreApplication::translate("pqEditMenuBuilder", "Ctrl+B", nullptr));
#endif // QT_CONFIG(shortcut)
        actionEditCameraRedo->setText(QCoreApplication::translate("pqEditMenuBuilder", "Camera Redo", nullptr));
#if QT_CONFIG(shortcut)
        actionEditCameraRedo->setShortcut(QCoreApplication::translate("pqEditMenuBuilder", "Ctrl+G", nullptr));
#endif // QT_CONFIG(shortcut)
        actionChangeFile->setText(QCoreApplication::translate("pqEditMenuBuilder", "Change File...", nullptr));
        actionChangeFile->setIconText(QCoreApplication::translate("pqEditMenuBuilder", "Change File...", nullptr));
#if QT_CONFIG(tooltip)
        actionChangeFile->setToolTip(QCoreApplication::translate("pqEditMenuBuilder", "Change File", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(statustip)
        actionChangeFile->setStatusTip(QCoreApplication::translate("pqEditMenuBuilder", "Change File", nullptr));
#endif // QT_CONFIG(statustip)
        actionChangeInput->setText(QCoreApplication::translate("pqEditMenuBuilder", "Change &Input...", nullptr));
        actionChangeInput->setIconText(QCoreApplication::translate("pqEditMenuBuilder", "Change Input...", nullptr));
#if QT_CONFIG(tooltip)
        actionChangeInput->setToolTip(QCoreApplication::translate("pqEditMenuBuilder", "Change a Filter's Input", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(statustip)
        actionChangeInput->setStatusTip(QCoreApplication::translate("pqEditMenuBuilder", "Change a Filter's Input", nullptr));
#endif // QT_CONFIG(statustip)
        actionRename->setText(QCoreApplication::translate("pqEditMenuBuilder", "Rename...", nullptr));
        actionRename->setIconText(QCoreApplication::translate("pqEditMenuBuilder", "Rename...", nullptr));
#if QT_CONFIG(tooltip)
        actionRename->setToolTip(QCoreApplication::translate("pqEditMenuBuilder", "Rename selected source (or filter)", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(statustip)
        actionRename->setStatusTip(QCoreApplication::translate("pqEditMenuBuilder", "Rename selected source (or filter)", nullptr));
#endif // QT_CONFIG(statustip)
        actionCopyScreenshotToClipboard->setText(QCoreApplication::translate("pqEditMenuBuilder", "&Copy Screenshot to Clipboard", nullptr));
#if QT_CONFIG(statustip)
        actionCopyScreenshotToClipboard->setStatusTip(QCoreApplication::translate("pqEditMenuBuilder", "Copy Screenshot to Clipboard", nullptr));
#endif // QT_CONFIG(statustip)
        actionCopy->setText(QCoreApplication::translate("pqEditMenuBuilder", "&Copy", nullptr));
#if QT_CONFIG(statustip)
        actionCopy->setStatusTip(QCoreApplication::translate("pqEditMenuBuilder", "Copy properties", nullptr));
#endif // QT_CONFIG(statustip)
        actionPaste->setText(QCoreApplication::translate("pqEditMenuBuilder", "&Paste", nullptr));
#if QT_CONFIG(statustip)
        actionPaste->setStatusTip(QCoreApplication::translate("pqEditMenuBuilder", "Paste copied properties", nullptr));
#endif // QT_CONFIG(statustip)
        actionCopyPipeline->setText(QCoreApplication::translate("pqEditMenuBuilder", "Copy Pipeline", nullptr));
#if QT_CONFIG(statustip)
        actionCopyPipeline->setStatusTip(QCoreApplication::translate("pqEditMenuBuilder", "Copy Pipeline", nullptr));
#endif // QT_CONFIG(statustip)
        actionPastePipeline->setText(QCoreApplication::translate("pqEditMenuBuilder", "Paste Pipeline", nullptr));
#if QT_CONFIG(statustip)
        actionPastePipeline->setStatusTip(QCoreApplication::translate("pqEditMenuBuilder", "Paste copied pipeline", nullptr));
#endif // QT_CONFIG(statustip)
        actionDelete->setText(QCoreApplication::translate("pqEditMenuBuilder", "&Delete", nullptr));
#if QT_CONFIG(statustip)
        actionDelete->setStatusTip(QCoreApplication::translate("pqEditMenuBuilder", "Delete", nullptr));
#endif // QT_CONFIG(statustip)
        actionDeleteTree->setText(QCoreApplication::translate("pqEditMenuBuilder", "Delete Downstream Pipeline", nullptr));
#if QT_CONFIG(statustip)
        actionDeleteTree->setStatusTip(QCoreApplication::translate("pqEditMenuBuilder", "Delete selection and all downstream filters", nullptr));
#endif // QT_CONFIG(statustip)
        actionDelete_All->setText(QCoreApplication::translate("pqEditMenuBuilder", "Reset Session", nullptr));
#if QT_CONFIG(shortcut)
        actionDelete_All->setShortcut(QCoreApplication::translate("pqEditMenuBuilder", "Ctrl+R", nullptr));
#endif // QT_CONFIG(shortcut)
        actionShow_All->setText(QCoreApplication::translate("pqEditMenuBuilder", "Show All", nullptr));
#if QT_CONFIG(tooltip)
        actionShow_All->setToolTip(QCoreApplication::translate("pqEditMenuBuilder", "Show all sources in selected view", nullptr));
#endif // QT_CONFIG(tooltip)
        actionHide_All->setText(QCoreApplication::translate("pqEditMenuBuilder", "Hide All", nullptr));
        actionIgnoreTime->setText(QCoreApplication::translate("pqEditMenuBuilder", "Ignore Time", nullptr));
#if QT_CONFIG(tooltip)
        actionIgnoreTime->setToolTip(QCoreApplication::translate("pqEditMenuBuilder", "Disregard this source/filter's time from animations", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(statustip)
        actionIgnoreTime->setStatusTip(QCoreApplication::translate("pqEditMenuBuilder", "Disregard this source/filter's time from animations", nullptr));
#endif // QT_CONFIG(statustip)
        actionEditSettings->setText(QCoreApplication::translate("pqEditMenuBuilder", "Settings...", nullptr));
        actionEditSettings->setIconText(QCoreApplication::translate("pqEditMenuBuilder", "Settings", nullptr));
#if QT_CONFIG(tooltip)
        actionEditSettings->setToolTip(QCoreApplication::translate("pqEditMenuBuilder", "Settings", nullptr));
#endif // QT_CONFIG(tooltip)
        actionQuery->setText(QCoreApplication::translate("pqEditMenuBuilder", "Find Data...", nullptr));
        actionQuery->setIconText(QCoreApplication::translate("pqEditMenuBuilder", "Find Data", nullptr));
#if QT_CONFIG(tooltip)
        actionQuery->setToolTip(QCoreApplication::translate("pqEditMenuBuilder", "Find data matching various criteria from the current source.", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(shortcut)
        actionQuery->setShortcut(QCoreApplication::translate("pqEditMenuBuilder", "V", nullptr));
#endif // QT_CONFIG(shortcut)
        actionSearch->setText(QCoreApplication::translate("pqEditMenuBuilder", "Search in item list", nullptr));
        actionSearch->setIconText(QCoreApplication::translate("pqEditMenuBuilder", "Search in item list", nullptr));
#if QT_CONFIG(tooltip)
        actionSearch->setToolTip(QCoreApplication::translate("pqEditMenuBuilder", "Pops up a search dialog if focus is on an item list", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(shortcut)
        actionSearch->setShortcut(QCoreApplication::translate("pqEditMenuBuilder", "Ctrl+F", nullptr));
#endif // QT_CONFIG(shortcut)
        actionResetDefaultSettings->setText(QCoreApplication::translate("pqEditMenuBuilder", "Reset to Default Settings", nullptr));
        actionResetDefaultSettings->setIconText(QCoreApplication::translate("pqEditMenuBuilder", "Reset to Default Settings", nullptr));
#if QT_CONFIG(tooltip)
        actionResetDefaultSettings->setToolTip(QCoreApplication::translate("pqEditMenuBuilder", "Reset user settings to default.", nullptr));
#endif // QT_CONFIG(tooltip)
        actionSetMainWindowTitle->setText(QCoreApplication::translate("pqEditMenuBuilder", "Rename Window", nullptr));
#if QT_CONFIG(tooltip)
        actionSetMainWindowTitle->setToolTip(QCoreApplication::translate("pqEditMenuBuilder", "Change the main window title", nullptr));
#endif // QT_CONFIG(tooltip)
    } // retranslateUi

};

namespace Ui {
    class pqEditMenuBuilder: public Ui_pqEditMenuBuilder {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQEDITMENUBUILDER_H
