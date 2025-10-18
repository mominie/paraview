/********************************************************************************
** Form generated from reading UI file 'pqColorToolbar.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQCOLORTOOLBAR_H
#define UI_PQCOLORTOOLBAR_H

#include <QtCore/QVariant>
#include <QtGui/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QToolBar>

QT_BEGIN_NAMESPACE

class Ui_pqColorToolbar
{
public:
    QAction *actionScalarBarVisibility;
    QAction *actionEditColorMap;
    QAction *actionUseSeparateColorMap;
    QAction *actionResetRange;
    QAction *actionRescaleCustomRange;
    QAction *actionRescaleTemporalRange;
    QAction *actionRescaleVisibleRange;

    void setupUi(QToolBar *variableToolbar)
    {
        if (variableToolbar->objectName().isEmpty())
            variableToolbar->setObjectName("variableToolbar");
        variableToolbar->setOrientation(Qt::Horizontal);
        actionScalarBarVisibility = new QAction(variableToolbar);
        actionScalarBarVisibility->setObjectName("actionScalarBarVisibility");
        actionScalarBarVisibility->setCheckable(true);
        actionScalarBarVisibility->setEnabled(false);
        const QIcon icon = QIcon(QString::fromUtf8(":/pqWidgets/Icons/pqScalarBar.svg"));
        actionScalarBarVisibility->setIcon(icon);
        actionEditColorMap = new QAction(variableToolbar);
        actionEditColorMap->setObjectName("actionEditColorMap");
        actionEditColorMap->setEnabled(false);
        const QIcon icon1 = QIcon(QString::fromUtf8(":/pqWidgets/Icons/pqEditColor.svg"));
        actionEditColorMap->setIcon(icon1);
        actionUseSeparateColorMap = new QAction(variableToolbar);
        actionUseSeparateColorMap->setObjectName("actionUseSeparateColorMap");
        actionUseSeparateColorMap->setEnabled(false);
        const QIcon icon2 = QIcon(QString::fromUtf8(":/pqWidgets/Icons/pqSeparateColorMap.svg"));
        actionUseSeparateColorMap->setIcon(icon2);
        actionResetRange = new QAction(variableToolbar);
        actionResetRange->setObjectName("actionResetRange");
        actionResetRange->setEnabled(false);
        const QIcon icon3 = QIcon(QString::fromUtf8(":/pqWidgets/Icons/pqResetRange.svg"));
        actionResetRange->setIcon(icon3);
        actionRescaleCustomRange = new QAction(variableToolbar);
        actionRescaleCustomRange->setObjectName("actionRescaleCustomRange");
        actionRescaleCustomRange->setEnabled(false);
        const QIcon icon4 = QIcon(QString::fromUtf8(":/pqWidgets/Icons/pqResetRangeCustom.svg"));
        actionRescaleCustomRange->setIcon(icon4);
        actionRescaleTemporalRange = new QAction(variableToolbar);
        actionRescaleTemporalRange->setObjectName("actionRescaleTemporalRange");
        actionRescaleTemporalRange->setEnabled(false);
        QIcon icon5;
        icon5.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqResetRangeTemporal.svg"), QSize(), QIcon::Normal, QIcon::Off);
        actionRescaleTemporalRange->setIcon(icon5);
        actionRescaleVisibleRange = new QAction(variableToolbar);
        actionRescaleVisibleRange->setObjectName("actionRescaleVisibleRange");
        actionRescaleVisibleRange->setEnabled(false);
        const QIcon icon6 = QIcon(QString::fromUtf8(":/pqWidgets/Icons/pqResetToVisibleRange.svg"));
        actionRescaleVisibleRange->setIcon(icon6);

        variableToolbar->addAction(actionScalarBarVisibility);
        variableToolbar->addAction(actionEditColorMap);
        variableToolbar->addAction(actionUseSeparateColorMap);
        variableToolbar->addAction(actionResetRange);
        variableToolbar->addAction(actionRescaleCustomRange);
        variableToolbar->addAction(actionRescaleTemporalRange);
        variableToolbar->addAction(actionRescaleVisibleRange);

        retranslateUi(variableToolbar);

        QMetaObject::connectSlotsByName(variableToolbar);
    } // setupUi

    void retranslateUi(QToolBar *variableToolbar)
    {
        variableToolbar->setWindowTitle(QCoreApplication::translate("pqColorToolbar", "Active Variable Controls", nullptr));
        actionScalarBarVisibility->setText(QCoreApplication::translate("pqColorToolbar", "Show Color Legend", nullptr));
#if QT_CONFIG(tooltip)
        actionScalarBarVisibility->setToolTip(QCoreApplication::translate("pqColorToolbar", "Toggle Color Legend Visibility", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(statustip)
        actionScalarBarVisibility->setStatusTip(QCoreApplication::translate("pqColorToolbar", "Toggle Color Legend Visibility", nullptr));
#endif // QT_CONFIG(statustip)
        actionEditColorMap->setText(QCoreApplication::translate("pqColorToolbar", "Edit Color Map", nullptr));
#if QT_CONFIG(statustip)
        actionEditColorMap->setStatusTip(QCoreApplication::translate("pqColorToolbar", "Edit Color Map", nullptr));
#endif // QT_CONFIG(statustip)
        actionUseSeparateColorMap->setText(QCoreApplication::translate("pqColorToolbar", "Use Separate Color Map", nullptr));
#if QT_CONFIG(statustip)
        actionUseSeparateColorMap->setStatusTip(QCoreApplication::translate("pqColorToolbar", "Use Separate Color Map", nullptr));
#endif // QT_CONFIG(statustip)
        actionResetRange->setText(QCoreApplication::translate("pqColorToolbar", "Reset Range", nullptr));
#if QT_CONFIG(tooltip)
        actionResetRange->setToolTip(QCoreApplication::translate("pqColorToolbar", "Rescale to Data Range", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(statustip)
        actionResetRange->setStatusTip(QCoreApplication::translate("pqColorToolbar", "Rescale to Data Range", nullptr));
#endif // QT_CONFIG(statustip)
        actionRescaleCustomRange->setText(QCoreApplication::translate("pqColorToolbar", "Rescale Custom Range", nullptr));
#if QT_CONFIG(tooltip)
        actionRescaleCustomRange->setToolTip(QCoreApplication::translate("pqColorToolbar", "Rescale to Custom Data Range", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(statustip)
        actionRescaleCustomRange->setStatusTip(QCoreApplication::translate("pqColorToolbar", "Rescale to Custom Data Range", nullptr));
#endif // QT_CONFIG(statustip)
        actionRescaleTemporalRange->setText(QCoreApplication::translate("pqColorToolbar", "Rescale Temporal Range", nullptr));
#if QT_CONFIG(tooltip)
        actionRescaleTemporalRange->setToolTip(QCoreApplication::translate("pqColorToolbar", "Rescale to data range over all timesteps", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(statustip)
        actionRescaleTemporalRange->setStatusTip(QCoreApplication::translate("pqColorToolbar", "Rescale to data range over all timesteps", nullptr));
#endif // QT_CONFIG(statustip)
        actionRescaleVisibleRange->setText(QCoreApplication::translate("pqColorToolbar", "Rescale Visible Range", nullptr));
#if QT_CONFIG(tooltip)
        actionRescaleVisibleRange->setToolTip(QCoreApplication::translate("pqColorToolbar", "Rescale to Visible Data Range", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(statustip)
        actionRescaleVisibleRange->setStatusTip(QCoreApplication::translate("pqColorToolbar", "Rescale to Visible Data Range", nullptr));
#endif // QT_CONFIG(statustip)
    } // retranslateUi

};

namespace Ui {
    class pqColorToolbar: public Ui_pqColorToolbar {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQCOLORTOOLBAR_H
