/********************************************************************************
** Form generated from reading UI file 'pqColorAnnotationsWidget.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQCOLORANNOTATIONSWIDGET_H
#define UI_PQCOLORANNOTATIONSWIDGET_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QToolButton>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>
#include "pqExpandableTableView.h"

QT_BEGIN_NAMESPACE

class Ui_ColorAnnotationsWidget
{
public:
    QGridLayout *gridLayout;
    QVBoxLayout *verticalLayout;
    QToolButton *Add;
    QToolButton *Remove;
    QToolButton *AddActive;
    QToolButton *AddActiveFromVisible;
    QToolButton *ChoosePreset;
    QToolButton *SaveAsPreset;
    QToolButton *SaveAsNewPreset;
    QSpacerItem *verticalSpacer;
    QToolButton *DeleteAll;
    pqExpandableTableView *AnnotationsTable;
    QCheckBox *EnableOpacityMapping;

    void setupUi(QWidget *ColorAnnotationsWidget)
    {
        if (ColorAnnotationsWidget->objectName().isEmpty())
            ColorAnnotationsWidget->setObjectName("ColorAnnotationsWidget");
        ColorAnnotationsWidget->resize(358, 230);
        gridLayout = new QGridLayout(ColorAnnotationsWidget);
        gridLayout->setObjectName("gridLayout");
        verticalLayout = new QVBoxLayout();
        verticalLayout->setObjectName("verticalLayout");
        Add = new QToolButton(ColorAnnotationsWidget);
        Add->setObjectName("Add");
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/QtWidgets/Icons/pqPlus.svg"), QSize(), QIcon::Normal, QIcon::Off);
        Add->setIcon(icon);

        verticalLayout->addWidget(Add);

        Remove = new QToolButton(ColorAnnotationsWidget);
        Remove->setObjectName("Remove");
        QIcon icon1;
        icon1.addFile(QString::fromUtf8(":/QtWidgets/Icons/pqMinus.svg"), QSize(), QIcon::Normal, QIcon::Off);
        Remove->setIcon(icon1);

        verticalLayout->addWidget(Remove);

        AddActive = new QToolButton(ColorAnnotationsWidget);
        AddActive->setObjectName("AddActive");
        QIcon icon2;
        icon2.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqFilter16.png"), QSize(), QIcon::Normal, QIcon::Off);
        AddActive->setIcon(icon2);

        verticalLayout->addWidget(AddActive);

        AddActiveFromVisible = new QToolButton(ColorAnnotationsWidget);
        AddActiveFromVisible->setObjectName("AddActiveFromVisible");
        QIcon icon3;
        icon3.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqFilterEyeball16.png"), QSize(), QIcon::Normal, QIcon::Off);
        AddActiveFromVisible->setIcon(icon3);

        verticalLayout->addWidget(AddActiveFromVisible);

        ChoosePreset = new QToolButton(ColorAnnotationsWidget);
        ChoosePreset->setObjectName("ChoosePreset");
        QIcon icon4;
        icon4.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqFavorites.svg"), QSize(), QIcon::Normal, QIcon::Off);
        ChoosePreset->setIcon(icon4);

        verticalLayout->addWidget(ChoosePreset);

        SaveAsPreset = new QToolButton(ColorAnnotationsWidget);
        SaveAsPreset->setObjectName("SaveAsPreset");
        QIcon icon5;
        icon5.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqSave.svg"), QSize(), QIcon::Normal, QIcon::Off);
        SaveAsPreset->setIcon(icon5);

        verticalLayout->addWidget(SaveAsPreset);

        SaveAsNewPreset = new QToolButton(ColorAnnotationsWidget);
        SaveAsNewPreset->setObjectName("SaveAsNewPreset");
        QIcon icon6;
        icon6.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqSaveAs.svg"), QSize(), QIcon::Normal, QIcon::Off);
        SaveAsNewPreset->setIcon(icon6);

        verticalLayout->addWidget(SaveAsNewPreset);

        verticalSpacer = new QSpacerItem(20, 1, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout->addItem(verticalSpacer);

        DeleteAll = new QToolButton(ColorAnnotationsWidget);
        DeleteAll->setObjectName("DeleteAll");
        QIcon icon7;
        icon7.addFile(QString::fromUtf8(":/QtWidgets/Icons/pqDelete.svg"), QSize(), QIcon::Normal, QIcon::Off);
        DeleteAll->setIcon(icon7);

        verticalLayout->addWidget(DeleteAll);


        gridLayout->addLayout(verticalLayout, 0, 1, 1, 1);

        AnnotationsTable = new pqExpandableTableView(ColorAnnotationsWidget);
        AnnotationsTable->setObjectName("AnnotationsTable");
        AnnotationsTable->setDragDropMode(QAbstractItemView::InternalMove);
        AnnotationsTable->setDefaultDropAction(Qt::MoveAction);
        AnnotationsTable->setAlternatingRowColors(true);
        AnnotationsTable->setSelectionBehavior(QAbstractItemView::SelectRows);
        AnnotationsTable->setProperty("maximumRowCountBeforeScrolling", QVariant(10));
        AnnotationsTable->verticalHeader()->setVisible(false);

        gridLayout->addWidget(AnnotationsTable, 0, 0, 1, 1);

        EnableOpacityMapping = new QCheckBox(ColorAnnotationsWidget);
        EnableOpacityMapping->setObjectName("EnableOpacityMapping");

        gridLayout->addWidget(EnableOpacityMapping, 1, 0, 1, 2);


        retranslateUi(ColorAnnotationsWidget);

        QMetaObject::connectSlotsByName(ColorAnnotationsWidget);
    } // setupUi

    void retranslateUi(QWidget *ColorAnnotationsWidget)
    {
        ColorAnnotationsWidget->setWindowTitle(QCoreApplication::translate("ColorAnnotationsWidget", "Form", nullptr));
#if QT_CONFIG(tooltip)
        Add->setToolTip(QCoreApplication::translate("ColorAnnotationsWidget", "Add new entry", nullptr));
#endif // QT_CONFIG(tooltip)
        Add->setText(QCoreApplication::translate("ColorAnnotationsWidget", "...", nullptr));
#if QT_CONFIG(tooltip)
        Remove->setToolTip(QCoreApplication::translate("ColorAnnotationsWidget", "Remove current entry", nullptr));
#endif // QT_CONFIG(tooltip)
        Remove->setText(QCoreApplication::translate("ColorAnnotationsWidget", "...", nullptr));
#if QT_CONFIG(tooltip)
        AddActive->setToolTip(QCoreApplication::translate("ColorAnnotationsWidget", "Add active values from selected source", nullptr));
#endif // QT_CONFIG(tooltip)
        AddActive->setText(QCoreApplication::translate("ColorAnnotationsWidget", "...", nullptr));
#if QT_CONFIG(tooltip)
        AddActiveFromVisible->setToolTip(QCoreApplication::translate("ColorAnnotationsWidget", "Add active values from visible pipeline objects", nullptr));
#endif // QT_CONFIG(tooltip)
        AddActiveFromVisible->setText(QCoreApplication::translate("ColorAnnotationsWidget", "...", nullptr));
#if QT_CONFIG(tooltip)
        ChoosePreset->setToolTip(QCoreApplication::translate("ColorAnnotationsWidget", "Choose preset", nullptr));
#endif // QT_CONFIG(tooltip)
        ChoosePreset->setText(QString());
#if QT_CONFIG(tooltip)
        SaveAsPreset->setToolTip(QCoreApplication::translate("ColorAnnotationsWidget", "Save to preset", nullptr));
#endif // QT_CONFIG(tooltip)
        SaveAsPreset->setText(QString());
#if QT_CONFIG(tooltip)
        SaveAsNewPreset->setToolTip(QCoreApplication::translate("ColorAnnotationsWidget", "Save to new preset", nullptr));
#endif // QT_CONFIG(tooltip)
        SaveAsNewPreset->setText(QString());
#if QT_CONFIG(tooltip)
        DeleteAll->setToolTip(QCoreApplication::translate("ColorAnnotationsWidget", "Delete all annotations", nullptr));
#endif // QT_CONFIG(tooltip)
        DeleteAll->setText(QCoreApplication::translate("ColorAnnotationsWidget", "...", nullptr));
#if QT_CONFIG(tooltip)
        EnableOpacityMapping->setToolTip(QCoreApplication::translate("ColorAnnotationsWidget", "When checked, the opacity function is used to render translucent surfaces.", nullptr));
#endif // QT_CONFIG(tooltip)
        EnableOpacityMapping->setText(QCoreApplication::translate("ColorAnnotationsWidget", "Enable opacity mapping for surfaces", nullptr));
    } // retranslateUi

};

namespace Ui {
    class ColorAnnotationsWidget: public Ui_ColorAnnotationsWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQCOLORANNOTATIONSWIDGET_H
