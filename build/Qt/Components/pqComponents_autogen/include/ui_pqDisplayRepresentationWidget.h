/********************************************************************************
** Form generated from reading UI file 'pqDisplayRepresentationWidget.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQDISPLAYREPRESENTATIONWIDGET_H
#define UI_PQDISPLAYREPRESENTATIONWIDGET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_displayRepresentationWidget
{
public:
    QHBoxLayout *hboxLayout;
    QComboBox *comboBox;

    void setupUi(QWidget *displayRepresentationWidget)
    {
        if (displayRepresentationWidget->objectName().isEmpty())
            displayRepresentationWidget->setObjectName("displayRepresentationWidget");
        displayRepresentationWidget->resize(308, 84);
        hboxLayout = new QHBoxLayout(displayRepresentationWidget);
#ifndef Q_OS_MAC
        hboxLayout->setSpacing(6);
#endif
        hboxLayout->setContentsMargins(0, 0, 0, 0);
        hboxLayout->setObjectName("hboxLayout");
        comboBox = new QComboBox(displayRepresentationWidget);
        comboBox->setObjectName("comboBox");
        comboBox->setMinimumSize(QSize(150, 20));
        comboBox->setSizeAdjustPolicy(QComboBox::AdjustToContents);

        hboxLayout->addWidget(comboBox);


        retranslateUi(displayRepresentationWidget);

        QMetaObject::connectSlotsByName(displayRepresentationWidget);
    } // setupUi

    void retranslateUi(QWidget *displayRepresentationWidget)
    {
        displayRepresentationWidget->setWindowTitle(QCoreApplication::translate("displayRepresentationWidget", "Form", nullptr));
    } // retranslateUi

};

namespace Ui {
    class displayRepresentationWidget: public Ui_displayRepresentationWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQDISPLAYREPRESENTATIONWIDGET_H
