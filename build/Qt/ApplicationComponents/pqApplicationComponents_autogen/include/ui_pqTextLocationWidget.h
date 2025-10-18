/********************************************************************************
** Form generated from reading UI file 'pqTextLocationWidget.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQTEXTLOCATIONWIDGET_H
#define UI_PQTEXTLOCATIONWIDGET_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QButtonGroup>
#include <QtWidgets/QFrame>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QRadioButton>
#include <QtWidgets/QToolButton>
#include <QtWidgets/QWidget>
#include "pqDoubleLineEdit.h"

QT_BEGIN_NAMESPACE

class Ui_TextLocationWidget
{
public:
    QGridLayout *gridLayout;
    QRadioButton *radioButtonPosition;
    QFrame *frameLocation;
    QGridLayout *gridLayout1;
    QToolButton *toolButtonUL;
    QToolButton *toolButtonLR;
    QToolButton *toolButtonLL;
    QToolButton *toolButtonUR;
    QToolButton *toolButtonUC;
    QToolButton *toolButtonLC;
    QFrame *framePosition;
    QGridLayout *gridLayout_2;
    pqDoubleLineEdit *pos1X;
    pqDoubleLineEdit *pos1Y;
    QRadioButton *radioButtonLocation;
    QButtonGroup *buttonGroupLocation;
    QButtonGroup *buttonGroup;

    void setupUi(QWidget *TextLocationWidget)
    {
        if (TextLocationWidget->objectName().isEmpty())
            TextLocationWidget->setObjectName("TextLocationWidget");
        TextLocationWidget->resize(242, 198);
        gridLayout = new QGridLayout(TextLocationWidget);
        gridLayout->setObjectName("gridLayout");
        radioButtonPosition = new QRadioButton(TextLocationWidget);
        buttonGroup = new QButtonGroup(TextLocationWidget);
        buttonGroup->setObjectName("buttonGroup");
        buttonGroup->addButton(radioButtonPosition);
        radioButtonPosition->setObjectName("radioButtonPosition");

        gridLayout->addWidget(radioButtonPosition, 4, 0, 1, 1);

        frameLocation = new QFrame(TextLocationWidget);
        frameLocation->setObjectName("frameLocation");
        QSizePolicy sizePolicy(QSizePolicy::Preferred, QSizePolicy::Preferred);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(frameLocation->sizePolicy().hasHeightForWidth());
        frameLocation->setSizePolicy(sizePolicy);
        gridLayout1 = new QGridLayout(frameLocation);
        gridLayout1->setSpacing(2);
        gridLayout1->setObjectName("gridLayout1");
        gridLayout1->setContentsMargins(9, 9, 9, 9);
        toolButtonUL = new QToolButton(frameLocation);
        buttonGroupLocation = new QButtonGroup(TextLocationWidget);
        buttonGroupLocation->setObjectName("buttonGroupLocation");
        buttonGroupLocation->addButton(toolButtonUL);
        toolButtonUL->setObjectName("toolButtonUL");
        QSizePolicy sizePolicy1(QSizePolicy::Minimum, QSizePolicy::Fixed);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(toolButtonUL->sizePolicy().hasHeightForWidth());
        toolButtonUL->setSizePolicy(sizePolicy1);
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqTopLeftCorner32.png"), QSize(), QIcon::Normal, QIcon::Off);
        toolButtonUL->setIcon(icon);
        toolButtonUL->setIconSize(QSize(24, 24));
        toolButtonUL->setCheckable(true);
        toolButtonUL->setChecked(false);
        toolButtonUL->setAutoExclusive(true);

        gridLayout1->addWidget(toolButtonUL, 1, 0, 1, 1);

        toolButtonLR = new QToolButton(frameLocation);
        buttonGroupLocation->addButton(toolButtonLR);
        toolButtonLR->setObjectName("toolButtonLR");
        sizePolicy1.setHeightForWidth(toolButtonLR->sizePolicy().hasHeightForWidth());
        toolButtonLR->setSizePolicy(sizePolicy1);
        QIcon icon1;
        icon1.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqBottomRightCorner32.png"), QSize(), QIcon::Normal, QIcon::Off);
        toolButtonLR->setIcon(icon1);
        toolButtonLR->setIconSize(QSize(24, 24));
        toolButtonLR->setCheckable(true);
        toolButtonLR->setAutoExclusive(true);

        gridLayout1->addWidget(toolButtonLR, 2, 2, 1, 1);

        toolButtonLL = new QToolButton(frameLocation);
        buttonGroupLocation->addButton(toolButtonLL);
        toolButtonLL->setObjectName("toolButtonLL");
        sizePolicy1.setHeightForWidth(toolButtonLL->sizePolicy().hasHeightForWidth());
        toolButtonLL->setSizePolicy(sizePolicy1);
        QIcon icon2;
        icon2.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqBottomLeftCorner32.png"), QSize(), QIcon::Normal, QIcon::Off);
        toolButtonLL->setIcon(icon2);
        toolButtonLL->setIconSize(QSize(24, 24));
        toolButtonLL->setCheckable(true);
        toolButtonLL->setAutoExclusive(true);

        gridLayout1->addWidget(toolButtonLL, 2, 0, 1, 1);

        toolButtonUR = new QToolButton(frameLocation);
        buttonGroupLocation->addButton(toolButtonUR);
        toolButtonUR->setObjectName("toolButtonUR");
        sizePolicy1.setHeightForWidth(toolButtonUR->sizePolicy().hasHeightForWidth());
        toolButtonUR->setSizePolicy(sizePolicy1);
        QIcon icon3;
        icon3.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqTopRightCorner32.png"), QSize(), QIcon::Normal, QIcon::Off);
        toolButtonUR->setIcon(icon3);
        toolButtonUR->setIconSize(QSize(24, 24));
        toolButtonUR->setCheckable(true);
        toolButtonUR->setAutoExclusive(true);

        gridLayout1->addWidget(toolButtonUR, 1, 2, 1, 1);

        toolButtonUC = new QToolButton(frameLocation);
        buttonGroupLocation->addButton(toolButtonUC);
        toolButtonUC->setObjectName("toolButtonUC");
        sizePolicy1.setHeightForWidth(toolButtonUC->sizePolicy().hasHeightForWidth());
        toolButtonUC->setSizePolicy(sizePolicy1);
        QIcon icon4;
        icon4.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqTopCenter32.png"), QSize(), QIcon::Normal, QIcon::Off);
        toolButtonUC->setIcon(icon4);
        toolButtonUC->setIconSize(QSize(24, 24));
        toolButtonUC->setCheckable(true);
        toolButtonUC->setAutoExclusive(true);

        gridLayout1->addWidget(toolButtonUC, 1, 1, 1, 1);

        toolButtonLC = new QToolButton(frameLocation);
        buttonGroupLocation->addButton(toolButtonLC);
        toolButtonLC->setObjectName("toolButtonLC");
        sizePolicy1.setHeightForWidth(toolButtonLC->sizePolicy().hasHeightForWidth());
        toolButtonLC->setSizePolicy(sizePolicy1);
        QIcon icon5;
        icon5.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqBottomCenter32.png"), QSize(), QIcon::Normal, QIcon::Off);
        toolButtonLC->setIcon(icon5);
        toolButtonLC->setIconSize(QSize(24, 24));
        toolButtonLC->setCheckable(true);
        toolButtonLC->setChecked(false);
        toolButtonLC->setAutoExclusive(true);

        gridLayout1->addWidget(toolButtonLC, 2, 1, 1, 1);


        gridLayout->addWidget(frameLocation, 2, 0, 2, 1);

        framePosition = new QFrame(TextLocationWidget);
        framePosition->setObjectName("framePosition");
        framePosition->setEnabled(false);
        gridLayout_2 = new QGridLayout(framePosition);
        gridLayout_2->setSpacing(2);
        gridLayout_2->setObjectName("gridLayout_2");
        gridLayout_2->setContentsMargins(0, 0, 0, 0);
        pos1X = new pqDoubleLineEdit(framePosition);
        pos1X->setObjectName("pos1X");

        gridLayout_2->addWidget(pos1X, 1, 0, 1, 1);

        pos1Y = new pqDoubleLineEdit(framePosition);
        pos1Y->setObjectName("pos1Y");

        gridLayout_2->addWidget(pos1Y, 1, 1, 1, 1);


        gridLayout->addWidget(framePosition, 5, 0, 1, 1);

        radioButtonLocation = new QRadioButton(TextLocationWidget);
        buttonGroup->addButton(radioButtonLocation);
        radioButtonLocation->setObjectName("radioButtonLocation");
        radioButtonLocation->setChecked(true);

        gridLayout->addWidget(radioButtonLocation, 0, 0, 1, 1);

        QWidget::setTabOrder(frameLocation, framePosition);
        QWidget::setTabOrder(framePosition, toolButtonUC);
        QWidget::setTabOrder(toolButtonUC, toolButtonUR);
        QWidget::setTabOrder(toolButtonUR, toolButtonUL);
        QWidget::setTabOrder(toolButtonUL, toolButtonLR);
        QWidget::setTabOrder(toolButtonLR, toolButtonLL);
        QWidget::setTabOrder(toolButtonLL, toolButtonLC);
        QWidget::setTabOrder(toolButtonLC, pos1X);
        QWidget::setTabOrder(pos1X, pos1Y);

        retranslateUi(TextLocationWidget);
        QObject::connect(radioButtonLocation, &QRadioButton::toggled, framePosition, &QFrame::setDisabled);
        QObject::connect(radioButtonLocation, &QRadioButton::toggled, frameLocation, &QFrame::setEnabled);

        QMetaObject::connectSlotsByName(TextLocationWidget);
    } // setupUi

    void retranslateUi(QWidget *TextLocationWidget)
    {
        TextLocationWidget->setWindowTitle(QCoreApplication::translate("TextLocationWidget", "Form", nullptr));
#if QT_CONFIG(tooltip)
        radioButtonPosition->setToolTip(QCoreApplication::translate("TextLocationWidget", "Coordinates of the bottom left corner of the text object", nullptr));
#endif // QT_CONFIG(tooltip)
        radioButtonPosition->setText(QCoreApplication::translate("TextLocationWidget", "Use Coordinates", nullptr));
#if QT_CONFIG(tooltip)
        toolButtonUL->setToolTip(QCoreApplication::translate("TextLocationWidget", "Top Left Corner", nullptr));
#endif // QT_CONFIG(tooltip)
        toolButtonUL->setText(QString());
#if QT_CONFIG(tooltip)
        toolButtonLR->setToolTip(QCoreApplication::translate("TextLocationWidget", "Bottom Right Corner", nullptr));
#endif // QT_CONFIG(tooltip)
        toolButtonLR->setText(QString());
#if QT_CONFIG(tooltip)
        toolButtonLL->setToolTip(QCoreApplication::translate("TextLocationWidget", "Bottom Left Corner", nullptr));
#endif // QT_CONFIG(tooltip)
        toolButtonLL->setText(QString());
#if QT_CONFIG(tooltip)
        toolButtonUR->setToolTip(QCoreApplication::translate("TextLocationWidget", "Top Right Corner", nullptr));
#endif // QT_CONFIG(tooltip)
        toolButtonUR->setText(QString());
#if QT_CONFIG(tooltip)
        toolButtonUC->setToolTip(QCoreApplication::translate("TextLocationWidget", "Top Center", nullptr));
#endif // QT_CONFIG(tooltip)
        toolButtonUC->setText(QString());
#if QT_CONFIG(tooltip)
        toolButtonLC->setToolTip(QCoreApplication::translate("TextLocationWidget", "Bottom Center", nullptr));
#endif // QT_CONFIG(tooltip)
        toolButtonLC->setText(QString());
#if QT_CONFIG(tooltip)
        framePosition->setToolTip(QCoreApplication::translate("TextLocationWidget", "Coordinates of the lower left corner of the text object", nullptr));
#endif // QT_CONFIG(tooltip)
        radioButtonLocation->setText(QCoreApplication::translate("TextLocationWidget", "Use Window Location", nullptr));
    } // retranslateUi

};

namespace Ui {
    class TextLocationWidget: public Ui_TextLocationWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQTEXTLOCATIONWIDGET_H
