/********************************************************************************
** Form generated from reading UI file 'pqSLACActionHolder.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQSLACACTIONHOLDER_H
#define UI_PQSLACACTIONHOLDER_H

#include <QtCore/QVariant>
#include <QtGui/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_pqSLACActionHolder
{
public:
    QAction *actionDataLoadManager;
    QAction *actionShowEField;
    QAction *actionShowBField;
    QAction *actionShowParticles;
    QAction *actionSolidMesh;
    QAction *actionWireframeSolidMesh;
    QAction *actionWireframeAndBackMesh;
    QAction *actionPlotOverZ;
    QAction *actionToggleBackgroundBW;
    QAction *actionShowStandardViewpoint;
    QAction *actionTemporalResetRange;
    QAction *actionCurrentTimeResetRange;

    void setupUi(QWidget *pqSLACActionHolder)
    {
        if (pqSLACActionHolder->objectName().isEmpty())
            pqSLACActionHolder->setObjectName("pqSLACActionHolder");
        pqSLACActionHolder->resize(400, 300);
        actionDataLoadManager = new QAction(pqSLACActionHolder);
        actionDataLoadManager->setObjectName("actionDataLoadManager");
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/SLACTools/Icons/DataLoadManager.png"), QSize(), QIcon::Normal, QIcon::Off);
        actionDataLoadManager->setIcon(icon);
        actionShowEField = new QAction(pqSLACActionHolder);
        actionShowEField->setObjectName("actionShowEField");
        QIcon icon1;
        icon1.addFile(QString::fromUtf8(":/SLACTools/Icons/EField.png"), QSize(), QIcon::Normal, QIcon::Off);
        actionShowEField->setIcon(icon1);
        actionShowBField = new QAction(pqSLACActionHolder);
        actionShowBField->setObjectName("actionShowBField");
        QIcon icon2;
        icon2.addFile(QString::fromUtf8(":/SLACTools/Icons/BField.png"), QSize(), QIcon::Normal, QIcon::Off);
        actionShowBField->setIcon(icon2);
        actionShowParticles = new QAction(pqSLACActionHolder);
        actionShowParticles->setObjectName("actionShowParticles");
        actionShowParticles->setCheckable(true);
        QIcon icon3;
        icon3.addFile(QString::fromUtf8(":/SLACTools/Icons/ShowParticles.png"), QSize(), QIcon::Normal, QIcon::Off);
        actionShowParticles->setIcon(icon3);
        actionSolidMesh = new QAction(pqSLACActionHolder);
        actionSolidMesh->setObjectName("actionSolidMesh");
        QIcon icon4;
        icon4.addFile(QString::fromUtf8(":/SLACTools/Icons/ShowSolid.png"), QSize(), QIcon::Normal, QIcon::Off);
        actionSolidMesh->setIcon(icon4);
        actionWireframeSolidMesh = new QAction(pqSLACActionHolder);
        actionWireframeSolidMesh->setObjectName("actionWireframeSolidMesh");
        QIcon icon5;
        icon5.addFile(QString::fromUtf8(":/SLACTools/Icons/ShowWireframeSolid.png"), QSize(), QIcon::Normal, QIcon::Off);
        actionWireframeSolidMesh->setIcon(icon5);
        actionWireframeAndBackMesh = new QAction(pqSLACActionHolder);
        actionWireframeAndBackMesh->setObjectName("actionWireframeAndBackMesh");
        QIcon icon6;
        icon6.addFile(QString::fromUtf8(":/SLACTools/Icons/ShowWireframeAndBack.png"), QSize(), QIcon::Normal, QIcon::Off);
        actionWireframeAndBackMesh->setIcon(icon6);
        actionPlotOverZ = new QAction(pqSLACActionHolder);
        actionPlotOverZ->setObjectName("actionPlotOverZ");
        QIcon icon7;
        icon7.addFile(QString::fromUtf8(":/SLACTools/Icons/PlotOverZ.png"), QSize(), QIcon::Normal, QIcon::Off);
        actionPlotOverZ->setIcon(icon7);
        actionToggleBackgroundBW = new QAction(pqSLACActionHolder);
        actionToggleBackgroundBW->setObjectName("actionToggleBackgroundBW");
        QIcon icon8;
        icon8.addFile(QString::fromUtf8(":/SLACTools/Icons/BackgroundBW.png"), QSize(), QIcon::Normal, QIcon::Off);
        actionToggleBackgroundBW->setIcon(icon8);
        actionShowStandardViewpoint = new QAction(pqSLACActionHolder);
        actionShowStandardViewpoint->setObjectName("actionShowStandardViewpoint");
        QIcon icon9;
        icon9.addFile(QString::fromUtf8(":/SLACTools/Icons/XPlusSideways.png"), QSize(), QIcon::Normal, QIcon::Off);
        actionShowStandardViewpoint->setIcon(icon9);
        actionTemporalResetRange = new QAction(pqSLACActionHolder);
        actionTemporalResetRange->setObjectName("actionTemporalResetRange");
        QIcon icon10;
        icon10.addFile(QString::fromUtf8(":/SLACTools/Icons/ResetRangeTemporal.png"), QSize(), QIcon::Normal, QIcon::Off);
        actionTemporalResetRange->setIcon(icon10);
        actionCurrentTimeResetRange = new QAction(pqSLACActionHolder);
        actionCurrentTimeResetRange->setObjectName("actionCurrentTimeResetRange");
        QIcon icon11;
        icon11.addFile(QString::fromUtf8(":/SLACTools/Icons/ResetRangeCurrentTime.png"), QSize(), QIcon::Normal, QIcon::Off);
        actionCurrentTimeResetRange->setIcon(icon11);

        retranslateUi(pqSLACActionHolder);

        QMetaObject::connectSlotsByName(pqSLACActionHolder);
    } // setupUi

    void retranslateUi(QWidget *pqSLACActionHolder)
    {
        pqSLACActionHolder->setWindowTitle(QCoreApplication::translate("pqSLACActionHolder", "Form", nullptr));
        actionDataLoadManager->setText(QCoreApplication::translate("pqSLACActionHolder", "Data Load Manager", nullptr));
#if QT_CONFIG(tooltip)
        actionDataLoadManager->setToolTip(QCoreApplication::translate("pqSLACActionHolder", "Show a Dialog to Manage Loaded Data", nullptr));
#endif // QT_CONFIG(tooltip)
        actionShowEField->setText(QCoreApplication::translate("pqSLACActionHolder", "e field", nullptr));
#if QT_CONFIG(tooltip)
        actionShowEField->setToolTip(QCoreApplication::translate("pqSLACActionHolder", "Show e field", nullptr));
#endif // QT_CONFIG(tooltip)
        actionShowBField->setText(QCoreApplication::translate("pqSLACActionHolder", "b field", nullptr));
#if QT_CONFIG(tooltip)
        actionShowBField->setToolTip(QCoreApplication::translate("pqSLACActionHolder", "Show b field", nullptr));
#endif // QT_CONFIG(tooltip)
        actionShowParticles->setText(QCoreApplication::translate("pqSLACActionHolder", "Show Particles", nullptr));
#if QT_CONFIG(tooltip)
        actionShowParticles->setToolTip(QCoreApplication::translate("pqSLACActionHolder", "Toggle Show Particles", nullptr));
#endif // QT_CONFIG(tooltip)
        actionSolidMesh->setText(QCoreApplication::translate("pqSLACActionHolder", "Solid Mesh", nullptr));
#if QT_CONFIG(tooltip)
        actionSolidMesh->setToolTip(QCoreApplication::translate("pqSLACActionHolder", "Show Mesh as Solid Surface", nullptr));
#endif // QT_CONFIG(tooltip)
        actionWireframeSolidMesh->setText(QCoreApplication::translate("pqSLACActionHolder", "Wireframe Solid Mesh", nullptr));
#if QT_CONFIG(tooltip)
        actionWireframeSolidMesh->setToolTip(QCoreApplication::translate("pqSLACActionHolder", "Show Mesh as Solid with Wireframe", nullptr));
#endif // QT_CONFIG(tooltip)
        actionWireframeAndBackMesh->setText(QCoreApplication::translate("pqSLACActionHolder", "Wireframe Front and Solid Back", nullptr));
#if QT_CONFIG(tooltip)
        actionWireframeAndBackMesh->setToolTip(QCoreApplication::translate("pqSLACActionHolder", "Show Wireframe Front and Solid Back", nullptr));
#endif // QT_CONFIG(tooltip)
        actionPlotOverZ->setText(QCoreApplication::translate("pqSLACActionHolder", "Plot Over Z Axis", nullptr));
#if QT_CONFIG(tooltip)
        actionPlotOverZ->setToolTip(QCoreApplication::translate("pqSLACActionHolder", "Make a Plot of a Field Along the Z Axis", nullptr));
#endif // QT_CONFIG(tooltip)
        actionToggleBackgroundBW->setText(QCoreApplication::translate("pqSLACActionHolder", "Toggle Background B/W", nullptr));
#if QT_CONFIG(tooltip)
        actionToggleBackgroundBW->setToolTip(QCoreApplication::translate("pqSLACActionHolder", "Toggle the Background Between Black and White", nullptr));
#endif // QT_CONFIG(tooltip)
        actionShowStandardViewpoint->setText(QCoreApplication::translate("pqSLACActionHolder", "Show Standard Viewpoint", nullptr));
#if QT_CONFIG(tooltip)
        actionShowStandardViewpoint->setToolTip(QCoreApplication::translate("pqSLACActionHolder", "Position the camera in a position convenient to see the entire mesh.", nullptr));
#endif // QT_CONFIG(tooltip)
        actionTemporalResetRange->setText(QCoreApplication::translate("pqSLACActionHolder", "Temporal Reset Range", nullptr));
#if QT_CONFIG(tooltip)
        actionTemporalResetRange->setToolTip(QCoreApplication::translate("pqSLACActionHolder", "Reads in all the data over all time and uses the information to fix the scaling of the fields to a range that makes sense for all time steps.", nullptr));
#endif // QT_CONFIG(tooltip)
        actionCurrentTimeResetRange->setText(QCoreApplication::translate("pqSLACActionHolder", "Reset Range in Current Time", nullptr));
#if QT_CONFIG(tooltip)
        actionCurrentTimeResetRange->setToolTip(QCoreApplication::translate("pqSLACActionHolder", "Looks exclusively at the range of the field at the current time step and fixes the range to the minimum and maximum of that range.", nullptr));
#endif // QT_CONFIG(tooltip)
    } // retranslateUi

};

namespace Ui {
    class pqSLACActionHolder: public Ui_pqSLACActionHolder {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQSLACACTIONHOLDER_H
