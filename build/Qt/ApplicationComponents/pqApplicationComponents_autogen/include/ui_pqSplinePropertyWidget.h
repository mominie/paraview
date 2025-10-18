/********************************************************************************
** Form generated from reading UI file 'pqSplinePropertyWidget.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQSPLINEPROPERTYWIDGET_H
#define UI_PQSPLINEPROPERTYWIDGET_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QToolButton>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>
#include "pqExpandableTableView.h"

QT_BEGIN_NAMESPACE

class Ui_SplinePropertyWidget
{
public:
    QVBoxLayout *verticalLayout_2;
    QCheckBox *show3DWidget;
    QHBoxLayout *horizontalLayout;
    pqExpandableTableView *PointsTable;
    QVBoxLayout *verticalLayout;
    QToolButton *Add;
    QToolButton *Remove;
    QSpacerItem *verticalSpacer;
    QToolButton *DeleteAll;
    QLabel *Hints;
    QCheckBox *Closed;

    void setupUi(QWidget *SplinePropertyWidget)
    {
        if (SplinePropertyWidget->objectName().isEmpty())
            SplinePropertyWidget->setObjectName("SplinePropertyWidget");
        SplinePropertyWidget->resize(286, 299);
        verticalLayout_2 = new QVBoxLayout(SplinePropertyWidget);
        verticalLayout_2->setSpacing(2);
        verticalLayout_2->setObjectName("verticalLayout_2");
        verticalLayout_2->setContentsMargins(0, 0, 0, 0);
        show3DWidget = new QCheckBox(SplinePropertyWidget);
        show3DWidget->setObjectName("show3DWidget");
        show3DWidget->setChecked(true);

        verticalLayout_2->addWidget(show3DWidget);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setSpacing(2);
        horizontalLayout->setObjectName("horizontalLayout");
        PointsTable = new pqExpandableTableView(SplinePropertyWidget);
        PointsTable->setObjectName("PointsTable");
        PointsTable->setAlternatingRowColors(true);
        PointsTable->setSelectionBehavior(QAbstractItemView::SelectRows);

        horizontalLayout->addWidget(PointsTable);

        verticalLayout = new QVBoxLayout();
        verticalLayout->setSpacing(2);
        verticalLayout->setObjectName("verticalLayout");
        Add = new QToolButton(SplinePropertyWidget);
        Add->setObjectName("Add");
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/QtWidgets/Icons/pqPlus.svg"), QSize(), QIcon::Normal, QIcon::Off);
        Add->setIcon(icon);

        verticalLayout->addWidget(Add);

        Remove = new QToolButton(SplinePropertyWidget);
        Remove->setObjectName("Remove");
        QIcon icon1;
        icon1.addFile(QString::fromUtf8(":/QtWidgets/Icons/pqMinus.svg"), QSize(), QIcon::Normal, QIcon::Off);
        Remove->setIcon(icon1);

        verticalLayout->addWidget(Remove);

        verticalSpacer = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout->addItem(verticalSpacer);

        DeleteAll = new QToolButton(SplinePropertyWidget);
        DeleteAll->setObjectName("DeleteAll");
        QIcon icon2;
        icon2.addFile(QString::fromUtf8(":/QtWidgets/Icons/pqDelete.svg"), QSize(), QIcon::Normal, QIcon::Off);
        DeleteAll->setIcon(icon2);

        verticalLayout->addWidget(DeleteAll);


        horizontalLayout->addLayout(verticalLayout);


        verticalLayout_2->addLayout(horizontalLayout);

        Hints = new QLabel(SplinePropertyWidget);
        Hints->setObjectName("Hints");
        Hints->setWordWrap(true);

        verticalLayout_2->addWidget(Hints);

        Closed = new QCheckBox(SplinePropertyWidget);
        Closed->setObjectName("Closed");

        verticalLayout_2->addWidget(Closed);


        retranslateUi(SplinePropertyWidget);

        QMetaObject::connectSlotsByName(SplinePropertyWidget);
    } // setupUi

    void retranslateUi(QWidget *SplinePropertyWidget)
    {
        SplinePropertyWidget->setWindowTitle(QCoreApplication::translate("SplinePropertyWidget", "Form", nullptr));
        show3DWidget->setText(QCoreApplication::translate("SplinePropertyWidget", "Show Spline", nullptr));
#if QT_CONFIG(tooltip)
        Add->setToolTip(QCoreApplication::translate("SplinePropertyWidget", "Add new point", nullptr));
#endif // QT_CONFIG(tooltip)
        Add->setText(QCoreApplication::translate("SplinePropertyWidget", "...", nullptr));
#if QT_CONFIG(tooltip)
        Remove->setToolTip(QCoreApplication::translate("SplinePropertyWidget", "Remove selected point(s)", nullptr));
#endif // QT_CONFIG(tooltip)
        Remove->setText(QCoreApplication::translate("SplinePropertyWidget", "...", nullptr));
#if QT_CONFIG(tooltip)
        DeleteAll->setToolTip(QCoreApplication::translate("SplinePropertyWidget", "Remove all points", nullptr));
#endif // QT_CONFIG(tooltip)
        DeleteAll->setText(QCoreApplication::translate("SplinePropertyWidget", "...", nullptr));
        Hints->setText(QCoreApplication::translate("SplinePropertyWidget", "<html><head/><body><p>Use <span style=\" font-weight:600;\">P</span> to place selected point on mesh or <span style=\" font-weight:600;\">Ctrl+P</span> to snap the selected point to closest mesh point. Use <span style=\" font-weight:600;\">1 </span>/ <span style=\" font-weight:600;\">Ctrl+1</span> for first point and <span style=\" font-weight:600;\">2 </span>/ <span style=\" font-weight:600;\">Ctrl+2</span> for the last point.<br/><span style=\" font-weight:600;\">Click</span> to select a point, <span style=\" font-weight:600;\">Shift+Click</span> to remove a point, <span style=\" font-weight:600;\">Ctrl+Click</span> to insert a point on the line, <span style=\" font-weight:600;\">Alt+Click</span> to add a point after the selected extremity.</p></body></html>", nullptr));
        Closed->setText(QCoreApplication::translate("SplinePropertyWidget", "Closed Spline", nullptr));
    } // retranslateUi

};

namespace Ui {
    class SplinePropertyWidget: public Ui_SplinePropertyWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQSPLINEPROPERTYWIDGET_H
