/********************************************************************************
** Form generated from reading UI file 'pqPresetDialog.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQPRESETDIALOG_H
#define UI_PQPRESETDIALOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QFrame>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QTableView>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>
#include "pqSearchBox.h"

QT_BEGIN_NAMESPACE

class Ui_pqPresetDialog
{
public:
    QGridLayout *gridLayout;
    QTableView *gradients;
    QLabel *label;
    QVBoxLayout *verticalLayout;
    QLabel *label_2;
    QFrame *line;
    QCheckBox *colors;
    QCheckBox *opacities;
    QCheckBox *annotations;
    QCheckBox *useRegexp;
    QLineEdit *regexpLine;
    QCheckBox *usePresetRange;
    QSpacerItem *verticalSpacer_2;
    QLabel *label_3;
    QFrame *line_2;
    QCheckBox *showDefault;
    QSpacerItem *verticalSpacer;
    QPushButton *apply;
    QPushButton *importPresets;
    QPushButton *exportPresets;
    QPushButton *remove;
    QPushButton *close;
    QWidget *widget;
    QHBoxLayout *horizontalLayout;
    pqSearchBox *searchBox;
    QComboBox *groupChooser;

    void setupUi(QWidget *pqPresetDialog)
    {
        if (pqPresetDialog->objectName().isEmpty())
            pqPresetDialog->setObjectName("pqPresetDialog");
        pqPresetDialog->resize(974, 551);
        gridLayout = new QGridLayout(pqPresetDialog);
        gridLayout->setObjectName("gridLayout");
        gradients = new QTableView(pqPresetDialog);
        gradients->setObjectName("gradients");
        gradients->setMinimumSize(QSize(800, 0));
        gradients->setEditTriggers(QAbstractItemView::AnyKeyPressed|QAbstractItemView::EditKeyPressed|QAbstractItemView::SelectedClicked);
        gradients->setProperty("showDropIndicator", QVariant(true));
        gradients->setSelectionBehavior(QAbstractItemView::SelectRows);
        gradients->setSortingEnabled(false);
        gradients->horizontalHeader()->setVisible(true);
        gradients->horizontalHeader()->setMinimumSectionSize(10);
        gradients->horizontalHeader()->setStretchLastSection(true);
        gradients->verticalHeader()->setVisible(false);

        gridLayout->addWidget(gradients, 1, 0, 1, 1);

        label = new QLabel(pqPresetDialog);
        label->setObjectName("label");

        gridLayout->addWidget(label, 2, 0, 1, 2);

        verticalLayout = new QVBoxLayout();
        verticalLayout->setObjectName("verticalLayout");
        label_2 = new QLabel(pqPresetDialog);
        label_2->setObjectName("label_2");

        verticalLayout->addWidget(label_2);

        line = new QFrame(pqPresetDialog);
        line->setObjectName("line");
        line->setFrameShape(QFrame::HLine);
        line->setFrameShadow(QFrame::Sunken);

        verticalLayout->addWidget(line);

        colors = new QCheckBox(pqPresetDialog);
        colors->setObjectName("colors");
        colors->setChecked(true);

        verticalLayout->addWidget(colors);

        opacities = new QCheckBox(pqPresetDialog);
        opacities->setObjectName("opacities");
        opacities->setEnabled(false);
        opacities->setChecked(true);

        verticalLayout->addWidget(opacities);

        annotations = new QCheckBox(pqPresetDialog);
        annotations->setObjectName("annotations");
        annotations->setEnabled(false);
        annotations->setChecked(true);

        verticalLayout->addWidget(annotations);

        useRegexp = new QCheckBox(pqPresetDialog);
        useRegexp->setObjectName("useRegexp");
        useRegexp->setEnabled(false);
        useRegexp->setChecked(false);
        useRegexp->setVisible(false);

        verticalLayout->addWidget(useRegexp);

        regexpLine = new QLineEdit(pqPresetDialog);
        regexpLine->setObjectName("regexpLine");
        regexpLine->setVisible(false);

        verticalLayout->addWidget(regexpLine);

        usePresetRange = new QCheckBox(pqPresetDialog);
        usePresetRange->setObjectName("usePresetRange");

        verticalLayout->addWidget(usePresetRange);

        verticalSpacer_2 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout->addItem(verticalSpacer_2);

        label_3 = new QLabel(pqPresetDialog);
        label_3->setObjectName("label_3");

        verticalLayout->addWidget(label_3);

        line_2 = new QFrame(pqPresetDialog);
        line_2->setObjectName("line_2");
        line_2->setFrameShape(QFrame::HLine);
        line_2->setFrameShadow(QFrame::Sunken);

        verticalLayout->addWidget(line_2);

        showDefault = new QCheckBox(pqPresetDialog);
        showDefault->setObjectName("showDefault");

        verticalLayout->addWidget(showDefault);

        verticalSpacer = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout->addItem(verticalSpacer);

        apply = new QPushButton(pqPresetDialog);
        apply->setObjectName("apply");
        apply->setEnabled(false);

        verticalLayout->addWidget(apply);

        importPresets = new QPushButton(pqPresetDialog);
        importPresets->setObjectName("importPresets");

        verticalLayout->addWidget(importPresets);

        exportPresets = new QPushButton(pqPresetDialog);
        exportPresets->setObjectName("exportPresets");
        exportPresets->setEnabled(false);

        verticalLayout->addWidget(exportPresets);

        remove = new QPushButton(pqPresetDialog);
        remove->setObjectName("remove");
        remove->setEnabled(false);

        verticalLayout->addWidget(remove);

        close = new QPushButton(pqPresetDialog);
        close->setObjectName("close");

        verticalLayout->addWidget(close);


        gridLayout->addLayout(verticalLayout, 0, 1, 3, 1);

        widget = new QWidget(pqPresetDialog);
        widget->setObjectName("widget");
        horizontalLayout = new QHBoxLayout(widget);
        horizontalLayout->setSpacing(4);
        horizontalLayout->setObjectName("horizontalLayout");
        horizontalLayout->setContentsMargins(0, 0, 0, 0);
        searchBox = new pqSearchBox(widget);
        searchBox->setObjectName("searchBox");
        QSizePolicy sizePolicy(QSizePolicy::Expanding, QSizePolicy::Preferred);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(searchBox->sizePolicy().hasHeightForWidth());
        searchBox->setSizePolicy(sizePolicy);
        searchBox->setMinimumSize(QSize(0, 10));
        searchBox->setProperty("settingKey", QVariant(QString::fromUtf8("")));
        searchBox->setProperty("advancedSearchEnabled", QVariant(false));

        horizontalLayout->addWidget(searchBox);

        groupChooser = new QComboBox(widget);
        groupChooser->setObjectName("groupChooser");

        horizontalLayout->addWidget(groupChooser);


        gridLayout->addWidget(widget, 0, 0, 1, 1);


        retranslateUi(pqPresetDialog);
        QObject::connect(close, &QPushButton::clicked, pqPresetDialog, qOverload<>(&QWidget::close));

        QMetaObject::connectSlotsByName(pqPresetDialog);
    } // setupUi

    void retranslateUi(QWidget *pqPresetDialog)
    {
        pqPresetDialog->setWindowTitle(QCoreApplication::translate("pqPresetDialog", "Choose Preset", nullptr));
        label->setText(QCoreApplication::translate("pqPresetDialog", "<html><head/><body><p><span style=\" font-weight:600;\">Tip: &lt;click&gt; to select, &lt;double-click&gt; to apply a preset.</span></p></body></html>", nullptr));
        label_2->setText(QCoreApplication::translate("pqPresetDialog", "<html><head/><body><p><span style=\" font-weight:600;\">Options to load:</span></p></body></html>", nullptr));
#if QT_CONFIG(tooltip)
        colors->setToolTip(QCoreApplication::translate("pqPresetDialog", "<html><head/><body><p>Uncheck to not load colors from the selected preset.</p></body></html>", nullptr));
#endif // QT_CONFIG(tooltip)
        colors->setText(QCoreApplication::translate("pqPresetDialog", "Colors", nullptr));
#if QT_CONFIG(tooltip)
        opacities->setToolTip(QCoreApplication::translate("pqPresetDialog", "<html><head/><body><p>Uncheck to not load opacities from the selected preset.</p></body></html>", nullptr));
#endif // QT_CONFIG(tooltip)
        opacities->setText(QCoreApplication::translate("pqPresetDialog", "Opacities", nullptr));
#if QT_CONFIG(tooltip)
        annotations->setToolTip(QCoreApplication::translate("pqPresetDialog", "<html><head/><body><p>Uncheck to not load annotations from the selected preset.</p></body></html>", nullptr));
#endif // QT_CONFIG(tooltip)
        annotations->setText(QCoreApplication::translate("pqPresetDialog", "Annotations", nullptr));
#if QT_CONFIG(tooltip)
        useRegexp->setToolTip(QCoreApplication::translate("pqPresetDialog", "Check to use following regexp when loading annotations from the selected preset.", nullptr));
#endif // QT_CONFIG(tooltip)
        useRegexp->setText(QCoreApplication::translate("pqPresetDialog", "Use Regular Expression", nullptr));
#if QT_CONFIG(tooltip)
        regexpLine->setToolTip(QCoreApplication::translate("pqPresetDialog", "<html><head/><body><p>This regexp will be applied to seriesName and preset value. If any, matching groups are used, otherwise whole matching. </p>\n"
"           E.g. series name is `y1 \313\223custom\313\222`, preset have `y1 \313\223generic\313\222` and `z1 \313\223custom\313\222`. Then with the regexp `(.*) \313\223.*\313\222` the `y1 \313\223custom\313\222` series will match with `y1 \313\223generic\313\222`, whereas with `.* (\313\223custom\313\222)` it will match with `z1 \313\223custom\313\222`.\n"
"           </p></body></html>\n"
"       ", nullptr));
#endif // QT_CONFIG(tooltip)
        regexpLine->setText(QCoreApplication::translate("pqPresetDialog", "(.*)", nullptr));
#if QT_CONFIG(tooltip)
        usePresetRange->setToolTip(QCoreApplication::translate("pqPresetDialog", "<html><head/><body><p>Check to use data range specified in the preset.</p></body></html>", nullptr));
#endif // QT_CONFIG(tooltip)
        usePresetRange->setText(QCoreApplication::translate("pqPresetDialog", "Use preset range", nullptr));
        label_3->setText(QCoreApplication::translate("pqPresetDialog", "<html><head/><body><p><span style=\" font-weight:600;\">Actions on selected:</span></p></body></html>", nullptr));
        showDefault->setText(QCoreApplication::translate("pqPresetDialog", "Show current preset\n"
"in default mode", nullptr));
        apply->setText(QCoreApplication::translate("pqPresetDialog", "Apply", nullptr));
#if QT_CONFIG(tooltip)
        importPresets->setToolTip(QCoreApplication::translate("pqPresetDialog", "Import a preset from a json file, imported preset will appear in italics", nullptr));
#endif // QT_CONFIG(tooltip)
        importPresets->setText(QCoreApplication::translate("pqPresetDialog", "Import", nullptr));
        exportPresets->setText(QCoreApplication::translate("pqPresetDialog", "Export", nullptr));
        remove->setText(QCoreApplication::translate("pqPresetDialog", "Remove", nullptr));
        close->setText(QCoreApplication::translate("pqPresetDialog", "Close", nullptr));
    } // retranslateUi

};

namespace Ui {
    class pqPresetDialog: public Ui_pqPresetDialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQPRESETDIALOG_H
