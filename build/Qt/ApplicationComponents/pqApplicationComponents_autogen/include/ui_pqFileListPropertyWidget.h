/********************************************************************************
** Form generated from reading UI file 'pqFileListPropertyWidget.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQFILELISTPROPERTYWIDGET_H
#define UI_PQFILELISTPROPERTYWIDGET_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QFrame>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QTableView>
#include <QtWidgets/QToolButton>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_FileListPropertyWidget
{
public:
    QGridLayout *gridLayout;
    QVBoxLayout *verticalLayout;
    QLabel *label;
    QFrame *line;
    QVBoxLayout *verticalLayout_2;
    QToolButton *add;
    QToolButton *remove;
    QToolButton *browse;
    QSpacerItem *verticalSpacer;
    QToolButton *removeAll;
    QTableView *tableView;

    void setupUi(QWidget *FileListPropertyWidget)
    {
        if (FileListPropertyWidget->objectName().isEmpty())
            FileListPropertyWidget->setObjectName("FileListPropertyWidget");
        FileListPropertyWidget->resize(287, 311);
        gridLayout = new QGridLayout(FileListPropertyWidget);
        gridLayout->setSpacing(2);
        gridLayout->setObjectName("gridLayout");
        gridLayout->setContentsMargins(0, 0, 0, 0);
        verticalLayout = new QVBoxLayout();
        verticalLayout->setSpacing(0);
        verticalLayout->setObjectName("verticalLayout");
        label = new QLabel(FileListPropertyWidget);
        label->setObjectName("label");
        QFont font;
        label->setFont(font);

        verticalLayout->addWidget(label);

        line = new QFrame(FileListPropertyWidget);
        line->setObjectName("line");
        line->setFrameShape(QFrame::HLine);
        line->setFrameShadow(QFrame::Sunken);

        verticalLayout->addWidget(line);


        gridLayout->addLayout(verticalLayout, 0, 0, 1, 2);

        verticalLayout_2 = new QVBoxLayout();
        verticalLayout_2->setSpacing(2);
        verticalLayout_2->setObjectName("verticalLayout_2");
        add = new QToolButton(FileListPropertyWidget);
        add->setObjectName("add");
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/QtWidgets/Icons/pqPlus.svg"), QSize(), QIcon::Normal, QIcon::Off);
        add->setIcon(icon);

        verticalLayout_2->addWidget(add);

        remove = new QToolButton(FileListPropertyWidget);
        remove->setObjectName("remove");
        remove->setEnabled(false);
        QIcon icon1;
        icon1.addFile(QString::fromUtf8(":/QtWidgets/Icons/pqMinus.svg"), QSize(), QIcon::Normal, QIcon::Off);
        remove->setIcon(icon1);

        verticalLayout_2->addWidget(remove);

        browse = new QToolButton(FileListPropertyWidget);
        browse->setObjectName("browse");
        browse->setEnabled(false);

        verticalLayout_2->addWidget(browse);

        verticalSpacer = new QSpacerItem(20, 108, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_2->addItem(verticalSpacer);

        removeAll = new QToolButton(FileListPropertyWidget);
        removeAll->setObjectName("removeAll");
        QIcon icon2;
        icon2.addFile(QString::fromUtf8(":/QtWidgets/Icons/pqDelete.svg"), QSize(), QIcon::Normal, QIcon::Off);
        removeAll->setIcon(icon2);

        verticalLayout_2->addWidget(removeAll);


        gridLayout->addLayout(verticalLayout_2, 1, 1, 1, 1);

        tableView = new QTableView(FileListPropertyWidget);
        tableView->setObjectName("tableView");
        tableView->setHorizontalScrollBarPolicy(Qt::ScrollBarAlwaysOff);
        tableView->setAlternatingRowColors(true);
        tableView->setSelectionMode(QAbstractItemView::ExtendedSelection);
        tableView->setSelectionBehavior(QAbstractItemView::SelectRows);
        tableView->setTextElideMode(Qt::ElideMiddle);
        tableView->horizontalHeader()->setVisible(false);
        tableView->horizontalHeader()->setStretchLastSection(true);

        gridLayout->addWidget(tableView, 1, 0, 1, 1);


        retranslateUi(FileListPropertyWidget);

        QMetaObject::connectSlotsByName(FileListPropertyWidget);
    } // setupUi

    void retranslateUi(QWidget *FileListPropertyWidget)
    {
        FileListPropertyWidget->setWindowTitle(QCoreApplication::translate("FileListPropertyWidget", "Form", nullptr));
        label->setText(QCoreApplication::translate("FileListPropertyWidget", "Property Label", nullptr));
#if QT_CONFIG(tooltip)
        add->setToolTip(QCoreApplication::translate("FileListPropertyWidget", "Add new entry", nullptr));
#endif // QT_CONFIG(tooltip)
        add->setText(QCoreApplication::translate("FileListPropertyWidget", "...", nullptr));
#if QT_CONFIG(tooltip)
        remove->setToolTip(QCoreApplication::translate("FileListPropertyWidget", "Remove current entry", nullptr));
#endif // QT_CONFIG(tooltip)
        remove->setText(QCoreApplication::translate("FileListPropertyWidget", "...", nullptr));
        browse->setText(QCoreApplication::translate("FileListPropertyWidget", "...", nullptr));
#if QT_CONFIG(tooltip)
        removeAll->setToolTip(QCoreApplication::translate("FileListPropertyWidget", "Remove all entries", nullptr));
#endif // QT_CONFIG(tooltip)
        removeAll->setText(QCoreApplication::translate("FileListPropertyWidget", "...", nullptr));
    } // retranslateUi

};

namespace Ui {
    class FileListPropertyWidget: public Ui_FileListPropertyWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQFILELISTPROPERTYWIDGET_H
