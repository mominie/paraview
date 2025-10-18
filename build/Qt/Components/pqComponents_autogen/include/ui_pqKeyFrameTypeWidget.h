/********************************************************************************
** Form generated from reading UI file 'pqKeyFrameTypeWidget.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQKEYFRAMETYPEWIDGET_H
#define UI_PQKEYFRAMETYPEWIDGET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDoubleSpinBox>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_pqKeyFrameTypeWidget
{
public:
    QGridLayout *gridLayout;
    QComboBox *Type;
    QLabel *label;
    QGroupBox *exponentialGroup;
    QGridLayout *gridLayout1;
    QLineEdit *StartPower;
    QLabel *label_2;
    QLabel *label_3;
    QLineEdit *Base;
    QLabel *label_4;
    QLineEdit *EndPower;
    QSpacerItem *spacerItem;
    QGroupBox *sinusoidGroup;
    QGridLayout *gridLayout2;
    QLabel *label_7;
    QLabel *label_6;
    QLabel *label_5;
    QDoubleSpinBox *Phase;
    QLineEdit *Offset;
    QLineEdit *Frequency;

    void setupUi(QWidget *pqKeyFrameTypeWidget)
    {
        if (pqKeyFrameTypeWidget->objectName().isEmpty())
            pqKeyFrameTypeWidget->setObjectName("pqKeyFrameTypeWidget");
        pqKeyFrameTypeWidget->resize(251, 316);
        QSizePolicy sizePolicy(QSizePolicy::Minimum, QSizePolicy::Minimum);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(pqKeyFrameTypeWidget->sizePolicy().hasHeightForWidth());
        pqKeyFrameTypeWidget->setSizePolicy(sizePolicy);
        gridLayout = new QGridLayout(pqKeyFrameTypeWidget);
#ifndef Q_OS_MAC
        gridLayout->setSpacing(6);
#endif
        gridLayout->setContentsMargins(0, 0, 0, 0);
        gridLayout->setObjectName("gridLayout");
        Type = new QComboBox(pqKeyFrameTypeWidget);
        Type->setObjectName("Type");

        gridLayout->addWidget(Type, 0, 1, 1, 1);

        label = new QLabel(pqKeyFrameTypeWidget);
        label->setObjectName("label");

        gridLayout->addWidget(label, 0, 0, 1, 1);

        exponentialGroup = new QGroupBox(pqKeyFrameTypeWidget);
        exponentialGroup->setObjectName("exponentialGroup");
        gridLayout1 = new QGridLayout(exponentialGroup);
#ifndef Q_OS_MAC
        gridLayout1->setSpacing(6);
#endif
#ifndef Q_OS_MAC
        gridLayout1->setContentsMargins(9, 9, 9, 9);
#endif
        gridLayout1->setObjectName("gridLayout1");
        StartPower = new QLineEdit(exponentialGroup);
        StartPower->setObjectName("StartPower");

        gridLayout1->addWidget(StartPower, 1, 1, 1, 1);

        label_2 = new QLabel(exponentialGroup);
        label_2->setObjectName("label_2");

        gridLayout1->addWidget(label_2, 0, 0, 1, 1);

        label_3 = new QLabel(exponentialGroup);
        label_3->setObjectName("label_3");

        gridLayout1->addWidget(label_3, 1, 0, 1, 1);

        Base = new QLineEdit(exponentialGroup);
        Base->setObjectName("Base");

        gridLayout1->addWidget(Base, 0, 1, 1, 1);

        label_4 = new QLabel(exponentialGroup);
        label_4->setObjectName("label_4");

        gridLayout1->addWidget(label_4, 2, 0, 1, 1);

        EndPower = new QLineEdit(exponentialGroup);
        EndPower->setObjectName("EndPower");

        gridLayout1->addWidget(EndPower, 2, 1, 1, 1);


        gridLayout->addWidget(exponentialGroup, 1, 0, 1, 2);

        spacerItem = new QSpacerItem(20, 0, QSizePolicy::Minimum, QSizePolicy::Minimum);

        gridLayout->addItem(spacerItem, 3, 0, 1, 2);

        sinusoidGroup = new QGroupBox(pqKeyFrameTypeWidget);
        sinusoidGroup->setObjectName("sinusoidGroup");
        gridLayout2 = new QGridLayout(sinusoidGroup);
#ifndef Q_OS_MAC
        gridLayout2->setSpacing(6);
#endif
#ifndef Q_OS_MAC
        gridLayout2->setContentsMargins(9, 9, 9, 9);
#endif
        gridLayout2->setObjectName("gridLayout2");
        label_7 = new QLabel(sinusoidGroup);
        label_7->setObjectName("label_7");

        gridLayout2->addWidget(label_7, 2, 0, 1, 1);

        label_6 = new QLabel(sinusoidGroup);
        label_6->setObjectName("label_6");

        gridLayout2->addWidget(label_6, 1, 0, 1, 1);

        label_5 = new QLabel(sinusoidGroup);
        label_5->setObjectName("label_5");

        gridLayout2->addWidget(label_5, 0, 0, 1, 1);

        Phase = new QDoubleSpinBox(sinusoidGroup);
        Phase->setObjectName("Phase");
        Phase->setMaximum(180.000000000000000);
        Phase->setMinimum(-180.000000000000000);

        gridLayout2->addWidget(Phase, 0, 1, 1, 1);

        Offset = new QLineEdit(sinusoidGroup);
        Offset->setObjectName("Offset");

        gridLayout2->addWidget(Offset, 2, 1, 1, 1);

        Frequency = new QLineEdit(sinusoidGroup);
        Frequency->setObjectName("Frequency");

        gridLayout2->addWidget(Frequency, 1, 1, 1, 1);


        gridLayout->addWidget(sinusoidGroup, 2, 0, 1, 2);

        QWidget::setTabOrder(Base, StartPower);
        QWidget::setTabOrder(StartPower, EndPower);
        QWidget::setTabOrder(EndPower, Phase);
        QWidget::setTabOrder(Phase, Frequency);
        QWidget::setTabOrder(Frequency, Offset);

        retranslateUi(pqKeyFrameTypeWidget);

        QMetaObject::connectSlotsByName(pqKeyFrameTypeWidget);
    } // setupUi

    void retranslateUi(QWidget *pqKeyFrameTypeWidget)
    {
        pqKeyFrameTypeWidget->setWindowTitle(QCoreApplication::translate("pqKeyFrameTypeWidget", "Form", nullptr));
        label->setText(QCoreApplication::translate("pqKeyFrameTypeWidget", "Interpolation:", nullptr));
        exponentialGroup->setTitle(QCoreApplication::translate("pqKeyFrameTypeWidget", "Exponential", nullptr));
        StartPower->setText(QCoreApplication::translate("pqKeyFrameTypeWidget", "0", nullptr));
        label_2->setText(QCoreApplication::translate("pqKeyFrameTypeWidget", "Base", nullptr));
        label_3->setText(QCoreApplication::translate("pqKeyFrameTypeWidget", "Start Power", nullptr));
        Base->setText(QCoreApplication::translate("pqKeyFrameTypeWidget", "2", nullptr));
        label_4->setText(QCoreApplication::translate("pqKeyFrameTypeWidget", "End Power", nullptr));
        EndPower->setText(QCoreApplication::translate("pqKeyFrameTypeWidget", "1", nullptr));
        sinusoidGroup->setTitle(QCoreApplication::translate("pqKeyFrameTypeWidget", "Sinusoid", nullptr));
        label_7->setText(QCoreApplication::translate("pqKeyFrameTypeWidget", "Offset", nullptr));
        label_6->setText(QCoreApplication::translate("pqKeyFrameTypeWidget", "Frequency", nullptr));
        label_5->setText(QCoreApplication::translate("pqKeyFrameTypeWidget", "Phase", nullptr));
        Offset->setText(QCoreApplication::translate("pqKeyFrameTypeWidget", "0", nullptr));
        Frequency->setText(QCoreApplication::translate("pqKeyFrameTypeWidget", "1", nullptr));
    } // retranslateUi

};

namespace Ui {
    class pqKeyFrameTypeWidget: public Ui_pqKeyFrameTypeWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQKEYFRAMETYPEWIDGET_H
