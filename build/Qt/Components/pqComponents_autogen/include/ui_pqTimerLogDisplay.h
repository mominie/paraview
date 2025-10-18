/********************************************************************************
** Form generated from reading UI file 'pqTimerLogDisplay.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQTIMERLOGDISPLAY_H
#define UI_PQTIMERLOGDISPLAY_H

#include <QtCore/QVariant>
#include <QtWidgets/QAbstractButton>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDialog>
#include <QtWidgets/QDialogButtonBox>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QVBoxLayout>

QT_BEGIN_NAMESPACE

class Ui_pqTimerLogDisplay
{
public:
    QGridLayout *gridLayout;
    QVBoxLayout *vboxLayout;
    QPushButton *refreshButton;
    QPushButton *clearButton;
    QGridLayout *gridLayout1;
    QSpacerItem *spacerItem;
    QLabel *label;
    QComboBox *timeThreshold;
    QGridLayout *gridLayout2;
    QSpacerItem *spacerItem1;
    QLabel *label_2;
    QComboBox *bufferLength;
    QCheckBox *enable;
    QPushButton *saveButton;
    QSpacerItem *spacerItem2;
    QDialogButtonBox *buttonBox;
    QTextEdit *log;

    void setupUi(QDialog *pqTimerLogDisplay)
    {
        if (pqTimerLogDisplay->objectName().isEmpty())
            pqTimerLogDisplay->setObjectName("pqTimerLogDisplay");
        pqTimerLogDisplay->resize(500, 500);
        gridLayout = new QGridLayout(pqTimerLogDisplay);
#ifndef Q_OS_MAC
        gridLayout->setSpacing(6);
#endif
#ifndef Q_OS_MAC
        gridLayout->setContentsMargins(9, 9, 9, 9);
#endif
        gridLayout->setObjectName("gridLayout");
        vboxLayout = new QVBoxLayout();
#ifndef Q_OS_MAC
        vboxLayout->setSpacing(6);
#endif
#ifndef Q_OS_MAC
        vboxLayout->setContentsMargins(0, 0, 0, 0);
#endif
        vboxLayout->setObjectName("vboxLayout");
        refreshButton = new QPushButton(pqTimerLogDisplay);
        refreshButton->setObjectName("refreshButton");

        vboxLayout->addWidget(refreshButton);

        clearButton = new QPushButton(pqTimerLogDisplay);
        clearButton->setObjectName("clearButton");

        vboxLayout->addWidget(clearButton);

        gridLayout1 = new QGridLayout();
        gridLayout1->setSpacing(0);
        gridLayout1->setContentsMargins(0, 0, 0, 0);
        gridLayout1->setObjectName("gridLayout1");
        spacerItem = new QSpacerItem(10, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        gridLayout1->addItem(spacerItem, 1, 0, 1, 1);

        label = new QLabel(pqTimerLogDisplay);
        label->setObjectName("label");

        gridLayout1->addWidget(label, 0, 0, 1, 2);

        timeThreshold = new QComboBox(pqTimerLogDisplay);
        timeThreshold->setObjectName("timeThreshold");

        gridLayout1->addWidget(timeThreshold, 1, 1, 1, 1);


        vboxLayout->addLayout(gridLayout1);

        gridLayout2 = new QGridLayout();
        gridLayout2->setSpacing(0);
        gridLayout2->setContentsMargins(0, 0, 0, 0);
        gridLayout2->setObjectName("gridLayout2");
        spacerItem1 = new QSpacerItem(10, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        gridLayout2->addItem(spacerItem1, 1, 0, 1, 1);

        label_2 = new QLabel(pqTimerLogDisplay);
        label_2->setObjectName("label_2");

        gridLayout2->addWidget(label_2, 0, 0, 1, 2);

        bufferLength = new QComboBox(pqTimerLogDisplay);
        bufferLength->setObjectName("bufferLength");

        gridLayout2->addWidget(bufferLength, 1, 1, 1, 1);


        vboxLayout->addLayout(gridLayout2);

        enable = new QCheckBox(pqTimerLogDisplay);
        enable->setObjectName("enable");
        enable->setChecked(true);

        vboxLayout->addWidget(enable);

        saveButton = new QPushButton(pqTimerLogDisplay);
        saveButton->setObjectName("saveButton");

        vboxLayout->addWidget(saveButton);

        spacerItem2 = new QSpacerItem(20, 191, QSizePolicy::Minimum, QSizePolicy::Expanding);

        vboxLayout->addItem(spacerItem2);


        gridLayout->addLayout(vboxLayout, 0, 1, 1, 1);

        buttonBox = new QDialogButtonBox(pqTimerLogDisplay);
        buttonBox->setObjectName("buttonBox");
        buttonBox->setOrientation(Qt::Horizontal);
        buttonBox->setStandardButtons(QDialogButtonBox::Close);

        gridLayout->addWidget(buttonBox, 1, 0, 1, 2);

        log = new QTextEdit(pqTimerLogDisplay);
        log->setObjectName("log");
        QSizePolicy sizePolicy(QSizePolicy::Expanding, QSizePolicy::Expanding);
        sizePolicy.setHorizontalStretch(1);
        sizePolicy.setVerticalStretch(1);
        sizePolicy.setHeightForWidth(log->sizePolicy().hasHeightForWidth());
        log->setSizePolicy(sizePolicy);
        log->setReadOnly(true);

        gridLayout->addWidget(log, 0, 0, 1, 1);


        retranslateUi(pqTimerLogDisplay);
        QObject::connect(buttonBox, &QDialogButtonBox::accepted, pqTimerLogDisplay, qOverload<>(&QDialog::accept));
        QObject::connect(buttonBox, &QDialogButtonBox::rejected, pqTimerLogDisplay, qOverload<>(&QDialog::reject));

        QMetaObject::connectSlotsByName(pqTimerLogDisplay);
    } // setupUi

    void retranslateUi(QDialog *pqTimerLogDisplay)
    {
        pqTimerLogDisplay->setWindowTitle(QCoreApplication::translate("pqTimerLogDisplay", "Timer Log", nullptr));
        refreshButton->setText(QCoreApplication::translate("pqTimerLogDisplay", "Refresh", nullptr));
        clearButton->setText(QCoreApplication::translate("pqTimerLogDisplay", "Clear", nullptr));
        label->setText(QCoreApplication::translate("pqTimerLogDisplay", "Time Threshold:", nullptr));
        label_2->setText(QCoreApplication::translate("pqTimerLogDisplay", "Buffer Length:", nullptr));
        enable->setText(QCoreApplication::translate("pqTimerLogDisplay", "Enable", nullptr));
        saveButton->setText(QCoreApplication::translate("pqTimerLogDisplay", "Save", nullptr));
    } // retranslateUi

};

namespace Ui {
    class pqTimerLogDisplay: public Ui_pqTimerLogDisplay {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQTIMERLOGDISPLAY_H
