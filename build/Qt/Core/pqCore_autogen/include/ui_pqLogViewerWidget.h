/********************************************************************************
** Form generated from reading UI file 'pqLogViewerWidget.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQLOGVIEWERWIDGET_H
#define UI_PQLOGVIEWERWIDGET_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QSplitter>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QToolButton>
#include <QtWidgets/QTreeView>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_LogViewerWidget
{
public:
    QVBoxLayout *verticalLayout;
    QWidget *widget;
    QHBoxLayout *horizontalLayout;
    QWidget *controlsWidget;
    QHBoxLayout *horizontalLayout_2;
    QLineEdit *filter;
    QToolButton *advancedButton;
    QSplitter *splitter;
    QTreeView *treeView;
    QTextEdit *details;
    QWidget *widget_2;
    QHBoxLayout *horizontalLayout_3;
    QSpacerItem *horizontalSpacer;
    QPushButton *exportLogButton;

    void setupUi(QWidget *LogViewerWidget)
    {
        if (LogViewerWidget->objectName().isEmpty())
            LogViewerWidget->setObjectName("LogViewerWidget");
        LogViewerWidget->resize(480, 640);
        verticalLayout = new QVBoxLayout(LogViewerWidget);
        verticalLayout->setSpacing(4);
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        verticalLayout->setObjectName("verticalLayout");
        widget = new QWidget(LogViewerWidget);
        widget->setObjectName("widget");
        horizontalLayout = new QHBoxLayout(widget);
        horizontalLayout->setContentsMargins(0, 0, 0, 0);
        horizontalLayout->setObjectName("horizontalLayout");

        verticalLayout->addWidget(widget);

        controlsWidget = new QWidget(LogViewerWidget);
        controlsWidget->setObjectName("controlsWidget");
        horizontalLayout_2 = new QHBoxLayout(controlsWidget);
        horizontalLayout_2->setSpacing(4);
        horizontalLayout_2->setContentsMargins(0, 0, 0, 0);
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        filter = new QLineEdit(controlsWidget);
        filter->setObjectName("filter");
        filter->setProperty("clearButtonEnabled", QVariant(true));

        horizontalLayout_2->addWidget(filter);

        advancedButton = new QToolButton(controlsWidget);
        advancedButton->setObjectName("advancedButton");
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqAdvanced.svg"), QSize(), QIcon::Normal, QIcon::Off);
        advancedButton->setIcon(icon);
        advancedButton->setCheckable(true);
        advancedButton->setToolButtonStyle(Qt::ToolButtonIconOnly);

        horizontalLayout_2->addWidget(advancedButton);


        verticalLayout->addWidget(controlsWidget);

        splitter = new QSplitter(LogViewerWidget);
        splitter->setObjectName("splitter");
        splitter->setOrientation(Qt::Vertical);
        treeView = new QTreeView(splitter);
        treeView->setObjectName("treeView");
        treeView->setEditTriggers(QAbstractItemView::NoEditTriggers);
        treeView->setAlternatingRowColors(true);
        treeView->setSelectionMode(QAbstractItemView::ExtendedSelection);
        treeView->setUniformRowHeights(true);
        splitter->addWidget(treeView);
        details = new QTextEdit(splitter);
        details->setObjectName("details");
        QFont font;
        font.setFamilies({QString::fromUtf8("Courier")});
        font.setBold(false);
        details->setFont(font);
        details->setReadOnly(true);
        splitter->addWidget(details);

        verticalLayout->addWidget(splitter);

        widget_2 = new QWidget(LogViewerWidget);
        widget_2->setObjectName("widget_2");
        horizontalLayout_3 = new QHBoxLayout(widget_2);
        horizontalLayout_3->setObjectName("horizontalLayout_3");
        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_3->addItem(horizontalSpacer);

        exportLogButton = new QPushButton(widget_2);
        exportLogButton->setObjectName("exportLogButton");

        horizontalLayout_3->addWidget(exportLogButton);


        verticalLayout->addWidget(widget_2);


        retranslateUi(LogViewerWidget);

        QMetaObject::connectSlotsByName(LogViewerWidget);
    } // setupUi

    void retranslateUi(QWidget *LogViewerWidget)
    {
        LogViewerWidget->setWindowTitle(QCoreApplication::translate("LogViewerWidget", "Form", nullptr));
        filter->setPlaceholderText(QCoreApplication::translate("LogViewerWidget", "Set filter on this log", nullptr));
#if QT_CONFIG(tooltip)
        advancedButton->setToolTip(QCoreApplication::translate("LogViewerWidget", "Show/hide all columns", nullptr));
#endif // QT_CONFIG(tooltip)
        advancedButton->setText(QCoreApplication::translate("LogViewerWidget", "...", nullptr));
        details->setProperty("placeholderText", QVariant(QCoreApplication::translate("LogViewerWidget", "Select rows above to show raw log text here. Save text with the Export Log button below.", nullptr)));
        exportLogButton->setText(QCoreApplication::translate("LogViewerWidget", "Export Log", nullptr));
    } // retranslateUi

};

namespace Ui {
    class LogViewerWidget: public Ui_LogViewerWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQLOGVIEWERWIDGET_H
