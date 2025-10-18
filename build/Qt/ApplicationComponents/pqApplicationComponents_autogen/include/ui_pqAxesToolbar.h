/********************************************************************************
** Form generated from reading UI file 'pqAxesToolbar.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQAXESTOOLBAR_H
#define UI_PQAXESTOOLBAR_H

#include <QtCore/QVariant>
#include <QtGui/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QToolBar>

QT_BEGIN_NAMESPACE

class Ui_pqAxesToolbar
{
public:
    QAction *actionShowOrientationAxes;
    QAction *actionShowCenterAxes;
    QAction *actionPickCenter;
    QAction *actionResetCenter;

    void setupUi(QToolBar *axesToolbar)
    {
        if (axesToolbar->objectName().isEmpty())
            axesToolbar->setObjectName("axesToolbar");
        axesToolbar->setEnabled(true);
        axesToolbar->setOrientation(Qt::Horizontal);
        actionShowOrientationAxes = new QAction(axesToolbar);
        actionShowOrientationAxes->setObjectName("actionShowOrientationAxes");
        actionShowOrientationAxes->setCheckable(true);
        actionShowOrientationAxes->setEnabled(false);
        const QIcon icon = QIcon(QString::fromUtf8(":/pqWidgets/Icons/pqShowOrientationAxes.svg"));
        actionShowOrientationAxes->setIcon(icon);
        actionShowCenterAxes = new QAction(axesToolbar);
        actionShowCenterAxes->setObjectName("actionShowCenterAxes");
        actionShowCenterAxes->setCheckable(true);
        actionShowCenterAxes->setEnabled(false);
        const QIcon icon1 = QIcon(QString::fromUtf8(":/pqWidgets/Icons/pqShowCenterAxes.svg"));
        actionShowCenterAxes->setIcon(icon1);
        actionPickCenter = new QAction(axesToolbar);
        actionPickCenter->setObjectName("actionPickCenter");
        actionPickCenter->setCheckable(true);
        actionPickCenter->setEnabled(false);
        const QIcon icon2 = QIcon(QString::fromUtf8(":/pqWidgets/Icons/pqPickCenter.svg"));
        actionPickCenter->setIcon(icon2);
        actionResetCenter = new QAction(axesToolbar);
        actionResetCenter->setObjectName("actionResetCenter");
        actionResetCenter->setEnabled(false);
        const QIcon icon3 = QIcon(QString::fromUtf8(":/pqWidgets/Icons/pqResetCenter.svg"));
        actionResetCenter->setIcon(icon3);

        axesToolbar->addAction(actionShowOrientationAxes);
        axesToolbar->addAction(actionShowCenterAxes);
        axesToolbar->addAction(actionResetCenter);
        axesToolbar->addAction(actionPickCenter);

        retranslateUi(axesToolbar);

        QMetaObject::connectSlotsByName(axesToolbar);
    } // setupUi

    void retranslateUi(QToolBar *axesToolbar)
    {
        axesToolbar->setWindowTitle(QCoreApplication::translate("pqAxesToolbar", "Center Axes Controls", nullptr));
        actionShowOrientationAxes->setText(QCoreApplication::translate("pqAxesToolbar", "Show Orientation Axes", nullptr));
#if QT_CONFIG(statustip)
        actionShowOrientationAxes->setStatusTip(QCoreApplication::translate("pqAxesToolbar", "Show/Hide orientation axes", nullptr));
#endif // QT_CONFIG(statustip)
        actionShowCenterAxes->setText(QCoreApplication::translate("pqAxesToolbar", "Show Center", nullptr));
#if QT_CONFIG(statustip)
        actionShowCenterAxes->setStatusTip(QCoreApplication::translate("pqAxesToolbar", "Show/Hide center of rotation", nullptr));
#endif // QT_CONFIG(statustip)
        actionPickCenter->setText(QCoreApplication::translate("pqAxesToolbar", "Pick Center", nullptr));
        actionPickCenter->setIconText(QCoreApplication::translate("pqAxesToolbar", "Pick Center", nullptr));
#if QT_CONFIG(tooltip)
        actionPickCenter->setToolTip(QCoreApplication::translate("pqAxesToolbar", "Pick Center", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(statustip)
        actionPickCenter->setStatusTip(QCoreApplication::translate("pqAxesToolbar", "Mouse press to pick center of rotation", nullptr));
#endif // QT_CONFIG(statustip)
        actionResetCenter->setText(QCoreApplication::translate("pqAxesToolbar", "Reset Center", nullptr));
#if QT_CONFIG(statustip)
        actionResetCenter->setStatusTip(QCoreApplication::translate("pqAxesToolbar", "Reset center of rotation", nullptr));
#endif // QT_CONFIG(statustip)
    } // retranslateUi

};

namespace Ui {
    class pqAxesToolbar: public Ui_pqAxesToolbar {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQAXESTOOLBAR_H
