/********************************************************************************
** Form generated from reading UI file 'pqPauseLiveSourcePropertyWidget.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQPAUSELIVESOURCEPROPERTYWIDGET_H
#define UI_PQPAUSELIVESOURCEPROPERTYWIDGET_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QToolButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_PauseLiveSourcePropertyWidget
{
public:
    QGridLayout *gridLayout;
    QPushButton *PauseButton;
    QGroupBox *EmulatedTimeControlsGroupBox;
    QHBoxLayout *horizontalLayout;
    QSpacerItem *horizontalSpacer;
    QToolButton *EmulatedTimePauseButton;
    QToolButton *EmulatedTimeResetButton;
    QSpacerItem *horizontalSpacer_2;

    void setupUi(QWidget *PauseLiveSourcePropertyWidget)
    {
        if (PauseLiveSourcePropertyWidget->objectName().isEmpty())
            PauseLiveSourcePropertyWidget->setObjectName("PauseLiveSourcePropertyWidget");
        PauseLiveSourcePropertyWidget->resize(253, 94);
        gridLayout = new QGridLayout(PauseLiveSourcePropertyWidget);
        gridLayout->setSpacing(4);
        gridLayout->setObjectName("gridLayout");
        gridLayout->setContentsMargins(0, 0, 0, 0);
        PauseButton = new QPushButton(PauseLiveSourcePropertyWidget);
        PauseButton->setObjectName("PauseButton");
        PauseButton->setCheckable(true);

        gridLayout->addWidget(PauseButton, 0, 0, 1, 2);

        EmulatedTimeControlsGroupBox = new QGroupBox(PauseLiveSourcePropertyWidget);
        EmulatedTimeControlsGroupBox->setObjectName("EmulatedTimeControlsGroupBox");
        horizontalLayout = new QHBoxLayout(EmulatedTimeControlsGroupBox);
        horizontalLayout->setObjectName("horizontalLayout");
        horizontalSpacer = new QSpacerItem(77, 18, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer);

        EmulatedTimePauseButton = new QToolButton(EmulatedTimeControlsGroupBox);
        EmulatedTimePauseButton->setObjectName("EmulatedTimePauseButton");
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqVcrPlay.svg"), QSize(), QIcon::Normal, QIcon::Off);
        EmulatedTimePauseButton->setIcon(icon);

        horizontalLayout->addWidget(EmulatedTimePauseButton);

        EmulatedTimeResetButton = new QToolButton(EmulatedTimeControlsGroupBox);
        EmulatedTimeResetButton->setObjectName("EmulatedTimeResetButton");
        QIcon icon1;
        icon1.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqResetSession.svg"), QSize(), QIcon::Normal, QIcon::Off);
        EmulatedTimeResetButton->setIcon(icon1);

        horizontalLayout->addWidget(EmulatedTimeResetButton);

        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer_2);


        gridLayout->addWidget(EmulatedTimeControlsGroupBox, 1, 0, 1, 1);


        retranslateUi(PauseLiveSourcePropertyWidget);

        QMetaObject::connectSlotsByName(PauseLiveSourcePropertyWidget);
    } // setupUi

    void retranslateUi(QWidget *PauseLiveSourcePropertyWidget)
    {
        PauseButton->setText(QCoreApplication::translate("PauseLiveSourcePropertyWidget", "Pause Live Source", nullptr));
        EmulatedTimeControlsGroupBox->setTitle(QCoreApplication::translate("PauseLiveSourcePropertyWidget", "Emulated Time Controls", nullptr));
        EmulatedTimePauseButton->setText(QCoreApplication::translate("PauseLiveSourcePropertyWidget", "...", nullptr));
#if QT_CONFIG(tooltip)
        EmulatedTimeResetButton->setToolTip(QCoreApplication::translate("PauseLiveSourcePropertyWidget", "Reset time of all emulated time sources.", nullptr));
#endif // QT_CONFIG(tooltip)
        EmulatedTimeResetButton->setText(QCoreApplication::translate("PauseLiveSourcePropertyWidget", "...", nullptr));
        (void)PauseLiveSourcePropertyWidget;
    } // retranslateUi

};

namespace Ui {
    class PauseLiveSourcePropertyWidget: public Ui_PauseLiveSourcePropertyWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQPAUSELIVESOURCEPROPERTYWIDGET_H
