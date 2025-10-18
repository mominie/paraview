/********************************************************************************
** Form generated from reading UI file 'pqServerLauncherDialog.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQSERVERLAUNCHERDIALOG_H
#define UI_PQSERVERLAUNCHERDIALOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>

QT_BEGIN_NAMESPACE

class Ui_pqServerLauncherDialog
{
public:
    QVBoxLayout *vboxLayout;
    QLabel *message;
    QHBoxLayout *hboxLayout;
    QSpacerItem *spacerItem;
    QPushButton *cancel;

    void setupUi(QDialog *pqServerLauncherDialog)
    {
        if (pqServerLauncherDialog->objectName().isEmpty())
            pqServerLauncherDialog->setObjectName("pqServerLauncherDialog");
        pqServerLauncherDialog->resize(398, 126);
        vboxLayout = new QVBoxLayout(pqServerLauncherDialog);
#ifndef Q_OS_MAC
        vboxLayout->setSpacing(6);
#endif
#ifndef Q_OS_MAC
        vboxLayout->setContentsMargins(9, 9, 9, 9);
#endif
        vboxLayout->setObjectName("vboxLayout");
        message = new QLabel(pqServerLauncherDialog);
        message->setObjectName("message");
        message->setAlignment(Qt::AlignCenter);

        vboxLayout->addWidget(message);

        hboxLayout = new QHBoxLayout();
#ifndef Q_OS_MAC
        hboxLayout->setSpacing(6);
#endif
        hboxLayout->setContentsMargins(0, 0, 0, 0);
        hboxLayout->setObjectName("hboxLayout");
        spacerItem = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        hboxLayout->addItem(spacerItem);

        cancel = new QPushButton(pqServerLauncherDialog);
        cancel->setObjectName("cancel");

        hboxLayout->addWidget(cancel);


        vboxLayout->addLayout(hboxLayout);


        retranslateUi(pqServerLauncherDialog);
        QObject::connect(cancel, &QPushButton::clicked, pqServerLauncherDialog, qOverload<>(&QDialog::reject));

        QMetaObject::connectSlotsByName(pqServerLauncherDialog);
    } // setupUi

    void retranslateUi(QDialog *pqServerLauncherDialog)
    {
        pqServerLauncherDialog->setWindowTitle(QCoreApplication::translate("pqServerLauncherDialog", "Starting Server", nullptr));
        message->setText(QCoreApplication::translate("pqServerLauncherDialog", "Please wait while server cs://foobar starts ...", nullptr));
        cancel->setText(QCoreApplication::translate("pqServerLauncherDialog", "Cancel", nullptr));
    } // retranslateUi

};

namespace Ui {
    class pqServerLauncherDialog: public Ui_pqServerLauncherDialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQSERVERLAUNCHERDIALOG_H
