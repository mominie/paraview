/********************************************************************************
** Form generated from reading UI file 'pqSelectionEditor.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQSELECTIONEDITOR_H
#define UI_PQSELECTIONEDITOR_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QScrollArea>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QToolButton>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>
#include "pqExpandableTableView.h"

QT_BEGIN_NAMESPACE

class Ui_SelectionEditor
{
public:
    QVBoxLayout *verticalLayout;
    QHBoxLayout *SourceLayout;
    QLabel *SourceLabel;
    QLabel *SourceInfo;
    QHBoxLayout *ElementTypeLayout;
    QLabel *ElementTypeLabel;
    QLabel *ElementTypeInfo;
    QHBoxLayout *ExpressionLayout;
    QLabel *ExpressionLabel;
    QLineEdit *Expression;
    QScrollArea *scrollArea;
    QWidget *scrollAreaWidgetContents;
    QHBoxLayout *horizontalLayout;
    pqExpandableTableView *PropertiesView;
    QVBoxLayout *verticalLayoutToolbar;
    QToolButton *AddActiveSelection;
    QToolButton *RemoveSelectedSelection;
    QSpacerItem *VerticalSpacerToolbar;
    QToolButton *RemoveAllSelections;
    QHBoxLayout *FindResetCleanLayout;
    QPushButton *ActivateCombinedSelections;

    void setupUi(QWidget *SelectionEditor)
    {
        if (SelectionEditor->objectName().isEmpty())
            SelectionEditor->setObjectName("SelectionEditor");
        SelectionEditor->resize(474, 260);
        SelectionEditor->setMinimumSize(QSize(390, 0));
        verticalLayout = new QVBoxLayout(SelectionEditor);
        verticalLayout->setObjectName("verticalLayout");
        SourceLayout = new QHBoxLayout();
        SourceLayout->setSpacing(5);
        SourceLayout->setObjectName("SourceLayout");
        SourceLabel = new QLabel(SelectionEditor);
        SourceLabel->setObjectName("SourceLabel");
        QSizePolicy sizePolicy(QSizePolicy::Maximum, QSizePolicy::Preferred);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(SourceLabel->sizePolicy().hasHeightForWidth());
        SourceLabel->setSizePolicy(sizePolicy);

        SourceLayout->addWidget(SourceLabel);

        SourceInfo = new QLabel(SelectionEditor);
        SourceInfo->setObjectName("SourceInfo");
        SourceInfo->setAutoFillBackground(false);
        SourceInfo->setStyleSheet(QString::fromUtf8("QLabel {background-color: snow; border: 1px inset grey;}"));

        SourceLayout->addWidget(SourceInfo);


        verticalLayout->addLayout(SourceLayout);

        ElementTypeLayout = new QHBoxLayout();
        ElementTypeLayout->setSpacing(9);
        ElementTypeLayout->setObjectName("ElementTypeLayout");
        ElementTypeLabel = new QLabel(SelectionEditor);
        ElementTypeLabel->setObjectName("ElementTypeLabel");
        sizePolicy.setHeightForWidth(ElementTypeLabel->sizePolicy().hasHeightForWidth());
        ElementTypeLabel->setSizePolicy(sizePolicy);

        ElementTypeLayout->addWidget(ElementTypeLabel);

        ElementTypeInfo = new QLabel(SelectionEditor);
        ElementTypeInfo->setObjectName("ElementTypeInfo");
        ElementTypeInfo->setAutoFillBackground(false);
        ElementTypeInfo->setStyleSheet(QString::fromUtf8("QLabel {background-color: snow; border: 1px inset grey;}"));

        ElementTypeLayout->addWidget(ElementTypeInfo);


        verticalLayout->addLayout(ElementTypeLayout);

        ExpressionLayout = new QHBoxLayout();
        ExpressionLayout->setSpacing(29);
        ExpressionLayout->setObjectName("ExpressionLayout");
        ExpressionLabel = new QLabel(SelectionEditor);
        ExpressionLabel->setObjectName("ExpressionLabel");

        ExpressionLayout->addWidget(ExpressionLabel);

        Expression = new QLineEdit(SelectionEditor);
        Expression->setObjectName("Expression");

        ExpressionLayout->addWidget(Expression);


        verticalLayout->addLayout(ExpressionLayout);

        scrollArea = new QScrollArea(SelectionEditor);
        scrollArea->setObjectName("scrollArea");
        scrollArea->setFrameShape(QFrame::NoFrame);
        scrollArea->setFrameShadow(QFrame::Plain);
        scrollArea->setWidgetResizable(true);
        scrollAreaWidgetContents = new QWidget();
        scrollAreaWidgetContents->setObjectName("scrollAreaWidgetContents");
        scrollAreaWidgetContents->setGeometry(QRect(0, 0, 456, 122));
        horizontalLayout = new QHBoxLayout(scrollAreaWidgetContents);
        horizontalLayout->setObjectName("horizontalLayout");
        horizontalLayout->setContentsMargins(0, 0, 0, 0);
        PropertiesView = new pqExpandableTableView(scrollAreaWidgetContents);
        PropertiesView->setObjectName("PropertiesView");

        horizontalLayout->addWidget(PropertiesView);

        verticalLayoutToolbar = new QVBoxLayout();
        verticalLayoutToolbar->setObjectName("verticalLayoutToolbar");
        AddActiveSelection = new QToolButton(scrollAreaWidgetContents);
        AddActiveSelection->setObjectName("AddActiveSelection");
        AddActiveSelection->setEnabled(true);
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/QtWidgets/Icons/pqPlus.svg"), QSize(), QIcon::Normal, QIcon::Off);
        AddActiveSelection->setIcon(icon);

        verticalLayoutToolbar->addWidget(AddActiveSelection);

        RemoveSelectedSelection = new QToolButton(scrollAreaWidgetContents);
        RemoveSelectedSelection->setObjectName("RemoveSelectedSelection");
        RemoveSelectedSelection->setEnabled(true);
        QIcon icon1;
        icon1.addFile(QString::fromUtf8(":/QtWidgets/Icons/pqMinus.svg"), QSize(), QIcon::Normal, QIcon::Off);
        RemoveSelectedSelection->setIcon(icon1);

        verticalLayoutToolbar->addWidget(RemoveSelectedSelection);

        VerticalSpacerToolbar = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayoutToolbar->addItem(VerticalSpacerToolbar);

        RemoveAllSelections = new QToolButton(scrollAreaWidgetContents);
        RemoveAllSelections->setObjectName("RemoveAllSelections");
        RemoveAllSelections->setEnabled(true);
        QIcon icon2;
        icon2.addFile(QString::fromUtf8(":/QtWidgets/Icons/pqDelete.svg"), QSize(), QIcon::Normal, QIcon::Off);
        RemoveAllSelections->setIcon(icon2);

        verticalLayoutToolbar->addWidget(RemoveAllSelections);


        horizontalLayout->addLayout(verticalLayoutToolbar);

        scrollArea->setWidget(scrollAreaWidgetContents);

        verticalLayout->addWidget(scrollArea);

        FindResetCleanLayout = new QHBoxLayout();
        FindResetCleanLayout->setSpacing(2);
        FindResetCleanLayout->setObjectName("FindResetCleanLayout");
        ActivateCombinedSelections = new QPushButton(SelectionEditor);
        ActivateCombinedSelections->setObjectName("ActivateCombinedSelections");
        ActivateCombinedSelections->setFocusPolicy(Qt::TabFocus);
        QIcon icon3;
        icon3.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqApply.svg"), QSize(), QIcon::Normal, QIcon::Off);
        ActivateCombinedSelections->setIcon(icon3);

        FindResetCleanLayout->addWidget(ActivateCombinedSelections);


        verticalLayout->addLayout(FindResetCleanLayout);


        retranslateUi(SelectionEditor);

        ActivateCombinedSelections->setDefault(true);


        QMetaObject::connectSlotsByName(SelectionEditor);
    } // setupUi

    void retranslateUi(QWidget *SelectionEditor)
    {
        SelectionEditor->setWindowTitle(QCoreApplication::translate("SelectionEditor", "Form", nullptr));
#if QT_CONFIG(tooltip)
        SourceLabel->setToolTip(QCoreApplication::translate("SelectionEditor", "The dataset for which selections are saved", nullptr));
#endif // QT_CONFIG(tooltip)
        SourceLabel->setText(QCoreApplication::translate("SelectionEditor", "Data Producer", nullptr));
#if QT_CONFIG(tooltip)
        SourceInfo->setToolTip(QCoreApplication::translate("SelectionEditor", "The dataset for which selections are saved", nullptr));
#endif // QT_CONFIG(tooltip)
        SourceInfo->setText(QString());
#if QT_CONFIG(tooltip)
        ElementTypeLabel->setToolTip(QCoreApplication::translate("SelectionEditor", "The element type of the saved selections", nullptr));
#endif // QT_CONFIG(tooltip)
        ElementTypeLabel->setText(QCoreApplication::translate("SelectionEditor", "Element Type", nullptr));
#if QT_CONFIG(tooltip)
        ElementTypeInfo->setToolTip(QCoreApplication::translate("SelectionEditor", "The element type of the saved selections", nullptr));
#endif // QT_CONFIG(tooltip)
        ElementTypeInfo->setText(QString());
#if QT_CONFIG(tooltip)
        ExpressionLabel->setToolTip(QCoreApplication::translate("SelectionEditor", "Specify the expression which defines the relation between the saved selections using boolean operators: !(NOT), &(AND), |(OR), ^(XOR) and ().", nullptr));
#endif // QT_CONFIG(tooltip)
        ExpressionLabel->setText(QCoreApplication::translate("SelectionEditor", "Expression", nullptr));
#if QT_CONFIG(tooltip)
        Expression->setToolTip(QCoreApplication::translate("SelectionEditor", "Specify the expression which defines the relation between the saved selections using boolean operators: !(NOT), &(AND), |(OR), ^(XOR) and ().", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(tooltip)
        AddActiveSelection->setToolTip(QCoreApplication::translate("SelectionEditor", "Add active selection", nullptr));
#endif // QT_CONFIG(tooltip)
        AddActiveSelection->setText(QString());
#if QT_CONFIG(tooltip)
        RemoveSelectedSelection->setToolTip(QCoreApplication::translate("SelectionEditor", "Remove selected selection from the saved selections. Remember to edit the Expression.", nullptr));
#endif // QT_CONFIG(tooltip)
        RemoveSelectedSelection->setText(QString());
#if QT_CONFIG(tooltip)
        RemoveAllSelections->setToolTip(QCoreApplication::translate("SelectionEditor", "Remove all saved selections", nullptr));
#endif // QT_CONFIG(tooltip)
        RemoveAllSelections->setText(QString());
#if QT_CONFIG(tooltip)
        ActivateCombinedSelections->setToolTip(QCoreApplication::translate("SelectionEditor", "Set the combined saved selections as the active selection", nullptr));
#endif // QT_CONFIG(tooltip)
        ActivateCombinedSelections->setText(QCoreApplication::translate("SelectionEditor", "Activate Combined Selections", nullptr));
    } // retranslateUi

};

namespace Ui {
    class SelectionEditor: public Ui_SelectionEditor {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQSELECTIONEDITOR_H
