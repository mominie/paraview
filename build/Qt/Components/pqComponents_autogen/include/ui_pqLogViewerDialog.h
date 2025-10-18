/********************************************************************************
** Form generated from reading UI file 'pqLogViewerDialog.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQLOGVIEWERDIALOG_H
#define UI_PQLOGVIEWERDIALOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDialog>
#include <QtWidgets/QFrame>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QTabWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_pqLogViewerDialog
{
public:
    QHBoxLayout *horizontalLayout;
    QHBoxLayout *centralWidget;
    QVBoxLayout *settingsLayout;
    QWidget *newLogWidget;
    QVBoxLayout *verticalLayout_4;
    QLabel *newLogLabel;
    QFrame *newLogFrame;
    QGridLayout *gridLayout;
    QComboBox *processComboBox;
    QLabel *processLabel;
    QLabel *rankLabel;
    QComboBox *rankComboBox;
    QPushButton *addLogButton;
    QWidget *globalFilterSettings;
    QVBoxLayout *verticalLayout_2;
    QLabel *globalFilterLabel;
    QFrame *globalFilterFrame;
    QLineEdit *globalFilter;
    QWidget *verbositySettings;
    QVBoxLayout *verticalLayout;
    QLabel *verbositySettingsLabel;
    QFrame *frame;
    QLabel *verbosityLevelLabel;
    QComboBox *clientVerbosities;
    QLabel *serverVerbosityLabel;
    QComboBox *serverVerbosities;
    QLabel *dataServerVerbosityLabel;
    QComboBox *dataServerVerbosities;
    QLabel *renderServerVerbosityLabel;
    QComboBox *renderServerVerbosities;
    QWidget *categoryElevationWidget;
    QVBoxLayout *verticalLayout_3;
    QLabel *categoryElevationVerbosity;
    QFrame *categoryElevationFrame;
    QLabel *alwaysLogLabel;
    QWidget *categoryWidget;
    QVBoxLayout *verticalLayout_5;
    QCheckBox *dataMovementCheckBox;
    QCheckBox *renderingCheckBox;
    QCheckBox *applicationCheckBox;
    QCheckBox *pipelineCheckBox;
    QCheckBox *pluginsCheckBox;
    QCheckBox *executionCheckBox;
    QSpacerItem *verticalSpacer;
    QPushButton *refreshButton;
    QPushButton *clearLogsButton;
    QTabWidget *logTabWidget;

    void setupUi(QDialog *pqLogViewerDialog)
    {
        if (pqLogViewerDialog->objectName().isEmpty())
            pqLogViewerDialog->setObjectName("pqLogViewerDialog");
        pqLogViewerDialog->resize(1155, 778);
        horizontalLayout = new QHBoxLayout(pqLogViewerDialog);
        horizontalLayout->setContentsMargins(0, 0, 0, 0);
        horizontalLayout->setObjectName("horizontalLayout");
        centralWidget = new QHBoxLayout();
        centralWidget->setContentsMargins(4, 4, 4, 4);
        centralWidget->setObjectName("centralWidget");
        settingsLayout = new QVBoxLayout();
        settingsLayout->setSpacing(6);
        settingsLayout->setObjectName("settingsLayout");
        settingsLayout->setContentsMargins(-1, 0, -1, -1);
        newLogWidget = new QWidget(pqLogViewerDialog);
        newLogWidget->setObjectName("newLogWidget");
        verticalLayout_4 = new QVBoxLayout(newLogWidget);
        verticalLayout_4->setSpacing(0);
        verticalLayout_4->setContentsMargins(0, 0, 0, 0);
        verticalLayout_4->setObjectName("verticalLayout_4");
        newLogLabel = new QLabel(newLogWidget);
        newLogLabel->setObjectName("newLogLabel");
        QFont font;
        font.setBold(true);
        newLogLabel->setFont(font);

        verticalLayout_4->addWidget(newLogLabel);

        newLogFrame = new QFrame(newLogWidget);
        newLogFrame->setObjectName("newLogFrame");
        newLogFrame->setFrameShape(QFrame::HLine);
        newLogFrame->setFrameShadow(QFrame::Sunken);

        verticalLayout_4->addWidget(newLogFrame);


        settingsLayout->addWidget(newLogWidget);

        gridLayout = new QGridLayout();
        gridLayout->setObjectName("gridLayout");
        processComboBox = new QComboBox(pqLogViewerDialog);
        processComboBox->setObjectName("processComboBox");
        QSizePolicy sizePolicy(QSizePolicy::Minimum, QSizePolicy::Preferred);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(processComboBox->sizePolicy().hasHeightForWidth());
        processComboBox->setSizePolicy(sizePolicy);

        gridLayout->addWidget(processComboBox, 1, 0, 1, 1);

        processLabel = new QLabel(pqLogViewerDialog);
        processLabel->setObjectName("processLabel");
        QSizePolicy sizePolicy1(QSizePolicy::Preferred, QSizePolicy::Preferred);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(processLabel->sizePolicy().hasHeightForWidth());
        processLabel->setSizePolicy(sizePolicy1);

        gridLayout->addWidget(processLabel, 0, 0, 1, 1);

        rankLabel = new QLabel(pqLogViewerDialog);
        rankLabel->setObjectName("rankLabel");

        gridLayout->addWidget(rankLabel, 0, 1, 1, 1);

        rankComboBox = new QComboBox(pqLogViewerDialog);
        rankComboBox->setObjectName("rankComboBox");
        sizePolicy1.setHeightForWidth(rankComboBox->sizePolicy().hasHeightForWidth());
        rankComboBox->setSizePolicy(sizePolicy1);

        gridLayout->addWidget(rankComboBox, 1, 1, 1, 1);


        settingsLayout->addLayout(gridLayout);

        addLogButton = new QPushButton(pqLogViewerDialog);
        addLogButton->setObjectName("addLogButton");
        sizePolicy1.setHeightForWidth(addLogButton->sizePolicy().hasHeightForWidth());
        addLogButton->setSizePolicy(sizePolicy1);

        settingsLayout->addWidget(addLogButton);

        globalFilterSettings = new QWidget(pqLogViewerDialog);
        globalFilterSettings->setObjectName("globalFilterSettings");
        verticalLayout_2 = new QVBoxLayout(globalFilterSettings);
        verticalLayout_2->setSpacing(0);
        verticalLayout_2->setContentsMargins(0, 0, 0, 0);
        verticalLayout_2->setObjectName("verticalLayout_2");
        globalFilterLabel = new QLabel(globalFilterSettings);
        globalFilterLabel->setObjectName("globalFilterLabel");
        globalFilterLabel->setFont(font);

        verticalLayout_2->addWidget(globalFilterLabel);

        globalFilterFrame = new QFrame(globalFilterSettings);
        globalFilterFrame->setObjectName("globalFilterFrame");
        globalFilterFrame->setFrameShape(QFrame::HLine);
        globalFilterFrame->setFrameShadow(QFrame::Sunken);

        verticalLayout_2->addWidget(globalFilterFrame);


        settingsLayout->addWidget(globalFilterSettings);

        globalFilter = new QLineEdit(pqLogViewerDialog);
        globalFilter->setObjectName("globalFilter");
        sizePolicy1.setHeightForWidth(globalFilter->sizePolicy().hasHeightForWidth());
        globalFilter->setSizePolicy(sizePolicy1);
        globalFilter->setReadOnly(false);

        settingsLayout->addWidget(globalFilter);

        verbositySettings = new QWidget(pqLogViewerDialog);
        verbositySettings->setObjectName("verbositySettings");
        verticalLayout = new QVBoxLayout(verbositySettings);
        verticalLayout->setSpacing(0);
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        verticalLayout->setObjectName("verticalLayout");
        verbositySettingsLabel = new QLabel(verbositySettings);
        verbositySettingsLabel->setObjectName("verbositySettingsLabel");
        verbositySettingsLabel->setFont(font);

        verticalLayout->addWidget(verbositySettingsLabel);

        frame = new QFrame(verbositySettings);
        frame->setObjectName("frame");
        frame->setFrameShape(QFrame::HLine);
        frame->setFrameShadow(QFrame::Sunken);

        verticalLayout->addWidget(frame);


        settingsLayout->addWidget(verbositySettings);

        verbosityLevelLabel = new QLabel(pqLogViewerDialog);
        verbosityLevelLabel->setObjectName("verbosityLevelLabel");

        settingsLayout->addWidget(verbosityLevelLabel);

        clientVerbosities = new QComboBox(pqLogViewerDialog);
        clientVerbosities->setObjectName("clientVerbosities");

        settingsLayout->addWidget(clientVerbosities);

        serverVerbosityLabel = new QLabel(pqLogViewerDialog);
        serverVerbosityLabel->setObjectName("serverVerbosityLabel");

        settingsLayout->addWidget(serverVerbosityLabel);

        serverVerbosities = new QComboBox(pqLogViewerDialog);
        serverVerbosities->setObjectName("serverVerbosities");

        settingsLayout->addWidget(serverVerbosities);

        dataServerVerbosityLabel = new QLabel(pqLogViewerDialog);
        dataServerVerbosityLabel->setObjectName("dataServerVerbosityLabel");

        settingsLayout->addWidget(dataServerVerbosityLabel);

        dataServerVerbosities = new QComboBox(pqLogViewerDialog);
        dataServerVerbosities->setObjectName("dataServerVerbosities");

        settingsLayout->addWidget(dataServerVerbosities);

        renderServerVerbosityLabel = new QLabel(pqLogViewerDialog);
        renderServerVerbosityLabel->setObjectName("renderServerVerbosityLabel");

        settingsLayout->addWidget(renderServerVerbosityLabel);

        renderServerVerbosities = new QComboBox(pqLogViewerDialog);
        renderServerVerbosities->setObjectName("renderServerVerbosities");

        settingsLayout->addWidget(renderServerVerbosities);

        categoryElevationWidget = new QWidget(pqLogViewerDialog);
        categoryElevationWidget->setObjectName("categoryElevationWidget");
        categoryElevationWidget->setMinimumSize(QSize(0, 8));
        verticalLayout_3 = new QVBoxLayout(categoryElevationWidget);
        verticalLayout_3->setSpacing(0);
        verticalLayout_3->setContentsMargins(0, 0, 0, 0);
        verticalLayout_3->setObjectName("verticalLayout_3");
        categoryElevationVerbosity = new QLabel(categoryElevationWidget);
        categoryElevationVerbosity->setObjectName("categoryElevationVerbosity");
        categoryElevationVerbosity->setFont(font);

        verticalLayout_3->addWidget(categoryElevationVerbosity);

        categoryElevationFrame = new QFrame(categoryElevationWidget);
        categoryElevationFrame->setObjectName("categoryElevationFrame");
        categoryElevationFrame->setFrameShape(QFrame::HLine);
        categoryElevationFrame->setFrameShadow(QFrame::Sunken);

        verticalLayout_3->addWidget(categoryElevationFrame);


        settingsLayout->addWidget(categoryElevationWidget);

        alwaysLogLabel = new QLabel(pqLogViewerDialog);
        alwaysLogLabel->setObjectName("alwaysLogLabel");

        settingsLayout->addWidget(alwaysLogLabel);

        categoryWidget = new QWidget(pqLogViewerDialog);
        categoryWidget->setObjectName("categoryWidget");
        categoryWidget->setMinimumSize(QSize(0, 4));
        verticalLayout_5 = new QVBoxLayout(categoryWidget);
        verticalLayout_5->setObjectName("verticalLayout_5");
        verticalLayout_5->setContentsMargins(-1, 0, -1, 0);
        dataMovementCheckBox = new QCheckBox(categoryWidget);
        dataMovementCheckBox->setObjectName("dataMovementCheckBox");

        verticalLayout_5->addWidget(dataMovementCheckBox);

        renderingCheckBox = new QCheckBox(categoryWidget);
        renderingCheckBox->setObjectName("renderingCheckBox");

        verticalLayout_5->addWidget(renderingCheckBox);

        applicationCheckBox = new QCheckBox(categoryWidget);
        applicationCheckBox->setObjectName("applicationCheckBox");

        verticalLayout_5->addWidget(applicationCheckBox);

        pipelineCheckBox = new QCheckBox(categoryWidget);
        pipelineCheckBox->setObjectName("pipelineCheckBox");

        verticalLayout_5->addWidget(pipelineCheckBox);

        pluginsCheckBox = new QCheckBox(categoryWidget);
        pluginsCheckBox->setObjectName("pluginsCheckBox");

        verticalLayout_5->addWidget(pluginsCheckBox);

        executionCheckBox = new QCheckBox(categoryWidget);
        executionCheckBox->setObjectName("executionCheckBox");

        verticalLayout_5->addWidget(executionCheckBox);


        settingsLayout->addWidget(categoryWidget);

        verticalSpacer = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        settingsLayout->addItem(verticalSpacer);

        refreshButton = new QPushButton(pqLogViewerDialog);
        refreshButton->setObjectName("refreshButton");
        sizePolicy.setHeightForWidth(refreshButton->sizePolicy().hasHeightForWidth());
        refreshButton->setSizePolicy(sizePolicy);

        settingsLayout->addWidget(refreshButton);

        clearLogsButton = new QPushButton(pqLogViewerDialog);
        clearLogsButton->setObjectName("clearLogsButton");

        settingsLayout->addWidget(clearLogsButton);


        centralWidget->addLayout(settingsLayout);

        logTabWidget = new QTabWidget(pqLogViewerDialog);
        logTabWidget->setObjectName("logTabWidget");
        logTabWidget->setTabsClosable(false);

        centralWidget->addWidget(logTabWidget);


        horizontalLayout->addLayout(centralWidget);


        retranslateUi(pqLogViewerDialog);

        logTabWidget->setCurrentIndex(-1);


        QMetaObject::connectSlotsByName(pqLogViewerDialog);
    } // setupUi

    void retranslateUi(QDialog *pqLogViewerDialog)
    {
        pqLogViewerDialog->setWindowTitle(QCoreApplication::translate("pqLogViewerDialog", "Log Viewer", nullptr));
        newLogLabel->setText(QCoreApplication::translate("pqLogViewerDialog", "New Log", nullptr));
#if QT_CONFIG(tooltip)
        processComboBox->setToolTip(QCoreApplication::translate("pqLogViewerDialog", "Application process to log", nullptr));
#endif // QT_CONFIG(tooltip)
        processLabel->setText(QCoreApplication::translate("pqLogViewerDialog", "Process", nullptr));
        rankLabel->setText(QCoreApplication::translate("pqLogViewerDialog", "Rank", nullptr));
#if QT_CONFIG(tooltip)
        rankComboBox->setToolTip(QCoreApplication::translate("pqLogViewerDialog", "Rank of process to log", nullptr));
#endif // QT_CONFIG(tooltip)
        addLogButton->setText(QCoreApplication::translate("pqLogViewerDialog", "Add Log", nullptr));
        globalFilterLabel->setText(QCoreApplication::translate("pqLogViewerDialog", "Global Filter", nullptr));
#if QT_CONFIG(tooltip)
        globalFilter->setToolTip(QCoreApplication::translate("pqLogViewerDialog", "Global filter that applies to all logs", nullptr));
#endif // QT_CONFIG(tooltip)
        globalFilter->setPlaceholderText(QCoreApplication::translate("pqLogViewerDialog", "Set filter on all logs", nullptr));
        verbositySettingsLabel->setText(QCoreApplication::translate("pqLogViewerDialog", "Verbosity Settings", nullptr));
        verbosityLevelLabel->setText(QCoreApplication::translate("pqLogViewerDialog", "Client Verbosity Level", nullptr));
        serverVerbosityLabel->setText(QCoreApplication::translate("pqLogViewerDialog", "Server Verbosity Level", nullptr));
        dataServerVerbosityLabel->setText(QCoreApplication::translate("pqLogViewerDialog", "Data Server Verbosity Level", nullptr));
        renderServerVerbosityLabel->setText(QCoreApplication::translate("pqLogViewerDialog", "Render Server Verbosity Level", nullptr));
        categoryElevationVerbosity->setText(QCoreApplication::translate("pqLogViewerDialog", "Categories", nullptr));
        alwaysLogLabel->setText(QCoreApplication::translate("pqLogViewerDialog", "Always Log Messages About...", nullptr));
        dataMovementCheckBox->setText(QCoreApplication::translate("pqLogViewerDialog", "Data Movement", nullptr));
        renderingCheckBox->setText(QCoreApplication::translate("pqLogViewerDialog", "Rendering", nullptr));
        applicationCheckBox->setText(QCoreApplication::translate("pqLogViewerDialog", "Application", nullptr));
        pipelineCheckBox->setText(QCoreApplication::translate("pqLogViewerDialog", "Pipeline", nullptr));
        pluginsCheckBox->setText(QCoreApplication::translate("pqLogViewerDialog", "Plugins", nullptr));
        executionCheckBox->setText(QCoreApplication::translate("pqLogViewerDialog", "Filter Execution", nullptr));
        refreshButton->setText(QCoreApplication::translate("pqLogViewerDialog", "Refresh", nullptr));
        clearLogsButton->setText(QCoreApplication::translate("pqLogViewerDialog", "Clear Logs", nullptr));
    } // retranslateUi

};

namespace Ui {
    class pqLogViewerDialog: public Ui_pqLogViewerDialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQLOGVIEWERDIALOG_H
