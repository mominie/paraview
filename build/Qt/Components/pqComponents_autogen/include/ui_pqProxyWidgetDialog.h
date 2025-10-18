/********************************************************************************
** Form generated from reading UI file 'pqProxyWidgetDialog.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQPROXYWIDGETDIALOG_H
#define UI_PQPROXYWIDGETDIALOG_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QScrollArea>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QToolButton>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>
#include "pqSearchBox.h"

QT_BEGIN_NAMESPACE

class Ui_ProxyWidgetDialog
{
public:
    QVBoxLayout *Layout;
    pqSearchBox *SearchBox;
    QScrollArea *scrollArea;
    QWidget *scrollAreaWidgetContents;
    QVBoxLayout *scrollAreaLayout;
    QWidget *widget;
    QHBoxLayout *horizontalLayout;
    QToolButton *RestoreDefaultsButton;
    QToolButton *SaveButton;
    QSpacerItem *horizontalSpacer;
    QPushButton *ApplyButton;
    QPushButton *ResetButton;
    QPushButton *CancelButton;
    QPushButton *OKButton;

    void setupUi(QDialog *ProxyWidgetDialog)
    {
        if (ProxyWidgetDialog->objectName().isEmpty())
            ProxyWidgetDialog->setObjectName("ProxyWidgetDialog");
        ProxyWidgetDialog->resize(573, 381);
        Layout = new QVBoxLayout(ProxyWidgetDialog);
        Layout->setObjectName("Layout");
        SearchBox = new pqSearchBox(ProxyWidgetDialog);
        SearchBox->setObjectName("SearchBox");

        Layout->addWidget(SearchBox);

        scrollArea = new QScrollArea(ProxyWidgetDialog);
        scrollArea->setObjectName("scrollArea");
        scrollArea->setFrameShape(QFrame::NoFrame);
        scrollArea->setWidgetResizable(true);
        scrollAreaWidgetContents = new QWidget();
        scrollAreaWidgetContents->setObjectName("scrollAreaWidgetContents");
        scrollAreaWidgetContents->setGeometry(QRect(0, 0, 549, 295));
        scrollAreaLayout = new QVBoxLayout(scrollAreaWidgetContents);
        scrollAreaLayout->setSpacing(0);
        scrollAreaLayout->setContentsMargins(0, 0, 0, 0);
        scrollAreaLayout->setObjectName("scrollAreaLayout");
        scrollArea->setWidget(scrollAreaWidgetContents);

        Layout->addWidget(scrollArea);

        widget = new QWidget(ProxyWidgetDialog);
        widget->setObjectName("widget");
        horizontalLayout = new QHBoxLayout(widget);
        horizontalLayout->setContentsMargins(0, 0, 0, 0);
        horizontalLayout->setObjectName("horizontalLayout");
        RestoreDefaultsButton = new QToolButton(widget);
        RestoreDefaultsButton->setObjectName("RestoreDefaultsButton");

        horizontalLayout->addWidget(RestoreDefaultsButton);

        SaveButton = new QToolButton(widget);
        SaveButton->setObjectName("SaveButton");

        horizontalLayout->addWidget(SaveButton);

        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer);

        ApplyButton = new QPushButton(widget);
        ApplyButton->setObjectName("ApplyButton");
        QSizePolicy sizePolicy(QSizePolicy::Maximum, QSizePolicy::Fixed);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(ApplyButton->sizePolicy().hasHeightForWidth());
        ApplyButton->setSizePolicy(sizePolicy);
        QIcon icon;
        QString iconThemeName = QString::fromUtf8("SP_DialogApplyButton");
        if (QIcon::hasThemeIcon(iconThemeName)) {
            icon = QIcon::fromTheme(iconThemeName);
        } else {
            icon.addFile(QString::fromUtf8(""), QSize(), QIcon::Normal, QIcon::Off);
        }
        ApplyButton->setIcon(icon);

        horizontalLayout->addWidget(ApplyButton);

        ResetButton = new QPushButton(widget);
        ResetButton->setObjectName("ResetButton");

        horizontalLayout->addWidget(ResetButton);

        CancelButton = new QPushButton(widget);
        CancelButton->setObjectName("CancelButton");
        sizePolicy.setHeightForWidth(CancelButton->sizePolicy().hasHeightForWidth());
        CancelButton->setSizePolicy(sizePolicy);

        horizontalLayout->addWidget(CancelButton);

        OKButton = new QPushButton(widget);
        OKButton->setObjectName("OKButton");
        sizePolicy.setHeightForWidth(OKButton->sizePolicy().hasHeightForWidth());
        OKButton->setSizePolicy(sizePolicy);

        horizontalLayout->addWidget(OKButton);


        Layout->addWidget(widget);


        retranslateUi(ProxyWidgetDialog);

        OKButton->setDefault(true);


        QMetaObject::connectSlotsByName(ProxyWidgetDialog);
    } // setupUi

    void retranslateUi(QDialog *ProxyWidgetDialog)
    {
        ProxyWidgetDialog->setWindowTitle(QCoreApplication::translate("ProxyWidgetDialog", "Dialog", nullptr));
#if QT_CONFIG(tooltip)
        RestoreDefaultsButton->setToolTip(QCoreApplication::translate("ProxyWidgetDialog", "Restore application default setting values", nullptr));
#endif // QT_CONFIG(tooltip)
        RestoreDefaultsButton->setText(QString());
#if QT_CONFIG(tooltip)
        SaveButton->setToolTip(QCoreApplication::translate("ProxyWidgetDialog", "Save current settings values as default", nullptr));
#endif // QT_CONFIG(tooltip)
        SaveButton->setText(QString());
        ApplyButton->setText(QCoreApplication::translate("ProxyWidgetDialog", "Apply", nullptr));
        ResetButton->setText(QCoreApplication::translate("ProxyWidgetDialog", "Reset", nullptr));
        CancelButton->setText(QCoreApplication::translate("ProxyWidgetDialog", "&Cancel", nullptr));
        OKButton->setText(QCoreApplication::translate("ProxyWidgetDialog", "&OK", nullptr));
    } // retranslateUi

};

namespace Ui {
    class ProxyWidgetDialog: public Ui_ProxyWidgetDialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQPROXYWIDGETDIALOG_H
