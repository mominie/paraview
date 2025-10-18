/********************************************************************************
** Form generated from reading UI file 'pqIconBrowser.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQICONBROWSER_H
#define UI_PQICONBROWSER_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QAbstractButton>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDialog>
#include <QtWidgets/QDialogButtonBox>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QListView>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QToolButton>
#include <QtWidgets/QVBoxLayout>
#include "pqSearchBox.h"

QT_BEGIN_NAMESPACE

class Ui_pqIconBrowser
{
public:
    QGridLayout *gridLayout;
    QHBoxLayout *buttonsLayout;
    pqSearchBox *searchBox;
    QComboBox *filterBox;
    QDialogButtonBox *buttonBox;
    QListView *listView;
    QVBoxLayout *verticalLayout;
    QToolButton *importIcon;
    QToolButton *remove;
    QSpacerItem *verticalSpacer;
    QToolButton *removeAll;

    void setupUi(QDialog *pqIconBrowser)
    {
        if (pqIconBrowser->objectName().isEmpty())
            pqIconBrowser->setObjectName("pqIconBrowser");
        pqIconBrowser->resize(786, 485);
        gridLayout = new QGridLayout(pqIconBrowser);
        gridLayout->setObjectName("gridLayout");
        buttonsLayout = new QHBoxLayout();
        buttonsLayout->setObjectName("buttonsLayout");
        searchBox = new pqSearchBox(pqIconBrowser);
        searchBox->setObjectName("searchBox");
        searchBox->setProperty("settingKey", QVariant(QString::fromUtf8("showAdvancedProperties")));
        searchBox->setProperty("advancedSearchEnabled", QVariant(false));

        buttonsLayout->addWidget(searchBox);

        filterBox = new QComboBox(pqIconBrowser);
        filterBox->setObjectName("filterBox");

        buttonsLayout->addWidget(filterBox);


        gridLayout->addLayout(buttonsLayout, 4, 0, 1, 1);

        buttonBox = new QDialogButtonBox(pqIconBrowser);
        buttonBox->setObjectName("buttonBox");
        buttonBox->setOrientation(Qt::Horizontal);
        buttonBox->setStandardButtons(QDialogButtonBox::Close|QDialogButtonBox::Ok);

        gridLayout->addWidget(buttonBox, 6, 0, 1, 4);

        listView = new QListView(pqIconBrowser);
        listView->setObjectName("listView");
        listView->setIconSize(QSize(30, 30));
        listView->setMovement(QListView::Static);
        listView->setResizeMode(QListView::Adjust);
        listView->setGridSize(QSize(150, 80));
        listView->setViewMode(QListView::IconMode);
        listView->setWordWrap(true);
        listView->setTextElideMode(Qt::ElideLeft);
        listView->setItemAlignment(Qt::AlignBottom|Qt::AlignHCenter);
        listView->setSelectionRectVisible(true);

        gridLayout->addWidget(listView, 5, 0, 1, 1);

        verticalLayout = new QVBoxLayout();
        verticalLayout->setObjectName("verticalLayout");
        importIcon = new QToolButton(pqIconBrowser);
        importIcon->setObjectName("importIcon");
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqOpen.svg"), QSize(), QIcon::Normal, QIcon::Off);
        importIcon->setIcon(icon);

        verticalLayout->addWidget(importIcon);

        remove = new QToolButton(pqIconBrowser);
        remove->setObjectName("remove");
        QIcon icon1;
        icon1.addFile(QString::fromUtf8(":/QtWidgets/Icons/pqMinus.svg"), QSize(), QIcon::Normal, QIcon::Off);
        remove->setIcon(icon1);

        verticalLayout->addWidget(remove);

        verticalSpacer = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout->addItem(verticalSpacer);

        removeAll = new QToolButton(pqIconBrowser);
        removeAll->setObjectName("removeAll");
        QIcon icon2;
        icon2.addFile(QString::fromUtf8(":/QtWidgets/Icons/pqDelete.svg"), QSize(), QIcon::Normal, QIcon::Off);
        removeAll->setIcon(icon2);

        verticalLayout->addWidget(removeAll);


        gridLayout->addLayout(verticalLayout, 5, 3, 1, 1);


        retranslateUi(pqIconBrowser);
        QObject::connect(buttonBox, &QDialogButtonBox::accepted, pqIconBrowser, qOverload<>(&QDialog::accept));
        QObject::connect(buttonBox, &QDialogButtonBox::rejected, pqIconBrowser, qOverload<>(&QDialog::reject));

        QMetaObject::connectSlotsByName(pqIconBrowser);
    } // setupUi

    void retranslateUi(QDialog *pqIconBrowser)
    {
        pqIconBrowser->setWindowTitle(QCoreApplication::translate("pqIconBrowser", "Browse icons", nullptr));
#if QT_CONFIG(tooltip)
        importIcon->setToolTip(QCoreApplication::translate("pqIconBrowser", "Import new icon", nullptr));
#endif // QT_CONFIG(tooltip)
        importIcon->setText(QCoreApplication::translate("pqIconBrowser", "...", nullptr));
#if QT_CONFIG(tooltip)
        remove->setToolTip(QCoreApplication::translate("pqIconBrowser", "Remove custom icon", nullptr));
#endif // QT_CONFIG(tooltip)
        remove->setText(QCoreApplication::translate("pqIconBrowser", "...", nullptr));
#if QT_CONFIG(tooltip)
        removeAll->setToolTip(QCoreApplication::translate("pqIconBrowser", "Remove all custom icons", nullptr));
#endif // QT_CONFIG(tooltip)
        removeAll->setText(QCoreApplication::translate("pqIconBrowser", "...", nullptr));
    } // retranslateUi

};

namespace Ui {
    class pqIconBrowser: public Ui_pqIconBrowser {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQICONBROWSER_H
