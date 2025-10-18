/********************************************************************************
** Form generated from reading UI file 'pqLinksEditor.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQLINKSEDITOR_H
#define UI_PQLINKSEDITOR_H

#include <QtCore/QVariant>
#include <QtWidgets/QAbstractButton>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDialog>
#include <QtWidgets/QDialogButtonBox>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QListWidget>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QStackedWidget>
#include <QtWidgets/QTreeView>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_pqLinksEditor
{
public:
    QGridLayout *gridLayout;
    QStackedWidget *stackedWidget;
    QWidget *page;
    QGridLayout *gridLayout1;
    QTreeView *ObjectTreeProxy2;
    QTreeView *ObjectTreeProxy1;
    QWidget *page_2;
    QGridLayout *gridLayout2;
    QListWidget *Property1List;
    QTreeView *ObjectTreeProperty1;
    QListWidget *Property2List;
    QTreeView *ObjectTreeProperty2;
    QWidget *page_3;
    QGridLayout *gridLayout3;
    QTreeView *ObjectTreeSelection1;
    QTreeView *ObjectTreeSelection2;
    QHBoxLayout *hboxLayout;
    QLabel *label;
    QLineEdit *lineEdit;
    QLabel *label_2;
    QComboBox *comboBox;
    QSpacerItem *spacerItem;
    QLabel *status;
    QCheckBox *interactiveViewLinkCheckBox;
    QCheckBox *cameraWidgetViewLinkCheckBox;
    QCheckBox *convertToIndicesCheckBox;
    QDialogButtonBox *buttonBox;

    void setupUi(QDialog *pqLinksEditor)
    {
        if (pqLinksEditor->objectName().isEmpty())
            pqLinksEditor->setObjectName("pqLinksEditor");
        pqLinksEditor->resize(496, 389);
        gridLayout = new QGridLayout(pqLinksEditor);
#ifndef Q_OS_MAC
        gridLayout->setSpacing(6);
#endif
#ifndef Q_OS_MAC
        gridLayout->setContentsMargins(9, 9, 9, 9);
#endif
        gridLayout->setObjectName("gridLayout");
        stackedWidget = new QStackedWidget(pqLinksEditor);
        stackedWidget->setObjectName("stackedWidget");
        page = new QWidget();
        page->setObjectName("page");
        gridLayout1 = new QGridLayout(page);
#ifndef Q_OS_MAC
        gridLayout1->setSpacing(6);
#endif
#ifndef Q_OS_MAC
        gridLayout1->setContentsMargins(9, 9, 9, 9);
#endif
        gridLayout1->setObjectName("gridLayout1");
        ObjectTreeProxy2 = new QTreeView(page);
        ObjectTreeProxy2->setObjectName("ObjectTreeProxy2");

        gridLayout1->addWidget(ObjectTreeProxy2, 0, 1, 1, 1);

        ObjectTreeProxy1 = new QTreeView(page);
        ObjectTreeProxy1->setObjectName("ObjectTreeProxy1");

        gridLayout1->addWidget(ObjectTreeProxy1, 0, 0, 1, 1);

        stackedWidget->addWidget(page);
        page_2 = new QWidget();
        page_2->setObjectName("page_2");
        gridLayout2 = new QGridLayout(page_2);
#ifndef Q_OS_MAC
        gridLayout2->setSpacing(6);
#endif
#ifndef Q_OS_MAC
        gridLayout2->setContentsMargins(9, 9, 9, 9);
#endif
        gridLayout2->setObjectName("gridLayout2");
        Property1List = new QListWidget(page_2);
        Property1List->setObjectName("Property1List");
        Property1List->setSortingEnabled(true);

        gridLayout2->addWidget(Property1List, 1, 0, 1, 1);

        ObjectTreeProperty1 = new QTreeView(page_2);
        ObjectTreeProperty1->setObjectName("ObjectTreeProperty1");

        gridLayout2->addWidget(ObjectTreeProperty1, 0, 0, 1, 1);

        Property2List = new QListWidget(page_2);
        Property2List->setObjectName("Property2List");
        Property2List->setSortingEnabled(true);

        gridLayout2->addWidget(Property2List, 1, 1, 1, 1);

        ObjectTreeProperty2 = new QTreeView(page_2);
        ObjectTreeProperty2->setObjectName("ObjectTreeProperty2");

        gridLayout2->addWidget(ObjectTreeProperty2, 0, 1, 1, 1);

        stackedWidget->addWidget(page_2);
        page_3 = new QWidget();
        page_3->setObjectName("page_3");
        gridLayout3 = new QGridLayout(page_3);
#ifndef Q_OS_MAC
        gridLayout3->setSpacing(6);
#endif
#ifndef Q_OS_MAC
        gridLayout3->setContentsMargins(9, 9, 9, 9);
#endif
        gridLayout3->setObjectName("gridLayout3");
        ObjectTreeSelection1 = new QTreeView(page_3);
        ObjectTreeSelection1->setObjectName("ObjectTreeSelection1");

        gridLayout3->addWidget(ObjectTreeSelection1, 0, 0, 1, 1);

        ObjectTreeSelection2 = new QTreeView(page_3);
        ObjectTreeSelection2->setObjectName("ObjectTreeSelection2");

        gridLayout3->addWidget(ObjectTreeSelection2, 0, 1, 1, 1);

        stackedWidget->addWidget(page_3);

        gridLayout->addWidget(stackedWidget, 1, 0, 1, 2);

        hboxLayout = new QHBoxLayout();
#ifndef Q_OS_MAC
        hboxLayout->setSpacing(6);
#endif
        hboxLayout->setContentsMargins(0, 0, 0, 0);
        hboxLayout->setObjectName("hboxLayout");
        label = new QLabel(pqLinksEditor);
        label->setObjectName("label");

        hboxLayout->addWidget(label);

        lineEdit = new QLineEdit(pqLinksEditor);
        lineEdit->setObjectName("lineEdit");

        hboxLayout->addWidget(lineEdit);

        label_2 = new QLabel(pqLinksEditor);
        label_2->setObjectName("label_2");

        hboxLayout->addWidget(label_2);

        comboBox = new QComboBox(pqLinksEditor);
        comboBox->addItem(QString());
        comboBox->addItem(QString());
        comboBox->addItem(QString());
        comboBox->setObjectName("comboBox");

        hboxLayout->addWidget(comboBox);

        spacerItem = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        hboxLayout->addItem(spacerItem);


        gridLayout->addLayout(hboxLayout, 0, 0, 1, 2);

        status = new QLabel(pqLinksEditor);
        status->setObjectName("status");

        gridLayout->addWidget(status, 2, 0, 1, 1);

        interactiveViewLinkCheckBox = new QCheckBox(pqLinksEditor);
        interactiveViewLinkCheckBox->setObjectName("interactiveViewLinkCheckBox");
        interactiveViewLinkCheckBox->setVisible(false);

        gridLayout->addWidget(interactiveViewLinkCheckBox, 3, 0, 1, 1);

        cameraWidgetViewLinkCheckBox = new QCheckBox(pqLinksEditor);
        cameraWidgetViewLinkCheckBox->setObjectName("cameraWidgetViewLinkCheckBox");
        cameraWidgetViewLinkCheckBox->setVisible(false);

        gridLayout->addWidget(cameraWidgetViewLinkCheckBox, 3, 1, 1, 1);

        convertToIndicesCheckBox = new QCheckBox(pqLinksEditor);
        convertToIndicesCheckBox->setObjectName("convertToIndicesCheckBox");
        convertToIndicesCheckBox->setChecked(true);
        convertToIndicesCheckBox->setVisible(false);

        gridLayout->addWidget(convertToIndicesCheckBox, 2, 0, 1, 1);

        buttonBox = new QDialogButtonBox(pqLinksEditor);
        buttonBox->setObjectName("buttonBox");
        buttonBox->setOrientation(Qt::Horizontal);
        buttonBox->setStandardButtons(QDialogButtonBox::Cancel|QDialogButtonBox::NoButton|QDialogButtonBox::Ok);

        gridLayout->addWidget(buttonBox, 4, 1, 1, 1);


        retranslateUi(pqLinksEditor);
        QObject::connect(buttonBox, &QDialogButtonBox::accepted, pqLinksEditor, qOverload<>(&QDialog::accept));
        QObject::connect(buttonBox, &QDialogButtonBox::rejected, pqLinksEditor, qOverload<>(&QDialog::reject));
        QObject::connect(comboBox, &QComboBox::currentIndexChanged, stackedWidget, &QStackedWidget::setCurrentIndex);

        stackedWidget->setCurrentIndex(0);


        QMetaObject::connectSlotsByName(pqLinksEditor);
    } // setupUi

    void retranslateUi(QDialog *pqLinksEditor)
    {
        pqLinksEditor->setWindowTitle(QCoreApplication::translate("pqLinksEditor", "Dialog", nullptr));
        label->setText(QCoreApplication::translate("pqLinksEditor", "Name:", nullptr));
        label_2->setText(QCoreApplication::translate("pqLinksEditor", "Mode:", nullptr));
        comboBox->setItemText(0, QCoreApplication::translate("pqLinksEditor", "Object Link", nullptr));
        comboBox->setItemText(1, QCoreApplication::translate("pqLinksEditor", "Property Link", nullptr));
        comboBox->setItemText(2, QCoreApplication::translate("pqLinksEditor", "Selection Link", nullptr));

        status->setText(QCoreApplication::translate("pqLinksEditor", "Status", nullptr));
        interactiveViewLinkCheckBox->setText(QCoreApplication::translate("pqLinksEditor", "Interactive View Link", nullptr));
        cameraWidgetViewLinkCheckBox->setText(QCoreApplication::translate("pqLinksEditor", "Camera Widget View Link", nullptr));
#if QT_CONFIG(tooltip)
        convertToIndicesCheckBox->setToolTip(QCoreApplication::translate("pqLinksEditor", "<span>When enabled, selection is linked by evaluating the selection on the data source and select corresponding elements based on their indices on other linked data sources, instead of sharing the actual selection between the data sources.</span>", nullptr));
#endif // QT_CONFIG(tooltip)
        convertToIndicesCheckBox->setText(QCoreApplication::translate("pqLinksEditor", "Link Selected Elements", nullptr));
    } // retranslateUi

};

namespace Ui {
    class pqLinksEditor: public Ui_pqLinksEditor {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQLINKSEDITOR_H
