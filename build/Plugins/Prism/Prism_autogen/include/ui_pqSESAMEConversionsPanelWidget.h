/********************************************************************************
** Form generated from reading UI file 'pqSESAMEConversionsPanelWidget.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQSESAMECONVERSIONSPANELWIDGET_H
#define UI_PQSESAMECONVERSIONSPANELWIDGET_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QRadioButton>
#include <QtWidgets/QScrollArea>
#include <QtWidgets/QToolButton>
#include <QtWidgets/QWidget>
#include "pqExpandableTableView.h"

QT_BEGIN_NAMESPACE

class Ui_SESAMEConversionsPanelWidget
{
public:
    QGridLayout *gridLayout_5;
    QScrollArea *scrollArea;
    QWidget *scrollAreaWidgetContents;
    QHBoxLayout *horizontalLayout;
    pqExpandableTableView *PropertiesView;
    QHBoxLayout *horizontalLayout_3;
    QRadioButton *SESAME;
    QRadioButton *SI;
    QRadioButton *CGS;
    QRadioButton *Custom;
    QHBoxLayout *horizontalLayout_2;
    QLabel *ConversionFileLabel;
    QLabel *ConversionFile;
    QToolButton *RestoreDefaultConversionsFile;
    QToolButton *ConversionFileButton;

    void setupUi(QWidget *SESAMEConversionsPanelWidget)
    {
        if (SESAMEConversionsPanelWidget->objectName().isEmpty())
            SESAMEConversionsPanelWidget->setObjectName("SESAMEConversionsPanelWidget");
        SESAMEConversionsPanelWidget->resize(402, 187);
        gridLayout_5 = new QGridLayout(SESAMEConversionsPanelWidget);
        gridLayout_5->setObjectName("gridLayout_5");
        scrollArea = new QScrollArea(SESAMEConversionsPanelWidget);
        scrollArea->setObjectName("scrollArea");
        scrollArea->setFrameShape(QFrame::NoFrame);
        scrollArea->setFrameShadow(QFrame::Plain);
        scrollArea->setWidgetResizable(true);
        scrollAreaWidgetContents = new QWidget();
        scrollAreaWidgetContents->setObjectName("scrollAreaWidgetContents");
        scrollAreaWidgetContents->setGeometry(QRect(0, 0, 384, 107));
        horizontalLayout = new QHBoxLayout(scrollAreaWidgetContents);
        horizontalLayout->setObjectName("horizontalLayout");
        horizontalLayout->setContentsMargins(0, 0, 0, 0);
        PropertiesView = new pqExpandableTableView(scrollAreaWidgetContents);
        PropertiesView->setObjectName("PropertiesView");

        horizontalLayout->addWidget(PropertiesView);

        scrollArea->setWidget(scrollAreaWidgetContents);

        gridLayout_5->addWidget(scrollArea, 3, 0, 1, 1);

        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setObjectName("horizontalLayout_3");
        SESAME = new QRadioButton(SESAMEConversionsPanelWidget);
        SESAME->setObjectName("SESAME");

        horizontalLayout_3->addWidget(SESAME);

        SI = new QRadioButton(SESAMEConversionsPanelWidget);
        SI->setObjectName("SI");
        SI->setChecked(true);

        horizontalLayout_3->addWidget(SI);

        CGS = new QRadioButton(SESAMEConversionsPanelWidget);
        CGS->setObjectName("CGS");

        horizontalLayout_3->addWidget(CGS);

        Custom = new QRadioButton(SESAMEConversionsPanelWidget);
        Custom->setObjectName("Custom");

        horizontalLayout_3->addWidget(Custom);


        gridLayout_5->addLayout(horizontalLayout_3, 2, 0, 1, 1);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        ConversionFileLabel = new QLabel(SESAMEConversionsPanelWidget);
        ConversionFileLabel->setObjectName("ConversionFileLabel");
        QSizePolicy sizePolicy(QSizePolicy::Preferred, QSizePolicy::Preferred);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(ConversionFileLabel->sizePolicy().hasHeightForWidth());
        ConversionFileLabel->setSizePolicy(sizePolicy);

        horizontalLayout_2->addWidget(ConversionFileLabel);

        ConversionFile = new QLabel(SESAMEConversionsPanelWidget);
        ConversionFile->setObjectName("ConversionFile");
        QSizePolicy sizePolicy1(QSizePolicy::Expanding, QSizePolicy::Preferred);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(ConversionFile->sizePolicy().hasHeightForWidth());
        ConversionFile->setSizePolicy(sizePolicy1);
        ConversionFile->setAlignment(Qt::AlignLeading|Qt::AlignLeft|Qt::AlignVCenter);

        horizontalLayout_2->addWidget(ConversionFile);

        RestoreDefaultConversionsFile = new QToolButton(SESAMEConversionsPanelWidget);
        RestoreDefaultConversionsFile->setObjectName("RestoreDefaultConversionsFile");
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqReset.svg"), QSize(), QIcon::Normal, QIcon::Off);
        RestoreDefaultConversionsFile->setIcon(icon);

        horizontalLayout_2->addWidget(RestoreDefaultConversionsFile);

        ConversionFileButton = new QToolButton(SESAMEConversionsPanelWidget);
        ConversionFileButton->setObjectName("ConversionFileButton");
        QIcon icon1;
        icon1.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqOpen.svg"), QSize(), QIcon::Normal, QIcon::Off);
        ConversionFileButton->setIcon(icon1);

        horizontalLayout_2->addWidget(ConversionFileButton);


        gridLayout_5->addLayout(horizontalLayout_2, 0, 0, 1, 1);


        retranslateUi(SESAMEConversionsPanelWidget);

        QMetaObject::connectSlotsByName(SESAMEConversionsPanelWidget);
    } // setupUi

    void retranslateUi(QWidget *SESAMEConversionsPanelWidget)
    {
        SESAMEConversionsPanelWidget->setWindowTitle(QCoreApplication::translate("SESAMEConversionsPanelWidget", "Form", nullptr));
#if QT_CONFIG(tooltip)
        SESAME->setToolTip(QCoreApplication::translate("SESAMEConversionsPanelWidget", "Set factors based on SESAME default", nullptr));
#endif // QT_CONFIG(tooltip)
        SESAME->setText(QCoreApplication::translate("SESAMEConversionsPanelWidget", "SESAME", nullptr));
#if QT_CONFIG(tooltip)
        SI->setToolTip(QCoreApplication::translate("SESAMEConversionsPanelWidget", "Set factors based on SI", nullptr));
#endif // QT_CONFIG(tooltip)
        SI->setText(QCoreApplication::translate("SESAMEConversionsPanelWidget", "SI", nullptr));
#if QT_CONFIG(tooltip)
        CGS->setToolTip(QCoreApplication::translate("SESAMEConversionsPanelWidget", "Set factors based on CGS", nullptr));
#endif // QT_CONFIG(tooltip)
        CGS->setText(QCoreApplication::translate("SESAMEConversionsPanelWidget", "CGS", nullptr));
#if QT_CONFIG(tooltip)
        Custom->setToolTip(QCoreApplication::translate("SESAMEConversionsPanelWidget", "Set custom factors", nullptr));
#endif // QT_CONFIG(tooltip)
        Custom->setText(QCoreApplication::translate("SESAMEConversionsPanelWidget", "Custom", nullptr));
#if QT_CONFIG(tooltip)
        ConversionFileLabel->setToolTip(QCoreApplication::translate("SESAMEConversionsPanelWidget", "Filename of Conversions File", nullptr));
#endif // QT_CONFIG(tooltip)
        ConversionFileLabel->setText(QCoreApplication::translate("SESAMEConversionsPanelWidget", "File Name:", nullptr));
#if QT_CONFIG(tooltip)
        ConversionFile->setToolTip(QCoreApplication::translate("SESAMEConversionsPanelWidget", "Filename of Conversions File", nullptr));
#endif // QT_CONFIG(tooltip)
        ConversionFile->setText(QString());
#if QT_CONFIG(tooltip)
        RestoreDefaultConversionsFile->setToolTip(QCoreApplication::translate("SESAMEConversionsPanelWidget", "Restore default conversion file", nullptr));
#endif // QT_CONFIG(tooltip)
        RestoreDefaultConversionsFile->setText(QString());
#if QT_CONFIG(tooltip)
        ConversionFileButton->setToolTip(QCoreApplication::translate("SESAMEConversionsPanelWidget", "Load Conversions file", nullptr));
#endif // QT_CONFIG(tooltip)
        ConversionFileButton->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class SESAMEConversionsPanelWidget: public Ui_SESAMEConversionsPanelWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQSESAMECONVERSIONSPANELWIDGET_H
