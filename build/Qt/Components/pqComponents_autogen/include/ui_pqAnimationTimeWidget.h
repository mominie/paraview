/********************************************************************************
** Form generated from reading UI file 'pqAnimationTimeWidget.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQANIMATIONTIMEWIDGET_H
#define UI_PQANIMATIONTIMEWIDGET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QWidget>
#include "pqSpinBox.h"

QT_BEGIN_NAMESPACE

class Ui_AnimationTimeWidget
{
public:
    QHBoxLayout *horizontalLayout;
    QLabel *timeLabel;
    QComboBox *timeValueComboBox;
    pqSpinBox *timestepValue;
    QLabel *timestepCountLabel;

    void setupUi(QWidget *AnimationTimeWidget)
    {
        if (AnimationTimeWidget->objectName().isEmpty())
            AnimationTimeWidget->setObjectName("AnimationTimeWidget");
        AnimationTimeWidget->resize(311, 32);
        QSizePolicy sizePolicy(QSizePolicy::Preferred, QSizePolicy::Preferred);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(AnimationTimeWidget->sizePolicy().hasHeightForWidth());
        AnimationTimeWidget->setSizePolicy(sizePolicy);
        horizontalLayout = new QHBoxLayout(AnimationTimeWidget);
        horizontalLayout->setSpacing(2);
        horizontalLayout->setObjectName("horizontalLayout");
        horizontalLayout->setContentsMargins(0, 0, 0, 0);
        timeLabel = new QLabel(AnimationTimeWidget);
        timeLabel->setObjectName("timeLabel");

        horizontalLayout->addWidget(timeLabel);

        timeValueComboBox = new QComboBox(AnimationTimeWidget);
        timeValueComboBox->setObjectName("timeValueComboBox");
        timeValueComboBox->setEditable(true);
        timeValueComboBox->setSizeAdjustPolicy(QComboBox::AdjustToContents);

        horizontalLayout->addWidget(timeValueComboBox);

        timestepValue = new pqSpinBox(AnimationTimeWidget);
        timestepValue->setObjectName("timestepValue");
        timestepValue->setEnabled(true);
        timestepValue->setMaximum(10000);

        horizontalLayout->addWidget(timestepValue);

        timestepCountLabel = new QLabel(AnimationTimeWidget);
        timestepCountLabel->setObjectName("timestepCountLabel");

        horizontalLayout->addWidget(timestepCountLabel);


        retranslateUi(AnimationTimeWidget);

        QMetaObject::connectSlotsByName(AnimationTimeWidget);
    } // setupUi

    void retranslateUi(QWidget *AnimationTimeWidget)
    {
        AnimationTimeWidget->setWindowTitle(QCoreApplication::translate("AnimationTimeWidget", "Form", nullptr));
        timeLabel->setText(QCoreApplication::translate("AnimationTimeWidget", "Time:", nullptr));
        timestepCountLabel->setText(QCoreApplication::translate("AnimationTimeWidget", "max is N", nullptr));
    } // retranslateUi

};

namespace Ui {
    class AnimationTimeWidget: public Ui_AnimationTimeWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQANIMATIONTIMEWIDGET_H
