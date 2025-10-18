/********************************************************************************
** Form generated from reading UI file 'pqAbortAnimation.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQABORTANIMATION_H
#define UI_PQABORTANIMATION_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QPushButton>

QT_BEGIN_NAMESPACE

class Ui_AbortAnimation
{
public:
    QGridLayout *gridLayout;
    QHBoxLayout *hboxLayout;
    QPushButton *abortAnimationButton;

    void setupUi(QDialog *AbortAnimation)
    {
        if (AbortAnimation->objectName().isEmpty())
            AbortAnimation->setObjectName("AbortAnimation");
        AbortAnimation->resize(140, 58);
        gridLayout = new QGridLayout(AbortAnimation);
#ifndef Q_OS_MAC
        gridLayout->setSpacing(6);
#endif
#ifndef Q_OS_MAC
        gridLayout->setContentsMargins(9, 9, 9, 9);
#endif
        gridLayout->setObjectName("gridLayout");
        hboxLayout = new QHBoxLayout();
#ifndef Q_OS_MAC
        hboxLayout->setSpacing(6);
#endif
#ifndef Q_OS_MAC
        hboxLayout->setContentsMargins(0, 0, 0, 0);
#endif
        hboxLayout->setObjectName("hboxLayout");
        abortAnimationButton = new QPushButton(AbortAnimation);
        abortAnimationButton->setObjectName("abortAnimationButton");

        hboxLayout->addWidget(abortAnimationButton);


        gridLayout->addLayout(hboxLayout, 0, 0, 1, 1);


        retranslateUi(AbortAnimation);
        QObject::connect(abortAnimationButton, &QPushButton::clicked, AbortAnimation, qOverload<>(&QDialog::accept));

        QMetaObject::connectSlotsByName(AbortAnimation);
    } // setupUi

    void retranslateUi(QDialog *AbortAnimation)
    {
        AbortAnimation->setWindowTitle(QCoreApplication::translate("AbortAnimation", "Dialog", nullptr));
#if QT_CONFIG(tooltip)
        abortAnimationButton->setToolTip(QCoreApplication::translate("AbortAnimation", "Abort Saving Animation", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(statustip)
        abortAnimationButton->setStatusTip(QCoreApplication::translate("AbortAnimation", "Interrupts the saving of animation and aborts it.", nullptr));
#endif // QT_CONFIG(statustip)
#if QT_CONFIG(tooltip)
        abortAnimationButton->setToolTip(QCoreApplication::translate("AbortAnimation", "Interrupts the saving of animation and aborts it.", nullptr));
#endif // QT_CONFIG(tooltip)
        abortAnimationButton->setText(QCoreApplication::translate("AbortAnimation", "Abort Animation", nullptr));
    } // retranslateUi

};

namespace Ui {
    class AbortAnimation: public Ui_AbortAnimation {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQABORTANIMATION_H
