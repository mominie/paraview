/********************************************************************************
** Form generated from reading UI file 'pqCameraToolbar.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQCAMERATOOLBAR_H
#define UI_PQCAMERATOOLBAR_H

#include <QtCore/QVariant>
#include <QtGui/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QToolBar>

QT_BEGIN_NAMESPACE

class Ui_pqCameraToolbar
{
public:
    QAction *actionResetCamera;
    QAction *actionPositiveX;
    QAction *actionNegativeX;
    QAction *actionPositiveY;
    QAction *actionNegativeY;
    QAction *actionPositiveZ;
    QAction *actionNegativeZ;
    QAction *actionIsometricView;
    QAction *actionRotate90degCW;
    QAction *actionRotate90degCCW;
    QAction *actionZoomToBox;
    QAction *actionZoomToData;
    QAction *actionZoomClosestToData;
    QAction *actionResetCameraClosest;

    void setupUi(QToolBar *pqCameraToolbar)
    {
        if (pqCameraToolbar->objectName().isEmpty())
            pqCameraToolbar->setObjectName("pqCameraToolbar");
        pqCameraToolbar->resize(336, 42);
        pqCameraToolbar->setOrientation(Qt::Horizontal);
        actionResetCamera = new QAction(pqCameraToolbar);
        actionResetCamera->setObjectName("actionResetCamera");
        actionResetCamera->setEnabled(false);
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqResetCamera.svg"), QSize(), QIcon::Normal, QIcon::Off);
        actionResetCamera->setIcon(icon);
        actionPositiveX = new QAction(pqCameraToolbar);
        actionPositiveX->setObjectName("actionPositiveX");
        actionPositiveX->setEnabled(false);
        QIcon icon1;
        icon1.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqXPlus.svg"), QSize(), QIcon::Normal, QIcon::Off);
        actionPositiveX->setIcon(icon1);
        actionNegativeX = new QAction(pqCameraToolbar);
        actionNegativeX->setObjectName("actionNegativeX");
        actionNegativeX->setEnabled(false);
        QIcon icon2;
        icon2.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqXMinus.svg"), QSize(), QIcon::Normal, QIcon::Off);
        actionNegativeX->setIcon(icon2);
        actionPositiveY = new QAction(pqCameraToolbar);
        actionPositiveY->setObjectName("actionPositiveY");
        actionPositiveY->setEnabled(false);
        QIcon icon3;
        icon3.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqYPlus.svg"), QSize(), QIcon::Normal, QIcon::Off);
        actionPositiveY->setIcon(icon3);
        actionNegativeY = new QAction(pqCameraToolbar);
        actionNegativeY->setObjectName("actionNegativeY");
        actionNegativeY->setEnabled(false);
        QIcon icon4;
        icon4.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqYMinus.svg"), QSize(), QIcon::Normal, QIcon::Off);
        actionNegativeY->setIcon(icon4);
        actionPositiveZ = new QAction(pqCameraToolbar);
        actionPositiveZ->setObjectName("actionPositiveZ");
        actionPositiveZ->setEnabled(false);
        QIcon icon5;
        icon5.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqZPlus.svg"), QSize(), QIcon::Normal, QIcon::Off);
        actionPositiveZ->setIcon(icon5);
        actionNegativeZ = new QAction(pqCameraToolbar);
        actionNegativeZ->setObjectName("actionNegativeZ");
        actionNegativeZ->setEnabled(false);
        QIcon icon6;
        icon6.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqZMinus.svg"), QSize(), QIcon::Normal, QIcon::Off);
        actionNegativeZ->setIcon(icon6);
        actionIsometricView = new QAction(pqCameraToolbar);
        actionIsometricView->setObjectName("actionIsometricView");
        actionIsometricView->setEnabled(false);
        QIcon icon7;
        icon7.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqIsometricView.svg"), QSize(), QIcon::Normal, QIcon::Off);
        actionIsometricView->setIcon(icon7);
        actionRotate90degCW = new QAction(pqCameraToolbar);
        actionRotate90degCW->setObjectName("actionRotate90degCW");
        actionRotate90degCW->setEnabled(false);
        QIcon icon8;
        icon8.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqRotateCameraCW.svg"), QSize(), QIcon::Normal, QIcon::Off);
        actionRotate90degCW->setIcon(icon8);
        actionRotate90degCCW = new QAction(pqCameraToolbar);
        actionRotate90degCCW->setObjectName("actionRotate90degCCW");
        actionRotate90degCCW->setEnabled(false);
        QIcon icon9;
        icon9.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqRotateCameraCCW.svg"), QSize(), QIcon::Normal, QIcon::Off);
        actionRotate90degCCW->setIcon(icon9);
        actionZoomToBox = new QAction(pqCameraToolbar);
        actionZoomToBox->setObjectName("actionZoomToBox");
        actionZoomToBox->setCheckable(true);
        QIcon icon10;
        icon10.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqZoomToSelection.svg"), QSize(), QIcon::Normal, QIcon::Off);
        actionZoomToBox->setIcon(icon10);
        actionZoomToData = new QAction(pqCameraToolbar);
        actionZoomToData->setObjectName("actionZoomToData");
        QIcon icon11;
        icon11.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqZoomToData.svg"), QSize(), QIcon::Normal, QIcon::Off);
        actionZoomToData->setIcon(icon11);
        actionZoomClosestToData = new QAction(pqCameraToolbar);
        actionZoomClosestToData->setObjectName("actionZoomClosestToData");
        QIcon icon12;
        icon12.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqZoomClosestToData.svg"), QSize(), QIcon::Normal, QIcon::Off);
        actionZoomClosestToData->setIcon(icon12);
        actionResetCameraClosest = new QAction(pqCameraToolbar);
        actionResetCameraClosest->setObjectName("actionResetCameraClosest");
        QIcon icon13;
        icon13.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqResetCameraClosest.svg"), QSize(), QIcon::Normal, QIcon::Off);
        actionResetCameraClosest->setIcon(icon13);

        pqCameraToolbar->addAction(actionResetCamera);
        pqCameraToolbar->addAction(actionZoomToData);
        pqCameraToolbar->addAction(actionResetCameraClosest);
        pqCameraToolbar->addAction(actionZoomClosestToData);
        pqCameraToolbar->addAction(actionZoomToBox);
        pqCameraToolbar->addAction(actionPositiveX);
        pqCameraToolbar->addAction(actionNegativeX);
        pqCameraToolbar->addAction(actionPositiveY);
        pqCameraToolbar->addAction(actionNegativeY);
        pqCameraToolbar->addAction(actionPositiveZ);
        pqCameraToolbar->addAction(actionNegativeZ);
        pqCameraToolbar->addAction(actionIsometricView);
        pqCameraToolbar->addAction(actionRotate90degCW);
        pqCameraToolbar->addAction(actionRotate90degCCW);

        retranslateUi(pqCameraToolbar);

        QMetaObject::connectSlotsByName(pqCameraToolbar);
    } // setupUi

    void retranslateUi(QToolBar *pqCameraToolbar)
    {
        pqCameraToolbar->setWindowTitle(QCoreApplication::translate("pqCameraToolbar", "Camera Controls", nullptr));
        actionResetCamera->setText(QCoreApplication::translate("pqCameraToolbar", "&Reset", nullptr));
        actionResetCamera->setIconText(QCoreApplication::translate("pqCameraToolbar", "Reset Camera", nullptr));
#if QT_CONFIG(statustip)
        actionResetCamera->setStatusTip(QCoreApplication::translate("pqCameraToolbar", "Reset Camera", nullptr));
#endif // QT_CONFIG(statustip)
        actionPositiveX->setText(QCoreApplication::translate("pqCameraToolbar", "+X", nullptr));
#if QT_CONFIG(tooltip)
        actionPositiveX->setToolTip(QCoreApplication::translate("pqCameraToolbar", "Set view direction to +X", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(statustip)
        actionPositiveX->setStatusTip(QCoreApplication::translate("pqCameraToolbar", "Set view direction to +X", nullptr));
#endif // QT_CONFIG(statustip)
        actionNegativeX->setText(QCoreApplication::translate("pqCameraToolbar", "-X", nullptr));
#if QT_CONFIG(tooltip)
        actionNegativeX->setToolTip(QCoreApplication::translate("pqCameraToolbar", "Set view direction to -X", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(statustip)
        actionNegativeX->setStatusTip(QCoreApplication::translate("pqCameraToolbar", "Set view direction to -X", nullptr));
#endif // QT_CONFIG(statustip)
        actionPositiveY->setText(QCoreApplication::translate("pqCameraToolbar", "+Y", nullptr));
#if QT_CONFIG(tooltip)
        actionPositiveY->setToolTip(QCoreApplication::translate("pqCameraToolbar", "Set view direction to +Y", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(statustip)
        actionPositiveY->setStatusTip(QCoreApplication::translate("pqCameraToolbar", "Set view direction to +Y", nullptr));
#endif // QT_CONFIG(statustip)
        actionNegativeY->setText(QCoreApplication::translate("pqCameraToolbar", "-Y", nullptr));
#if QT_CONFIG(tooltip)
        actionNegativeY->setToolTip(QCoreApplication::translate("pqCameraToolbar", "Set view direction to -Y", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(statustip)
        actionNegativeY->setStatusTip(QCoreApplication::translate("pqCameraToolbar", "Set view direction to -Y", nullptr));
#endif // QT_CONFIG(statustip)
        actionPositiveZ->setText(QCoreApplication::translate("pqCameraToolbar", "+Z", nullptr));
#if QT_CONFIG(tooltip)
        actionPositiveZ->setToolTip(QCoreApplication::translate("pqCameraToolbar", "Set view direction to +Z", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(statustip)
        actionPositiveZ->setStatusTip(QCoreApplication::translate("pqCameraToolbar", "Set view direction to +Z", nullptr));
#endif // QT_CONFIG(statustip)
        actionNegativeZ->setText(QCoreApplication::translate("pqCameraToolbar", "-Z", nullptr));
#if QT_CONFIG(tooltip)
        actionNegativeZ->setToolTip(QCoreApplication::translate("pqCameraToolbar", "Set view direction to -Z", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(statustip)
        actionNegativeZ->setStatusTip(QCoreApplication::translate("pqCameraToolbar", "Set view direction to -Z", nullptr));
#endif // QT_CONFIG(statustip)
        actionIsometricView->setText(QCoreApplication::translate("pqCameraToolbar", "&Isometric", nullptr));
#if QT_CONFIG(tooltip)
        actionIsometricView->setToolTip(QCoreApplication::translate("pqCameraToolbar", "Apply isometric view", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(statustip)
        actionIsometricView->setStatusTip(QCoreApplication::translate("pqCameraToolbar", "Apply isometric view", nullptr));
#endif // QT_CONFIG(statustip)
        actionRotate90degCW->setText(QString());
#if QT_CONFIG(tooltip)
        actionRotate90degCW->setToolTip(QCoreApplication::translate("pqCameraToolbar", "Rotate 90\302\260 clockwise", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(statustip)
        actionRotate90degCW->setStatusTip(QCoreApplication::translate("pqCameraToolbar", "Rotate 90\302\260 clockwise", nullptr));
#endif // QT_CONFIG(statustip)
        actionRotate90degCCW->setText(QString());
#if QT_CONFIG(tooltip)
        actionRotate90degCCW->setToolTip(QCoreApplication::translate("pqCameraToolbar", "Rotate 90\302\260 counterclockwise", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(statustip)
        actionRotate90degCCW->setStatusTip(QCoreApplication::translate("pqCameraToolbar", "Rotate 90\302\260 counterclockwise", nullptr));
#endif // QT_CONFIG(statustip)
        actionZoomToBox->setText(QCoreApplication::translate("pqCameraToolbar", "Zoom to Box", nullptr));
#if QT_CONFIG(statustip)
        actionZoomToBox->setStatusTip(QCoreApplication::translate("pqCameraToolbar", "Zoom to Box", nullptr));
#endif // QT_CONFIG(statustip)
        actionZoomToData->setText(QCoreApplication::translate("pqCameraToolbar", "ZTD", nullptr));
#if QT_CONFIG(tooltip)
        actionZoomToData->setToolTip(QCoreApplication::translate("pqCameraToolbar", "Zoom To Data", nullptr));
#endif // QT_CONFIG(tooltip)
        actionZoomClosestToData->setText(QCoreApplication::translate("pqCameraToolbar", "ZCTD", nullptr));
#if QT_CONFIG(tooltip)
        actionZoomClosestToData->setToolTip(QCoreApplication::translate("pqCameraToolbar", "Zoom Closest To Data", nullptr));
#endif // QT_CONFIG(tooltip)
        actionResetCameraClosest->setText(QCoreApplication::translate("pqCameraToolbar", "RCC", nullptr));
#if QT_CONFIG(tooltip)
        actionResetCameraClosest->setToolTip(QCoreApplication::translate("pqCameraToolbar", "Reset Camera Closest", nullptr));
#endif // QT_CONFIG(tooltip)
    } // retranslateUi

};

namespace Ui {
    class pqCameraToolbar: public Ui_pqCameraToolbar {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQCAMERATOOLBAR_H
