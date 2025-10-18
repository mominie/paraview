/********************************************************************************
** Form generated from reading UI file 'pqKeyFrameEditor.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQKEYFRAMEEDITOR_H
#define UI_PQKEYFRAMEEDITOR_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QStackedWidget>
#include <QtWidgets/QTableView>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_pqKeyFrameEditor
{
public:
    QGridLayout *gridLayout;
    QTableView *tableView;
    QLabel *label;
    QWidget *widget;
    QVBoxLayout *verticalLayout_3;
    QPushButton *pbNew;
    QPushButton *pbDelete;
    QPushButton *pbDeleteAll;
    QPushButton *pbImportKeyFrames;
    QPushButton *pbExportKeyFrames;
    QStackedWidget *pbCameraModeStackedWidget;
    QWidget *pbCameraModePage;
    QVBoxLayout *verticalLayout;
    QPushButton *pbApplyToCamera;
    QPushButton *pbUseCurrentCamera;
    QCheckBox *pbUseSpline;
    QWidget *pbPathModePage;
    QVBoxLayout *verticalLayout_2;
    QPushButton *pbCreateOrbit;
    QSpacerItem *verticalSpacer_2;

    void setupUi(QWidget *pqKeyFrameEditor)
    {
        if (pqKeyFrameEditor->objectName().isEmpty())
            pqKeyFrameEditor->setObjectName("pqKeyFrameEditor");
        pqKeyFrameEditor->resize(836, 583);
        gridLayout = new QGridLayout(pqKeyFrameEditor);
        gridLayout->setObjectName("gridLayout");
        gridLayout->setHorizontalSpacing(6);
        gridLayout->setVerticalSpacing(7);
        gridLayout->setContentsMargins(0, 0, 0, 0);
        tableView = new QTableView(pqKeyFrameEditor);
        tableView->setObjectName("tableView");
        tableView->setSelectionMode(QAbstractItemView::SingleSelection);
        tableView->setSelectionBehavior(QAbstractItemView::SelectRows);

        gridLayout->addWidget(tableView, 1, 0, 8, 1);

        label = new QLabel(pqKeyFrameEditor);
        label->setObjectName("label");

        gridLayout->addWidget(label, 0, 0, 1, 2);

        widget = new QWidget(pqKeyFrameEditor);
        widget->setObjectName("widget");
        verticalLayout_3 = new QVBoxLayout(widget);
        verticalLayout_3->setObjectName("verticalLayout_3");
        pbNew = new QPushButton(widget);
        pbNew->setObjectName("pbNew");

        verticalLayout_3->addWidget(pbNew);

        pbDelete = new QPushButton(widget);
        pbDelete->setObjectName("pbDelete");

        verticalLayout_3->addWidget(pbDelete);

        pbDeleteAll = new QPushButton(widget);
        pbDeleteAll->setObjectName("pbDeleteAll");

        verticalLayout_3->addWidget(pbDeleteAll);

        pbImportKeyFrames = new QPushButton(widget);
        pbImportKeyFrames->setObjectName("pbImportKeyFrames");

        verticalLayout_3->addWidget(pbImportKeyFrames);

        pbExportKeyFrames = new QPushButton(widget);
        pbExportKeyFrames->setObjectName("pbExportKeyFrames");

        verticalLayout_3->addWidget(pbExportKeyFrames);


        gridLayout->addWidget(widget, 3, 1, 1, 1);

        pbCameraModeStackedWidget = new QStackedWidget(pqKeyFrameEditor);
        pbCameraModeStackedWidget->setObjectName("pbCameraModeStackedWidget");
        pbCameraModePage = new QWidget();
        pbCameraModePage->setObjectName("pbCameraModePage");
        verticalLayout = new QVBoxLayout(pbCameraModePage);
        verticalLayout->setObjectName("verticalLayout");
        pbApplyToCamera = new QPushButton(pbCameraModePage);
        pbApplyToCamera->setObjectName("pbApplyToCamera");

        verticalLayout->addWidget(pbApplyToCamera);

        pbUseCurrentCamera = new QPushButton(pbCameraModePage);
        pbUseCurrentCamera->setObjectName("pbUseCurrentCamera");

        verticalLayout->addWidget(pbUseCurrentCamera);

        pbUseSpline = new QCheckBox(pbCameraModePage);
        pbUseSpline->setObjectName("pbUseSpline");

        verticalLayout->addWidget(pbUseSpline);

        pbCameraModeStackedWidget->addWidget(pbCameraModePage);
        pbPathModePage = new QWidget();
        pbPathModePage->setObjectName("pbPathModePage");
        verticalLayout_2 = new QVBoxLayout(pbPathModePage);
        verticalLayout_2->setObjectName("verticalLayout_2");
        pbCreateOrbit = new QPushButton(pbPathModePage);
        pbCreateOrbit->setObjectName("pbCreateOrbit");

        verticalLayout_2->addWidget(pbCreateOrbit);

        verticalSpacer_2 = new QSpacerItem(0, 0, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_2->addItem(verticalSpacer_2);

        pbCameraModeStackedWidget->addWidget(pbPathModePage);

        gridLayout->addWidget(pbCameraModeStackedWidget, 4, 1, 1, 1);


        retranslateUi(pqKeyFrameEditor);

        pbCameraModeStackedWidget->setCurrentIndex(0);


        QMetaObject::connectSlotsByName(pqKeyFrameEditor);
    } // setupUi

    void retranslateUi(QWidget *pqKeyFrameEditor)
    {
        pqKeyFrameEditor->setWindowTitle(QCoreApplication::translate("pqKeyFrameEditor", "Form", nullptr));
        label->setText(QCoreApplication::translate("pqKeyFrameEditor", "Label", nullptr));
#if QT_CONFIG(tooltip)
        pbNew->setToolTip(QCoreApplication::translate("pqKeyFrameEditor", "Add a new keyframe before selected", nullptr));
#endif // QT_CONFIG(tooltip)
        pbNew->setText(QCoreApplication::translate("pqKeyFrameEditor", "New", nullptr));
#if QT_CONFIG(tooltip)
        pbDelete->setToolTip(QCoreApplication::translate("pqKeyFrameEditor", "Delete selected keyframe", nullptr));
#endif // QT_CONFIG(tooltip)
        pbDelete->setText(QCoreApplication::translate("pqKeyFrameEditor", "Delete", nullptr));
#if QT_CONFIG(tooltip)
        pbDeleteAll->setToolTip(QCoreApplication::translate("pqKeyFrameEditor", "Delete all keyframe", nullptr));
#endif // QT_CONFIG(tooltip)
        pbDeleteAll->setText(QCoreApplication::translate("pqKeyFrameEditor", "Delete All", nullptr));
#if QT_CONFIG(tooltip)
        pbImportKeyFrames->setToolTip(QCoreApplication::translate("pqKeyFrameEditor", "Import key frames from a .pvkfc file.", nullptr));
#endif // QT_CONFIG(tooltip)
        pbImportKeyFrames->setText(QCoreApplication::translate("pqKeyFrameEditor", "Import", nullptr));
#if QT_CONFIG(tooltip)
        pbExportKeyFrames->setToolTip(QCoreApplication::translate("pqKeyFrameEditor", "Export key frames to a .pvkfc file.", nullptr));
#endif // QT_CONFIG(tooltip)
        pbExportKeyFrames->setText(QCoreApplication::translate("pqKeyFrameEditor", "Export", nullptr));
#if QT_CONFIG(tooltip)
        pbApplyToCamera->setToolTip(QCoreApplication::translate("pqKeyFrameEditor", "Apply selected keyframe configuration to the current view camera", nullptr));
#endif // QT_CONFIG(tooltip)
        pbApplyToCamera->setText(QCoreApplication::translate("pqKeyFrameEditor", "Apply to Camera", nullptr));
#if QT_CONFIG(tooltip)
        pbUseCurrentCamera->setToolTip(QCoreApplication::translate("pqKeyFrameEditor", "Use current camera for selected keyframe", nullptr));
#endif // QT_CONFIG(tooltip)
        pbUseCurrentCamera->setText(QCoreApplication::translate("pqKeyFrameEditor", "Use current Camera", nullptr));
#if QT_CONFIG(tooltip)
        pbUseSpline->setToolTip(QCoreApplication::translate("pqKeyFrameEditor", "Use spline interpolation for this cue", nullptr));
#endif // QT_CONFIG(tooltip)
        pbUseSpline->setText(QCoreApplication::translate("pqKeyFrameEditor", "Spline Interpolation", nullptr));
#if QT_CONFIG(tooltip)
        pbCreateOrbit->setToolTip(QCoreApplication::translate("pqKeyFrameEditor", "Create an orbit path for selected keyframe, starting with current camera.", nullptr));
#endif // QT_CONFIG(tooltip)
        pbCreateOrbit->setText(QCoreApplication::translate("pqKeyFrameEditor", "Create Orbit", nullptr));
    } // retranslateUi

};

namespace Ui {
    class pqKeyFrameEditor: public Ui_pqKeyFrameEditor {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQKEYFRAMEEDITOR_H
