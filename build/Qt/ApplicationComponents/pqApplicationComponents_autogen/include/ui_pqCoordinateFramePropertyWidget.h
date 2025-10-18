/********************************************************************************
** Form generated from reading UI file 'pqCoordinateFramePropertyWidget.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQCOORDINATEFRAMEPROPERTYWIDGET_H
#define UI_PQCOORDINATEFRAMEPROPERTYWIDGET_H

#include <QtCore/QVariant>
#include <QtGui/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QToolButton>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>
#include "pqDoubleLineEdit.h"

QT_BEGIN_NAMESPACE

class Ui_CoordinateFramePropertyWidget
{
public:
    QAction *actionAxisAlignWorld;
    QAction *actionAlignToCameraIn;
    QAction *actionAlignToCameraOut;
    QAction *actionRecenterOnBounds;
    QAction *actionUpdateToUserEntry;
    QAction *actionAlignToWorldX;
    QAction *actionAlignToWorldY;
    QAction *actionAlignToWorldZ;
    QAction *actionAlignCameraToAxis;
    QVBoxLayout *verticalLayout;
    QHBoxLayout *horizontalLayout;
    QCheckBox *show3DWidget;
    QSpacerItem *horizontalSpacer;
    QToolButton *actionButton;
    QSpacerItem *horizontalSpacer_2;
    QLabel *labelLockAxis;
    QComboBox *lockAxis;
    QGridLayout *gridLayout;
    QLabel *labelYAxis;
    pqDoubleLineEdit *originY;
    pqDoubleLineEdit *zAxisX;
    pqDoubleLineEdit *zAxisZ;
    pqDoubleLineEdit *originZ;
    QLabel *labelOrigin;
    pqDoubleLineEdit *yAxisX;
    pqDoubleLineEdit *xAxisY;
    pqDoubleLineEdit *yAxisY;
    pqDoubleLineEdit *yAxisZ;
    pqDoubleLineEdit *zAxisY;
    pqDoubleLineEdit *originX;
    pqDoubleLineEdit *xAxisZ;
    QLabel *labelXAxis;
    QLabel *labelZAxis;
    pqDoubleLineEdit *xAxisX;
    QToolButton *acceptXAxis;
    QToolButton *acceptYAxis;
    QToolButton *acceptZAxis;

    void setupUi(QWidget *CoordinateFramePropertyWidget)
    {
        if (CoordinateFramePropertyWidget->objectName().isEmpty())
            CoordinateFramePropertyWidget->setObjectName("CoordinateFramePropertyWidget");
        CoordinateFramePropertyWidget->resize(400, 221);
        actionAxisAlignWorld = new QAction(CoordinateFramePropertyWidget);
        actionAxisAlignWorld->setObjectName("actionAxisAlignWorld");
        actionAlignToCameraIn = new QAction(CoordinateFramePropertyWidget);
        actionAlignToCameraIn->setObjectName("actionAlignToCameraIn");
        actionAlignToCameraOut = new QAction(CoordinateFramePropertyWidget);
        actionAlignToCameraOut->setObjectName("actionAlignToCameraOut");
        actionRecenterOnBounds = new QAction(CoordinateFramePropertyWidget);
        actionRecenterOnBounds->setObjectName("actionRecenterOnBounds");
        actionUpdateToUserEntry = new QAction(CoordinateFramePropertyWidget);
        actionUpdateToUserEntry->setObjectName("actionUpdateToUserEntry");
        actionAlignToWorldX = new QAction(CoordinateFramePropertyWidget);
        actionAlignToWorldX->setObjectName("actionAlignToWorldX");
        actionAlignToWorldY = new QAction(CoordinateFramePropertyWidget);
        actionAlignToWorldY->setObjectName("actionAlignToWorldY");
        actionAlignToWorldZ = new QAction(CoordinateFramePropertyWidget);
        actionAlignToWorldZ->setObjectName("actionAlignToWorldZ");
        actionAlignCameraToAxis = new QAction(CoordinateFramePropertyWidget);
        actionAlignCameraToAxis->setObjectName("actionAlignCameraToAxis");
        verticalLayout = new QVBoxLayout(CoordinateFramePropertyWidget);
        verticalLayout->setObjectName("verticalLayout");
        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        show3DWidget = new QCheckBox(CoordinateFramePropertyWidget);
        show3DWidget->setObjectName("show3DWidget");
        show3DWidget->setChecked(true);

        horizontalLayout->addWidget(show3DWidget);

        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer);

        actionButton = new QToolButton(CoordinateFramePropertyWidget);
        actionButton->setObjectName("actionButton");
        QPalette palette;
        QBrush brush(QColor(154, 153, 150, 255));
        brush.setStyle(Qt::SolidPattern);
        palette.setBrush(QPalette::Active, QPalette::HighlightedText, brush);
        palette.setBrush(QPalette::Inactive, QPalette::HighlightedText, brush);
        palette.setBrush(QPalette::Disabled, QPalette::HighlightedText, brush);
        actionButton->setPalette(palette);
        actionButton->setPopupMode(QToolButton::InstantPopup);

        horizontalLayout->addWidget(actionButton);

        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer_2);

        labelLockAxis = new QLabel(CoordinateFramePropertyWidget);
        labelLockAxis->setObjectName("labelLockAxis");

        horizontalLayout->addWidget(labelLockAxis);

        lockAxis = new QComboBox(CoordinateFramePropertyWidget);
        lockAxis->addItem(QString());
        lockAxis->addItem(QString());
        lockAxis->addItem(QString());
        lockAxis->addItem(QString());
        lockAxis->setObjectName("lockAxis");
        QSizePolicy sizePolicy(QSizePolicy::Fixed, QSizePolicy::Fixed);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(lockAxis->sizePolicy().hasHeightForWidth());
        lockAxis->setSizePolicy(sizePolicy);

        horizontalLayout->addWidget(lockAxis);


        verticalLayout->addLayout(horizontalLayout);

        gridLayout = new QGridLayout();
        gridLayout->setObjectName("gridLayout");
        labelYAxis = new QLabel(CoordinateFramePropertyWidget);
        labelYAxis->setObjectName("labelYAxis");

        gridLayout->addWidget(labelYAxis, 2, 0, 1, 1);

        originY = new pqDoubleLineEdit(CoordinateFramePropertyWidget);
        originY->setObjectName("originY");

        gridLayout->addWidget(originY, 0, 2, 1, 1);

        zAxisX = new pqDoubleLineEdit(CoordinateFramePropertyWidget);
        zAxisX->setObjectName("zAxisX");

        gridLayout->addWidget(zAxisX, 3, 1, 1, 1);

        zAxisZ = new pqDoubleLineEdit(CoordinateFramePropertyWidget);
        zAxisZ->setObjectName("zAxisZ");

        gridLayout->addWidget(zAxisZ, 3, 3, 1, 1);

        originZ = new pqDoubleLineEdit(CoordinateFramePropertyWidget);
        originZ->setObjectName("originZ");

        gridLayout->addWidget(originZ, 0, 3, 1, 1);

        labelOrigin = new QLabel(CoordinateFramePropertyWidget);
        labelOrigin->setObjectName("labelOrigin");

        gridLayout->addWidget(labelOrigin, 0, 0, 1, 1);

        yAxisX = new pqDoubleLineEdit(CoordinateFramePropertyWidget);
        yAxisX->setObjectName("yAxisX");

        gridLayout->addWidget(yAxisX, 2, 1, 1, 1);

        xAxisY = new pqDoubleLineEdit(CoordinateFramePropertyWidget);
        xAxisY->setObjectName("xAxisY");

        gridLayout->addWidget(xAxisY, 1, 2, 1, 1);

        yAxisY = new pqDoubleLineEdit(CoordinateFramePropertyWidget);
        yAxisY->setObjectName("yAxisY");

        gridLayout->addWidget(yAxisY, 2, 2, 1, 1);

        yAxisZ = new pqDoubleLineEdit(CoordinateFramePropertyWidget);
        yAxisZ->setObjectName("yAxisZ");

        gridLayout->addWidget(yAxisZ, 2, 3, 1, 1);

        zAxisY = new pqDoubleLineEdit(CoordinateFramePropertyWidget);
        zAxisY->setObjectName("zAxisY");

        gridLayout->addWidget(zAxisY, 3, 2, 1, 1);

        originX = new pqDoubleLineEdit(CoordinateFramePropertyWidget);
        originX->setObjectName("originX");

        gridLayout->addWidget(originX, 0, 1, 1, 1);

        xAxisZ = new pqDoubleLineEdit(CoordinateFramePropertyWidget);
        xAxisZ->setObjectName("xAxisZ");

        gridLayout->addWidget(xAxisZ, 1, 3, 1, 1);

        labelXAxis = new QLabel(CoordinateFramePropertyWidget);
        labelXAxis->setObjectName("labelXAxis");

        gridLayout->addWidget(labelXAxis, 1, 0, 1, 1);

        labelZAxis = new QLabel(CoordinateFramePropertyWidget);
        labelZAxis->setObjectName("labelZAxis");

        gridLayout->addWidget(labelZAxis, 3, 0, 1, 1);

        xAxisX = new pqDoubleLineEdit(CoordinateFramePropertyWidget);
        xAxisX->setObjectName("xAxisX");

        gridLayout->addWidget(xAxisX, 1, 1, 1, 1);

        acceptXAxis = new QToolButton(CoordinateFramePropertyWidget);
        acceptXAxis->setObjectName("acceptXAxis");
        QPalette palette1;
        QBrush brush1(QColor(224, 27, 36, 255));
        brush1.setStyle(Qt::SolidPattern);
        palette1.setBrush(QPalette::Active, QPalette::ButtonText, brush1);
        QBrush brush2(QColor(223, 169, 171, 255));
        brush2.setStyle(Qt::SolidPattern);
        palette1.setBrush(QPalette::Active, QPalette::HighlightedText, brush2);
        palette1.setBrush(QPalette::Inactive, QPalette::ButtonText, brush1);
        palette1.setBrush(QPalette::Inactive, QPalette::HighlightedText, brush2);
        QBrush brush3(QColor(146, 149, 149, 255));
        brush3.setStyle(Qt::SolidPattern);
        palette1.setBrush(QPalette::Disabled, QPalette::ButtonText, brush3);
        palette1.setBrush(QPalette::Disabled, QPalette::HighlightedText, brush2);
        acceptXAxis->setPalette(palette1);
        acceptXAxis->setArrowType(Qt::NoArrow);

        gridLayout->addWidget(acceptXAxis, 1, 4, 1, 1);

        acceptYAxis = new QToolButton(CoordinateFramePropertyWidget);
        acceptYAxis->setObjectName("acceptYAxis");
        QPalette palette2;
        QBrush brush4(QColor(245, 194, 17, 255));
        brush4.setStyle(Qt::SolidPattern);
        palette2.setBrush(QPalette::Active, QPalette::ButtonText, brush4);
        QBrush brush5(QColor(245, 230, 180, 255));
        brush5.setStyle(Qt::SolidPattern);
        palette2.setBrush(QPalette::Active, QPalette::HighlightedText, brush5);
        palette2.setBrush(QPalette::Inactive, QPalette::ButtonText, brush4);
        palette2.setBrush(QPalette::Inactive, QPalette::HighlightedText, brush5);
        palette2.setBrush(QPalette::Disabled, QPalette::ButtonText, brush3);
        palette2.setBrush(QPalette::Disabled, QPalette::HighlightedText, brush5);
        acceptYAxis->setPalette(palette2);

        gridLayout->addWidget(acceptYAxis, 2, 4, 1, 1);

        acceptZAxis = new QToolButton(CoordinateFramePropertyWidget);
        acceptZAxis->setObjectName("acceptZAxis");
        QPalette palette3;
        QBrush brush6(QColor(38, 162, 105, 255));
        brush6.setStyle(Qt::SolidPattern);
        palette3.setBrush(QPalette::Active, QPalette::ButtonText, brush6);
        QBrush brush7(QColor(185, 227, 208, 255));
        brush7.setStyle(Qt::SolidPattern);
        palette3.setBrush(QPalette::Active, QPalette::HighlightedText, brush7);
        palette3.setBrush(QPalette::Inactive, QPalette::ButtonText, brush6);
        palette3.setBrush(QPalette::Inactive, QPalette::HighlightedText, brush7);
        palette3.setBrush(QPalette::Disabled, QPalette::ButtonText, brush3);
        palette3.setBrush(QPalette::Disabled, QPalette::HighlightedText, brush7);
        acceptZAxis->setPalette(palette3);

        gridLayout->addWidget(acceptZAxis, 3, 4, 1, 1);


        verticalLayout->addLayout(gridLayout);

        QWidget::setTabOrder(show3DWidget, actionButton);
        QWidget::setTabOrder(actionButton, lockAxis);
        QWidget::setTabOrder(lockAxis, originX);
        QWidget::setTabOrder(originX, originY);
        QWidget::setTabOrder(originY, originZ);
        QWidget::setTabOrder(originZ, xAxisX);
        QWidget::setTabOrder(xAxisX, xAxisY);
        QWidget::setTabOrder(xAxisY, xAxisZ);
        QWidget::setTabOrder(xAxisZ, acceptXAxis);
        QWidget::setTabOrder(acceptXAxis, yAxisX);
        QWidget::setTabOrder(yAxisX, yAxisY);
        QWidget::setTabOrder(yAxisY, yAxisZ);
        QWidget::setTabOrder(yAxisZ, acceptYAxis);
        QWidget::setTabOrder(acceptYAxis, zAxisX);
        QWidget::setTabOrder(zAxisX, zAxisY);
        QWidget::setTabOrder(zAxisY, zAxisZ);
        QWidget::setTabOrder(zAxisZ, acceptZAxis);

        retranslateUi(CoordinateFramePropertyWidget);

        QMetaObject::connectSlotsByName(CoordinateFramePropertyWidget);
    } // setupUi

    void retranslateUi(QWidget *CoordinateFramePropertyWidget)
    {
        CoordinateFramePropertyWidget->setWindowTitle(QCoreApplication::translate("CoordinateFramePropertyWidget", "Form", nullptr));
        actionAxisAlignWorld->setText(QCoreApplication::translate("CoordinateFramePropertyWidget", "Align axes to world axes", nullptr));
#if QT_CONFIG(tooltip)
        actionAxisAlignWorld->setToolTip(QCoreApplication::translate("CoordinateFramePropertyWidget", "Click to reset the coordinate frame axes to the world X, Y, and Z axes.", nullptr));
#endif // QT_CONFIG(tooltip)
        actionAlignToCameraIn->setText(QCoreApplication::translate("CoordinateFramePropertyWidget", "Align to Camera (In \342\250\202)", nullptr));
#if QT_CONFIG(tooltip)
        actionAlignToCameraIn->setToolTip(QCoreApplication::translate("CoordinateFramePropertyWidget", "Align the locked (or nearest otherwise) axis to the camera normal, pointing into the screen.", nullptr));
#endif // QT_CONFIG(tooltip)
        actionAlignToCameraOut->setText(QCoreApplication::translate("CoordinateFramePropertyWidget", "Align to Camera (Out \342\250\200)", nullptr));
#if QT_CONFIG(tooltip)
        actionAlignToCameraOut->setToolTip(QCoreApplication::translate("CoordinateFramePropertyWidget", "Align the locked (or nearest otherwise) axis to the camera normal, pointing out of the screen.", nullptr));
#endif // QT_CONFIG(tooltip)
        actionRecenterOnBounds->setText(QCoreApplication::translate("CoordinateFramePropertyWidget", "Recenter On Bounds", nullptr));
#if QT_CONFIG(tooltip)
        actionRecenterOnBounds->setToolTip(QCoreApplication::translate("CoordinateFramePropertyWidget", "Reset the origin of the frame to the center of the associated object's bounds and align the axes with the object's principal axes.", nullptr));
#endif // QT_CONFIG(tooltip)
        actionUpdateToUserEntry->setText(QCoreApplication::translate("CoordinateFramePropertyWidget", "Update with entered values", nullptr));
#if QT_CONFIG(tooltip)
        actionUpdateToUserEntry->setToolTip(QCoreApplication::translate("CoordinateFramePropertyWidget", "Normalize the values to the left and apply them to the axis.", nullptr));
#endif // QT_CONFIG(tooltip)
        actionAlignToWorldX->setText(QCoreApplication::translate("CoordinateFramePropertyWidget", "Align to world X", nullptr));
#if QT_CONFIG(tooltip)
        actionAlignToWorldX->setToolTip(QCoreApplication::translate("CoordinateFramePropertyWidget", "Align to the world coordinate X axis.", nullptr));
#endif // QT_CONFIG(tooltip)
        actionAlignToWorldY->setText(QCoreApplication::translate("CoordinateFramePropertyWidget", "Align to world Y", nullptr));
#if QT_CONFIG(tooltip)
        actionAlignToWorldY->setToolTip(QCoreApplication::translate("CoordinateFramePropertyWidget", "Align to the world coordinate Y axis.", nullptr));
#endif // QT_CONFIG(tooltip)
        actionAlignToWorldZ->setText(QCoreApplication::translate("CoordinateFramePropertyWidget", "Align to world Z", nullptr));
#if QT_CONFIG(tooltip)
        actionAlignToWorldZ->setToolTip(QCoreApplication::translate("CoordinateFramePropertyWidget", "Align to the world coordinate Z axis.", nullptr));
#endif // QT_CONFIG(tooltip)
        actionAlignCameraToAxis->setText(QCoreApplication::translate("CoordinateFramePropertyWidget", "Make camera normal to axis", nullptr));
#if QT_CONFIG(tooltip)
        actionAlignCameraToAxis->setToolTip(QCoreApplication::translate("CoordinateFramePropertyWidget", "Align the camera looking down the locked or nearest axis toward the origin.", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(tooltip)
        show3DWidget->setToolTip(QCoreApplication::translate("CoordinateFramePropertyWidget", "Show the coordinate axes in the 3D render view.", nullptr));
#endif // QT_CONFIG(tooltip)
        show3DWidget->setText(QCoreApplication::translate("CoordinateFramePropertyWidget", "Show", nullptr));
#if QT_CONFIG(tooltip)
        actionButton->setToolTip(QCoreApplication::translate("CoordinateFramePropertyWidget", "<html><head/><body><p>Note: Use 'P' to pick a &quot;Point&quot; on the mesh or 'Ctrl+P' to snap to the closest mesh point. Use 'N' to align a vector with a surface  &quot;Normal&quot; ( 'Ctrl+N' to snap to the closest mesh point's normal), if availiable. Use 'T' ('Ctrl+T') to point an axis &quot;Toward&quot; the clicked point (or its nearest mesh point).</p></body></html>", nullptr));
#endif // QT_CONFIG(tooltip)
        actionButton->setText(QCoreApplication::translate("CoordinateFramePropertyWidget", "\342\206\227", nullptr));
        labelLockAxis->setText(QCoreApplication::translate("CoordinateFramePropertyWidget", "Lock:", nullptr));
        lockAxis->setItemText(0, QCoreApplication::translate("CoordinateFramePropertyWidget", "\342\200\223", nullptr));
        lockAxis->setItemText(1, QCoreApplication::translate("CoordinateFramePropertyWidget", "\342\227\211X", nullptr));
        lockAxis->setItemText(2, QCoreApplication::translate("CoordinateFramePropertyWidget", "\342\227\211Y", nullptr));
        lockAxis->setItemText(3, QCoreApplication::translate("CoordinateFramePropertyWidget", "\342\227\211Z", nullptr));

#if QT_CONFIG(tooltip)
        lockAxis->setToolTip(QCoreApplication::translate("CoordinateFramePropertyWidget", "<html><head/><body><p>Select an axis to lock (or &quot;\342\200\223&quot; for none). When an axis is locked, editing other axes with the pointer will rotate them around the locked axis. When picking directions with a locked axis, the locked axis will always be modified (rather than the closest axis to the picked direction).</p></body></html>", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(tooltip)
        labelYAxis->setToolTip(QCoreApplication::translate("CoordinateFramePropertyWidget", "Click the button to the right of an axis to normalize manually-entered values to a unit-length vector. The axis values do not auto-update the widget because the normalization required would prevent you from entering a desired direction.", nullptr));
#endif // QT_CONFIG(tooltip)
        labelYAxis->setText(QCoreApplication::translate("CoordinateFramePropertyWidget", "Y Axis", nullptr));
        labelOrigin->setText(QCoreApplication::translate("CoordinateFramePropertyWidget", "Origin", nullptr));
#if QT_CONFIG(tooltip)
        labelXAxis->setToolTip(QCoreApplication::translate("CoordinateFramePropertyWidget", "Click the button to the right of an axis to normalize manually-entered values to a unit-length vector. The axis values do not auto-update the widget because the normalization required would prevent you from entering a desired direction.", nullptr));
#endif // QT_CONFIG(tooltip)
        labelXAxis->setText(QCoreApplication::translate("CoordinateFramePropertyWidget", "X Axis", nullptr));
#if QT_CONFIG(tooltip)
        labelZAxis->setToolTip(QCoreApplication::translate("CoordinateFramePropertyWidget", "Click the button to the right of an axis to normalize manually-entered values to a unit-length vector. The axis values do not auto-update the widget because the normalization required would prevent you from entering a desired direction.", nullptr));
#endif // QT_CONFIG(tooltip)
        labelZAxis->setText(QCoreApplication::translate("CoordinateFramePropertyWidget", "Z Axis", nullptr));
#if QT_CONFIG(tooltip)
        acceptXAxis->setToolTip(QCoreApplication::translate("CoordinateFramePropertyWidget", "Normalize to unit length and set the X axis to point this direction.", nullptr));
#endif // QT_CONFIG(tooltip)
        acceptXAxis->setText(QCoreApplication::translate("CoordinateFramePropertyWidget", "\342\227\211", nullptr));
#if QT_CONFIG(tooltip)
        acceptYAxis->setToolTip(QCoreApplication::translate("CoordinateFramePropertyWidget", "Normalize to unit length and set the Y axis to point this direction.", nullptr));
#endif // QT_CONFIG(tooltip)
        acceptYAxis->setText(QCoreApplication::translate("CoordinateFramePropertyWidget", "\342\227\211", nullptr));
#if QT_CONFIG(tooltip)
        acceptZAxis->setToolTip(QCoreApplication::translate("CoordinateFramePropertyWidget", "Normalize to unit length and set the Z axis to point this direction.", nullptr));
#endif // QT_CONFIG(tooltip)
        acceptZAxis->setText(QCoreApplication::translate("CoordinateFramePropertyWidget", "\342\227\211", nullptr));
    } // retranslateUi

};

namespace Ui {
    class CoordinateFramePropertyWidget: public Ui_CoordinateFramePropertyWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQCOORDINATEFRAMEPROPERTYWIDGET_H
