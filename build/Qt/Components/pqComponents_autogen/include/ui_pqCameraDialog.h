/********************************************************************************
** Form generated from reading UI file 'pqCameraDialog.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQCAMERADIALOG_H
#define UI_PQCAMERADIALOG_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QAbstractButton>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDialog>
#include <QtWidgets/QDialogButtonBox>
#include <QtWidgets/QDoubleSpinBox>
#include <QtWidgets/QFrame>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QScrollArea>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QToolButton>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>
#include <pqScaledSpinBox.h>
#include "pqDoubleLineEdit.h"
#include "pqDoubleRangeWidget.h"

QT_BEGIN_NAMESPACE

class Ui_pqCameraDialog
{
public:
    QVBoxLayout *verticalLayout_3;
    QScrollArea *scrollArea;
    QWidget *scrollAreaWidgetContents_2;
    QVBoxLayout *verticalLayout;
    QVBoxLayout *verticalLayout_4;
    QLabel *label;
    QFrame *line;
    QHBoxLayout *horizontalLayout_3;
    QToolButton *viewXPlus;
    QToolButton *viewXMinus;
    QToolButton *viewYPlus;
    QToolButton *viewYMinus;
    QToolButton *viewZPlus;
    QToolButton *viewZMinus;
    QToolButton *viewIsometric;
    QSpacerItem *spacer;
    QVBoxLayout *verticalLayout_5;
    QLabel *label_2;
    QFrame *line_2;
    QHBoxLayout *horizontalLayout_4;
    QGridLayout *customViewpointGridLayout;
    QSpacerItem *horizontalSpacer_2;
    QPushButton *configureCustomViewpoints;
    QVBoxLayout *verticalLayout_6;
    QLabel *label_3;
    QFrame *line_3;
    QHBoxLayout *horizontalLayout_5;
    pqDoubleLineEdit *CenterX;
    pqDoubleLineEdit *CenterY;
    pqDoubleLineEdit *CenterZ;
    QCheckBox *AutoResetCenterOfRotation;
    QVBoxLayout *verticalLayout_7;
    QLabel *label_4;
    QFrame *line_4;
    pqDoubleRangeWidget *rotationFactor;
    QVBoxLayout *verticalLayout_8;
    QLabel *label_5;
    QFrame *line_5;
    QGridLayout *gridLayout;
    QLabel *label_22;
    pqDoubleLineEdit *position0;
    pqDoubleLineEdit *position1;
    pqDoubleLineEdit *position2;
    QLabel *label_17;
    pqDoubleLineEdit *focalPoint0;
    pqDoubleLineEdit *focalPoint1;
    pqDoubleLineEdit *focalPoint2;
    QLabel *label_14;
    pqDoubleLineEdit *viewUp0;
    pqDoubleLineEdit *viewUp1;
    pqDoubleLineEdit *viewUp2;
    QLabel *label_23;
    QDoubleSpinBox *viewAngle;
    QLabel *label_8;
    QDoubleSpinBox *eyeAngle;
    QLabel *label_9;
    QDoubleSpinBox *focalDisk;
    QLabel *label_10;
    QDoubleSpinBox *focalDistance;
    QPushButton *loadCameraConfiguration;
    QPushButton *saveCameraConfiguration;
    QVBoxLayout *verticalLayout_9;
    QLabel *label_6;
    QFrame *line_6;
    QHBoxLayout *horizontalLayout;
    QGridLayout *gridLayout_2;
    QLabel *label_16;
    QPushButton *rollMinusButton;
    pqScaledSpinBox *rollAngle;
    QPushButton *rollPlusButton;
    QLabel *label_13;
    QPushButton *elevationMinusButton;
    pqScaledSpinBox *elevationAngle;
    QPushButton *elevationPlusButton;
    QLabel *label_15;
    QPushButton *azimuthMinusButton;
    pqScaledSpinBox *azimuthAngle;
    QPushButton *azimuthPlusButton;
    QLabel *label_11;
    QPushButton *zoomOutButton;
    pqScaledSpinBox *zoomFactor;
    QPushButton *zoomInButton;
    QLabel *Image;
    QLabel *label_7;
    QFrame *line_7;
    QGridLayout *gridLayout_3;
    QComboBox *interactiveViewLinkComboBox;
    QCheckBox *interactiveViewLinkBackground;
    QLabel *label_InteractiveViewLinkOpacity;
    pqDoubleRangeWidget *interactiveViewLinkOpacity;
    QSpacerItem *verticalSpacer;
    QDialogButtonBox *buttonBox;

    void setupUi(QDialog *pqCameraDialog)
    {
        if (pqCameraDialog->objectName().isEmpty())
            pqCameraDialog->setObjectName("pqCameraDialog");
        pqCameraDialog->setWindowModality(Qt::NonModal);
        pqCameraDialog->resize(604, 950);
        QSizePolicy sizePolicy(QSizePolicy::Preferred, QSizePolicy::MinimumExpanding);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(pqCameraDialog->sizePolicy().hasHeightForWidth());
        pqCameraDialog->setSizePolicy(sizePolicy);
        verticalLayout_3 = new QVBoxLayout(pqCameraDialog);
        verticalLayout_3->setObjectName("verticalLayout_3");
        scrollArea = new QScrollArea(pqCameraDialog);
        scrollArea->setObjectName("scrollArea");
        scrollArea->setFrameShape(QFrame::NoFrame);
        scrollArea->setWidgetResizable(true);
        scrollAreaWidgetContents_2 = new QWidget();
        scrollAreaWidgetContents_2->setObjectName("scrollAreaWidgetContents_2");
        scrollAreaWidgetContents_2->setGeometry(QRect(0, 0, 587, 935));
        verticalLayout = new QVBoxLayout(scrollAreaWidgetContents_2);
        verticalLayout->setObjectName("verticalLayout");
        verticalLayout_4 = new QVBoxLayout();
        verticalLayout_4->setSpacing(0);
        verticalLayout_4->setObjectName("verticalLayout_4");
        verticalLayout_4->setSizeConstraint(QLayout::SetMinimumSize);
        label = new QLabel(scrollAreaWidgetContents_2);
        label->setObjectName("label");
        QSizePolicy sizePolicy1(QSizePolicy::Preferred, QSizePolicy::Minimum);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(label->sizePolicy().hasHeightForWidth());
        label->setSizePolicy(sizePolicy1);
        QFont font;
        font.setBold(true);
        label->setFont(font);

        verticalLayout_4->addWidget(label);

        line = new QFrame(scrollAreaWidgetContents_2);
        line->setObjectName("line");
        QSizePolicy sizePolicy2(QSizePolicy::Minimum, QSizePolicy::Minimum);
        sizePolicy2.setHorizontalStretch(0);
        sizePolicy2.setVerticalStretch(0);
        sizePolicy2.setHeightForWidth(line->sizePolicy().hasHeightForWidth());
        line->setSizePolicy(sizePolicy2);
        line->setFrameShape(QFrame::HLine);
        line->setFrameShadow(QFrame::Sunken);

        verticalLayout_4->addWidget(line);


        verticalLayout->addLayout(verticalLayout_4);

        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setObjectName("horizontalLayout_3");
        viewXPlus = new QToolButton(scrollAreaWidgetContents_2);
        viewXPlus->setObjectName("viewXPlus");
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqXPlus.svg"), QSize(), QIcon::Normal, QIcon::Off);
        viewXPlus->setIcon(icon);
        viewXPlus->setIconSize(QSize(24, 24));

        horizontalLayout_3->addWidget(viewXPlus);

        viewXMinus = new QToolButton(scrollAreaWidgetContents_2);
        viewXMinus->setObjectName("viewXMinus");
        QIcon icon1;
        icon1.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqXMinus.svg"), QSize(), QIcon::Normal, QIcon::Off);
        viewXMinus->setIcon(icon1);
        viewXMinus->setIconSize(QSize(24, 24));

        horizontalLayout_3->addWidget(viewXMinus);

        viewYPlus = new QToolButton(scrollAreaWidgetContents_2);
        viewYPlus->setObjectName("viewYPlus");
        QIcon icon2;
        icon2.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqYPlus.svg"), QSize(), QIcon::Normal, QIcon::Off);
        viewYPlus->setIcon(icon2);
        viewYPlus->setIconSize(QSize(24, 24));

        horizontalLayout_3->addWidget(viewYPlus);

        viewYMinus = new QToolButton(scrollAreaWidgetContents_2);
        viewYMinus->setObjectName("viewYMinus");
        QIcon icon3;
        icon3.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqYMinus.svg"), QSize(), QIcon::Normal, QIcon::Off);
        viewYMinus->setIcon(icon3);
        viewYMinus->setIconSize(QSize(24, 24));

        horizontalLayout_3->addWidget(viewYMinus);

        viewZPlus = new QToolButton(scrollAreaWidgetContents_2);
        viewZPlus->setObjectName("viewZPlus");
        QIcon icon4;
        icon4.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqZPlus.svg"), QSize(), QIcon::Normal, QIcon::Off);
        viewZPlus->setIcon(icon4);
        viewZPlus->setIconSize(QSize(24, 24));

        horizontalLayout_3->addWidget(viewZPlus);

        viewZMinus = new QToolButton(scrollAreaWidgetContents_2);
        viewZMinus->setObjectName("viewZMinus");
        QIcon icon5;
        icon5.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqZMinus.svg"), QSize(), QIcon::Normal, QIcon::Off);
        viewZMinus->setIcon(icon5);
        viewZMinus->setIconSize(QSize(24, 24));

        horizontalLayout_3->addWidget(viewZMinus);

        viewIsometric = new QToolButton(scrollAreaWidgetContents_2);
        viewIsometric->setObjectName("viewIsometric");
        QIcon icon6;
        icon6.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqIsometricView.svg"), QSize(), QIcon::Normal, QIcon::Off);
        viewIsometric->setIcon(icon6);
        viewIsometric->setIconSize(QSize(24, 24));

        horizontalLayout_3->addWidget(viewIsometric);

        spacer = new QSpacerItem(0, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_3->addItem(spacer);


        verticalLayout->addLayout(horizontalLayout_3);

        verticalLayout_5 = new QVBoxLayout();
        verticalLayout_5->setSpacing(0);
        verticalLayout_5->setObjectName("verticalLayout_5");
        verticalLayout_5->setSizeConstraint(QLayout::SetMinimumSize);
        label_2 = new QLabel(scrollAreaWidgetContents_2);
        label_2->setObjectName("label_2");
        sizePolicy1.setHeightForWidth(label_2->sizePolicy().hasHeightForWidth());
        label_2->setSizePolicy(sizePolicy1);
        label_2->setFont(font);

        verticalLayout_5->addWidget(label_2);

        line_2 = new QFrame(scrollAreaWidgetContents_2);
        line_2->setObjectName("line_2");
        sizePolicy2.setHeightForWidth(line_2->sizePolicy().hasHeightForWidth());
        line_2->setSizePolicy(sizePolicy2);
        line_2->setFrameShape(QFrame::HLine);
        line_2->setFrameShadow(QFrame::Sunken);

        verticalLayout_5->addWidget(line_2);


        verticalLayout->addLayout(verticalLayout_5);

        horizontalLayout_4 = new QHBoxLayout();
        horizontalLayout_4->setObjectName("horizontalLayout_4");
        customViewpointGridLayout = new QGridLayout();
        customViewpointGridLayout->setObjectName("customViewpointGridLayout");

        horizontalLayout_4->addLayout(customViewpointGridLayout);

        horizontalSpacer_2 = new QSpacerItem(49, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_4->addItem(horizontalSpacer_2);

        configureCustomViewpoints = new QPushButton(scrollAreaWidgetContents_2);
        configureCustomViewpoints->setObjectName("configureCustomViewpoints");

        horizontalLayout_4->addWidget(configureCustomViewpoints);

        horizontalLayout_4->setStretch(0, 1);

        verticalLayout->addLayout(horizontalLayout_4);

        verticalLayout_6 = new QVBoxLayout();
        verticalLayout_6->setSpacing(0);
        verticalLayout_6->setObjectName("verticalLayout_6");
        verticalLayout_6->setSizeConstraint(QLayout::SetMinimumSize);
        label_3 = new QLabel(scrollAreaWidgetContents_2);
        label_3->setObjectName("label_3");
        sizePolicy1.setHeightForWidth(label_3->sizePolicy().hasHeightForWidth());
        label_3->setSizePolicy(sizePolicy1);
        label_3->setFont(font);

        verticalLayout_6->addWidget(label_3);

        line_3 = new QFrame(scrollAreaWidgetContents_2);
        line_3->setObjectName("line_3");
        sizePolicy2.setHeightForWidth(line_3->sizePolicy().hasHeightForWidth());
        line_3->setSizePolicy(sizePolicy2);
        line_3->setFrameShape(QFrame::HLine);
        line_3->setFrameShadow(QFrame::Sunken);

        verticalLayout_6->addWidget(line_3);


        verticalLayout->addLayout(verticalLayout_6);

        horizontalLayout_5 = new QHBoxLayout();
        horizontalLayout_5->setObjectName("horizontalLayout_5");
        CenterX = new pqDoubleLineEdit(scrollAreaWidgetContents_2);
        CenterX->setObjectName("CenterX");

        horizontalLayout_5->addWidget(CenterX);

        CenterY = new pqDoubleLineEdit(scrollAreaWidgetContents_2);
        CenterY->setObjectName("CenterY");

        horizontalLayout_5->addWidget(CenterY);

        CenterZ = new pqDoubleLineEdit(scrollAreaWidgetContents_2);
        CenterZ->setObjectName("CenterZ");

        horizontalLayout_5->addWidget(CenterZ);


        verticalLayout->addLayout(horizontalLayout_5);

        AutoResetCenterOfRotation = new QCheckBox(scrollAreaWidgetContents_2);
        AutoResetCenterOfRotation->setObjectName("AutoResetCenterOfRotation");

        verticalLayout->addWidget(AutoResetCenterOfRotation);

        verticalLayout_7 = new QVBoxLayout();
        verticalLayout_7->setSpacing(0);
        verticalLayout_7->setObjectName("verticalLayout_7");
        verticalLayout_7->setSizeConstraint(QLayout::SetMinimumSize);
        label_4 = new QLabel(scrollAreaWidgetContents_2);
        label_4->setObjectName("label_4");
        sizePolicy1.setHeightForWidth(label_4->sizePolicy().hasHeightForWidth());
        label_4->setSizePolicy(sizePolicy1);
        label_4->setFont(font);

        verticalLayout_7->addWidget(label_4);

        line_4 = new QFrame(scrollAreaWidgetContents_2);
        line_4->setObjectName("line_4");
        sizePolicy2.setHeightForWidth(line_4->sizePolicy().hasHeightForWidth());
        line_4->setSizePolicy(sizePolicy2);
        line_4->setFrameShape(QFrame::HLine);
        line_4->setFrameShadow(QFrame::Sunken);

        verticalLayout_7->addWidget(line_4);


        verticalLayout->addLayout(verticalLayout_7);

        rotationFactor = new pqDoubleRangeWidget(scrollAreaWidgetContents_2);
        rotationFactor->setObjectName("rotationFactor");

        verticalLayout->addWidget(rotationFactor);

        verticalLayout_8 = new QVBoxLayout();
        verticalLayout_8->setSpacing(0);
        verticalLayout_8->setObjectName("verticalLayout_8");
        verticalLayout_8->setSizeConstraint(QLayout::SetMinimumSize);
        label_5 = new QLabel(scrollAreaWidgetContents_2);
        label_5->setObjectName("label_5");
        sizePolicy1.setHeightForWidth(label_5->sizePolicy().hasHeightForWidth());
        label_5->setSizePolicy(sizePolicy1);
        label_5->setFont(font);

        verticalLayout_8->addWidget(label_5);

        line_5 = new QFrame(scrollAreaWidgetContents_2);
        line_5->setObjectName("line_5");
        sizePolicy2.setHeightForWidth(line_5->sizePolicy().hasHeightForWidth());
        line_5->setSizePolicy(sizePolicy2);
        line_5->setFrameShape(QFrame::HLine);
        line_5->setFrameShadow(QFrame::Sunken);

        verticalLayout_8->addWidget(line_5);


        verticalLayout->addLayout(verticalLayout_8);

        gridLayout = new QGridLayout();
        gridLayout->setObjectName("gridLayout");
        label_22 = new QLabel(scrollAreaWidgetContents_2);
        label_22->setObjectName("label_22");

        gridLayout->addWidget(label_22, 0, 0, 1, 1);

        position0 = new pqDoubleLineEdit(scrollAreaWidgetContents_2);
        position0->setObjectName("position0");

        gridLayout->addWidget(position0, 0, 1, 1, 1);

        position1 = new pqDoubleLineEdit(scrollAreaWidgetContents_2);
        position1->setObjectName("position1");

        gridLayout->addWidget(position1, 0, 2, 1, 1);

        position2 = new pqDoubleLineEdit(scrollAreaWidgetContents_2);
        position2->setObjectName("position2");

        gridLayout->addWidget(position2, 0, 3, 1, 1);

        label_17 = new QLabel(scrollAreaWidgetContents_2);
        label_17->setObjectName("label_17");

        gridLayout->addWidget(label_17, 1, 0, 1, 1);

        focalPoint0 = new pqDoubleLineEdit(scrollAreaWidgetContents_2);
        focalPoint0->setObjectName("focalPoint0");

        gridLayout->addWidget(focalPoint0, 1, 1, 1, 1);

        focalPoint1 = new pqDoubleLineEdit(scrollAreaWidgetContents_2);
        focalPoint1->setObjectName("focalPoint1");

        gridLayout->addWidget(focalPoint1, 1, 2, 1, 1);

        focalPoint2 = new pqDoubleLineEdit(scrollAreaWidgetContents_2);
        focalPoint2->setObjectName("focalPoint2");

        gridLayout->addWidget(focalPoint2, 1, 3, 1, 1);

        label_14 = new QLabel(scrollAreaWidgetContents_2);
        label_14->setObjectName("label_14");

        gridLayout->addWidget(label_14, 2, 0, 1, 1);

        viewUp0 = new pqDoubleLineEdit(scrollAreaWidgetContents_2);
        viewUp0->setObjectName("viewUp0");

        gridLayout->addWidget(viewUp0, 2, 1, 1, 1);

        viewUp1 = new pqDoubleLineEdit(scrollAreaWidgetContents_2);
        viewUp1->setObjectName("viewUp1");

        gridLayout->addWidget(viewUp1, 2, 2, 1, 1);

        viewUp2 = new pqDoubleLineEdit(scrollAreaWidgetContents_2);
        viewUp2->setObjectName("viewUp2");

        gridLayout->addWidget(viewUp2, 2, 3, 1, 1);

        label_23 = new QLabel(scrollAreaWidgetContents_2);
        label_23->setObjectName("label_23");

        gridLayout->addWidget(label_23, 3, 0, 1, 1);

        viewAngle = new QDoubleSpinBox(scrollAreaWidgetContents_2);
        viewAngle->setObjectName("viewAngle");
        viewAngle->setMinimum(-360.000000000000000);
        viewAngle->setMaximum(360.000000000000000);

        gridLayout->addWidget(viewAngle, 3, 1, 1, 1);

        label_8 = new QLabel(scrollAreaWidgetContents_2);
        label_8->setObjectName("label_8");

        gridLayout->addWidget(label_8, 3, 2, 1, 1);

        eyeAngle = new QDoubleSpinBox(scrollAreaWidgetContents_2);
        eyeAngle->setObjectName("eyeAngle");

        gridLayout->addWidget(eyeAngle, 3, 3, 1, 1);

        label_9 = new QLabel(scrollAreaWidgetContents_2);
        label_9->setObjectName("label_9");

        gridLayout->addWidget(label_9, 4, 0, 1, 1);

        focalDisk = new QDoubleSpinBox(scrollAreaWidgetContents_2);
        focalDisk->setObjectName("focalDisk");
        focalDisk->setMinimum(0.000000000000000);
        focalDisk->setMaximum(99999.000000000000000);

        gridLayout->addWidget(focalDisk, 4, 1, 1, 1);

        label_10 = new QLabel(scrollAreaWidgetContents_2);
        label_10->setObjectName("label_10");

        gridLayout->addWidget(label_10, 4, 2, 1, 1);

        focalDistance = new QDoubleSpinBox(scrollAreaWidgetContents_2);
        focalDistance->setObjectName("focalDistance");
        focalDistance->setMinimum(0.000000000000000);
        focalDistance->setMaximum(99999.000000000000000);

        gridLayout->addWidget(focalDistance, 4, 3, 1, 1);

        loadCameraConfiguration = new QPushButton(scrollAreaWidgetContents_2);
        loadCameraConfiguration->setObjectName("loadCameraConfiguration");

        gridLayout->addWidget(loadCameraConfiguration, 5, 0, 1, 1);

        saveCameraConfiguration = new QPushButton(scrollAreaWidgetContents_2);
        saveCameraConfiguration->setObjectName("saveCameraConfiguration");

        gridLayout->addWidget(saveCameraConfiguration, 5, 1, 1, 1);


        verticalLayout->addLayout(gridLayout);

        verticalLayout_9 = new QVBoxLayout();
        verticalLayout_9->setSpacing(0);
        verticalLayout_9->setObjectName("verticalLayout_9");
        verticalLayout_9->setSizeConstraint(QLayout::SetMinimumSize);
        label_6 = new QLabel(scrollAreaWidgetContents_2);
        label_6->setObjectName("label_6");
        sizePolicy1.setHeightForWidth(label_6->sizePolicy().hasHeightForWidth());
        label_6->setSizePolicy(sizePolicy1);
        label_6->setFont(font);

        verticalLayout_9->addWidget(label_6);

        line_6 = new QFrame(scrollAreaWidgetContents_2);
        line_6->setObjectName("line_6");
        sizePolicy2.setHeightForWidth(line_6->sizePolicy().hasHeightForWidth());
        line_6->setSizePolicy(sizePolicy2);
        line_6->setFrameShape(QFrame::HLine);
        line_6->setFrameShadow(QFrame::Sunken);

        verticalLayout_9->addWidget(line_6);


        verticalLayout->addLayout(verticalLayout_9);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        gridLayout_2 = new QGridLayout();
        gridLayout_2->setObjectName("gridLayout_2");
        label_16 = new QLabel(scrollAreaWidgetContents_2);
        label_16->setObjectName("label_16");
        label_16->setAlignment(Qt::AlignRight|Qt::AlignTrailing|Qt::AlignVCenter);

        gridLayout_2->addWidget(label_16, 0, 0, 1, 1);

        rollMinusButton = new QPushButton(scrollAreaWidgetContents_2);
        rollMinusButton->setObjectName("rollMinusButton");

        gridLayout_2->addWidget(rollMinusButton, 0, 1, 1, 1);

        rollAngle = new pqScaledSpinBox(scrollAreaWidgetContents_2);
        rollAngle->setObjectName("rollAngle");
        rollAngle->setMinimum(0.100000000000000);
        rollAngle->setMaximum(360.000000000000000);
        rollAngle->setSingleStep(0.000010000000000);
        rollAngle->setValue(5.000000000000000);

        gridLayout_2->addWidget(rollAngle, 0, 2, 1, 1);

        rollPlusButton = new QPushButton(scrollAreaWidgetContents_2);
        rollPlusButton->setObjectName("rollPlusButton");

        gridLayout_2->addWidget(rollPlusButton, 0, 3, 1, 1);

        label_13 = new QLabel(scrollAreaWidgetContents_2);
        label_13->setObjectName("label_13");
        label_13->setAlignment(Qt::AlignRight|Qt::AlignTrailing|Qt::AlignVCenter);

        gridLayout_2->addWidget(label_13, 1, 0, 1, 1);

        elevationMinusButton = new QPushButton(scrollAreaWidgetContents_2);
        elevationMinusButton->setObjectName("elevationMinusButton");

        gridLayout_2->addWidget(elevationMinusButton, 1, 1, 1, 1);

        elevationAngle = new pqScaledSpinBox(scrollAreaWidgetContents_2);
        elevationAngle->setObjectName("elevationAngle");
        elevationAngle->setMinimum(0.100000000000000);
        elevationAngle->setMaximum(360.000000000000000);
        elevationAngle->setSingleStep(0.000010000000000);
        elevationAngle->setValue(5.000000000000000);

        gridLayout_2->addWidget(elevationAngle, 1, 2, 1, 1);

        elevationPlusButton = new QPushButton(scrollAreaWidgetContents_2);
        elevationPlusButton->setObjectName("elevationPlusButton");

        gridLayout_2->addWidget(elevationPlusButton, 1, 3, 1, 1);

        label_15 = new QLabel(scrollAreaWidgetContents_2);
        label_15->setObjectName("label_15");
        label_15->setAlignment(Qt::AlignRight|Qt::AlignTrailing|Qt::AlignVCenter);

        gridLayout_2->addWidget(label_15, 2, 0, 1, 1);

        azimuthMinusButton = new QPushButton(scrollAreaWidgetContents_2);
        azimuthMinusButton->setObjectName("azimuthMinusButton");

        gridLayout_2->addWidget(azimuthMinusButton, 2, 1, 1, 1);

        azimuthAngle = new pqScaledSpinBox(scrollAreaWidgetContents_2);
        azimuthAngle->setObjectName("azimuthAngle");
        azimuthAngle->setMinimum(0.100000000000000);
        azimuthAngle->setMaximum(360.000000000000000);
        azimuthAngle->setSingleStep(0.000010000000000);
        azimuthAngle->setValue(5.000000000000000);

        gridLayout_2->addWidget(azimuthAngle, 2, 2, 1, 1);

        azimuthPlusButton = new QPushButton(scrollAreaWidgetContents_2);
        azimuthPlusButton->setObjectName("azimuthPlusButton");

        gridLayout_2->addWidget(azimuthPlusButton, 2, 3, 1, 1);

        label_11 = new QLabel(scrollAreaWidgetContents_2);
        label_11->setObjectName("label_11");
        label_11->setAlignment(Qt::AlignRight|Qt::AlignTrailing|Qt::AlignVCenter);

        gridLayout_2->addWidget(label_11, 3, 0, 1, 1);

        zoomOutButton = new QPushButton(scrollAreaWidgetContents_2);
        zoomOutButton->setObjectName("zoomOutButton");

        gridLayout_2->addWidget(zoomOutButton, 3, 1, 1, 1);

        zoomFactor = new pqScaledSpinBox(scrollAreaWidgetContents_2);
        zoomFactor->setObjectName("zoomFactor");
        zoomFactor->setDecimals(2);
        zoomFactor->setMinimum(1.000000000000000);
        zoomFactor->setMaximum(10.000000000000000);
        zoomFactor->setSingleStep(0.100000000000000);
        zoomFactor->setValue(1.500000000000000);

        gridLayout_2->addWidget(zoomFactor, 3, 2, 1, 1);

        zoomInButton = new QPushButton(scrollAreaWidgetContents_2);
        zoomInButton->setObjectName("zoomInButton");

        gridLayout_2->addWidget(zoomInButton, 3, 3, 1, 1);


        horizontalLayout->addLayout(gridLayout_2);

        Image = new QLabel(scrollAreaWidgetContents_2);
        Image->setObjectName("Image");
        Image->setPixmap(QPixmap(QString::fromUtf8(":/pqWidgets/Icons/pqCameraManipulationIllustration.png")));
        Image->setScaledContents(false);
        Image->setAlignment(Qt::AlignCenter);

        horizontalLayout->addWidget(Image);


        verticalLayout->addLayout(horizontalLayout);

        label_7 = new QLabel(scrollAreaWidgetContents_2);
        label_7->setObjectName("label_7");
        sizePolicy1.setHeightForWidth(label_7->sizePolicy().hasHeightForWidth());
        label_7->setSizePolicy(sizePolicy1);
        label_7->setFont(font);

        verticalLayout->addWidget(label_7);

        line_7 = new QFrame(scrollAreaWidgetContents_2);
        line_7->setObjectName("line_7");
        sizePolicy2.setHeightForWidth(line_7->sizePolicy().hasHeightForWidth());
        line_7->setSizePolicy(sizePolicy2);
        line_7->setFrameShape(QFrame::HLine);
        line_7->setFrameShadow(QFrame::Sunken);

        verticalLayout->addWidget(line_7);

        gridLayout_3 = new QGridLayout();
        gridLayout_3->setObjectName("gridLayout_3");
        interactiveViewLinkComboBox = new QComboBox(scrollAreaWidgetContents_2);
        interactiveViewLinkComboBox->setObjectName("interactiveViewLinkComboBox");

        gridLayout_3->addWidget(interactiveViewLinkComboBox, 0, 0, 1, 2);

        interactiveViewLinkBackground = new QCheckBox(scrollAreaWidgetContents_2);
        interactiveViewLinkBackground->setObjectName("interactiveViewLinkBackground");

        gridLayout_3->addWidget(interactiveViewLinkBackground, 1, 0, 1, 2);

        label_InteractiveViewLinkOpacity = new QLabel(scrollAreaWidgetContents_2);
        label_InteractiveViewLinkOpacity->setObjectName("label_InteractiveViewLinkOpacity");

        gridLayout_3->addWidget(label_InteractiveViewLinkOpacity, 2, 0, 1, 1);

        interactiveViewLinkOpacity = new pqDoubleRangeWidget(scrollAreaWidgetContents_2);
        interactiveViewLinkOpacity->setObjectName("interactiveViewLinkOpacity");

        gridLayout_3->addWidget(interactiveViewLinkOpacity, 2, 1, 1, 1);

        gridLayout_3->setColumnStretch(1, 1);

        verticalLayout->addLayout(gridLayout_3);

        verticalSpacer = new QSpacerItem(20, 0, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout->addItem(verticalSpacer);

        scrollArea->setWidget(scrollAreaWidgetContents_2);

        verticalLayout_3->addWidget(scrollArea);

        buttonBox = new QDialogButtonBox(pqCameraDialog);
        buttonBox->setObjectName("buttonBox");
        buttonBox->setStandardButtons(QDialogButtonBox::Close);

        verticalLayout_3->addWidget(buttonBox);

        QWidget::setTabOrder(CenterX, CenterY);
        QWidget::setTabOrder(CenterY, CenterZ);
        QWidget::setTabOrder(CenterZ, AutoResetCenterOfRotation);

        retranslateUi(pqCameraDialog);
        QObject::connect(buttonBox, &QDialogButtonBox::rejected, pqCameraDialog, qOverload<>(&QDialog::close));

        QMetaObject::connectSlotsByName(pqCameraDialog);
    } // setupUi

    void retranslateUi(QDialog *pqCameraDialog)
    {
        pqCameraDialog->setWindowTitle(QCoreApplication::translate("pqCameraDialog", "Adjusting Camera", nullptr));
        label->setText(QCoreApplication::translate("pqCameraDialog", "Standard Viewpoints", nullptr));
#if QT_CONFIG(tooltip)
        viewXPlus->setToolTip(QCoreApplication::translate("pqCameraDialog", "Looking down X axis from (1, 0, 0)", nullptr));
#endif // QT_CONFIG(tooltip)
        viewXPlus->setText(QString());
#if QT_CONFIG(tooltip)
        viewXMinus->setToolTip(QCoreApplication::translate("pqCameraDialog", "Looking down X axis from (-1, 0, 0)", nullptr));
#endif // QT_CONFIG(tooltip)
        viewXMinus->setText(QString());
#if QT_CONFIG(tooltip)
        viewYPlus->setToolTip(QCoreApplication::translate("pqCameraDialog", "Looking down Y axis from (0, 1, 0)", nullptr));
#endif // QT_CONFIG(tooltip)
        viewYPlus->setText(QString());
#if QT_CONFIG(tooltip)
        viewYMinus->setToolTip(QCoreApplication::translate("pqCameraDialog", "Looking down Y axis from (0, -1, 0)", nullptr));
#endif // QT_CONFIG(tooltip)
        viewYMinus->setText(QString());
#if QT_CONFIG(tooltip)
        viewZPlus->setToolTip(QCoreApplication::translate("pqCameraDialog", "Looking down Z axis from (0, 0, 1)", nullptr));
#endif // QT_CONFIG(tooltip)
        viewZPlus->setText(QString());
#if QT_CONFIG(tooltip)
        viewZMinus->setToolTip(QCoreApplication::translate("pqCameraDialog", "Looking down Z axis from (0, 0, -1)", nullptr));
#endif // QT_CONFIG(tooltip)
        viewZMinus->setText(QString());
        viewIsometric->setText(QCoreApplication::translate("pqCameraDialog", "...", nullptr));
        label_2->setText(QCoreApplication::translate("pqCameraDialog", "Custom Viewpoints", nullptr));
#if QT_CONFIG(tooltip)
        configureCustomViewpoints->setToolTip(QCoreApplication::translate("pqCameraDialog", "Configure custom viewpoint buttons.", nullptr));
#endif // QT_CONFIG(tooltip)
        configureCustomViewpoints->setText(QCoreApplication::translate("pqCameraDialog", "Configure ...", nullptr));
        label_3->setText(QCoreApplication::translate("pqCameraDialog", "Center of Rotation", nullptr));
#if QT_CONFIG(tooltip)
        AutoResetCenterOfRotation->setToolTip(QCoreApplication::translate("pqCameraDialog", "Reset center of rotation when camera is reset.", nullptr));
#endif // QT_CONFIG(tooltip)
        AutoResetCenterOfRotation->setText(QCoreApplication::translate("pqCameraDialog", "Reset Center of Rotation When Camera is Reset", nullptr));
        label_4->setText(QCoreApplication::translate("pqCameraDialog", "Rotation Factor", nullptr));
#if QT_CONFIG(tooltip)
        rotationFactor->setToolTip(QCoreApplication::translate("pqCameraDialog", "Define the rotation speed factor.", nullptr));
#endif // QT_CONFIG(tooltip)
        label_5->setText(QCoreApplication::translate("pqCameraDialog", "Camera Parameters", nullptr));
        label_22->setText(QCoreApplication::translate("pqCameraDialog", "Position", nullptr));
        label_17->setText(QCoreApplication::translate("pqCameraDialog", "Focal Point", nullptr));
        label_14->setText(QCoreApplication::translate("pqCameraDialog", "View Up", nullptr));
        label_23->setText(QCoreApplication::translate("pqCameraDialog", "View Angle", nullptr));
        label_8->setText(QCoreApplication::translate("pqCameraDialog", "Eye Angle", nullptr));
#if QT_CONFIG(tooltip)
        eyeAngle->setToolTip(QCoreApplication::translate("pqCameraDialog", "The separation between eyes (in degrees). This is used when rendering in stereo mode.", nullptr));
#endif // QT_CONFIG(tooltip)
        label_9->setText(QCoreApplication::translate("pqCameraDialog", "Focal Disk", nullptr));
#if QT_CONFIG(tooltip)
        focalDisk->setToolTip(QCoreApplication::translate("pqCameraDialog", " The size of the camera's lens in world coordinates. Affects ray traced depth of field rendering.\n"
"             ", nullptr));
#endif // QT_CONFIG(tooltip)
        label_10->setText(QCoreApplication::translate("pqCameraDialog", "Focal Distance", nullptr));
#if QT_CONFIG(tooltip)
        focalDistance->setToolTip(QCoreApplication::translate("pqCameraDialog", "Depth of field rendering focus distance. Only affects ray traced renderers. 0 (default) disables it.", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(tooltip)
        loadCameraConfiguration->setToolTip(QCoreApplication::translate("pqCameraDialog", "Load camera properties.", nullptr));
#endif // QT_CONFIG(tooltip)
        loadCameraConfiguration->setText(QCoreApplication::translate("pqCameraDialog", "Load", nullptr));
#if QT_CONFIG(tooltip)
        saveCameraConfiguration->setToolTip(QCoreApplication::translate("pqCameraDialog", "Save camera properties.", nullptr));
#endif // QT_CONFIG(tooltip)
        saveCameraConfiguration->setText(QCoreApplication::translate("pqCameraDialog", "Save", nullptr));
        label_6->setText(QCoreApplication::translate("pqCameraDialog", "Manipulate Camera", nullptr));
        label_16->setText(QCoreApplication::translate("pqCameraDialog", "Roll", nullptr));
        rollMinusButton->setText(QCoreApplication::translate("pqCameraDialog", "-", nullptr));
        rollAngle->setSuffix(QCoreApplication::translate("pqCameraDialog", "\302\260", nullptr));
        rollPlusButton->setText(QCoreApplication::translate("pqCameraDialog", "+", nullptr));
        label_13->setText(QCoreApplication::translate("pqCameraDialog", "Elevation", nullptr));
        elevationMinusButton->setText(QCoreApplication::translate("pqCameraDialog", "-", nullptr));
        elevationAngle->setSuffix(QCoreApplication::translate("pqCameraDialog", "\302\260", nullptr));
        elevationPlusButton->setText(QCoreApplication::translate("pqCameraDialog", "+", nullptr));
        label_15->setText(QCoreApplication::translate("pqCameraDialog", "Azimuth", nullptr));
        azimuthMinusButton->setText(QCoreApplication::translate("pqCameraDialog", "-", nullptr));
        azimuthAngle->setSuffix(QCoreApplication::translate("pqCameraDialog", "\302\260", nullptr));
        azimuthPlusButton->setText(QCoreApplication::translate("pqCameraDialog", "+", nullptr));
        label_11->setText(QCoreApplication::translate("pqCameraDialog", "Zoom", nullptr));
        zoomOutButton->setText(QCoreApplication::translate("pqCameraDialog", "-", nullptr));
        zoomFactor->setSuffix(QCoreApplication::translate("pqCameraDialog", "X", nullptr));
        zoomInButton->setText(QCoreApplication::translate("pqCameraDialog", "+", nullptr));
#if QT_CONFIG(tooltip)
        Image->setToolTip(QCoreApplication::translate("pqCameraDialog", "Apply a manipulation to the current camera using the buttons on the left.", nullptr));
#endif // QT_CONFIG(tooltip)
        Image->setText(QString());
        label_7->setText(QCoreApplication::translate("pqCameraDialog", "Interactive View Link Parameters", nullptr));
#if QT_CONFIG(tooltip)
        interactiveViewLinkComboBox->setToolTip(QCoreApplication::translate("pqCameraDialog", "Select Interactive View Link to manage.", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(tooltip)
        interactiveViewLinkBackground->setToolTip(QCoreApplication::translate("pqCameraDialog", "Hide background from linked view.", nullptr));
#endif // QT_CONFIG(tooltip)
        interactiveViewLinkBackground->setText(QCoreApplication::translate("pqCameraDialog", "Hide background from linked view.", nullptr));
        label_InteractiveViewLinkOpacity->setText(QCoreApplication::translate("pqCameraDialog", "Opacity:", nullptr));
#if QT_CONFIG(tooltip)
        interactiveViewLinkOpacity->setToolTip(QCoreApplication::translate("pqCameraDialog", "Define the view link opacity.", nullptr));
#endif // QT_CONFIG(tooltip)
    } // retranslateUi

};

namespace Ui {
    class pqCameraDialog: public Ui_pqCameraDialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQCAMERADIALOG_H
