/********************************************************************************
** Form generated from reading UI file 'pqSavePresetOptions.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQSAVEPRESETOPTIONS_H
#define UI_PQSAVEPRESETOPTIONS_H

#include <QtCore/QVariant>
#include <QtWidgets/QAbstractButton>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QDialog>
#include <QtWidgets/QDialogButtonBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>

QT_BEGIN_NAMESPACE

class Ui_SavePresetOptions
{
public:
    QVBoxLayout *verticalLayout;
    QCheckBox *saveColors;
    QCheckBox *saveOpacities;
    QCheckBox *saveAnnotations;
    QHBoxLayout *horizontalLayout;
    QLabel *label;
    QLineEdit *presetName;
    QSpacerItem *verticalSpacer;
    QDialogButtonBox *buttonBox;

    void setupUi(QDialog *SavePresetOptions)
    {
        if (SavePresetOptions->objectName().isEmpty())
            SavePresetOptions->setObjectName("SavePresetOptions");
        SavePresetOptions->resize(241, 198);
        verticalLayout = new QVBoxLayout(SavePresetOptions);
        verticalLayout->setObjectName("verticalLayout");
        saveColors = new QCheckBox(SavePresetOptions);
        saveColors->setObjectName("saveColors");

        verticalLayout->addWidget(saveColors);

        saveOpacities = new QCheckBox(SavePresetOptions);
        saveOpacities->setObjectName("saveOpacities");

        verticalLayout->addWidget(saveOpacities);

        saveAnnotations = new QCheckBox(SavePresetOptions);
        saveAnnotations->setObjectName("saveAnnotations");

        verticalLayout->addWidget(saveAnnotations);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        label = new QLabel(SavePresetOptions);
        label->setObjectName("label");

        horizontalLayout->addWidget(label);

        presetName = new QLineEdit(SavePresetOptions);
        presetName->setObjectName("presetName");

        horizontalLayout->addWidget(presetName);


        verticalLayout->addLayout(horizontalLayout);

        verticalSpacer = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout->addItem(verticalSpacer);

        buttonBox = new QDialogButtonBox(SavePresetOptions);
        buttonBox->setObjectName("buttonBox");
        buttonBox->setOrientation(Qt::Horizontal);
        buttonBox->setStandardButtons(QDialogButtonBox::Cancel|QDialogButtonBox::Ok);

        verticalLayout->addWidget(buttonBox);


        retranslateUi(SavePresetOptions);
        QObject::connect(buttonBox, &QDialogButtonBox::accepted, SavePresetOptions, qOverload<>(&QDialog::accept));
        QObject::connect(buttonBox, &QDialogButtonBox::rejected, SavePresetOptions, qOverload<>(&QDialog::reject));

        QMetaObject::connectSlotsByName(SavePresetOptions);
    } // setupUi

    void retranslateUi(QDialog *SavePresetOptions)
    {
        SavePresetOptions->setWindowTitle(QCoreApplication::translate("SavePresetOptions", "Save Preset Options", nullptr));
#if QT_CONFIG(tooltip)
        saveColors->setToolTip(QCoreApplication::translate("SavePresetOptions", "Check to save colors to the preset.", nullptr));
#endif // QT_CONFIG(tooltip)
        saveColors->setText(QCoreApplication::translate("SavePresetOptions", "Save colors", nullptr));
#if QT_CONFIG(tooltip)
        saveOpacities->setToolTip(QCoreApplication::translate("SavePresetOptions", "Check to save opacities to the preset.", nullptr));
#endif // QT_CONFIG(tooltip)
        saveOpacities->setText(QCoreApplication::translate("SavePresetOptions", "Save opacities", nullptr));
#if QT_CONFIG(tooltip)
        saveAnnotations->setToolTip(QCoreApplication::translate("SavePresetOptions", "Check to save annotations to the preset.", nullptr));
#endif // QT_CONFIG(tooltip)
        saveAnnotations->setText(QCoreApplication::translate("SavePresetOptions", "Save annotations", nullptr));
        label->setText(QCoreApplication::translate("SavePresetOptions", "Preset name", nullptr));
#if QT_CONFIG(tooltip)
        presetName->setToolTip(QCoreApplication::translate("SavePresetOptions", "Set a name to the preset.", nullptr));
#endif // QT_CONFIG(tooltip)
        presetName->setText(QCoreApplication::translate("SavePresetOptions", "Preset", nullptr));
    } // retranslateUi

};

namespace Ui {
    class SavePresetOptions: public Ui_SavePresetOptions {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQSAVEPRESETOPTIONS_H
