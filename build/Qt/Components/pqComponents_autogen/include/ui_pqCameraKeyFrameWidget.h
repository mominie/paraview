/********************************************************************************
** Form generated from reading UI file 'pqCameraKeyFrameWidget.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQCAMERAKEYFRAMEWIDGET_H
#define UI_PQCAMERAKEYFRAMEWIDGET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QStackedWidget>
#include <QtWidgets/QTextBrowser>
#include <QtWidgets/QTreeWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>
#include "pqCollapsedGroup.h"
#include "pqLineEdit.h"

QT_BEGIN_NAMESPACE

class Ui_CameraKeyFrameWidget
{
public:
    QGridLayout *gridLayout;
    QStackedWidget *stackedWidgetMode;
    QWidget *page_4;
    QGridLayout *gridLayout1;
    QHBoxLayout *hboxLayout;
    QTreeWidget *leftPane;
    QStackedWidget *stackedWidget;
    QWidget *page_3;
    QGridLayout *gridLayout2;
    QTextBrowser *textBrowser;
    QWidget *page;
    QVBoxLayout *vboxLayout;
    pqCollapsedGroup *positionContainer;
    QWidget *page_6;
    QGridLayout *gridLayout3;
    pqCollapsedGroup *focusContainer;
    QWidget *page_2;
    QVBoxLayout *vboxLayout1;
    QGridLayout *gridLayout4;
    pqLineEdit *viewUpX;
    pqLineEdit *viewUpY;
    pqLineEdit *viewUpZ;
    QSpacerItem *spacerItem;
    QWidget *page_5;
    QGridLayout *gridLayout5;
    QLabel *label_10;
    pqLineEdit *position0;
    pqLineEdit *position1;
    pqLineEdit *position2;
    QLabel *label_12;
    pqLineEdit *focalPoint0;
    pqLineEdit *focalPoint1;
    pqLineEdit *focalPoint2;
    QLabel *label_13;
    pqLineEdit *viewUp0;
    pqLineEdit *viewUp1;
    pqLineEdit *viewUp2;
    QLabel *label_11;
    QLabel *label;
    QSpacerItem *spacerItem1;
    QPushButton *useCurrent;
    QPushButton *updateCurrent;
    pqLineEdit *viewAngle;
    pqLineEdit *parallelScale;

    void setupUi(QWidget *CameraKeyFrameWidget)
    {
        if (CameraKeyFrameWidget->objectName().isEmpty())
            CameraKeyFrameWidget->setObjectName("CameraKeyFrameWidget");
        CameraKeyFrameWidget->resize(396, 216);
        gridLayout = new QGridLayout(CameraKeyFrameWidget);
        gridLayout->setObjectName("gridLayout");
        stackedWidgetMode = new QStackedWidget(CameraKeyFrameWidget);
        stackedWidgetMode->setObjectName("stackedWidgetMode");
        page_4 = new QWidget();
        page_4->setObjectName("page_4");
        gridLayout1 = new QGridLayout(page_4);
        gridLayout1->setContentsMargins(0, 0, 0, 0);
        gridLayout1->setObjectName("gridLayout1");
        hboxLayout = new QHBoxLayout();
        hboxLayout->setObjectName("hboxLayout");
        leftPane = new QTreeWidget(page_4);
        new QTreeWidgetItem(leftPane);
        new QTreeWidgetItem(leftPane);
        new QTreeWidgetItem(leftPane);
        leftPane->setObjectName("leftPane");
        leftPane->setRootIsDecorated(false);

        hboxLayout->addWidget(leftPane);

        stackedWidget = new QStackedWidget(page_4);
        stackedWidget->setObjectName("stackedWidget");
        page_3 = new QWidget();
        page_3->setObjectName("page_3");
        gridLayout2 = new QGridLayout(page_3);
        gridLayout2->setContentsMargins(0, 0, 0, 0);
        gridLayout2->setObjectName("gridLayout2");
        textBrowser = new QTextBrowser(page_3);
        textBrowser->setObjectName("textBrowser");

        gridLayout2->addWidget(textBrowser, 0, 0, 1, 1);

        stackedWidget->addWidget(page_3);
        page = new QWidget();
        page->setObjectName("page");
        vboxLayout = new QVBoxLayout(page);
        vboxLayout->setContentsMargins(0, 0, 0, 0);
        vboxLayout->setObjectName("vboxLayout");
        positionContainer = new pqCollapsedGroup(page);
        positionContainer->setObjectName("positionContainer");
        positionContainer->setCheckable(true);

        vboxLayout->addWidget(positionContainer);

        stackedWidget->addWidget(page);
        page_6 = new QWidget();
        page_6->setObjectName("page_6");
        gridLayout3 = new QGridLayout(page_6);
        gridLayout3->setContentsMargins(0, 0, 0, 0);
        gridLayout3->setObjectName("gridLayout3");
        focusContainer = new pqCollapsedGroup(page_6);
        focusContainer->setObjectName("focusContainer");

        gridLayout3->addWidget(focusContainer, 0, 0, 1, 1);

        stackedWidget->addWidget(page_6);
        page_2 = new QWidget();
        page_2->setObjectName("page_2");
        vboxLayout1 = new QVBoxLayout(page_2);
        vboxLayout1->setContentsMargins(0, 0, 0, 0);
        vboxLayout1->setObjectName("vboxLayout1");
        gridLayout4 = new QGridLayout();
        gridLayout4->setObjectName("gridLayout4");
        viewUpX = new pqLineEdit(page_2);
        viewUpX->setObjectName("viewUpX");
        viewUpX->setProperty("minimum", QVariant(-1000.000000000000000));
        viewUpX->setProperty("maximum", QVariant(1000.000000000000000));

        gridLayout4->addWidget(viewUpX, 0, 0, 1, 1);

        viewUpY = new pqLineEdit(page_2);
        viewUpY->setObjectName("viewUpY");
        viewUpY->setProperty("minimum", QVariant(-1000.000000000000000));
        viewUpY->setProperty("maximum", QVariant(1000.000000000000000));

        gridLayout4->addWidget(viewUpY, 0, 1, 1, 1);

        viewUpZ = new pqLineEdit(page_2);
        viewUpZ->setObjectName("viewUpZ");
        viewUpZ->setProperty("minimum", QVariant(-1000.000000000000000));
        viewUpZ->setProperty("maximum", QVariant(1000.000000000000000));

        gridLayout4->addWidget(viewUpZ, 0, 2, 1, 1);


        vboxLayout1->addLayout(gridLayout4);

        spacerItem = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        vboxLayout1->addItem(spacerItem);

        stackedWidget->addWidget(page_2);

        hboxLayout->addWidget(stackedWidget);


        gridLayout1->addLayout(hboxLayout, 0, 0, 1, 1);

        stackedWidgetMode->addWidget(page_4);
        page_5 = new QWidget();
        page_5->setObjectName("page_5");
        gridLayout5 = new QGridLayout(page_5);
        gridLayout5->setContentsMargins(0, 0, 0, 0);
        gridLayout5->setObjectName("gridLayout5");
        label_10 = new QLabel(page_5);
        label_10->setObjectName("label_10");

        gridLayout5->addWidget(label_10, 1, 0, 1, 1);

        position0 = new pqLineEdit(page_5);
        position0->setObjectName("position0");

        gridLayout5->addWidget(position0, 1, 2, 1, 1);

        position1 = new pqLineEdit(page_5);
        position1->setObjectName("position1");

        gridLayout5->addWidget(position1, 1, 3, 1, 1);

        position2 = new pqLineEdit(page_5);
        position2->setObjectName("position2");

        gridLayout5->addWidget(position2, 1, 4, 1, 1);

        label_12 = new QLabel(page_5);
        label_12->setObjectName("label_12");

        gridLayout5->addWidget(label_12, 2, 0, 1, 1);

        focalPoint0 = new pqLineEdit(page_5);
        focalPoint0->setObjectName("focalPoint0");

        gridLayout5->addWidget(focalPoint0, 2, 2, 1, 1);

        focalPoint1 = new pqLineEdit(page_5);
        focalPoint1->setObjectName("focalPoint1");

        gridLayout5->addWidget(focalPoint1, 2, 3, 1, 1);

        focalPoint2 = new pqLineEdit(page_5);
        focalPoint2->setObjectName("focalPoint2");

        gridLayout5->addWidget(focalPoint2, 2, 4, 1, 1);

        label_13 = new QLabel(page_5);
        label_13->setObjectName("label_13");

        gridLayout5->addWidget(label_13, 3, 0, 1, 1);

        viewUp0 = new pqLineEdit(page_5);
        viewUp0->setObjectName("viewUp0");

        gridLayout5->addWidget(viewUp0, 3, 2, 1, 1);

        viewUp1 = new pqLineEdit(page_5);
        viewUp1->setObjectName("viewUp1");

        gridLayout5->addWidget(viewUp1, 3, 3, 1, 1);

        viewUp2 = new pqLineEdit(page_5);
        viewUp2->setObjectName("viewUp2");

        gridLayout5->addWidget(viewUp2, 3, 4, 1, 1);

        label_11 = new QLabel(page_5);
        label_11->setObjectName("label_11");

        gridLayout5->addWidget(label_11, 5, 0, 1, 1);

        label = new QLabel(page_5);
        label->setObjectName("label");

        gridLayout5->addWidget(label, 6, 0, 1, 1);

        spacerItem1 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        gridLayout5->addItem(spacerItem1, 8, 2, 1, 1);

        useCurrent = new QPushButton(page_5);
        useCurrent->setObjectName("useCurrent");

        gridLayout5->addWidget(useCurrent, 7, 0, 1, 5);

        updateCurrent = new QPushButton(page_5);
        updateCurrent->setObjectName("updateCurrent");

        gridLayout5->addWidget(updateCurrent, 8, 0, 1, 5);

        viewAngle = new pqLineEdit(page_5);
        viewAngle->setObjectName("viewAngle");

        gridLayout5->addWidget(viewAngle, 5, 2, 1, 3);

        parallelScale = new pqLineEdit(page_5);
        parallelScale->setObjectName("parallelScale");

        gridLayout5->addWidget(parallelScale, 6, 2, 1, 3);

        stackedWidgetMode->addWidget(page_5);

        gridLayout->addWidget(stackedWidgetMode, 0, 0, 1, 1);


        retranslateUi(CameraKeyFrameWidget);

        stackedWidgetMode->setCurrentIndex(1);
        stackedWidget->setCurrentIndex(3);


        QMetaObject::connectSlotsByName(CameraKeyFrameWidget);
    } // setupUi

    void retranslateUi(QWidget *CameraKeyFrameWidget)
    {
        CameraKeyFrameWidget->setWindowTitle(QCoreApplication::translate("CameraKeyFrameWidget", "Camera Animation", nullptr));
        QTreeWidgetItem *___qtreewidgetitem = leftPane->headerItem();
        ___qtreewidgetitem->setText(0, QCoreApplication::translate("CameraKeyFrameWidget", "1", nullptr));

        const bool __sortingEnabled = leftPane->isSortingEnabled();
        leftPane->setSortingEnabled(false);
        QTreeWidgetItem *___qtreewidgetitem1 = leftPane->topLevelItem(0);
        ___qtreewidgetitem1->setText(0, QCoreApplication::translate("CameraKeyFrameWidget", "Camera Position", nullptr));
        QTreeWidgetItem *___qtreewidgetitem2 = leftPane->topLevelItem(1);
        ___qtreewidgetitem2->setText(0, QCoreApplication::translate("CameraKeyFrameWidget", "Camera Focus", nullptr));
        QTreeWidgetItem *___qtreewidgetitem3 = leftPane->topLevelItem(2);
        ___qtreewidgetitem3->setText(0, QCoreApplication::translate("CameraKeyFrameWidget", "Up Direction", nullptr));
        leftPane->setSortingEnabled(__sortingEnabled);

        textBrowser->setHtml(QCoreApplication::translate("CameraKeyFrameWidget", "<!DOCTYPE HTML PUBLIC \"-//W3C//DTD HTML 4.0//EN\" \"http://www.w3.org/TR/REC-html40/strict.dtd\">\n"
"<html><head><meta name=\"qrichtext\" content=\"1\" /><style type=\"text/css\">\n"
"p, li { white-space: pre-wrap; }\n"
"</style></head><body style=\" font-family:'Ubuntu'; font-size:11pt; font-weight:400; font-style:normal;\">\n"
"<table border=\"0\" style=\"-qt-table-type: root; margin-top:4px; margin-bottom:4px; margin-left:4px; margin-right:4px;\">\n"
"<tr>\n"
"<td style=\"border: none;\">\n"
"<p style=\" margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\"><span style=\" font-family:'Helvetica'; font-size:9pt; font-weight:600;\">Define Camera Parameters</span></p>\n"
"<p style=\"-qt-paragraph-type:empty; margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px; font-family:'Helvetica'; font-size:9pt; font-weight:600;\"><br /></p>\n"
"<p style=\" margin-top:0px; margin-bottom:0px; margin-left:0px; margi"
                        "n-right:0px; -qt-block-indent:0; text-indent:0px;\"><span style=\" font-family:'Helvetica'; font-size:9pt;\">Using the left pane, edit the path followed by the camera's position and focal point for the keyframe being edited.</span></p></td></tr></table></body></html>", nullptr));
        positionContainer->setTitle(QCoreApplication::translate("CameraKeyFrameWidget", "Position Control Points", nullptr));
        focusContainer->setTitle(QCoreApplication::translate("CameraKeyFrameWidget", "Focus Control Points", nullptr));
        label_10->setText(QCoreApplication::translate("CameraKeyFrameWidget", "Position", nullptr));
        label_12->setText(QCoreApplication::translate("CameraKeyFrameWidget", "Focal Point", nullptr));
        label_13->setText(QCoreApplication::translate("CameraKeyFrameWidget", "View Up", nullptr));
        label_11->setText(QCoreApplication::translate("CameraKeyFrameWidget", "View Angle", nullptr));
        label->setText(QCoreApplication::translate("CameraKeyFrameWidget", "Parallel Scale", nullptr));
        useCurrent->setText(QCoreApplication::translate("CameraKeyFrameWidget", "Use Current", nullptr));
        updateCurrent->setText(QCoreApplication::translate("CameraKeyFrameWidget", "Apply to camera", nullptr));
    } // retranslateUi

};

namespace Ui {
    class CameraKeyFrameWidget: public Ui_CameraKeyFrameWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQCAMERAKEYFRAMEWIDGET_H
