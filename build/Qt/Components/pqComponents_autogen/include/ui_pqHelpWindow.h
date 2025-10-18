/********************************************************************************
** Form generated from reading UI file 'pqHelpWindow.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQHELPWINDOW_H
#define UI_PQHELPWINDOW_H

#include <QtCore/QVariant>
#include <QtGui/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDockWidget>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QToolBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_pqHelpWindow
{
public:
    QAction *actionHome;
    QAction *actionBackward;
    QAction *actionForward;
    QAction *actionSaveAsHomepage;
    QWidget *centralwidget;
    QGridLayout *gridLayout;
    QMenuBar *menubar;
    QStatusBar *statusbar;
    QDockWidget *contentsDock;
    QWidget *dockWidgetContents;
    QDockWidget *searchDock;
    QWidget *dockWidgetContents_3;
    QToolBar *toolBar;

    void setupUi(QMainWindow *pqHelpWindow)
    {
        if (pqHelpWindow->objectName().isEmpty())
            pqHelpWindow->setObjectName("pqHelpWindow");
        pqHelpWindow->resize(1024, 768);
        actionHome = new QAction(pqHelpWindow);
        actionHome->setObjectName("actionHome");
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqHome.svg"), QSize(), QIcon::Normal, QIcon::Off);
        actionHome->setIcon(icon);
        actionBackward = new QAction(pqHelpWindow);
        actionBackward->setObjectName("actionBackward");
        QIcon icon1;
        icon1.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqNavBack.svg"), QSize(), QIcon::Normal, QIcon::Off);
        actionBackward->setIcon(icon1);
        actionForward = new QAction(pqHelpWindow);
        actionForward->setObjectName("actionForward");
        QIcon icon2;
        icon2.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqNavForward.svg"), QSize(), QIcon::Normal, QIcon::Off);
        actionForward->setIcon(icon2);
        actionSaveAsHomepage = new QAction(pqHelpWindow);
        actionSaveAsHomepage->setObjectName("actionSaveAsHomepage");
        QIcon icon3;
        icon3.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqHomeWithSave.svg"), QSize(), QIcon::Normal, QIcon::Off);
        actionSaveAsHomepage->setIcon(icon3);
        centralwidget = new QWidget(pqHelpWindow);
        centralwidget->setObjectName("centralwidget");
        gridLayout = new QGridLayout(centralwidget);
        gridLayout->setObjectName("gridLayout");
        gridLayout->setContentsMargins(0, 0, 0, 0);
        pqHelpWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(pqHelpWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 1024, 23));
        pqHelpWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(pqHelpWindow);
        statusbar->setObjectName("statusbar");
        pqHelpWindow->setStatusBar(statusbar);
        contentsDock = new QDockWidget(pqHelpWindow);
        contentsDock->setObjectName("contentsDock");
        dockWidgetContents = new QWidget();
        dockWidgetContents->setObjectName("dockWidgetContents");
        contentsDock->setWidget(dockWidgetContents);
        pqHelpWindow->addDockWidget(Qt::LeftDockWidgetArea, contentsDock);
        searchDock = new QDockWidget(pqHelpWindow);
        searchDock->setObjectName("searchDock");
        dockWidgetContents_3 = new QWidget();
        dockWidgetContents_3->setObjectName("dockWidgetContents_3");
        searchDock->setWidget(dockWidgetContents_3);
        pqHelpWindow->addDockWidget(Qt::LeftDockWidgetArea, searchDock);
        toolBar = new QToolBar(pqHelpWindow);
        toolBar->setObjectName("toolBar");
        pqHelpWindow->addToolBar(Qt::TopToolBarArea, toolBar);

        toolBar->addAction(actionHome);
        toolBar->addAction(actionBackward);
        toolBar->addAction(actionForward);
        toolBar->addAction(actionSaveAsHomepage);

        retranslateUi(pqHelpWindow);

        QMetaObject::connectSlotsByName(pqHelpWindow);
    } // setupUi

    void retranslateUi(QMainWindow *pqHelpWindow)
    {
        pqHelpWindow->setWindowTitle(QCoreApplication::translate("pqHelpWindow", "Online Documentation", nullptr));
        actionHome->setText(QCoreApplication::translate("pqHelpWindow", "Home", nullptr));
        actionBackward->setText(QCoreApplication::translate("pqHelpWindow", "Go backward", nullptr));
        actionForward->setText(QCoreApplication::translate("pqHelpWindow", "Go forward", nullptr));
        actionSaveAsHomepage->setText(QCoreApplication::translate("pqHelpWindow", "Save as homepage", nullptr));
        contentsDock->setWindowTitle(QCoreApplication::translate("pqHelpWindow", "Contents", nullptr));
        searchDock->setWindowTitle(QCoreApplication::translate("pqHelpWindow", "Search", nullptr));
        toolBar->setWindowTitle(QCoreApplication::translate("pqHelpWindow", "toolBar", nullptr));
    } // retranslateUi

};

namespace Ui {
    class pqHelpWindow: public Ui_pqHelpWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQHELPWINDOW_H
