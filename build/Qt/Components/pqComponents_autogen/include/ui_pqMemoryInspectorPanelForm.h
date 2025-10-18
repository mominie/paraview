/********************************************************************************
** Form generated from reading UI file 'pqMemoryInspectorPanelForm.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQMEMORYINSPECTORPANELFORM_H
#define UI_PQMEMORYINSPECTORPANELFORM_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QSplitter>
#include <QtWidgets/QTreeWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_pqMemoryInspectorPanelForm
{
public:
    QVBoxLayout *verticalLayout_2;
    QSplitter *splitter;
    QTreeWidget *configView;
    QWidget *widget;
    QVBoxLayout *verticalLayout;
    QHBoxLayout *horizontalLayout;
    QSpacerItem *horizontalSpacer_2;
    QCheckBox *autoUpdate;
    QPushButton *updateMemUse;
    QSpacerItem *verticalSpacer;

    void setupUi(QWidget *pqMemoryInspectorPanelForm)
    {
        if (pqMemoryInspectorPanelForm->objectName().isEmpty())
            pqMemoryInspectorPanelForm->setObjectName("pqMemoryInspectorPanelForm");
        pqMemoryInspectorPanelForm->resize(318, 293);
        QSizePolicy sizePolicy(QSizePolicy::Preferred, QSizePolicy::MinimumExpanding);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(pqMemoryInspectorPanelForm->sizePolicy().hasHeightForWidth());
        pqMemoryInspectorPanelForm->setSizePolicy(sizePolicy);
        verticalLayout_2 = new QVBoxLayout(pqMemoryInspectorPanelForm);
        verticalLayout_2->setObjectName("verticalLayout_2");
        splitter = new QSplitter(pqMemoryInspectorPanelForm);
        splitter->setObjectName("splitter");
        splitter->setOrientation(Qt::Vertical);
        configView = new QTreeWidget(splitter);
        configView->headerItem()->setText(0, QString());
        configView->setObjectName("configView");
        QSizePolicy sizePolicy1(QSizePolicy::MinimumExpanding, QSizePolicy::MinimumExpanding);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(configView->sizePolicy().hasHeightForWidth());
        configView->setSizePolicy(sizePolicy1);
        configView->setMinimumSize(QSize(300, 150));
        configView->setHeaderHidden(true);
        splitter->addWidget(configView);
        widget = new QWidget(splitter);
        widget->setObjectName("widget");
        verticalLayout = new QVBoxLayout(widget);
        verticalLayout->setObjectName("verticalLayout");
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer_2);

        autoUpdate = new QCheckBox(widget);
        autoUpdate->setObjectName("autoUpdate");
        autoUpdate->setChecked(true);

        horizontalLayout->addWidget(autoUpdate);

        updateMemUse = new QPushButton(widget);
        updateMemUse->setObjectName("updateMemUse");

        horizontalLayout->addWidget(updateMemUse);


        verticalLayout->addLayout(horizontalLayout);

        verticalSpacer = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout->addItem(verticalSpacer);

        splitter->addWidget(widget);

        verticalLayout_2->addWidget(splitter);


        retranslateUi(pqMemoryInspectorPanelForm);

        QMetaObject::connectSlotsByName(pqMemoryInspectorPanelForm);
    } // setupUi

    void retranslateUi(QWidget *pqMemoryInspectorPanelForm)
    {
        pqMemoryInspectorPanelForm->setWindowTitle(QCoreApplication::translate("pqMemoryInspectorPanelForm", "Form", nullptr));
#if QT_CONFIG(tooltip)
        pqMemoryInspectorPanelForm->setToolTip(QString());
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(tooltip)
        configView->setToolTip(QString());
#endif // QT_CONFIG(tooltip)
        autoUpdate->setText(QCoreApplication::translate("pqMemoryInspectorPanelForm", "Auto-update", nullptr));
#if QT_CONFIG(tooltip)
        updateMemUse->setToolTip(QString());
#endif // QT_CONFIG(tooltip)
        updateMemUse->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class pqMemoryInspectorPanelForm: public Ui_pqMemoryInspectorPanelForm {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQMEMORYINSPECTORPANELFORM_H
