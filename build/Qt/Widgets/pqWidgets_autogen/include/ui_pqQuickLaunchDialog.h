/********************************************************************************
** Form generated from reading UI file 'pqQuickLaunchDialog.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQQUICKLAUNCHDIALOG_H
#define UI_PQQUICKLAUNCHDIALOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QLabel>
#include <QtWidgets/QListWidget>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QVBoxLayout>

QT_BEGIN_NAMESPACE

class Ui_QuickLaunchDialog
{
public:
    QVBoxLayout *vboxLayout;
    QLabel *searchString;
    QPushButton *selection;
    QListWidget *options;
    QLabel *label;

    void setupUi(QDialog *QuickLaunchDialog)
    {
        if (QuickLaunchDialog->objectName().isEmpty())
            QuickLaunchDialog->setObjectName("QuickLaunchDialog");
        QuickLaunchDialog->resize(333, 279);
        QuickLaunchDialog->setSizeGripEnabled(true);
        vboxLayout = new QVBoxLayout(QuickLaunchDialog);
#ifndef Q_OS_MAC
        vboxLayout->setSpacing(6);
#endif
#ifndef Q_OS_MAC
        vboxLayout->setContentsMargins(9, 9, 9, 9);
#endif
        vboxLayout->setObjectName("vboxLayout");
        searchString = new QLabel(QuickLaunchDialog);
        searchString->setObjectName("searchString");
        searchString->setAlignment(Qt::AlignCenter);

        vboxLayout->addWidget(searchString);

        selection = new QPushButton(QuickLaunchDialog);
        selection->setObjectName("selection");
        selection->setFocusPolicy(Qt::NoFocus);

        vboxLayout->addWidget(selection);

        options = new QListWidget(QuickLaunchDialog);
        options->setObjectName("options");

        vboxLayout->addWidget(options);

        label = new QLabel(QuickLaunchDialog);
        label->setObjectName("label");
        label->setWordWrap(true);

        vboxLayout->addWidget(label);


        retranslateUi(QuickLaunchDialog);

        QMetaObject::connectSlotsByName(QuickLaunchDialog);
    } // setupUi

    void retranslateUi(QDialog *QuickLaunchDialog)
    {
        QuickLaunchDialog->setWindowTitle(QCoreApplication::translate("QuickLaunchDialog", "Dialog", nullptr));
        searchString->setText(QString());
        selection->setText(QString());
        label->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class QuickLaunchDialog: public Ui_QuickLaunchDialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQQUICKLAUNCHDIALOG_H
