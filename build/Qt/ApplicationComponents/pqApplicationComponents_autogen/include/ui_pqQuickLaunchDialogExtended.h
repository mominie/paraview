/********************************************************************************
** Form generated from reading UI file 'pqQuickLaunchDialogExtended.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQQUICKLAUNCHDIALOGEXTENDED_H
#define UI_PQQUICKLAUNCHDIALOGEXTENDED_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QListView>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QToolButton>

QT_BEGIN_NAMESPACE

class Ui_QuickLaunchDialogExtended
{
public:
    QGridLayout *gridLayout;
    QLineEdit *Request;
    QPushButton *CreateProxy;
    QListView *AvailableProxies;
    QToolButton *GoToHelp;
    QLabel *ShortHelp;
    QLabel *RequirementIcon;
    QLabel *Requirements;
    QLabel *DisabledLabel;
    QListView *DisabledProxies;
    QLabel *Instructions;

    void setupUi(QDialog *QuickLaunchDialogExtended)
    {
        if (QuickLaunchDialogExtended->objectName().isEmpty())
            QuickLaunchDialogExtended->setObjectName("QuickLaunchDialogExtended");
        QuickLaunchDialogExtended->resize(588, 563);
        gridLayout = new QGridLayout(QuickLaunchDialogExtended);
        gridLayout->setObjectName("gridLayout");
        Request = new QLineEdit(QuickLaunchDialogExtended);
        Request->setObjectName("Request");

        gridLayout->addWidget(Request, 0, 0, 1, 2);

        CreateProxy = new QPushButton(QuickLaunchDialogExtended);
        CreateProxy->setObjectName("CreateProxy");

        gridLayout->addWidget(CreateProxy, 1, 0, 1, 2);

        AvailableProxies = new QListView(QuickLaunchDialogExtended);
        AvailableProxies->setObjectName("AvailableProxies");
        QSizePolicy sizePolicy(QSizePolicy::Expanding, QSizePolicy::MinimumExpanding);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(AvailableProxies->sizePolicy().hasHeightForWidth());
        AvailableProxies->setSizePolicy(sizePolicy);

        gridLayout->addWidget(AvailableProxies, 2, 0, 3, 2);

        GoToHelp = new QToolButton(QuickLaunchDialogExtended);
        GoToHelp->setObjectName("GoToHelp");
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqHelp.svg"), QSize(), QIcon::Normal, QIcon::Off);
        GoToHelp->setIcon(icon);

        gridLayout->addWidget(GoToHelp, 5, 0, 1, 1);

        ShortHelp = new QLabel(QuickLaunchDialogExtended);
        ShortHelp->setObjectName("ShortHelp");
        ShortHelp->setAlignment(Qt::AlignBottom);
        ShortHelp->setWordWrap(true);
        ShortHelp->setTextInteractionFlags(Qt::LinksAccessibleByMouse|Qt::TextSelectableByMouse);

        gridLayout->addWidget(ShortHelp, 5, 1, 1, 1);

        RequirementIcon = new QLabel(QuickLaunchDialogExtended);
        RequirementIcon->setObjectName("RequirementIcon");
        RequirementIcon->setAlignment(Qt::AlignCenter);

        gridLayout->addWidget(RequirementIcon, 6, 0, 1, 1);

        Requirements = new QLabel(QuickLaunchDialogExtended);
        Requirements->setObjectName("Requirements");
        Requirements->setAlignment(Qt::AlignBottom);
        Requirements->setWordWrap(true);
        Requirements->setTextInteractionFlags(Qt::LinksAccessibleByMouse|Qt::TextSelectableByMouse);

        gridLayout->addWidget(Requirements, 6, 1, 1, 1);

        DisabledLabel = new QLabel(QuickLaunchDialogExtended);
        DisabledLabel->setObjectName("DisabledLabel");

        gridLayout->addWidget(DisabledLabel, 7, 0, 1, 2);

        DisabledProxies = new QListView(QuickLaunchDialogExtended);
        DisabledProxies->setObjectName("DisabledProxies");
        QSizePolicy sizePolicy1(QSizePolicy::Expanding, QSizePolicy::Maximum);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(DisabledProxies->sizePolicy().hasHeightForWidth());
        DisabledProxies->setSizePolicy(sizePolicy1);

        gridLayout->addWidget(DisabledProxies, 8, 0, 1, 2);

        Instructions = new QLabel(QuickLaunchDialogExtended);
        Instructions->setObjectName("Instructions");

        gridLayout->addWidget(Instructions, 9, 0, 1, 2);


        retranslateUi(QuickLaunchDialogExtended);

        QMetaObject::connectSlotsByName(QuickLaunchDialogExtended);
    } // setupUi

    void retranslateUi(QDialog *QuickLaunchDialogExtended)
    {
        QuickLaunchDialogExtended->setWindowTitle(QCoreApplication::translate("QuickLaunchDialogExtended", "Quick Launch", nullptr));
        Request->setPlaceholderText(QCoreApplication::translate("QuickLaunchDialogExtended", "Type to search", nullptr));
        CreateProxy->setText(QCoreApplication::translate("QuickLaunchDialogExtended", "SelectedElement", nullptr));
#if QT_CONFIG(tooltip)
        CreateProxy->setToolTip(QCoreApplication::translate("QuickLaunchDialogExtended", "Create the selected element", nullptr));
#endif // QT_CONFIG(tooltip)
        GoToHelp->setText(QCoreApplication::translate("QuickLaunchDialogExtended", "?", nullptr));
#if QT_CONFIG(tooltip)
        GoToHelp->setToolTip(QCoreApplication::translate("QuickLaunchDialogExtended", "Open the Help", nullptr));
#endif // QT_CONFIG(tooltip)
        ShortHelp->setText(QCoreApplication::translate("QuickLaunchDialogExtended", "Short help for selected element", nullptr));
        Requirements->setText(QCoreApplication::translate("QuickLaunchDialogExtended", "Requirements (if unmet)", nullptr));
        DisabledLabel->setText(QCoreApplication::translate("QuickLaunchDialogExtended", "Unavailable:", nullptr));
#if QT_CONFIG(tooltip)
        DisabledLabel->setToolTip(QCoreApplication::translate("QuickLaunchDialogExtended", "Select one to see its unmet requirements.", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(tooltip)
        DisabledProxies->setToolTip(QCoreApplication::translate("QuickLaunchDialogExtended", "Unavailable: select one to see its unmet requirements.", nullptr));
#endif // QT_CONFIG(tooltip)
        Instructions->setText(QCoreApplication::translate("QuickLaunchDialogExtended", "Press Enter to create, Shift+Enter to create and apply.\n"
"Esc to cancel", nullptr));
    } // retranslateUi

};

namespace Ui {
    class QuickLaunchDialogExtended: public Ui_QuickLaunchDialogExtended {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQQUICKLAUNCHDIALOGEXTENDED_H
