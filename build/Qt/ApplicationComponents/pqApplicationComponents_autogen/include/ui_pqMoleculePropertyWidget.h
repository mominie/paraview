/********************************************************************************
** Form generated from reading UI file 'pqMoleculePropertyWidget.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQMOLECULEPROPERTYWIDGET_H
#define UI_PQMOLECULEPROPERTYWIDGET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QFrame>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QToolButton>
#include <QtWidgets/QWidget>
#include "pqColorChooserButton.h"
#include "pqDoubleRangeWidget.h"
#include "pqScaleByButton.h"

QT_BEGIN_NAMESPACE

class Ui_MoleculePropertyWidget
{
public:
    QGridLayout *wdgLayout;
    QLabel *presetLabel;
    QComboBox *preset;
    QLabel *ShowAomsLabel;
    QCheckBox *showAtoms;
    QLabel *atomicRadiusTypeLabel;
    QComboBox *atomicRadiusType;
    QLabel *atomicRadiusFactorLabel;
    pqDoubleRangeWidget *atomicRadiusFactor;
    pqScaleByButton *scaleAtomicRadiusFactor;
    QToolButton *resetAtomicRadiusFactor;
    QLabel *atomicRadiusArrayNameLabel;
    QComboBox *atomicRadiusArrayName;
    QFrame *line;
    QLabel *ShowBondsLabel;
    QCheckBox *showBonds;
    QLabel *bondRadiusLabel;
    pqDoubleRangeWidget *bondRadius;
    pqScaleByButton *scaleBondRadius;
    QToolButton *resetBondRadius;
    QLabel *multiCylindersLabel;
    QCheckBox *useMultiCylinders;
    QLabel *bondColorModeLabel;
    QCheckBox *bondColorMode;
    QLabel *bondColorLabel;
    pqColorChooserButton *bondColor;

    void setupUi(QWidget *MoleculePropertyWidget)
    {
        if (MoleculePropertyWidget->objectName().isEmpty())
            MoleculePropertyWidget->setObjectName("MoleculePropertyWidget");
        MoleculePropertyWidget->resize(301, 251);
        wdgLayout = new QGridLayout(MoleculePropertyWidget);
        wdgLayout->setObjectName("wdgLayout");
        presetLabel = new QLabel(MoleculePropertyWidget);
        presetLabel->setObjectName("presetLabel");

        wdgLayout->addWidget(presetLabel, 1, 0, 1, 1);

        preset = new QComboBox(MoleculePropertyWidget);
        preset->setObjectName("preset");

        wdgLayout->addWidget(preset, 1, 1, 1, 3);

        ShowAomsLabel = new QLabel(MoleculePropertyWidget);
        ShowAomsLabel->setObjectName("ShowAomsLabel");

        wdgLayout->addWidget(ShowAomsLabel, 2, 0, 1, 1);

        showAtoms = new QCheckBox(MoleculePropertyWidget);
        showAtoms->setObjectName("showAtoms");
        showAtoms->setChecked(true);

        wdgLayout->addWidget(showAtoms, 2, 1, 1, 1);

        atomicRadiusTypeLabel = new QLabel(MoleculePropertyWidget);
        atomicRadiusTypeLabel->setObjectName("atomicRadiusTypeLabel");

        wdgLayout->addWidget(atomicRadiusTypeLabel, 3, 0, 1, 1);

        atomicRadiusType = new QComboBox(MoleculePropertyWidget);
        atomicRadiusType->setObjectName("atomicRadiusType");

        wdgLayout->addWidget(atomicRadiusType, 3, 1, 1, 3);

        atomicRadiusFactorLabel = new QLabel(MoleculePropertyWidget);
        atomicRadiusFactorLabel->setObjectName("atomicRadiusFactorLabel");

        wdgLayout->addWidget(atomicRadiusFactorLabel, 4, 0, 1, 1);

        atomicRadiusFactor = new pqDoubleRangeWidget(MoleculePropertyWidget);
        atomicRadiusFactor->setObjectName("atomicRadiusFactor");

        wdgLayout->addWidget(atomicRadiusFactor, 4, 1, 1, 1);

        scaleAtomicRadiusFactor = new pqScaleByButton(MoleculePropertyWidget);
        scaleAtomicRadiusFactor->setObjectName("scaleAtomicRadiusFactor");

        wdgLayout->addWidget(scaleAtomicRadiusFactor, 4, 2, 1, 1);

        resetAtomicRadiusFactor = new QToolButton(MoleculePropertyWidget);
        resetAtomicRadiusFactor->setObjectName("resetAtomicRadiusFactor");

        wdgLayout->addWidget(resetAtomicRadiusFactor, 4, 3, 1, 1);

        atomicRadiusArrayNameLabel = new QLabel(MoleculePropertyWidget);
        atomicRadiusArrayNameLabel->setObjectName("atomicRadiusArrayNameLabel");

        wdgLayout->addWidget(atomicRadiusArrayNameLabel, 5, 0, 1, 1);

        atomicRadiusArrayName = new QComboBox(MoleculePropertyWidget);
        atomicRadiusArrayName->setObjectName("atomicRadiusArrayName");

        wdgLayout->addWidget(atomicRadiusArrayName, 5, 1, 1, 3);

        line = new QFrame(MoleculePropertyWidget);
        line->setObjectName("line");
        line->setFrameShape(QFrame::HLine);
        line->setFrameShadow(QFrame::Sunken);

        wdgLayout->addWidget(line, 6, 0, 1, 3);

        ShowBondsLabel = new QLabel(MoleculePropertyWidget);
        ShowBondsLabel->setObjectName("ShowBondsLabel");

        wdgLayout->addWidget(ShowBondsLabel, 7, 0, 1, 1);

        showBonds = new QCheckBox(MoleculePropertyWidget);
        showBonds->setObjectName("showBonds");
        showBonds->setChecked(true);

        wdgLayout->addWidget(showBonds, 7, 1, 1, 1);

        bondRadiusLabel = new QLabel(MoleculePropertyWidget);
        bondRadiusLabel->setObjectName("bondRadiusLabel");

        wdgLayout->addWidget(bondRadiusLabel, 8, 0, 1, 1);

        bondRadius = new pqDoubleRangeWidget(MoleculePropertyWidget);
        bondRadius->setObjectName("bondRadius");

        wdgLayout->addWidget(bondRadius, 8, 1, 1, 1);

        scaleBondRadius = new pqScaleByButton(MoleculePropertyWidget);
        scaleBondRadius->setObjectName("scaleBondRadius");

        wdgLayout->addWidget(scaleBondRadius, 8, 2, 1, 1);

        resetBondRadius = new QToolButton(MoleculePropertyWidget);
        resetBondRadius->setObjectName("resetBondRadius");

        wdgLayout->addWidget(resetBondRadius, 8, 3, 1, 1);

        multiCylindersLabel = new QLabel(MoleculePropertyWidget);
        multiCylindersLabel->setObjectName("multiCylindersLabel");

        wdgLayout->addWidget(multiCylindersLabel, 9, 0, 1, 1);

        useMultiCylinders = new QCheckBox(MoleculePropertyWidget);
        useMultiCylinders->setObjectName("useMultiCylinders");
        useMultiCylinders->setChecked(true);

        wdgLayout->addWidget(useMultiCylinders, 9, 1, 1, 1);

        bondColorModeLabel = new QLabel(MoleculePropertyWidget);
        bondColorModeLabel->setObjectName("bondColorModeLabel");

        wdgLayout->addWidget(bondColorModeLabel, 10, 0, 1, 1);

        bondColorMode = new QCheckBox(MoleculePropertyWidget);
        bondColorMode->setObjectName("bondColorMode");
        bondColorMode->setChecked(true);

        wdgLayout->addWidget(bondColorMode, 10, 1, 1, 1);

        bondColorLabel = new QLabel(MoleculePropertyWidget);
        bondColorLabel->setObjectName("bondColorLabel");

        wdgLayout->addWidget(bondColorLabel, 11, 0, 1, 1);

        bondColor = new pqColorChooserButton(MoleculePropertyWidget);
        bondColor->setObjectName("bondColor");

        wdgLayout->addWidget(bondColor, 11, 1, 1, 1);


        retranslateUi(MoleculePropertyWidget);

        QMetaObject::connectSlotsByName(MoleculePropertyWidget);
    } // setupUi

    void retranslateUi(QWidget *MoleculePropertyWidget)
    {
        MoleculePropertyWidget->setWindowTitle(QCoreApplication::translate("MoleculePropertyWidget", "Form", nullptr));
        presetLabel->setText(QCoreApplication::translate("MoleculePropertyWidget", "Preset", nullptr));
        ShowAomsLabel->setText(QCoreApplication::translate("MoleculePropertyWidget", "Show Atoms ", nullptr));
        showAtoms->setText(QString());
        atomicRadiusTypeLabel->setText(QCoreApplication::translate("MoleculePropertyWidget", "Atom Radius type", nullptr));
        atomicRadiusFactorLabel->setText(QCoreApplication::translate("MoleculePropertyWidget", "Atom Radius Factor", nullptr));
        atomicRadiusArrayNameLabel->setText(QCoreApplication::translate("MoleculePropertyWidget", "Atomic Radius Array", nullptr));
        ShowBondsLabel->setText(QCoreApplication::translate("MoleculePropertyWidget", "Show Bonds", nullptr));
        showBonds->setText(QString());
        bondRadiusLabel->setText(QCoreApplication::translate("MoleculePropertyWidget", "Bonds Radius", nullptr));
        multiCylindersLabel->setText(QCoreApplication::translate("MoleculePropertyWidget", "Use Multi Cylinders", nullptr));
        useMultiCylinders->setText(QString());
        bondColorModeLabel->setText(QCoreApplication::translate("MoleculePropertyWidget", "Use Atom Color ", nullptr));
        bondColorMode->setText(QString());
        bondColorLabel->setText(QCoreApplication::translate("MoleculePropertyWidget", "Bonds color", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MoleculePropertyWidget: public Ui_MoleculePropertyWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQMOLECULEPROPERTYWIDGET_H
