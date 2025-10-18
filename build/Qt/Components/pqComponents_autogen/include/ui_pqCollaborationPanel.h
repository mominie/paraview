/********************************************************************************
** Form generated from reading UI file 'pqCollaborationPanel.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQCOLLABORATIONPANEL_H
#define UI_PQCOLLABORATIONPANEL_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QSpinBox>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QTextBrowser>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_pqCollaborationPanel
{
public:
    QVBoxLayout *verticalLayout_3;
    QVBoxLayout *verticalLayout_2;
    QTableWidget *members;
    QCheckBox *shareMousePointer;
    QWidget *masterControl;
    QVBoxLayout *verticalLayout_4;
    QCheckBox *disableFurtherConnections;
    QHBoxLayout *horizontalLayout_2;
    QLabel *connectIdLabel;
    QSpinBox *connectId;
    QGroupBox *groupBox;
    QVBoxLayout *verticalLayout;
    QTextBrowser *content;
    QLineEdit *message;

    void setupUi(QWidget *pqCollaborationPanel)
    {
        if (pqCollaborationPanel->objectName().isEmpty())
            pqCollaborationPanel->setObjectName("pqCollaborationPanel");
        pqCollaborationPanel->resize(279, 356);
        verticalLayout_3 = new QVBoxLayout(pqCollaborationPanel);
        verticalLayout_3->setObjectName("verticalLayout_3");
        verticalLayout_2 = new QVBoxLayout();
        verticalLayout_2->setObjectName("verticalLayout_2");
        members = new QTableWidget(pqCollaborationPanel);
        if (members->columnCount() < 2)
            members->setColumnCount(2);
        QTableWidgetItem *__qtablewidgetitem = new QTableWidgetItem();
        __qtablewidgetitem->setTextAlignment(Qt::AlignHCenter|Qt::AlignVCenter|Qt::AlignCenter);
        members->setHorizontalHeaderItem(0, __qtablewidgetitem);
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqEyeballClosed.svg"), QSize(), QIcon::Normal, QIcon::Off);
        QFont font;
        font.setKerning(true);
        QTableWidgetItem *__qtablewidgetitem1 = new QTableWidgetItem();
        __qtablewidgetitem1->setTextAlignment(Qt::AlignHCenter|Qt::AlignVCenter|Qt::AlignCenter);
        __qtablewidgetitem1->setFont(font);
        __qtablewidgetitem1->setIcon(icon);
        members->setHorizontalHeaderItem(1, __qtablewidgetitem1);
        if (members->rowCount() < 1)
            members->setRowCount(1);
        QTableWidgetItem *__qtablewidgetitem2 = new QTableWidgetItem();
        members->setVerticalHeaderItem(0, __qtablewidgetitem2);
        QTableWidgetItem *__qtablewidgetitem3 = new QTableWidgetItem();
        __qtablewidgetitem3->setFlags(Qt::ItemIsEnabled);
        members->setItem(0, 0, __qtablewidgetitem3);
        members->setObjectName("members");
        QSizePolicy sizePolicy(QSizePolicy::Expanding, QSizePolicy::Expanding);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(members->sizePolicy().hasHeightForWidth());
        members->setSizePolicy(sizePolicy);
        members->setLayoutDirection(Qt::LeftToRight);
        members->setAlternatingRowColors(true);
        members->setSelectionMode(QAbstractItemView::NoSelection);
        members->setSelectionBehavior(QAbstractItemView::SelectRows);
        members->setCornerButtonEnabled(false);
        members->setRowCount(1);
        members->setColumnCount(2);
        members->horizontalHeader()->setVisible(true);
        members->horizontalHeader()->setCascadingSectionResizes(false);
        members->horizontalHeader()->setMinimumSectionSize(27);
        members->horizontalHeader()->setDefaultSectionSize(17);
        members->horizontalHeader()->setHighlightSections(false);
        members->horizontalHeader()->setStretchLastSection(false);
        members->verticalHeader()->setVisible(false);
        members->verticalHeader()->setCascadingSectionResizes(false);
        members->verticalHeader()->setHighlightSections(false);

        verticalLayout_2->addWidget(members);

        shareMousePointer = new QCheckBox(pqCollaborationPanel);
        shareMousePointer->setObjectName("shareMousePointer");
        QFont font1;
        font1.setPointSize(10);
        shareMousePointer->setFont(font1);
        shareMousePointer->setLayoutDirection(Qt::RightToLeft);

        verticalLayout_2->addWidget(shareMousePointer);

        masterControl = new QWidget(pqCollaborationPanel);
        masterControl->setObjectName("masterControl");
        verticalLayout_4 = new QVBoxLayout(masterControl);
        verticalLayout_4->setObjectName("verticalLayout_4");
        verticalLayout_4->setContentsMargins(0, 0, 0, 0);
        disableFurtherConnections = new QCheckBox(masterControl);
        disableFurtherConnections->setObjectName("disableFurtherConnections");
        disableFurtherConnections->setFont(font1);
        disableFurtherConnections->setLayoutDirection(Qt::RightToLeft);

        verticalLayout_4->addWidget(disableFurtherConnections);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        connectIdLabel = new QLabel(masterControl);
        connectIdLabel->setObjectName("connectIdLabel");
        connectIdLabel->setLayoutDirection(Qt::RightToLeft);
        connectIdLabel->setAlignment(Qt::AlignRight|Qt::AlignTrailing|Qt::AlignVCenter);

        horizontalLayout_2->addWidget(connectIdLabel);

        connectId = new QSpinBox(masterControl);
        connectId->setObjectName("connectId");
        connectId->setLayoutDirection(Qt::LeftToRight);
        connectId->setAlignment(Qt::AlignRight|Qt::AlignTrailing|Qt::AlignVCenter);

        horizontalLayout_2->addWidget(connectId);


        verticalLayout_4->addLayout(horizontalLayout_2);


        verticalLayout_2->addWidget(masterControl);

        groupBox = new QGroupBox(pqCollaborationPanel);
        groupBox->setObjectName("groupBox");
        sizePolicy.setHeightForWidth(groupBox->sizePolicy().hasHeightForWidth());
        groupBox->setSizePolicy(sizePolicy);
        verticalLayout = new QVBoxLayout(groupBox);
        verticalLayout->setObjectName("verticalLayout");
        content = new QTextBrowser(groupBox);
        content->setObjectName("content");

        verticalLayout->addWidget(content);

        message = new QLineEdit(groupBox);
        message->setObjectName("message");

        verticalLayout->addWidget(message);


        verticalLayout_2->addWidget(groupBox);


        verticalLayout_3->addLayout(verticalLayout_2);


        retranslateUi(pqCollaborationPanel);

        QMetaObject::connectSlotsByName(pqCollaborationPanel);
    } // setupUi

    void retranslateUi(QWidget *pqCollaborationPanel)
    {
        pqCollaborationPanel->setWindowTitle(QCoreApplication::translate("pqCollaborationPanel", "Form", nullptr));
        QTableWidgetItem *___qtablewidgetitem = members->horizontalHeaderItem(0);
        ___qtablewidgetitem->setText(QCoreApplication::translate("pqCollaborationPanel", "Participant", nullptr));
        QTableWidgetItem *___qtablewidgetitem1 = members->verticalHeaderItem(0);
        ___qtablewidgetitem1->setText(QCoreApplication::translate("pqCollaborationPanel", "1", nullptr));

        const bool __sortingEnabled = members->isSortingEnabled();
        members->setSortingEnabled(false);
        QTableWidgetItem *___qtablewidgetitem2 = members->item(0, 0);
        ___qtablewidgetitem2->setText(QCoreApplication::translate("pqCollaborationPanel", "I'm alone", nullptr));
        members->setSortingEnabled(__sortingEnabled);

        shareMousePointer->setText(QCoreApplication::translate("pqCollaborationPanel", "Share mouse pointer", nullptr));
        disableFurtherConnections->setText(QCoreApplication::translate("pqCollaborationPanel", "Disable further connections", nullptr));
        connectIdLabel->setText(QCoreApplication::translate("pqCollaborationPanel", "Server Connect ID ", nullptr));
        groupBox->setTitle(QCoreApplication::translate("pqCollaborationPanel", "Chat room", nullptr));
    } // retranslateUi

};

namespace Ui {
    class pqCollaborationPanel: public Ui_pqCollaborationPanel {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQCOLLABORATIONPANEL_H
