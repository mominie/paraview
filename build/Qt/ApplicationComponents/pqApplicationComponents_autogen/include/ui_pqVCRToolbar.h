/********************************************************************************
** Form generated from reading UI file 'pqVCRToolbar.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQVCRTOOLBAR_H
#define UI_PQVCRTOOLBAR_H

#include <QtCore/QVariant>
#include <QtGui/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QToolBar>

QT_BEGIN_NAMESPACE

class Ui_pqVCRToolbar
{
public:
    QAction *actionVCRPlay;
    QAction *actionVCRReverse;
    QAction *actionVCRPreviousFrame;
    QAction *actionVCRFirstFrame;
    QAction *actionVCRNextFrame;
    QAction *actionVCRLastFrame;
    QAction *actionVCRLoop;

    void setupUi(QToolBar *VCRToolbar)
    {
        if (VCRToolbar->objectName().isEmpty())
            VCRToolbar->setObjectName("VCRToolbar");
        VCRToolbar->setOrientation(Qt::Horizontal);
        VCRToolbar->setProperty("PV_MUST_BE_MASTER", QVariant(true));
        actionVCRPlay = new QAction(VCRToolbar);
        actionVCRPlay->setObjectName("actionVCRPlay");
        actionVCRPlay->setEnabled(false);
        const QIcon icon = QIcon(QString::fromUtf8(":/pqWidgets/Icons/pqVcrPlay.svg"));
        actionVCRPlay->setIcon(icon);
        actionVCRReverse = new QAction(VCRToolbar);
        actionVCRReverse->setObjectName("actionVCRReverse");
        actionVCRReverse->setEnabled(false);
        const QIcon icon1 = QIcon(QString::fromUtf8(":/pqWidgets/Icons/pqVcrReverse.svg"));
        actionVCRReverse->setIcon(icon1);
        actionVCRPreviousFrame = new QAction(VCRToolbar);
        actionVCRPreviousFrame->setObjectName("actionVCRPreviousFrame");
        actionVCRPreviousFrame->setEnabled(false);
        const QIcon icon2 = QIcon(QString::fromUtf8(":/pqWidgets/Icons/pqVcrBack.svg"));
        actionVCRPreviousFrame->setIcon(icon2);
        actionVCRPreviousFrame->setProperty("PV_MUST_BE_MASTER", QVariant(true));
        actionVCRFirstFrame = new QAction(VCRToolbar);
        actionVCRFirstFrame->setObjectName("actionVCRFirstFrame");
        actionVCRFirstFrame->setEnabled(false);
        const QIcon icon3 = QIcon(QString::fromUtf8(":/pqWidgets/Icons/pqVcrFirst.svg"));
        actionVCRFirstFrame->setIcon(icon3);
        actionVCRNextFrame = new QAction(VCRToolbar);
        actionVCRNextFrame->setObjectName("actionVCRNextFrame");
        actionVCRNextFrame->setEnabled(false);
        const QIcon icon4 = QIcon(QString::fromUtf8(":/pqWidgets/Icons/pqVcrForward.svg"));
        actionVCRNextFrame->setIcon(icon4);
        actionVCRLastFrame = new QAction(VCRToolbar);
        actionVCRLastFrame->setObjectName("actionVCRLastFrame");
        actionVCRLastFrame->setEnabled(false);
        const QIcon icon5 = QIcon(QString::fromUtf8(":/pqWidgets/Icons/pqVcrLast.svg"));
        actionVCRLastFrame->setIcon(icon5);
        actionVCRLoop = new QAction(VCRToolbar);
        actionVCRLoop->setObjectName("actionVCRLoop");
        actionVCRLoop->setCheckable(true);
        actionVCRLoop->setEnabled(false);
        const QIcon icon6 = QIcon(QString::fromUtf8(":/pqWidgets/Icons/pqVcrLoop.svg"));
        actionVCRLoop->setIcon(icon6);

        VCRToolbar->addAction(actionVCRFirstFrame);
        VCRToolbar->addAction(actionVCRPreviousFrame);
        VCRToolbar->addAction(actionVCRReverse);
        VCRToolbar->addAction(actionVCRPlay);
        VCRToolbar->addAction(actionVCRNextFrame);
        VCRToolbar->addAction(actionVCRLastFrame);
        VCRToolbar->addAction(actionVCRLoop);

        retranslateUi(VCRToolbar);

        QMetaObject::connectSlotsByName(VCRToolbar);
    } // setupUi

    void retranslateUi(QToolBar *VCRToolbar)
    {
        VCRToolbar->setWindowTitle(QCoreApplication::translate("pqVCRToolbar", "VCR Controls", nullptr));
        actionVCRPlay->setText(QCoreApplication::translate("pqVCRToolbar", "&Play", nullptr));
        actionVCRReverse->setText(QCoreApplication::translate("pqVCRToolbar", "&Reverse", nullptr));
        actionVCRPreviousFrame->setText(QCoreApplication::translate("pqVCRToolbar", "Pre&vious Frame", nullptr));
        actionVCRFirstFrame->setText(QCoreApplication::translate("pqVCRToolbar", "&First Frame", nullptr));
        actionVCRNextFrame->setText(QCoreApplication::translate("pqVCRToolbar", "&Next Frame", nullptr));
        actionVCRLastFrame->setText(QCoreApplication::translate("pqVCRToolbar", "&Last Frame", nullptr));
        actionVCRLoop->setText(QCoreApplication::translate("pqVCRToolbar", "L&oop", nullptr));
        actionVCRLoop->setIconText(QCoreApplication::translate("pqVCRToolbar", "Loop", nullptr));
#if QT_CONFIG(tooltip)
        actionVCRLoop->setToolTip(QCoreApplication::translate("pqVCRToolbar", "Loop", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(statustip)
        actionVCRLoop->setStatusTip(QCoreApplication::translate("pqVCRToolbar", "Loop", nullptr));
#endif // QT_CONFIG(statustip)
    } // retranslateUi

};

namespace Ui {
    class pqVCRToolbar: public Ui_pqVCRToolbar {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQVCRTOOLBAR_H
