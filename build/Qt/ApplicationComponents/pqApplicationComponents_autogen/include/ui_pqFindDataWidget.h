/********************************************************************************
** Form generated from reading UI file 'pqFindDataWidget.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQFINDDATAWIDGET_H
#define UI_PQFINDDATAWIDGET_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>
#include <pqExpanderButton.h>
#include "pqFindDataCurrentSelectionFrame.h"
#include "pqFindDataSelectionDisplayFrame.h"

QT_BEGIN_NAMESPACE

class Ui_FindDataWidget
{
public:
    QVBoxLayout *verticalLayout;
    pqExpanderButton *createExpander;
    QWidget *container;
    QVBoxLayout *verticalLayout_2;
    QHBoxLayout *buttonLayout;
    QPushButton *findData;
    QPushButton *reset;
    QPushButton *clear;
    pqExpanderButton *informationExpander;
    pqFindDataCurrentSelectionFrame *informationContainer;
    QHBoxLayout *buttonLayout_2;
    QPushButton *freeze;
    QPushButton *extract;
    QPushButton *plotOverTime;
    pqExpanderButton *selectionDisplayExpander;
    pqFindDataSelectionDisplayFrame *selectionDisplayProperties;
    QSpacerItem *verticalSpacer;

    void setupUi(QWidget *FindDataWidget)
    {
        if (FindDataWidget->objectName().isEmpty())
            FindDataWidget->setObjectName("FindDataWidget");
        FindDataWidget->resize(542, 635);
        verticalLayout = new QVBoxLayout(FindDataWidget);
        verticalLayout->setObjectName("verticalLayout");
        createExpander = new pqExpanderButton(FindDataWidget);
        createExpander->setObjectName("createExpander");
        createExpander->setProperty("checked", QVariant(true));

        verticalLayout->addWidget(createExpander);

        container = new QWidget(FindDataWidget);
        container->setObjectName("container");
        container->setMinimumSize(QSize(0, 50));
        verticalLayout_2 = new QVBoxLayout(container);
        verticalLayout_2->setSpacing(0);
        verticalLayout_2->setObjectName("verticalLayout_2");
        verticalLayout_2->setContentsMargins(0, 0, 0, 0);

        verticalLayout->addWidget(container);

        buttonLayout = new QHBoxLayout();
        buttonLayout->setSpacing(2);
        buttonLayout->setObjectName("buttonLayout");
        findData = new QPushButton(FindDataWidget);
        findData->setObjectName("findData");
        findData->setEnabled(false);
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqApply.svg"), QSize(), QIcon::Normal, QIcon::Off);
        findData->setIcon(icon);

        buttonLayout->addWidget(findData);

        reset = new QPushButton(FindDataWidget);
        reset->setObjectName("reset");
        reset->setEnabled(false);
        QIcon icon1;
        icon1.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqCancel.svg"), QSize(), QIcon::Normal, QIcon::Off);
        reset->setIcon(icon1);

        buttonLayout->addWidget(reset);

        clear = new QPushButton(FindDataWidget);
        clear->setObjectName("clear");
        clear->setEnabled(false);
        QIcon icon2;
        icon2.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqReset.svg"), QSize(), QIcon::Normal, QIcon::Off);
        clear->setIcon(icon2);

        buttonLayout->addWidget(clear);


        verticalLayout->addLayout(buttonLayout);

        informationExpander = new pqExpanderButton(FindDataWidget);
        informationExpander->setObjectName("informationExpander");
        informationExpander->setFrameShape(QFrame::StyledPanel);
        informationExpander->setFrameShadow(QFrame::Raised);
        informationExpander->setProperty("checked", QVariant(true));

        verticalLayout->addWidget(informationExpander);

        informationContainer = new pqFindDataCurrentSelectionFrame(FindDataWidget);
        informationContainer->setObjectName("informationContainer");
        informationContainer->setMinimumSize(QSize(0, 200));

        verticalLayout->addWidget(informationContainer);

        buttonLayout_2 = new QHBoxLayout();
        buttonLayout_2->setSpacing(2);
        buttonLayout_2->setObjectName("buttonLayout_2");
        freeze = new QPushButton(FindDataWidget);
        freeze->setObjectName("freeze");
        freeze->setEnabled(false);

        buttonLayout_2->addWidget(freeze);

        extract = new QPushButton(FindDataWidget);
        extract->setObjectName("extract");
        extract->setEnabled(false);

        buttonLayout_2->addWidget(extract);

        plotOverTime = new QPushButton(FindDataWidget);
        plotOverTime->setObjectName("plotOverTime");
        plotOverTime->setEnabled(false);

        buttonLayout_2->addWidget(plotOverTime);


        verticalLayout->addLayout(buttonLayout_2);

        selectionDisplayExpander = new pqExpanderButton(FindDataWidget);
        selectionDisplayExpander->setObjectName("selectionDisplayExpander");
        selectionDisplayExpander->setFrameShape(QFrame::StyledPanel);
        selectionDisplayExpander->setFrameShadow(QFrame::Raised);
        selectionDisplayExpander->setProperty("checked", QVariant(true));

        verticalLayout->addWidget(selectionDisplayExpander);

        selectionDisplayProperties = new pqFindDataSelectionDisplayFrame(FindDataWidget);
        selectionDisplayProperties->setObjectName("selectionDisplayProperties");
        selectionDisplayProperties->setMinimumSize(QSize(0, 50));

        verticalLayout->addWidget(selectionDisplayProperties);

        verticalSpacer = new QSpacerItem(20, 0, QSizePolicy::Minimum, QSizePolicy::MinimumExpanding);

        verticalLayout->addItem(verticalSpacer);

        verticalLayout->setStretch(4, 1);

        retranslateUi(FindDataWidget);

        findData->setDefault(true);


        QMetaObject::connectSlotsByName(FindDataWidget);
    } // setupUi

    void retranslateUi(QWidget *FindDataWidget)
    {
        FindDataWidget->setWindowTitle(QCoreApplication::translate("FindDataWidget", "Form", nullptr));
        createExpander->setProperty("text", QVariant(QCoreApplication::translate("FindDataWidget", "Create Selection", nullptr)));
#if QT_CONFIG(tooltip)
        findData->setToolTip(QCoreApplication::translate("FindDataWidget", "Find data using selection criteria", nullptr));
#endif // QT_CONFIG(tooltip)
        findData->setText(QCoreApplication::translate("FindDataWidget", "Find Data", nullptr));
#if QT_CONFIG(tooltip)
        reset->setToolTip(QCoreApplication::translate("FindDataWidget", "Reset any unaccepted changes", nullptr));
#endif // QT_CONFIG(tooltip)
        reset->setText(QCoreApplication::translate("FindDataWidget", "Reset", nullptr));
#if QT_CONFIG(tooltip)
        clear->setToolTip(QCoreApplication::translate("FindDataWidget", "Clear selection criteria and qualifiers", nullptr));
#endif // QT_CONFIG(tooltip)
        clear->setText(QCoreApplication::translate("FindDataWidget", "Clear", nullptr));
        informationExpander->setProperty("text", QVariant(QCoreApplication::translate("FindDataWidget", "Selected Data (none)", nullptr)));
        freeze->setText(QCoreApplication::translate("FindDataWidget", "Freeze", nullptr));
        extract->setText(QCoreApplication::translate("FindDataWidget", "Extract", nullptr));
        plotOverTime->setText(QCoreApplication::translate("FindDataWidget", "Plot Over Time", nullptr));
        selectionDisplayExpander->setProperty("text", QVariant(QCoreApplication::translate("FindDataWidget", "Selection Display", nullptr)));
    } // retranslateUi

};

namespace Ui {
    class FindDataWidget: public Ui_FindDataWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQFINDDATAWIDGET_H
