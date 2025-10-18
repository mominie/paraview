/********************************************************************************
** Form generated from reading UI file 'pqBoxPropertyWidget.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQBOXPROPERTYWIDGET_H
#define UI_PQBOXPROPERTYWIDGET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QFrame>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>
#include "pqDoubleLineEdit.h"

QT_BEGIN_NAMESPACE

class Ui_BoxPropertyWidget
{
public:
    QVBoxLayout *vboxLayout;
    QCheckBox *show3DWidget;
    QGridLayout *gridLayout;
    QLabel *labelRotate;
    pqDoubleLineEdit *rotateX;
    QLabel *labelTranslate;
    pqDoubleLineEdit *rotateZ;
    pqDoubleLineEdit *translateZ;
    pqDoubleLineEdit *translateY;
    pqDoubleLineEdit *rotateY;
    pqDoubleLineEdit *translateX;
    pqDoubleLineEdit *scaleY;
    pqDoubleLineEdit *scaleX;
    pqDoubleLineEdit *scaleZ;
    QLabel *labelScale;
    QVBoxLayout *verticalLayout_2;
    QLabel *referenceBoundsLabel;
    QFrame *referenceBoundsHLine;
    QCheckBox *useReferenceBounds;
    QGridLayout *gridLayout2;
    pqDoubleLineEdit *xmin;
    pqDoubleLineEdit *xmax;
    pqDoubleLineEdit *ymin;
    pqDoubleLineEdit *ymax;
    pqDoubleLineEdit *zmin;
    pqDoubleLineEdit *zmax;
    QVBoxLayout *verticalLayout;
    QLabel *label;
    QFrame *line_2;
    QGridLayout *gridLayout1;
    QCheckBox *enableRotation;
    QCheckBox *enableTranslation;
    QCheckBox *enableScaling;
    QCheckBox *enableMoveFaces;
    QPushButton *resetBounds;
    QCheckBox *visibleBoundsOnly;
    QSpacerItem *verticalSpacer;

    void setupUi(QWidget *BoxPropertyWidget)
    {
        if (BoxPropertyWidget->objectName().isEmpty())
            BoxPropertyWidget->setObjectName("BoxPropertyWidget");
        BoxPropertyWidget->resize(230, 428);
        vboxLayout = new QVBoxLayout(BoxPropertyWidget);
        vboxLayout->setSpacing(2);
        vboxLayout->setObjectName("vboxLayout");
        vboxLayout->setContentsMargins(0, 0, 0, 0);
        show3DWidget = new QCheckBox(BoxPropertyWidget);
        show3DWidget->setObjectName("show3DWidget");
        show3DWidget->setChecked(true);

        vboxLayout->addWidget(show3DWidget);

        gridLayout = new QGridLayout();
        gridLayout->setSpacing(2);
        gridLayout->setObjectName("gridLayout");
        gridLayout->setContentsMargins(0, 0, 0, 0);
        labelRotate = new QLabel(BoxPropertyWidget);
        labelRotate->setObjectName("labelRotate");

        gridLayout->addWidget(labelRotate, 1, 0, 1, 1);

        rotateX = new pqDoubleLineEdit(BoxPropertyWidget);
        rotateX->setObjectName("rotateX");

        gridLayout->addWidget(rotateX, 1, 1, 1, 1);

        labelTranslate = new QLabel(BoxPropertyWidget);
        labelTranslate->setObjectName("labelTranslate");

        gridLayout->addWidget(labelTranslate, 0, 0, 1, 1);

        rotateZ = new pqDoubleLineEdit(BoxPropertyWidget);
        rotateZ->setObjectName("rotateZ");

        gridLayout->addWidget(rotateZ, 1, 3, 1, 1);

        translateZ = new pqDoubleLineEdit(BoxPropertyWidget);
        translateZ->setObjectName("translateZ");

        gridLayout->addWidget(translateZ, 0, 3, 1, 1);

        translateY = new pqDoubleLineEdit(BoxPropertyWidget);
        translateY->setObjectName("translateY");

        gridLayout->addWidget(translateY, 0, 2, 1, 1);

        rotateY = new pqDoubleLineEdit(BoxPropertyWidget);
        rotateY->setObjectName("rotateY");

        gridLayout->addWidget(rotateY, 1, 2, 1, 1);

        translateX = new pqDoubleLineEdit(BoxPropertyWidget);
        translateX->setObjectName("translateX");

        gridLayout->addWidget(translateX, 0, 1, 1, 1);

        scaleY = new pqDoubleLineEdit(BoxPropertyWidget);
        scaleY->setObjectName("scaleY");

        gridLayout->addWidget(scaleY, 2, 2, 1, 1);

        scaleX = new pqDoubleLineEdit(BoxPropertyWidget);
        scaleX->setObjectName("scaleX");

        gridLayout->addWidget(scaleX, 2, 1, 1, 1);

        scaleZ = new pqDoubleLineEdit(BoxPropertyWidget);
        scaleZ->setObjectName("scaleZ");

        gridLayout->addWidget(scaleZ, 2, 3, 1, 1);

        labelScale = new QLabel(BoxPropertyWidget);
        labelScale->setObjectName("labelScale");

        gridLayout->addWidget(labelScale, 2, 0, 1, 1);


        vboxLayout->addLayout(gridLayout);

        verticalLayout_2 = new QVBoxLayout();
        verticalLayout_2->setSpacing(0);
        verticalLayout_2->setObjectName("verticalLayout_2");
        referenceBoundsLabel = new QLabel(BoxPropertyWidget);
        referenceBoundsLabel->setObjectName("referenceBoundsLabel");
        QFont font;
        referenceBoundsLabel->setFont(font);

        verticalLayout_2->addWidget(referenceBoundsLabel);

        referenceBoundsHLine = new QFrame(BoxPropertyWidget);
        referenceBoundsHLine->setObjectName("referenceBoundsHLine");
        referenceBoundsHLine->setFrameShape(QFrame::HLine);
        referenceBoundsHLine->setFrameShadow(QFrame::Sunken);

        verticalLayout_2->addWidget(referenceBoundsHLine);


        vboxLayout->addLayout(verticalLayout_2);

        useReferenceBounds = new QCheckBox(BoxPropertyWidget);
        useReferenceBounds->setObjectName("useReferenceBounds");
        useReferenceBounds->setChecked(true);

        vboxLayout->addWidget(useReferenceBounds);

        gridLayout2 = new QGridLayout();
        gridLayout2->setObjectName("gridLayout2");
        xmin = new pqDoubleLineEdit(BoxPropertyWidget);
        xmin->setObjectName("xmin");

        gridLayout2->addWidget(xmin, 0, 0, 1, 1);

        xmax = new pqDoubleLineEdit(BoxPropertyWidget);
        xmax->setObjectName("xmax");

        gridLayout2->addWidget(xmax, 0, 1, 1, 1);

        ymin = new pqDoubleLineEdit(BoxPropertyWidget);
        ymin->setObjectName("ymin");

        gridLayout2->addWidget(ymin, 1, 0, 1, 1);

        ymax = new pqDoubleLineEdit(BoxPropertyWidget);
        ymax->setObjectName("ymax");

        gridLayout2->addWidget(ymax, 1, 1, 1, 1);

        zmin = new pqDoubleLineEdit(BoxPropertyWidget);
        zmin->setObjectName("zmin");

        gridLayout2->addWidget(zmin, 2, 0, 1, 1);

        zmax = new pqDoubleLineEdit(BoxPropertyWidget);
        zmax->setObjectName("zmax");

        gridLayout2->addWidget(zmax, 2, 1, 1, 1);


        vboxLayout->addLayout(gridLayout2);

        verticalLayout = new QVBoxLayout();
        verticalLayout->setSpacing(0);
        verticalLayout->setObjectName("verticalLayout");
        label = new QLabel(BoxPropertyWidget);
        label->setObjectName("label");
        label->setFont(font);

        verticalLayout->addWidget(label);

        line_2 = new QFrame(BoxPropertyWidget);
        line_2->setObjectName("line_2");
        line_2->setFrameShape(QFrame::HLine);
        line_2->setFrameShadow(QFrame::Sunken);

        verticalLayout->addWidget(line_2);


        vboxLayout->addLayout(verticalLayout);

        gridLayout1 = new QGridLayout();
        gridLayout1->setObjectName("gridLayout1");
        enableRotation = new QCheckBox(BoxPropertyWidget);
        enableRotation->setObjectName("enableRotation");

        gridLayout1->addWidget(enableRotation, 3, 0, 1, 1);

        enableTranslation = new QCheckBox(BoxPropertyWidget);
        enableTranslation->setObjectName("enableTranslation");

        gridLayout1->addWidget(enableTranslation, 1, 0, 1, 1);

        enableScaling = new QCheckBox(BoxPropertyWidget);
        enableScaling->setObjectName("enableScaling");

        gridLayout1->addWidget(enableScaling, 1, 1, 1, 1);

        enableMoveFaces = new QCheckBox(BoxPropertyWidget);
        enableMoveFaces->setObjectName("enableMoveFaces");

        gridLayout1->addWidget(enableMoveFaces, 3, 1, 1, 1);


        vboxLayout->addLayout(gridLayout1);

        resetBounds = new QPushButton(BoxPropertyWidget);
        resetBounds->setObjectName("resetBounds");

        vboxLayout->addWidget(resetBounds);

        visibleBoundsOnly = new QCheckBox(BoxPropertyWidget);
        visibleBoundsOnly->setObjectName("visibleBoundsOnly");

        vboxLayout->addWidget(visibleBoundsOnly);

        verticalSpacer = new QSpacerItem(20, 0, QSizePolicy::Minimum, QSizePolicy::Expanding);

        vboxLayout->addItem(verticalSpacer);

        QWidget::setTabOrder(show3DWidget, translateX);
        QWidget::setTabOrder(translateX, translateY);
        QWidget::setTabOrder(translateY, translateZ);
        QWidget::setTabOrder(translateZ, rotateX);
        QWidget::setTabOrder(rotateX, rotateY);
        QWidget::setTabOrder(rotateY, rotateZ);
        QWidget::setTabOrder(rotateZ, scaleX);
        QWidget::setTabOrder(scaleX, scaleY);
        QWidget::setTabOrder(scaleY, scaleZ);
        QWidget::setTabOrder(scaleZ, enableTranslation);
        QWidget::setTabOrder(enableTranslation, enableScaling);
        QWidget::setTabOrder(enableScaling, enableRotation);
        QWidget::setTabOrder(enableRotation, enableMoveFaces);
        QWidget::setTabOrder(enableMoveFaces, useReferenceBounds);
        QWidget::setTabOrder(useReferenceBounds, xmin);
        QWidget::setTabOrder(xmin, xmax);
        QWidget::setTabOrder(xmax, ymin);
        QWidget::setTabOrder(ymin, ymax);
        QWidget::setTabOrder(ymax, zmin);
        QWidget::setTabOrder(zmin, zmax);
        QWidget::setTabOrder(zmax, resetBounds);

        retranslateUi(BoxPropertyWidget);
        QObject::connect(useReferenceBounds, SIGNAL(toggled(bool)), xmin, SLOT(setVisible(bool)));
        QObject::connect(useReferenceBounds, SIGNAL(toggled(bool)), xmax, SLOT(setVisible(bool)));
        QObject::connect(useReferenceBounds, SIGNAL(toggled(bool)), ymin, SLOT(setVisible(bool)));
        QObject::connect(useReferenceBounds, SIGNAL(toggled(bool)), ymax, SLOT(setVisible(bool)));
        QObject::connect(useReferenceBounds, SIGNAL(toggled(bool)), zmax, SLOT(setVisible(bool)));
        QObject::connect(useReferenceBounds, SIGNAL(toggled(bool)), zmin, SLOT(setVisible(bool)));

        QMetaObject::connectSlotsByName(BoxPropertyWidget);
    } // setupUi

    void retranslateUi(QWidget *BoxPropertyWidget)
    {
        BoxPropertyWidget->setWindowTitle(QCoreApplication::translate("BoxPropertyWidget", "Form", nullptr));
#if QT_CONFIG(tooltip)
        show3DWidget->setToolTip(QCoreApplication::translate("BoxPropertyWidget", "Show the interactive box widget in the 3d scene.", nullptr));
#endif // QT_CONFIG(tooltip)
        show3DWidget->setText(QCoreApplication::translate("BoxPropertyWidget", "Show Box", nullptr));
        labelRotate->setText(QCoreApplication::translate("BoxPropertyWidget", "Rotate", nullptr));
        labelTranslate->setText(QCoreApplication::translate("BoxPropertyWidget", "Translate", nullptr));
        labelScale->setText(QCoreApplication::translate("BoxPropertyWidget", "Scale", nullptr));
        referenceBoundsLabel->setText(QCoreApplication::translate("BoxPropertyWidget", "Reference Bounds", nullptr));
#if QT_CONFIG(tooltip)
        useReferenceBounds->setToolTip(QCoreApplication::translate("BoxPropertyWidget", "<html><head/><body><p>Use reference bounding box. When checked, <span style=\" font-weight:600;\">Position</span>, <span style=\" font-weight:600;\">Rotation</span>, and <span style=\" font-weight:600;\">Scale</span> are specified relative to the explicitly provided reference bounding box.</p></body></html>", nullptr));
#endif // QT_CONFIG(tooltip)
        useReferenceBounds->setText(QCoreApplication::translate("BoxPropertyWidget", "Use Reference Bounds", nullptr));
#if QT_CONFIG(tooltip)
        xmin->setToolTip(QCoreApplication::translate("BoxPropertyWidget", "Minimum X", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(tooltip)
        xmax->setToolTip(QCoreApplication::translate("BoxPropertyWidget", "Maximum X", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(tooltip)
        ymin->setToolTip(QCoreApplication::translate("BoxPropertyWidget", "Minimum Y", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(tooltip)
        ymax->setToolTip(QCoreApplication::translate("BoxPropertyWidget", "Maximum Y", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(tooltip)
        zmin->setToolTip(QCoreApplication::translate("BoxPropertyWidget", "Minimum Z", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(tooltip)
        zmax->setToolTip(QCoreApplication::translate("BoxPropertyWidget", "Maximum Z", nullptr));
#endif // QT_CONFIG(tooltip)
        label->setText(QCoreApplication::translate("BoxPropertyWidget", "Interactivity Controls", nullptr));
#if QT_CONFIG(tooltip)
        enableRotation->setToolTip(QCoreApplication::translate("BoxPropertyWidget", "Enable rotation of the 3d box widget.", nullptr));
#endif // QT_CONFIG(tooltip)
        enableRotation->setText(QCoreApplication::translate("BoxPropertyWidget", "Rotation", nullptr));
#if QT_CONFIG(tooltip)
        enableTranslation->setToolTip(QCoreApplication::translate("BoxPropertyWidget", "Enable translation of the 3d box widget.", nullptr));
#endif // QT_CONFIG(tooltip)
        enableTranslation->setText(QCoreApplication::translate("BoxPropertyWidget", "Translation", nullptr));
#if QT_CONFIG(tooltip)
        enableScaling->setToolTip(QCoreApplication::translate("BoxPropertyWidget", "Enable scaling of the 3d box widget.", nullptr));
#endif // QT_CONFIG(tooltip)
        enableScaling->setText(QCoreApplication::translate("BoxPropertyWidget", "Scaling", nullptr));
#if QT_CONFIG(tooltip)
        enableMoveFaces->setToolTip(QCoreApplication::translate("BoxPropertyWidget", "Enable moving faces of the 3d box widget.", nullptr));
#endif // QT_CONFIG(tooltip)
        enableMoveFaces->setText(QCoreApplication::translate("BoxPropertyWidget", "Face Movement", nullptr));
#if QT_CONFIG(tooltip)
        resetBounds->setToolTip(QCoreApplication::translate("BoxPropertyWidget", "Reset box using current data bounds", nullptr));
#endif // QT_CONFIG(tooltip)
        resetBounds->setText(QCoreApplication::translate("BoxPropertyWidget", "Reset Bounds", nullptr));
        visibleBoundsOnly->setText(QCoreApplication::translate("BoxPropertyWidget", "Take account of block visibility", nullptr));
    } // retranslateUi

};

namespace Ui {
    class BoxPropertyWidget: public Ui_BoxPropertyWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQBOXPROPERTYWIDGET_H
