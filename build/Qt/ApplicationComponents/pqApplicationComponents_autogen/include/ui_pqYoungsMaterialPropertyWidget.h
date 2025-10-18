/********************************************************************************
** Form generated from reading UI file 'pqYoungsMaterialPropertyWidget.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQYOUNGSMATERIALPROPERTYWIDGET_H
#define UI_PQYOUNGSMATERIALPROPERTYWIDGET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_YoungsMaterialPropertyWidget
{
public:
    QGridLayout *gridLayout;
    QLabel *label;
    QLabel *label_2;

    void setupUi(QWidget *YoungsMaterialPropertyWidget)
    {
        if (YoungsMaterialPropertyWidget->objectName().isEmpty())
            YoungsMaterialPropertyWidget->setObjectName("YoungsMaterialPropertyWidget");
        YoungsMaterialPropertyWidget->resize(182, 56);
        gridLayout = new QGridLayout(YoungsMaterialPropertyWidget);
        gridLayout->setSpacing(2);
        gridLayout->setContentsMargins(0, 0, 0, 0);
        gridLayout->setObjectName("gridLayout");
        label = new QLabel(YoungsMaterialPropertyWidget);
        label->setObjectName("label");

        gridLayout->addWidget(label, 0, 0, 1, 1);

        label_2 = new QLabel(YoungsMaterialPropertyWidget);
        label_2->setObjectName("label_2");

        gridLayout->addWidget(label_2, 1, 0, 1, 1);

        gridLayout->setColumnStretch(1, 1);

        retranslateUi(YoungsMaterialPropertyWidget);

        QMetaObject::connectSlotsByName(YoungsMaterialPropertyWidget);
    } // setupUi

    void retranslateUi(QWidget *YoungsMaterialPropertyWidget)
    {
        YoungsMaterialPropertyWidget->setWindowTitle(QCoreApplication::translate("YoungsMaterialPropertyWidget", "Form", nullptr));
        label->setText(QCoreApplication::translate("YoungsMaterialPropertyWidget", "Ordering Array", nullptr));
        label_2->setText(QCoreApplication::translate("YoungsMaterialPropertyWidget", "Normal Array", nullptr));
    } // retranslateUi

};

namespace Ui {
    class YoungsMaterialPropertyWidget: public Ui_YoungsMaterialPropertyWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQYOUNGSMATERIALPROPERTYWIDGET_H
