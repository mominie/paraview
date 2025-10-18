/********************************************************************************
** Form generated from reading UI file 'pqFindDataSelectionDisplayFrame.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQFINDDATASELECTIONDISPLAYFRAME_H
#define UI_PQFINDDATASELECTIONDISPLAYFRAME_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QFrame>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>
#include "pqColorChooserButton.h"

QT_BEGIN_NAMESPACE

class Ui_FindDataSelectionDisplayFrame
{
public:
    QVBoxLayout *mainLayout;
    QVBoxLayout *verticalLayout;
    QLabel *label;
    QFrame *line;
    QHBoxLayout *horizontalLayout;
    QPushButton *cellLabelsButton;
    QPushButton *pointLabelsButton;
    QPushButton *labelPropertiesSelection;
    QVBoxLayout *verticalLayout_2;
    QLabel *label_2;
    QFrame *line_2;
    pqColorChooserButton *selectionColor;
    QVBoxLayout *verticalLayout_3;
    QLabel *label_3;
    QFrame *line_3;
    pqColorChooserButton *interactiveSelectionColor;
    QPushButton *labelPropertiesInteractiveSelection;
    QSpacerItem *verticalSpacer;

    void setupUi(QWidget *FindDataSelectionDisplayFrame)
    {
        if (FindDataSelectionDisplayFrame->objectName().isEmpty())
            FindDataSelectionDisplayFrame->setObjectName("FindDataSelectionDisplayFrame");
        FindDataSelectionDisplayFrame->resize(216, 250);
        mainLayout = new QVBoxLayout(FindDataSelectionDisplayFrame);
        mainLayout->setObjectName("mainLayout");
        verticalLayout = new QVBoxLayout();
        verticalLayout->setSpacing(0);
        verticalLayout->setObjectName("verticalLayout");
        label = new QLabel(FindDataSelectionDisplayFrame);
        label->setObjectName("label");

        verticalLayout->addWidget(label);

        line = new QFrame(FindDataSelectionDisplayFrame);
        line->setObjectName("line");
        line->setFrameShape(QFrame::HLine);
        line->setFrameShadow(QFrame::Sunken);

        verticalLayout->addWidget(line);


        mainLayout->addLayout(verticalLayout);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setSpacing(2);
        horizontalLayout->setObjectName("horizontalLayout");
        cellLabelsButton = new QPushButton(FindDataSelectionDisplayFrame);
        cellLabelsButton->setObjectName("cellLabelsButton");
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqCellData.svg"), QSize(), QIcon::Normal, QIcon::Off);
        cellLabelsButton->setIcon(icon);

        horizontalLayout->addWidget(cellLabelsButton);

        pointLabelsButton = new QPushButton(FindDataSelectionDisplayFrame);
        pointLabelsButton->setObjectName("pointLabelsButton");
        QIcon icon1;
        icon1.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqPointData.svg"), QSize(), QIcon::Normal, QIcon::Off);
        pointLabelsButton->setIcon(icon1);

        horizontalLayout->addWidget(pointLabelsButton);


        mainLayout->addLayout(horizontalLayout);

        labelPropertiesSelection = new QPushButton(FindDataSelectionDisplayFrame);
        labelPropertiesSelection->setObjectName("labelPropertiesSelection");
        QIcon icon2;
        icon2.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqAdvanced.svg"), QSize(), QIcon::Normal, QIcon::Off);
        labelPropertiesSelection->setIcon(icon2);

        mainLayout->addWidget(labelPropertiesSelection);

        verticalLayout_2 = new QVBoxLayout();
        verticalLayout_2->setSpacing(0);
        verticalLayout_2->setObjectName("verticalLayout_2");
        label_2 = new QLabel(FindDataSelectionDisplayFrame);
        label_2->setObjectName("label_2");

        verticalLayout_2->addWidget(label_2);

        line_2 = new QFrame(FindDataSelectionDisplayFrame);
        line_2->setObjectName("line_2");
        line_2->setFrameShape(QFrame::HLine);
        line_2->setFrameShadow(QFrame::Sunken);

        verticalLayout_2->addWidget(line_2);


        mainLayout->addLayout(verticalLayout_2);

        selectionColor = new pqColorChooserButton(FindDataSelectionDisplayFrame);
        selectionColor->setObjectName("selectionColor");
        selectionColor->setEnabled(true);
        QSizePolicy sizePolicy(QSizePolicy::Minimum, QSizePolicy::Fixed);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(selectionColor->sizePolicy().hasHeightForWidth());
        selectionColor->setSizePolicy(sizePolicy);

        mainLayout->addWidget(selectionColor);

        verticalLayout_3 = new QVBoxLayout();
        verticalLayout_3->setSpacing(0);
        verticalLayout_3->setObjectName("verticalLayout_3");
        label_3 = new QLabel(FindDataSelectionDisplayFrame);
        label_3->setObjectName("label_3");

        verticalLayout_3->addWidget(label_3);

        line_3 = new QFrame(FindDataSelectionDisplayFrame);
        line_3->setObjectName("line_3");
        line_3->setFrameShape(QFrame::HLine);
        line_3->setFrameShadow(QFrame::Sunken);

        verticalLayout_3->addWidget(line_3);


        mainLayout->addLayout(verticalLayout_3);

        interactiveSelectionColor = new pqColorChooserButton(FindDataSelectionDisplayFrame);
        interactiveSelectionColor->setObjectName("interactiveSelectionColor");
        interactiveSelectionColor->setEnabled(true);
        sizePolicy.setHeightForWidth(interactiveSelectionColor->sizePolicy().hasHeightForWidth());
        interactiveSelectionColor->setSizePolicy(sizePolicy);

        mainLayout->addWidget(interactiveSelectionColor);

        labelPropertiesInteractiveSelection = new QPushButton(FindDataSelectionDisplayFrame);
        labelPropertiesInteractiveSelection->setObjectName("labelPropertiesInteractiveSelection");
        labelPropertiesInteractiveSelection->setIcon(icon2);

        mainLayout->addWidget(labelPropertiesInteractiveSelection);

        verticalSpacer = new QSpacerItem(20, 19, QSizePolicy::Minimum, QSizePolicy::Expanding);

        mainLayout->addItem(verticalSpacer);


        retranslateUi(FindDataSelectionDisplayFrame);

        QMetaObject::connectSlotsByName(FindDataSelectionDisplayFrame);
    } // setupUi

    void retranslateUi(QWidget *FindDataSelectionDisplayFrame)
    {
        FindDataSelectionDisplayFrame->setWindowTitle(QCoreApplication::translate("FindDataSelectionDisplayFrame", "Form", nullptr));
        label->setText(QCoreApplication::translate("FindDataSelectionDisplayFrame", "<html><head/><body><p><span style=\" font-weight:600;\">Selection Labels</span></p></body></html>", nullptr));
#if QT_CONFIG(tooltip)
        cellLabelsButton->setToolTip(QCoreApplication::translate("FindDataSelectionDisplayFrame", "<p>Set the array to label selected cells with</p>", nullptr));
#endif // QT_CONFIG(tooltip)
        cellLabelsButton->setText(QCoreApplication::translate("FindDataSelectionDisplayFrame", "Cell Labels", nullptr));
#if QT_CONFIG(tooltip)
        pointLabelsButton->setToolTip(QCoreApplication::translate("FindDataSelectionDisplayFrame", "<p>Set the array to label to selected points with</p>", nullptr));
#endif // QT_CONFIG(tooltip)
        pointLabelsButton->setText(QCoreApplication::translate("FindDataSelectionDisplayFrame", "Point Labels", nullptr));
#if QT_CONFIG(tooltip)
        labelPropertiesSelection->setToolTip(QCoreApplication::translate("FindDataSelectionDisplayFrame", "Edit selection label properties", nullptr));
#endif // QT_CONFIG(tooltip)
        labelPropertiesSelection->setText(QCoreApplication::translate("FindDataSelectionDisplayFrame", "Edit Label Properties", nullptr));
        label_2->setText(QCoreApplication::translate("FindDataSelectionDisplayFrame", "<html><head/><body><p><span style=\" font-weight:600;\">Selection Appearance</span></p></body></html>", nullptr));
#if QT_CONFIG(tooltip)
        selectionColor->setToolTip(QCoreApplication::translate("FindDataSelectionDisplayFrame", "<p>Set the color to use to show selected elements</p>", nullptr));
#endif // QT_CONFIG(tooltip)
        selectionColor->setText(QCoreApplication::translate("FindDataSelectionDisplayFrame", "Selection Color", nullptr));
        label_3->setText(QCoreApplication::translate("FindDataSelectionDisplayFrame", "<html><head/><body><p><span style=\" font-weight:600;\">Interactive Selection</span></p></body></html>", nullptr));
#if QT_CONFIG(tooltip)
        interactiveSelectionColor->setToolTip(QCoreApplication::translate("FindDataSelectionDisplayFrame", "<p>Set the color to use to show selected elements</p>", nullptr));
#endif // QT_CONFIG(tooltip)
        interactiveSelectionColor->setText(QCoreApplication::translate("FindDataSelectionDisplayFrame", "Interactive Selection Color", nullptr));
#if QT_CONFIG(tooltip)
        labelPropertiesInteractiveSelection->setToolTip(QCoreApplication::translate("FindDataSelectionDisplayFrame", "Edit interactive selection label properties", nullptr));
#endif // QT_CONFIG(tooltip)
        labelPropertiesInteractiveSelection->setText(QCoreApplication::translate("FindDataSelectionDisplayFrame", "Edit Interactive Label Properties", nullptr));
    } // retranslateUi

};

namespace Ui {
    class FindDataSelectionDisplayFrame: public Ui_FindDataSelectionDisplayFrame {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQFINDDATASELECTIONDISPLAYFRAME_H
