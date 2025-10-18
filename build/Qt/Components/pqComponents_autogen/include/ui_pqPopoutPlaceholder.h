/********************************************************************************
** Form generated from reading UI file 'pqPopoutPlaceholder.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQPOPOUTPLACEHOLDER_H
#define UI_PQPOPOUTPLACEHOLDER_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_PopoutPlaceholder
{
public:
    QVBoxLayout *verticalLayout;
    QSpacerItem *verticalSpacer;
    QLabel *label;
    QHBoxLayout *horizontalLayout;
    QSpacerItem *horizontalSpacer;
    QPushButton *restoreButton;
    QSpacerItem *horizontalSpacer_2;
    QSpacerItem *verticalSpacer_2;

    void setupUi(QWidget *PopoutPlaceholder)
    {
        if (PopoutPlaceholder->objectName().isEmpty())
            PopoutPlaceholder->setObjectName("PopoutPlaceholder");
        PopoutPlaceholder->resize(222, 102);
        verticalLayout = new QVBoxLayout(PopoutPlaceholder);
        verticalLayout->setObjectName("verticalLayout");
        verticalSpacer = new QSpacerItem(20, 10, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout->addItem(verticalSpacer);

        label = new QLabel(PopoutPlaceholder);
        label->setObjectName("label");
        label->setAlignment(Qt::AlignCenter);

        verticalLayout->addWidget(label);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer);

        restoreButton = new QPushButton(PopoutPlaceholder);
        restoreButton->setObjectName("restoreButton");

        horizontalLayout->addWidget(restoreButton);

        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer_2);


        verticalLayout->addLayout(horizontalLayout);

        verticalSpacer_2 = new QSpacerItem(20, 10, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout->addItem(verticalSpacer_2);


        retranslateUi(PopoutPlaceholder);

        QMetaObject::connectSlotsByName(PopoutPlaceholder);
    } // setupUi

    void retranslateUi(QWidget *PopoutPlaceholder)
    {
        PopoutPlaceholder->setWindowTitle(QCoreApplication::translate("PopoutPlaceholder", "Form", nullptr));
        label->setText(QCoreApplication::translate("PopoutPlaceholder", "Layout shown in separate window", nullptr));
        restoreButton->setText(QCoreApplication::translate("PopoutPlaceholder", "Click to restore", nullptr));
    } // retranslateUi

};

namespace Ui {
    class PopoutPlaceholder: public Ui_PopoutPlaceholder {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQPOPOUTPLACEHOLDER_H
