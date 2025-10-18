/********************************************************************************
** Form generated from reading UI file 'pqTimeManagerWidget.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQTIMEMANAGERWIDGET_H
#define UI_PQTIMEMANAGERWIDGET_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QToolButton>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>
#include "pqAnimationTimeWidget.h"
#include "pqSpinBox.h"
#include "pqTimelineWidget.h"
#include "pqVCRToolbar.h"

QT_BEGIN_NAMESPACE

class Ui_TimeManagerWidget
{
public:
    QVBoxLayout *verticalLayout_2;
    QWidget *timeProperties;
    QHBoxLayout *horizontalLayout;
    pqAnimationTimeWidget *currentTime;
    pqVCRToolbar *vcrBar;
    QWidget *nbOfFrames;
    QHBoxLayout *horizontalLayout_8;
    QLabel *label_7;
    pqSpinBox *nbOfFramesValue;
    QWidget *stride;
    QHBoxLayout *horizontalLayout_5;
    QLabel *label_4;
    pqSpinBox *strideStep;
    QSpacerItem *horizontalSpacer;
    QToolButton *advancedButton;
    pqTimelineWidget *timeline;

    void setupUi(QWidget *TimeManagerWidget)
    {
        if (TimeManagerWidget->objectName().isEmpty())
            TimeManagerWidget->setObjectName("TimeManagerWidget");
        QSizePolicy sizePolicy(QSizePolicy::MinimumExpanding, QSizePolicy::Preferred);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(TimeManagerWidget->sizePolicy().hasHeightForWidth());
        TimeManagerWidget->setSizePolicy(sizePolicy);
        verticalLayout_2 = new QVBoxLayout(TimeManagerWidget);
        verticalLayout_2->setSpacing(0);
        verticalLayout_2->setObjectName("verticalLayout_2");
        verticalLayout_2->setContentsMargins(5, 0, 5, 5);
        timeProperties = new QWidget(TimeManagerWidget);
        timeProperties->setObjectName("timeProperties");
        horizontalLayout = new QHBoxLayout(timeProperties);
        horizontalLayout->setSpacing(6);
        horizontalLayout->setObjectName("horizontalLayout");
        horizontalLayout->setContentsMargins(0, 0, 0, 0);
        currentTime = new pqAnimationTimeWidget(timeProperties);
        currentTime->setObjectName("currentTime");

        horizontalLayout->addWidget(currentTime);

        vcrBar = new pqVCRToolbar(timeProperties);
        vcrBar->setObjectName("vcrBar");

        horizontalLayout->addWidget(vcrBar);

        nbOfFrames = new QWidget(timeProperties);
        nbOfFrames->setObjectName("nbOfFrames");
        horizontalLayout_8 = new QHBoxLayout(nbOfFrames);
        horizontalLayout_8->setSpacing(6);
        horizontalLayout_8->setObjectName("horizontalLayout_8");
        horizontalLayout_8->setContentsMargins(0, 0, 0, 0);
        label_7 = new QLabel(nbOfFrames);
        label_7->setObjectName("label_7");
        label_7->setEnabled(true);

        horizontalLayout_8->addWidget(label_7);

        nbOfFramesValue = new pqSpinBox(nbOfFrames);
        nbOfFramesValue->setObjectName("nbOfFramesValue");
        nbOfFramesValue->setMinimum(2);
        nbOfFramesValue->setMaximum(9999);
        nbOfFramesValue->setStepType(QAbstractSpinBox::AdaptiveDecimalStepType);

        horizontalLayout_8->addWidget(nbOfFramesValue);


        horizontalLayout->addWidget(nbOfFrames);

        stride = new QWidget(timeProperties);
        stride->setObjectName("stride");
        horizontalLayout_5 = new QHBoxLayout(stride);
        horizontalLayout_5->setSpacing(6);
        horizontalLayout_5->setObjectName("horizontalLayout_5");
        horizontalLayout_5->setContentsMargins(0, 0, 0, 0);
        label_4 = new QLabel(stride);
        label_4->setObjectName("label_4");

        horizontalLayout_5->addWidget(label_4);

        strideStep = new pqSpinBox(stride);
        strideStep->setObjectName("strideStep");
        strideStep->setMinimum(1);
        strideStep->setMaximum(9999);
        strideStep->setValue(1);

        horizontalLayout_5->addWidget(strideStep);


        horizontalLayout->addWidget(stride);

        horizontalSpacer = new QSpacerItem(0, 0, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer);

        advancedButton = new QToolButton(timeProperties);
        advancedButton->setObjectName("advancedButton");
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqAdvanced.svg"), QSize(), QIcon::Normal, QIcon::Off);
        advancedButton->setIcon(icon);
        advancedButton->setCheckable(true);

        horizontalLayout->addWidget(advancedButton);


        verticalLayout_2->addWidget(timeProperties);

        timeline = new pqTimelineWidget(TimeManagerWidget);
        timeline->setObjectName("timeline");

        verticalLayout_2->addWidget(timeline);


        retranslateUi(TimeManagerWidget);

        QMetaObject::connectSlotsByName(TimeManagerWidget);
    } // setupUi

    void retranslateUi(QWidget *TimeManagerWidget)
    {
        TimeManagerWidget->setWindowTitle(QCoreApplication::translate("TimeManagerWidget", "TimeManager", nullptr));
        label_7->setText(QCoreApplication::translate("TimeManagerWidget", "Number of frames", nullptr));
        label_4->setText(QCoreApplication::translate("TimeManagerWidget", "Stride", nullptr));
        advancedButton->setText(QCoreApplication::translate("TimeManagerWidget", "...", nullptr));
    } // retranslateUi

};

namespace Ui {
    class TimeManagerWidget: public Ui_TimeManagerWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQTIMEMANAGERWIDGET_H
