/********************************************************************************
** Form generated from reading UI file 'pqRemoteCommandDialogForm.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQREMOTECOMMANDDIALOGFORM_H
#define UI_PQREMOTECOMMANDDIALOGFORM_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDialog>
#include <QtWidgets/QFormLayout>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QTextBrowser>
#include <QtWidgets/QVBoxLayout>

QT_BEGIN_NAMESPACE

class Ui_pqRemoteCommandDialogForm
{
public:
    QVBoxLayout *verticalLayout_2;
    QGroupBox *groupBox;
    QVBoxLayout *verticalLayout_3;
    QComboBox *commandTemplates;
    QHBoxLayout *horizontalLayout_3;
    QSpacerItem *horizontalSpacer_3;
    QPushButton *addCommand;
    QPushButton *editCommand;
    QPushButton *deleteCommand;
    QGroupBox *groupBox_2;
    QFormLayout *formLayout;
    QLabel *label_9;
    QLineEdit *feUrl;
    QLabel *label_10;
    QHBoxLayout *horizontalLayout;
    QLineEdit *sshExec;
    QPushButton *sshExecBrowse;
    QLabel *label_11;
    QHBoxLayout *horizontalLayout_2;
    QLineEdit *xtExec;
    QPushButton *xtExecBrowse;
    QLabel *label_12;
    QLineEdit *xtOpts;
    QLabel *label;
    QLineEdit *pvHost;
    QGroupBox *groupBox_3;
    QVBoxLayout *verticalLayout;
    QTextBrowser *previewCommand;
    QHBoxLayout *horizontalLayout_4;
    QSpacerItem *horizontalSpacer;
    QPushButton *execCommand;
    QPushButton *cancelCommand;

    void setupUi(QDialog *pqRemoteCommandDialogForm)
    {
        if (pqRemoteCommandDialogForm->objectName().isEmpty())
            pqRemoteCommandDialogForm->setObjectName("pqRemoteCommandDialogForm");
        pqRemoteCommandDialogForm->resize(350, 431);
        QSizePolicy sizePolicy(QSizePolicy::MinimumExpanding, QSizePolicy::Preferred);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(pqRemoteCommandDialogForm->sizePolicy().hasHeightForWidth());
        pqRemoteCommandDialogForm->setSizePolicy(sizePolicy);
        pqRemoteCommandDialogForm->setMinimumSize(QSize(350, 0));
        verticalLayout_2 = new QVBoxLayout(pqRemoteCommandDialogForm);
        verticalLayout_2->setObjectName("verticalLayout_2");
        groupBox = new QGroupBox(pqRemoteCommandDialogForm);
        groupBox->setObjectName("groupBox");
        verticalLayout_3 = new QVBoxLayout(groupBox);
        verticalLayout_3->setObjectName("verticalLayout_3");
        commandTemplates = new QComboBox(groupBox);
        commandTemplates->setObjectName("commandTemplates");
        QSizePolicy sizePolicy1(QSizePolicy::Expanding, QSizePolicy::Fixed);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(commandTemplates->sizePolicy().hasHeightForWidth());
        commandTemplates->setSizePolicy(sizePolicy1);
        commandTemplates->setMinimumSize(QSize(100, 0));
        commandTemplates->setEditable(false);

        verticalLayout_3->addWidget(commandTemplates);

        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setObjectName("horizontalLayout_3");
        horizontalSpacer_3 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_3->addItem(horizontalSpacer_3);

        addCommand = new QPushButton(groupBox);
        addCommand->setObjectName("addCommand");
        QSizePolicy sizePolicy2(QSizePolicy::Fixed, QSizePolicy::Fixed);
        sizePolicy2.setHorizontalStretch(0);
        sizePolicy2.setVerticalStretch(0);
        sizePolicy2.setHeightForWidth(addCommand->sizePolicy().hasHeightForWidth());
        addCommand->setSizePolicy(sizePolicy2);
        addCommand->setMinimumSize(QSize(60, 24));
        addCommand->setMaximumSize(QSize(60, 24));
        addCommand->setCheckable(true);

        horizontalLayout_3->addWidget(addCommand);

        editCommand = new QPushButton(groupBox);
        editCommand->setObjectName("editCommand");
        sizePolicy2.setHeightForWidth(editCommand->sizePolicy().hasHeightForWidth());
        editCommand->setSizePolicy(sizePolicy2);
        editCommand->setMinimumSize(QSize(60, 24));
        editCommand->setMaximumSize(QSize(60, 24));

        horizontalLayout_3->addWidget(editCommand);

        deleteCommand = new QPushButton(groupBox);
        deleteCommand->setObjectName("deleteCommand");
        sizePolicy2.setHeightForWidth(deleteCommand->sizePolicy().hasHeightForWidth());
        deleteCommand->setSizePolicy(sizePolicy2);
        deleteCommand->setMinimumSize(QSize(60, 24));
        deleteCommand->setMaximumSize(QSize(60, 24));

        horizontalLayout_3->addWidget(deleteCommand);


        verticalLayout_3->addLayout(horizontalLayout_3);


        verticalLayout_2->addWidget(groupBox);

        groupBox_2 = new QGroupBox(pqRemoteCommandDialogForm);
        groupBox_2->setObjectName("groupBox_2");
        QSizePolicy sizePolicy3(QSizePolicy::Preferred, QSizePolicy::MinimumExpanding);
        sizePolicy3.setHorizontalStretch(0);
        sizePolicy3.setVerticalStretch(0);
        sizePolicy3.setHeightForWidth(groupBox_2->sizePolicy().hasHeightForWidth());
        groupBox_2->setSizePolicy(sizePolicy3);
        formLayout = new QFormLayout(groupBox_2);
        formLayout->setObjectName("formLayout");
        formLayout->setFieldGrowthPolicy(QFormLayout::AllNonFixedFieldsGrow);
        label_9 = new QLabel(groupBox_2);
        label_9->setObjectName("label_9");
        label_9->setWordWrap(true);

        formLayout->setWidget(0, QFormLayout::LabelRole, label_9);

        feUrl = new QLineEdit(groupBox_2);
        feUrl->setObjectName("feUrl");

        formLayout->setWidget(0, QFormLayout::FieldRole, feUrl);

        label_10 = new QLabel(groupBox_2);
        label_10->setObjectName("label_10");

        formLayout->setWidget(1, QFormLayout::LabelRole, label_10);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        sshExec = new QLineEdit(groupBox_2);
        sshExec->setObjectName("sshExec");

        horizontalLayout->addWidget(sshExec);

        sshExecBrowse = new QPushButton(groupBox_2);
        sshExecBrowse->setObjectName("sshExecBrowse");
        sizePolicy2.setHeightForWidth(sshExecBrowse->sizePolicy().hasHeightForWidth());
        sshExecBrowse->setSizePolicy(sizePolicy2);
        sshExecBrowse->setMinimumSize(QSize(24, 24));
        sshExecBrowse->setMaximumSize(QSize(24, 24));
        QFont font;
        font.setFamilies({QString::fromUtf8("AlArabiya")});
        font.setPointSize(8);
        font.setBold(false);
        sshExecBrowse->setFont(font);

        horizontalLayout->addWidget(sshExecBrowse);


        formLayout->setLayout(1, QFormLayout::FieldRole, horizontalLayout);

        label_11 = new QLabel(groupBox_2);
        label_11->setObjectName("label_11");

        formLayout->setWidget(2, QFormLayout::LabelRole, label_11);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        xtExec = new QLineEdit(groupBox_2);
        xtExec->setObjectName("xtExec");

        horizontalLayout_2->addWidget(xtExec);

        xtExecBrowse = new QPushButton(groupBox_2);
        xtExecBrowse->setObjectName("xtExecBrowse");
        sizePolicy2.setHeightForWidth(xtExecBrowse->sizePolicy().hasHeightForWidth());
        xtExecBrowse->setSizePolicy(sizePolicy2);
        xtExecBrowse->setMinimumSize(QSize(24, 24));
        xtExecBrowse->setMaximumSize(QSize(24, 24));
        xtExecBrowse->setFont(font);

        horizontalLayout_2->addWidget(xtExecBrowse);


        formLayout->setLayout(2, QFormLayout::FieldRole, horizontalLayout_2);

        label_12 = new QLabel(groupBox_2);
        label_12->setObjectName("label_12");

        formLayout->setWidget(3, QFormLayout::LabelRole, label_12);

        xtOpts = new QLineEdit(groupBox_2);
        xtOpts->setObjectName("xtOpts");

        formLayout->setWidget(3, QFormLayout::FieldRole, xtOpts);

        label = new QLabel(groupBox_2);
        label->setObjectName("label");

        formLayout->setWidget(4, QFormLayout::LabelRole, label);

        pvHost = new QLineEdit(groupBox_2);
        pvHost->setObjectName("pvHost");

        formLayout->setWidget(4, QFormLayout::FieldRole, pvHost);


        verticalLayout_2->addWidget(groupBox_2);

        groupBox_3 = new QGroupBox(pqRemoteCommandDialogForm);
        groupBox_3->setObjectName("groupBox_3");
        verticalLayout = new QVBoxLayout(groupBox_3);
        verticalLayout->setObjectName("verticalLayout");
        previewCommand = new QTextBrowser(groupBox_3);
        previewCommand->setObjectName("previewCommand");
        previewCommand->setMaximumSize(QSize(16777215, 80));
        QFont font1;
        font1.setBold(true);
        previewCommand->setFont(font1);
        previewCommand->setHorizontalScrollBarPolicy(Qt::ScrollBarAlwaysOff);

        verticalLayout->addWidget(previewCommand);

        horizontalLayout_4 = new QHBoxLayout();
        horizontalLayout_4->setObjectName("horizontalLayout_4");
        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_4->addItem(horizontalSpacer);

        execCommand = new QPushButton(groupBox_3);
        execCommand->setObjectName("execCommand");

        horizontalLayout_4->addWidget(execCommand);

        cancelCommand = new QPushButton(groupBox_3);
        cancelCommand->setObjectName("cancelCommand");

        horizontalLayout_4->addWidget(cancelCommand);


        verticalLayout->addLayout(horizontalLayout_4);


        verticalLayout_2->addWidget(groupBox_3);


        retranslateUi(pqRemoteCommandDialogForm);
        QObject::connect(execCommand, &QPushButton::released, pqRemoteCommandDialogForm, qOverload<>(&QDialog::accept));
        QObject::connect(cancelCommand, &QPushButton::released, pqRemoteCommandDialogForm, qOverload<>(&QDialog::reject));

        QMetaObject::connectSlotsByName(pqRemoteCommandDialogForm);
    } // setupUi

    void retranslateUi(QDialog *pqRemoteCommandDialogForm)
    {
        pqRemoteCommandDialogForm->setWindowTitle(QCoreApplication::translate("pqRemoteCommandDialogForm", "Remote Command Editor", nullptr));
        groupBox->setTitle(QCoreApplication::translate("pqRemoteCommandDialogForm", "Command Template", nullptr));
#if QT_CONFIG(tooltip)
        addCommand->setToolTip(QString());
#endif // QT_CONFIG(tooltip)
        addCommand->setText(QCoreApplication::translate("pqRemoteCommandDialogForm", "Add", nullptr));
#if QT_CONFIG(tooltip)
        editCommand->setToolTip(QString());
#endif // QT_CONFIG(tooltip)
        editCommand->setText(QCoreApplication::translate("pqRemoteCommandDialogForm", "Edit", nullptr));
#if QT_CONFIG(tooltip)
        deleteCommand->setToolTip(QString());
#endif // QT_CONFIG(tooltip)
        deleteCommand->setText(QCoreApplication::translate("pqRemoteCommandDialogForm", "Delete", nullptr));
        groupBox_2->setTitle(QCoreApplication::translate("pqRemoteCommandDialogForm", "Parameters", nullptr));
        label_9->setText(QCoreApplication::translate("pqRemoteCommandDialogForm", "FE_URL", nullptr));
#if QT_CONFIG(tooltip)
        feUrl->setToolTip(QCoreApplication::translate("pqRemoteCommandDialogForm", "ssh url to cluster login (eg user@login.com)", nullptr));
#endif // QT_CONFIG(tooltip)
        label_10->setText(QCoreApplication::translate("pqRemoteCommandDialogForm", "SSH_EXEC", nullptr));
#if QT_CONFIG(tooltip)
        sshExec->setToolTip(QCoreApplication::translate("pqRemoteCommandDialogForm", "path to ssh", nullptr));
#endif // QT_CONFIG(tooltip)
        sshExec->setText(QString());
#if QT_CONFIG(tooltip)
        sshExecBrowse->setToolTip(QString());
#endif // QT_CONFIG(tooltip)
        sshExecBrowse->setText(QCoreApplication::translate("pqRemoteCommandDialogForm", "...", nullptr));
        label_11->setText(QCoreApplication::translate("pqRemoteCommandDialogForm", "TERM_EXEC", nullptr));
#if QT_CONFIG(tooltip)
        xtExec->setToolTip(QCoreApplication::translate("pqRemoteCommandDialogForm", "path to terminal", nullptr));
#endif // QT_CONFIG(tooltip)
        xtExec->setText(QString());
#if QT_CONFIG(tooltip)
        xtExecBrowse->setToolTip(QString());
#endif // QT_CONFIG(tooltip)
        xtExecBrowse->setText(QCoreApplication::translate("pqRemoteCommandDialogForm", "...", nullptr));
        label_12->setText(QCoreApplication::translate("pqRemoteCommandDialogForm", "TERM_OPTS", nullptr));
#if QT_CONFIG(tooltip)
        xtOpts->setToolTip(QCoreApplication::translate("pqRemoteCommandDialogForm", "terminal options", nullptr));
#endif // QT_CONFIG(tooltip)
        xtOpts->setText(QString());
        label->setText(QCoreApplication::translate("pqRemoteCommandDialogForm", "PV_HOST", nullptr));
        groupBox_3->setTitle(QCoreApplication::translate("pqRemoteCommandDialogForm", "Command Preview", nullptr));
#if QT_CONFIG(tooltip)
        execCommand->setToolTip(QString());
#endif // QT_CONFIG(tooltip)
        execCommand->setText(QCoreApplication::translate("pqRemoteCommandDialogForm", "execute", nullptr));
#if QT_CONFIG(tooltip)
        cancelCommand->setToolTip(QString());
#endif // QT_CONFIG(tooltip)
        cancelCommand->setText(QCoreApplication::translate("pqRemoteCommandDialogForm", "cancel", nullptr));
    } // retranslateUi

};

namespace Ui {
    class pqRemoteCommandDialogForm: public Ui_pqRemoteCommandDialogForm {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQREMOTECOMMANDDIALOGFORM_H
