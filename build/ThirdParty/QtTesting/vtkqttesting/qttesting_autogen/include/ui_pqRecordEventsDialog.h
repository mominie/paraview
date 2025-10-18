/********************************************************************************
** Form generated from reading UI file 'pqRecordEventsDialog.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQRECORDEVENTSDIALOG_H
#define UI_PQRECORDEVENTSDIALOG_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QDialog>
#include <QtWidgets/QFrame>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLCDNumber>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QTabWidget>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_pqRecordEventsDialog
{
public:
    QVBoxLayout *verticalLayout_3;
    QTabWidget *tabWidget;
    QWidget *lastEvent;
    QVBoxLayout *verticalLayout;
    QHBoxLayout *horizontalLayout;
    QLabel *eventWidgetLabel;
    QLineEdit *eventWidgetEdit;
    QHBoxLayout *horizontalLayout_2;
    QLabel *eventArgumentLabel;
    QLineEdit *eventArgumentEdit;
    QHBoxLayout *horizontalLayout_3;
    QLabel *eventCommandLabel;
    QLineEdit *eventCommandEdit;
    QWidget *addComment;
    QHBoxLayout *horizontalLayout_5;
    QVBoxLayout *verticalLayout_4;
    QLabel *commentLabel;
    QTextEdit *commentTextEdit;
    QHBoxLayout *horizontalLayout_4;
    QCheckBox *blockingCheckBox;
    QSpacerItem *horizontalSpacer;
    QPushButton *commentAddButton;
    QFrame *line;
    QHBoxLayout *hboxLayout;
    QCheckBox *continuousFlush;
    QCheckBox *dashboardMode;
    QCheckBox *recordInteractionTimings;
    QHBoxLayout *hboxLayout1;
    QLCDNumber *nbEvents;
    QLabel *nbEventsLabel;
    QSpacerItem *spacerItem;
    QPushButton *checkButton;
    QPushButton *recordPauseButton;
    QPushButton *stopButton;

    void setupUi(QDialog *pqRecordEventsDialog)
    {
        if (pqRecordEventsDialog->objectName().isEmpty())
            pqRecordEventsDialog->setObjectName("pqRecordEventsDialog");
        pqRecordEventsDialog->resize(393, 256);
        verticalLayout_3 = new QVBoxLayout(pqRecordEventsDialog);
        verticalLayout_3->setObjectName("verticalLayout_3");
        tabWidget = new QTabWidget(pqRecordEventsDialog);
        tabWidget->setObjectName("tabWidget");
        QSizePolicy sizePolicy(QSizePolicy::Expanding, QSizePolicy::Maximum);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(tabWidget->sizePolicy().hasHeightForWidth());
        tabWidget->setSizePolicy(sizePolicy);
        tabWidget->setTabShape(QTabWidget::Rounded);
        tabWidget->setElideMode(Qt::ElideNone);
        tabWidget->setUsesScrollButtons(false);
        tabWidget->setDocumentMode(true);
        lastEvent = new QWidget();
        lastEvent->setObjectName("lastEvent");
        verticalLayout = new QVBoxLayout(lastEvent);
        verticalLayout->setSpacing(2);
        verticalLayout->setObjectName("verticalLayout");
        verticalLayout->setContentsMargins(-1, -1, -1, 2);
        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        eventWidgetLabel = new QLabel(lastEvent);
        eventWidgetLabel->setObjectName("eventWidgetLabel");

        horizontalLayout->addWidget(eventWidgetLabel);

        eventWidgetEdit = new QLineEdit(lastEvent);
        eventWidgetEdit->setObjectName("eventWidgetEdit");
        eventWidgetEdit->setEnabled(true);
        eventWidgetEdit->setFrame(false);
        eventWidgetEdit->setReadOnly(true);

        horizontalLayout->addWidget(eventWidgetEdit);


        verticalLayout->addLayout(horizontalLayout);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        eventArgumentLabel = new QLabel(lastEvent);
        eventArgumentLabel->setObjectName("eventArgumentLabel");
        eventArgumentLabel->setEnabled(true);
        QSizePolicy sizePolicy1(QSizePolicy::Preferred, QSizePolicy::Preferred);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(eventArgumentLabel->sizePolicy().hasHeightForWidth());
        eventArgumentLabel->setSizePolicy(sizePolicy1);

        horizontalLayout_2->addWidget(eventArgumentLabel);

        eventArgumentEdit = new QLineEdit(lastEvent);
        eventArgumentEdit->setObjectName("eventArgumentEdit");
        eventArgumentEdit->setEnabled(true);
        eventArgumentEdit->setFrame(false);
        eventArgumentEdit->setReadOnly(true);

        horizontalLayout_2->addWidget(eventArgumentEdit);


        verticalLayout->addLayout(horizontalLayout_2);

        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setObjectName("horizontalLayout_3");
        eventCommandLabel = new QLabel(lastEvent);
        eventCommandLabel->setObjectName("eventCommandLabel");

        horizontalLayout_3->addWidget(eventCommandLabel);

        eventCommandEdit = new QLineEdit(lastEvent);
        eventCommandEdit->setObjectName("eventCommandEdit");
        eventCommandEdit->setEnabled(true);
        eventCommandEdit->setFrame(false);
        eventCommandEdit->setReadOnly(true);

        horizontalLayout_3->addWidget(eventCommandEdit);


        verticalLayout->addLayout(horizontalLayout_3);

        QIcon icon;
        icon.addFile(QString::fromUtf8(":/Icons/info.png"), QSize(), QIcon::Normal, QIcon::Off);
        tabWidget->addTab(lastEvent, icon, QString());
        addComment = new QWidget();
        addComment->setObjectName("addComment");
        horizontalLayout_5 = new QHBoxLayout(addComment);
        horizontalLayout_5->setObjectName("horizontalLayout_5");
        verticalLayout_4 = new QVBoxLayout();
        verticalLayout_4->setObjectName("verticalLayout_4");
        commentLabel = new QLabel(addComment);
        commentLabel->setObjectName("commentLabel");

        verticalLayout_4->addWidget(commentLabel);

        commentTextEdit = new QTextEdit(addComment);
        commentTextEdit->setObjectName("commentTextEdit");
        sizePolicy1.setHeightForWidth(commentTextEdit->sizePolicy().hasHeightForWidth());
        commentTextEdit->setSizePolicy(sizePolicy1);
        commentTextEdit->setMaximumSize(QSize(16777215, 80));

        verticalLayout_4->addWidget(commentTextEdit);

        horizontalLayout_4 = new QHBoxLayout();
        horizontalLayout_4->setObjectName("horizontalLayout_4");
        blockingCheckBox = new QCheckBox(addComment);
        blockingCheckBox->setObjectName("blockingCheckBox");

        horizontalLayout_4->addWidget(blockingCheckBox);

        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_4->addItem(horizontalSpacer);

        commentAddButton = new QPushButton(addComment);
        commentAddButton->setObjectName("commentAddButton");
        sizePolicy1.setHeightForWidth(commentAddButton->sizePolicy().hasHeightForWidth());
        commentAddButton->setSizePolicy(sizePolicy1);
        QIcon icon1;
        icon1.addFile(QString::fromUtf8(":/Icons/plus.png"), QSize(), QIcon::Normal, QIcon::Off);
        commentAddButton->setIcon(icon1);

        horizontalLayout_4->addWidget(commentAddButton);


        verticalLayout_4->addLayout(horizontalLayout_4);


        horizontalLayout_5->addLayout(verticalLayout_4);

        tabWidget->addTab(addComment, icon1, QString());

        verticalLayout_3->addWidget(tabWidget);

        line = new QFrame(pqRecordEventsDialog);
        line->setObjectName("line");
        line->setFrameShape(QFrame::HLine);
        line->setFrameShadow(QFrame::Sunken);

        verticalLayout_3->addWidget(line);

        hboxLayout = new QHBoxLayout();
#ifndef Q_OS_MAC
        hboxLayout->setSpacing(6);
#endif
        hboxLayout->setContentsMargins(0, 0, 0, 0);
        hboxLayout->setObjectName("hboxLayout");
        hboxLayout->setSizeConstraint(QLayout::SetMinimumSize);
        continuousFlush = new QCheckBox(pqRecordEventsDialog);
        continuousFlush->setObjectName("continuousFlush");

        hboxLayout->addWidget(continuousFlush);

        dashboardMode = new QCheckBox(pqRecordEventsDialog);
        dashboardMode->setObjectName("dashboardMode");
        dashboardMode->setChecked(true);

        hboxLayout->addWidget(dashboardMode);

        recordInteractionTimings = new QCheckBox(pqRecordEventsDialog);
        recordInteractionTimings->setObjectName("recordInteractionTimings");

        hboxLayout->addWidget(recordInteractionTimings);


        verticalLayout_3->addLayout(hboxLayout);

        hboxLayout1 = new QHBoxLayout();
#ifndef Q_OS_MAC
        hboxLayout1->setSpacing(6);
#endif
        hboxLayout1->setContentsMargins(0, 0, 0, 0);
        hboxLayout1->setObjectName("hboxLayout1");
        hboxLayout1->setSizeConstraint(QLayout::SetMinimumSize);
        nbEvents = new QLCDNumber(pqRecordEventsDialog);
        nbEvents->setObjectName("nbEvents");
        nbEvents->setSmallDecimalPoint(false);
        nbEvents->setDigitCount(5);

        hboxLayout1->addWidget(nbEvents);

        nbEventsLabel = new QLabel(pqRecordEventsDialog);
        nbEventsLabel->setObjectName("nbEventsLabel");

        hboxLayout1->addWidget(nbEventsLabel);

        spacerItem = new QSpacerItem(133, 31, QSizePolicy::Expanding, QSizePolicy::Minimum);

        hboxLayout1->addItem(spacerItem);

        checkButton = new QPushButton(pqRecordEventsDialog);
        checkButton->setObjectName("checkButton");
        QIcon icon2;
        icon2.addFile(QString::fromUtf8(":/Icons/check.png"), QSize(), QIcon::Normal, QIcon::Off);
        checkButton->setIcon(icon2);
        checkButton->setCheckable(true);

        hboxLayout1->addWidget(checkButton);

        recordPauseButton = new QPushButton(pqRecordEventsDialog);
        recordPauseButton->setObjectName("recordPauseButton");
        QIcon icon3;
        icon3.addFile(QString::fromUtf8(":/Icons/record.png"), QSize(), QIcon::Normal, QIcon::Off);
        icon3.addFile(QString::fromUtf8(":/Icons/pause.png"), QSize(), QIcon::Normal, QIcon::On);
        recordPauseButton->setIcon(icon3);
        recordPauseButton->setCheckable(true);

        hboxLayout1->addWidget(recordPauseButton);

        stopButton = new QPushButton(pqRecordEventsDialog);
        stopButton->setObjectName("stopButton");
        sizePolicy1.setHeightForWidth(stopButton->sizePolicy().hasHeightForWidth());
        stopButton->setSizePolicy(sizePolicy1);
        QIcon icon4;
        icon4.addFile(QString::fromUtf8(":/Icons/playback-stop.png"), QSize(), QIcon::Normal, QIcon::Off);
        stopButton->setIcon(icon4);

        hboxLayout1->addWidget(stopButton);


        verticalLayout_3->addLayout(hboxLayout1);


        retranslateUi(pqRecordEventsDialog);
        QObject::connect(stopButton, &QPushButton::clicked, pqRecordEventsDialog, qOverload<>(&QDialog::accept));

        tabWidget->setCurrentIndex(0);


        QMetaObject::connectSlotsByName(pqRecordEventsDialog);
    } // setupUi

    void retranslateUi(QDialog *pqRecordEventsDialog)
    {
        pqRecordEventsDialog->setWindowTitle(QCoreApplication::translate("pqRecordEventsDialog", "Dialog", nullptr));
#if QT_CONFIG(tooltip)
        eventWidgetLabel->setToolTip(QCoreApplication::translate("pqRecordEventsDialog", "Last widget recorded", nullptr));
#endif // QT_CONFIG(tooltip)
        eventWidgetLabel->setText(QCoreApplication::translate("pqRecordEventsDialog", "Widget :", nullptr));
#if QT_CONFIG(tooltip)
        eventArgumentLabel->setToolTip(QCoreApplication::translate("pqRecordEventsDialog", "Last argument recorded", nullptr));
#endif // QT_CONFIG(tooltip)
        eventArgumentLabel->setText(QCoreApplication::translate("pqRecordEventsDialog", "Argument :", nullptr));
#if QT_CONFIG(tooltip)
        eventCommandLabel->setToolTip(QCoreApplication::translate("pqRecordEventsDialog", "Last command recorded / property checked", nullptr));
#endif // QT_CONFIG(tooltip)
        eventCommandLabel->setText(QCoreApplication::translate("pqRecordEventsDialog", "Command/Property :", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(lastEvent), QCoreApplication::translate("pqRecordEventsDialog", "Last event", nullptr));
        commentLabel->setText(QCoreApplication::translate("pqRecordEventsDialog", "Add your custom comment :", nullptr));
#if QT_CONFIG(tooltip)
        commentTextEdit->setToolTip(QCoreApplication::translate("pqRecordEventsDialog", "Write the comment that you want to add", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(tooltip)
        blockingCheckBox->setToolTip(QCoreApplication::translate("pqRecordEventsDialog", "Add option block to you comment", nullptr));
#endif // QT_CONFIG(tooltip)
        blockingCheckBox->setText(QCoreApplication::translate("pqRecordEventsDialog", "Blocking", nullptr));
#if QT_CONFIG(tooltip)
        commentAddButton->setToolTip(QCoreApplication::translate("pqRecordEventsDialog", "Add your comment", nullptr));
#endif // QT_CONFIG(tooltip)
        commentAddButton->setText(QCoreApplication::translate("pqRecordEventsDialog", "Add to macro", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(addComment), QCoreApplication::translate("pqRecordEventsDialog", "Add comment", nullptr));
        continuousFlush->setText(QCoreApplication::translate("pqRecordEventsDialog", "Continuous Flush", nullptr));
#if QT_CONFIG(tooltip)
        continuousFlush->setToolTip(QCoreApplication::translate("pqRecordEventsDialog", "Write events to file as soon as they are recorded", nullptr));
#endif // QT_CONFIG(tooltip)
        dashboardMode->setText(QCoreApplication::translate("pqRecordEventsDialog", "Dashboard mode", nullptr));
#if QT_CONFIG(tooltip)
        dashboardMode->setToolTip(QCoreApplication::translate("pqRecordEventsDialog", "When checked/unchecked, will trigger dashboard mode accordingly and record corresponding event", nullptr));
#endif // QT_CONFIG(tooltip)
        recordInteractionTimings->setText(QCoreApplication::translate("pqRecordEventsDialog", "Record Interaction Timings", nullptr));
#if QT_CONFIG(tooltip)
        recordInteractionTimings->setToolTip(QCoreApplication::translate("pqRecordEventsDialog", "When activated, each pause between interactions will be recorded as a pause event, with the correct timing", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(tooltip)
        nbEvents->setToolTip(QCoreApplication::translate("pqRecordEventsDialog", "numbers of events recorded", nullptr));
#endif // QT_CONFIG(tooltip)
        nbEventsLabel->setText(QCoreApplication::translate("pqRecordEventsDialog", "Events recorded", nullptr));
#if QT_CONFIG(tooltip)
        checkButton->setToolTip(QCoreApplication::translate("pqRecordEventsDialog", "Check default property of a widget instead of recording event", nullptr));
#endif // QT_CONFIG(tooltip)
        checkButton->setText(QString());
#if QT_CONFIG(tooltip)
        recordPauseButton->setToolTip(QCoreApplication::translate("pqRecordEventsDialog", "Start/Pause record", nullptr));
#endif // QT_CONFIG(tooltip)
        recordPauseButton->setText(QString());
#if QT_CONFIG(tooltip)
        stopButton->setToolTip(QCoreApplication::translate("pqRecordEventsDialog", "Stop record", nullptr));
#endif // QT_CONFIG(tooltip)
        stopButton->setText(QCoreApplication::translate("pqRecordEventsDialog", "Stop Recording", nullptr));
    } // retranslateUi

};

namespace Ui {
    class pqRecordEventsDialog: public Ui_pqRecordEventsDialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQRECORDEVENTSDIALOG_H
