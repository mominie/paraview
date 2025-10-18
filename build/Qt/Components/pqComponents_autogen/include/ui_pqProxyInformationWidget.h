/********************************************************************************
** Form generated from reading UI file 'pqProxyInformationWidget.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQPROXYINFORMATIONWIDGET_H
#define UI_PQPROXYINFORMATIONWIDGET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QFrame>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPlainTextEdit>
#include <QtWidgets/QTabWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>
#include "pqTreeView.h"

QT_BEGIN_NAMESPACE

class Ui_ProxyInformationWidget
{
public:
    QGridLayout *gridLayout;
    QLabel *labelDataType;
    QLabel *rowCount;
    QLabel *edgeCount;
    QLabel *extents;
    QTabWidget *dataGroupingTab;
    QWidget *hierarchyTab;
    QVBoxLayout *verticalLayout_5;
    pqTreeView *compositeTree;
    QPlainTextEdit *rawCompositeTree;
    QWidget *assemblyTab;
    QVBoxLayout *verticalLayout_6;
    pqTreeView *assemblyTree;
    QPlainTextEdit *rawAssemblyTree;
    QLabel *labelDataGrouping;
    QLabel *filename;
    pqTreeView *timeValues;
    QLabel *labelRowCount;
    QVBoxLayout *verticalLayout_3;
    QLabel *labelDataStatistics;
    QFrame *line_3;
    QLabel *labelVertexCount;
    QLabel *labelExtents;
    QLabel *pointCount;
    QVBoxLayout *verticalLayout_4;
    QLabel *labelDataArrays;
    QFrame *line_4;
    QVBoxLayout *verticalLayout_7;
    QLabel *labelTimes;
    QFrame *line_5;
    QLabel *bounds;
    QLabel *labelCellCount;
    QLabel *memory;
    QLabel *labelPointCount;
    QLabel *cellCount;
    QLabel *labelEdgeCount;
    pqTreeView *dataArraysTable;
    QVBoxLayout *verticalLayout;
    QLabel *label;
    QFrame *line;
    QLabel *labelMemory;
    QLabel *labelBounds;
    QLabel *labelFilename;
    QLabel *path;
    QLabel *dataType;
    QLabel *vertexCount;
    QVBoxLayout *verticalLayout_2;
    QLabel *label_2;
    QFrame *line_2;
    QLabel *labelPath;
    QLabel *labelFilePropertiesNA;
    QLabel *labelTimeSteps;
    QLabel *timeSteps;
    QLabel *labelCurrentTime;
    QLabel *currentTime;

    void setupUi(QWidget *ProxyInformationWidget)
    {
        if (ProxyInformationWidget->objectName().isEmpty())
            ProxyInformationWidget->setObjectName("ProxyInformationWidget");
        ProxyInformationWidget->resize(282, 1127);
        gridLayout = new QGridLayout(ProxyInformationWidget);
        gridLayout->setObjectName("gridLayout");
        gridLayout->setContentsMargins(0, 0, 0, 0);
        labelDataType = new QLabel(ProxyInformationWidget);
        labelDataType->setObjectName("labelDataType");

        gridLayout->addWidget(labelDataType, 8, 0, 1, 1);

        rowCount = new QLabel(ProxyInformationWidget);
        rowCount->setObjectName("rowCount");
        rowCount->setWordWrap(true);
        rowCount->setTextInteractionFlags(Qt::TextSelectableByKeyboard|Qt::TextSelectableByMouse);

        gridLayout->addWidget(rowCount, 13, 1, 1, 1);

        edgeCount = new QLabel(ProxyInformationWidget);
        edgeCount->setObjectName("edgeCount");
        edgeCount->setWordWrap(true);
        edgeCount->setTextInteractionFlags(Qt::TextSelectableByKeyboard|Qt::TextSelectableByMouse);

        gridLayout->addWidget(edgeCount, 11, 1, 1, 1);

        extents = new QLabel(ProxyInformationWidget);
        extents->setObjectName("extents");
        extents->setWordWrap(true);
        extents->setTextInteractionFlags(Qt::TextSelectableByKeyboard|Qt::TextSelectableByMouse);

        gridLayout->addWidget(extents, 18, 1, 1, 1);

        dataGroupingTab = new QTabWidget(ProxyInformationWidget);
        dataGroupingTab->setObjectName("dataGroupingTab");
        hierarchyTab = new QWidget();
        hierarchyTab->setObjectName("hierarchyTab");
        verticalLayout_5 = new QVBoxLayout(hierarchyTab);
        verticalLayout_5->setSpacing(2);
        verticalLayout_5->setObjectName("verticalLayout_5");
        verticalLayout_5->setContentsMargins(0, 0, 0, 0);
        compositeTree = new pqTreeView(hierarchyTab);
        compositeTree->setObjectName("compositeTree");
        compositeTree->setAlternatingRowColors(true);
        compositeTree->setUniformRowHeights(true);
        compositeTree->setProperty("maximumRowCountBeforeScrolling", QVariant(30));
        compositeTree->header()->setVisible(false);

        verticalLayout_5->addWidget(compositeTree);

        rawCompositeTree = new QPlainTextEdit(hierarchyTab);
        rawCompositeTree->setObjectName("rawCompositeTree");
        rawCompositeTree->setLineWrapMode(QPlainTextEdit::NoWrap);
        rawCompositeTree->setReadOnly(true);

        verticalLayout_5->addWidget(rawCompositeTree);

        dataGroupingTab->addTab(hierarchyTab, QString());
        assemblyTab = new QWidget();
        assemblyTab->setObjectName("assemblyTab");
        verticalLayout_6 = new QVBoxLayout(assemblyTab);
        verticalLayout_6->setSpacing(2);
        verticalLayout_6->setObjectName("verticalLayout_6");
        verticalLayout_6->setContentsMargins(0, 0, 0, 0);
        assemblyTree = new pqTreeView(assemblyTab);
        assemblyTree->setObjectName("assemblyTree");
        assemblyTree->setAlternatingRowColors(true);
        assemblyTree->setUniformRowHeights(true);
        assemblyTree->setProperty("maximumRowCountBeforeScrolling", QVariant(30));
        assemblyTree->header()->setVisible(false);

        verticalLayout_6->addWidget(assemblyTree);

        rawAssemblyTree = new QPlainTextEdit(assemblyTab);
        rawAssemblyTree->setObjectName("rawAssemblyTree");
        rawAssemblyTree->setLineWrapMode(QPlainTextEdit::NoWrap);
        rawAssemblyTree->setReadOnly(true);

        verticalLayout_6->addWidget(rawAssemblyTree);

        dataGroupingTab->addTab(assemblyTab, QString());

        gridLayout->addWidget(dataGroupingTab, 6, 0, 1, 2);

        labelDataGrouping = new QLabel(ProxyInformationWidget);
        labelDataGrouping->setObjectName("labelDataGrouping");
        labelDataGrouping->setEnabled(false);

        gridLayout->addWidget(labelDataGrouping, 5, 0, 1, 2);

        filename = new QLabel(ProxyInformationWidget);
        filename->setObjectName("filename");
        filename->setWordWrap(true);
        filename->setTextInteractionFlags(Qt::TextSelectableByKeyboard|Qt::TextSelectableByMouse);

        gridLayout->addWidget(filename, 1, 1, 1, 1);

        timeValues = new pqTreeView(ProxyInformationWidget);
        timeValues->setObjectName("timeValues");
        timeValues->setAlternatingRowColors(true);
        timeValues->setRootIsDecorated(false);
        timeValues->setUniformRowHeights(true);

        gridLayout->addWidget(timeValues, 22, 0, 1, 2);

        labelRowCount = new QLabel(ProxyInformationWidget);
        labelRowCount->setObjectName("labelRowCount");

        gridLayout->addWidget(labelRowCount, 13, 0, 1, 1);

        verticalLayout_3 = new QVBoxLayout();
        verticalLayout_3->setSpacing(0);
        verticalLayout_3->setObjectName("verticalLayout_3");
        labelDataStatistics = new QLabel(ProxyInformationWidget);
        labelDataStatistics->setObjectName("labelDataStatistics");
        QFont font;
        font.setBold(true);
        labelDataStatistics->setFont(font);

        verticalLayout_3->addWidget(labelDataStatistics);

        line_3 = new QFrame(ProxyInformationWidget);
        line_3->setObjectName("line_3");
        line_3->setFrameShape(QFrame::HLine);
        line_3->setFrameShadow(QFrame::Sunken);

        verticalLayout_3->addWidget(line_3);


        gridLayout->addLayout(verticalLayout_3, 7, 0, 1, 2);

        labelVertexCount = new QLabel(ProxyInformationWidget);
        labelVertexCount->setObjectName("labelVertexCount");

        gridLayout->addWidget(labelVertexCount, 12, 0, 1, 1);

        labelExtents = new QLabel(ProxyInformationWidget);
        labelExtents->setObjectName("labelExtents");
        labelExtents->setAlignment(Qt::AlignLeading|Qt::AlignLeft|Qt::AlignTop);

        gridLayout->addWidget(labelExtents, 18, 0, 1, 1);

        pointCount = new QLabel(ProxyInformationWidget);
        pointCount->setObjectName("pointCount");
        pointCount->setWordWrap(true);
        pointCount->setTextInteractionFlags(Qt::TextSelectableByKeyboard|Qt::TextSelectableByMouse);

        gridLayout->addWidget(pointCount, 10, 1, 1, 1);

        verticalLayout_4 = new QVBoxLayout();
        verticalLayout_4->setSpacing(0);
        verticalLayout_4->setObjectName("verticalLayout_4");
        labelDataArrays = new QLabel(ProxyInformationWidget);
        labelDataArrays->setObjectName("labelDataArrays");
        labelDataArrays->setFont(font);

        verticalLayout_4->addWidget(labelDataArrays);

        line_4 = new QFrame(ProxyInformationWidget);
        line_4->setObjectName("line_4");
        line_4->setFrameShape(QFrame::HLine);
        line_4->setFrameShadow(QFrame::Sunken);

        verticalLayout_4->addWidget(line_4);


        gridLayout->addLayout(verticalLayout_4, 19, 0, 1, 2);

        verticalLayout_7 = new QVBoxLayout();
        verticalLayout_7->setSpacing(0);
        verticalLayout_7->setObjectName("verticalLayout_7");
        labelTimes = new QLabel(ProxyInformationWidget);
        labelTimes->setObjectName("labelTimes");
        labelTimes->setFont(font);

        verticalLayout_7->addWidget(labelTimes);

        line_5 = new QFrame(ProxyInformationWidget);
        line_5->setObjectName("line_5");
        line_5->setFrameShape(QFrame::HLine);
        line_5->setFrameShadow(QFrame::Sunken);

        verticalLayout_7->addWidget(line_5);


        gridLayout->addLayout(verticalLayout_7, 21, 0, 1, 2);

        bounds = new QLabel(ProxyInformationWidget);
        bounds->setObjectName("bounds");
        bounds->setAlignment(Qt::AlignLeading|Qt::AlignLeft|Qt::AlignTop);
        bounds->setWordWrap(true);
        bounds->setTextInteractionFlags(Qt::TextSelectableByKeyboard|Qt::TextSelectableByMouse);

        gridLayout->addWidget(bounds, 17, 1, 1, 1);

        labelCellCount = new QLabel(ProxyInformationWidget);
        labelCellCount->setObjectName("labelCellCount");

        gridLayout->addWidget(labelCellCount, 9, 0, 1, 1);

        memory = new QLabel(ProxyInformationWidget);
        memory->setObjectName("memory");
        memory->setTextInteractionFlags(Qt::TextSelectableByKeyboard|Qt::TextSelectableByMouse);

        gridLayout->addWidget(memory, 16, 1, 1, 1);

        labelPointCount = new QLabel(ProxyInformationWidget);
        labelPointCount->setObjectName("labelPointCount");

        gridLayout->addWidget(labelPointCount, 10, 0, 1, 1);

        cellCount = new QLabel(ProxyInformationWidget);
        cellCount->setObjectName("cellCount");
        cellCount->setWordWrap(true);
        cellCount->setTextInteractionFlags(Qt::TextSelectableByKeyboard|Qt::TextSelectableByMouse);

        gridLayout->addWidget(cellCount, 9, 1, 1, 1);

        labelEdgeCount = new QLabel(ProxyInformationWidget);
        labelEdgeCount->setObjectName("labelEdgeCount");

        gridLayout->addWidget(labelEdgeCount, 11, 0, 1, 1);

        dataArraysTable = new pqTreeView(ProxyInformationWidget);
        dataArraysTable->setObjectName("dataArraysTable");
        QSizePolicy sizePolicy(QSizePolicy::Ignored, QSizePolicy::MinimumExpanding);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(dataArraysTable->sizePolicy().hasHeightForWidth());
        dataArraysTable->setSizePolicy(sizePolicy);
        dataArraysTable->setAlternatingRowColors(true);
        dataArraysTable->setRootIsDecorated(false);
        dataArraysTable->setUniformRowHeights(true);

        gridLayout->addWidget(dataArraysTable, 20, 0, 1, 2);

        verticalLayout = new QVBoxLayout();
        verticalLayout->setSpacing(0);
        verticalLayout->setObjectName("verticalLayout");
        label = new QLabel(ProxyInformationWidget);
        label->setObjectName("label");
        label->setFont(font);

        verticalLayout->addWidget(label);

        line = new QFrame(ProxyInformationWidget);
        line->setObjectName("line");
        line->setFrameShape(QFrame::HLine);
        line->setFrameShadow(QFrame::Sunken);

        verticalLayout->addWidget(line);


        gridLayout->addLayout(verticalLayout, 4, 0, 1, 2);

        labelMemory = new QLabel(ProxyInformationWidget);
        labelMemory->setObjectName("labelMemory");

        gridLayout->addWidget(labelMemory, 16, 0, 1, 1);

        labelBounds = new QLabel(ProxyInformationWidget);
        labelBounds->setObjectName("labelBounds");
        labelBounds->setAlignment(Qt::AlignLeading|Qt::AlignLeft|Qt::AlignTop);

        gridLayout->addWidget(labelBounds, 17, 0, 1, 1);

        labelFilename = new QLabel(ProxyInformationWidget);
        labelFilename->setObjectName("labelFilename");
        labelFilename->setTextInteractionFlags(Qt::TextSelectableByKeyboard|Qt::TextSelectableByMouse);

        gridLayout->addWidget(labelFilename, 1, 0, 1, 1);

        path = new QLabel(ProxyInformationWidget);
        path->setObjectName("path");
        path->setWordWrap(true);
        path->setTextInteractionFlags(Qt::TextSelectableByKeyboard|Qt::TextSelectableByMouse);

        gridLayout->addWidget(path, 2, 1, 1, 1);

        dataType = new QLabel(ProxyInformationWidget);
        dataType->setObjectName("dataType");
        dataType->setWordWrap(true);
        dataType->setTextInteractionFlags(Qt::TextSelectableByKeyboard|Qt::TextSelectableByMouse);

        gridLayout->addWidget(dataType, 8, 1, 1, 1);

        vertexCount = new QLabel(ProxyInformationWidget);
        vertexCount->setObjectName("vertexCount");
        vertexCount->setWordWrap(true);
        vertexCount->setTextInteractionFlags(Qt::TextSelectableByKeyboard|Qt::TextSelectableByMouse);

        gridLayout->addWidget(vertexCount, 12, 1, 1, 1);

        verticalLayout_2 = new QVBoxLayout();
        verticalLayout_2->setSpacing(0);
        verticalLayout_2->setObjectName("verticalLayout_2");
        label_2 = new QLabel(ProxyInformationWidget);
        label_2->setObjectName("label_2");
        label_2->setFont(font);

        verticalLayout_2->addWidget(label_2);

        line_2 = new QFrame(ProxyInformationWidget);
        line_2->setObjectName("line_2");
        line_2->setFrameShape(QFrame::HLine);
        line_2->setFrameShadow(QFrame::Sunken);

        verticalLayout_2->addWidget(line_2);


        gridLayout->addLayout(verticalLayout_2, 0, 0, 1, 2);

        labelPath = new QLabel(ProxyInformationWidget);
        labelPath->setObjectName("labelPath");

        gridLayout->addWidget(labelPath, 2, 0, 1, 1);

        labelFilePropertiesNA = new QLabel(ProxyInformationWidget);
        labelFilePropertiesNA->setObjectName("labelFilePropertiesNA");
        labelFilePropertiesNA->setEnabled(false);

        gridLayout->addWidget(labelFilePropertiesNA, 3, 0, 1, 2);

        labelTimeSteps = new QLabel(ProxyInformationWidget);
        labelTimeSteps->setObjectName("labelTimeSteps");

        gridLayout->addWidget(labelTimeSteps, 14, 0, 1, 1);

        timeSteps = new QLabel(ProxyInformationWidget);
        timeSteps->setObjectName("timeSteps");

        gridLayout->addWidget(timeSteps, 14, 1, 1, 1);

        labelCurrentTime = new QLabel(ProxyInformationWidget);
        labelCurrentTime->setObjectName("labelCurrentTime");

        gridLayout->addWidget(labelCurrentTime, 15, 0, 1, 1);

        currentTime = new QLabel(ProxyInformationWidget);
        currentTime->setObjectName("currentTime");

        gridLayout->addWidget(currentTime, 15, 1, 1, 1);

        gridLayout->setColumnStretch(1, 1);

        retranslateUi(ProxyInformationWidget);

        dataGroupingTab->setCurrentIndex(0);


        QMetaObject::connectSlotsByName(ProxyInformationWidget);
    } // setupUi

    void retranslateUi(QWidget *ProxyInformationWidget)
    {
        ProxyInformationWidget->setWindowTitle(QCoreApplication::translate("ProxyInformationWidget", "Form", nullptr));
        labelDataType->setText(QCoreApplication::translate("ProxyInformationWidget", "Type", nullptr));
        rowCount->setText(QCoreApplication::translate("ProxyInformationWidget", "TextLabel", nullptr));
        edgeCount->setText(QCoreApplication::translate("ProxyInformationWidget", "TextLabel", nullptr));
        extents->setText(QCoreApplication::translate("ProxyInformationWidget", "0 - 100\n"
"0 - 100\n"
"0 - 100", nullptr));
        rawCompositeTree->setPlaceholderText(QCoreApplication::translate("ProxyInformationWidget", "Hierarchy shown here", nullptr));
        dataGroupingTab->setTabText(dataGroupingTab->indexOf(hierarchyTab), QCoreApplication::translate("ProxyInformationWidget", "Hierarchy", nullptr));
        rawAssemblyTree->setPlaceholderText(QCoreApplication::translate("ProxyInformationWidget", "Assembly shown here", nullptr));
        dataGroupingTab->setTabText(dataGroupingTab->indexOf(assemblyTab), QCoreApplication::translate("ProxyInformationWidget", "Assembly", nullptr));
        labelDataGrouping->setText(QCoreApplication::translate("ProxyInformationWidget", "(n/a)", nullptr));
        filename->setText(QCoreApplication::translate("ProxyInformationWidget", "TextLabel", nullptr));
        labelRowCount->setText(QCoreApplication::translate("ProxyInformationWidget", "# of Rows", nullptr));
        labelDataStatistics->setText(QCoreApplication::translate("ProxyInformationWidget", "Data Statistics", nullptr));
        labelVertexCount->setText(QCoreApplication::translate("ProxyInformationWidget", "# of Vertices", nullptr));
        labelExtents->setText(QCoreApplication::translate("ProxyInformationWidget", "Extents", nullptr));
        pointCount->setText(QCoreApplication::translate("ProxyInformationWidget", "TextLabel", nullptr));
        labelDataArrays->setText(QCoreApplication::translate("ProxyInformationWidget", "Data Arrays", nullptr));
        labelTimes->setText(QCoreApplication::translate("ProxyInformationWidget", "Time", nullptr));
        bounds->setText(QCoreApplication::translate("ProxyInformationWidget", "0.000	- 0.000\n"
"100.000	- 100.000\n"
"200.000	- 200.00", nullptr));
        labelCellCount->setText(QCoreApplication::translate("ProxyInformationWidget", "# of Cells", nullptr));
        memory->setText(QCoreApplication::translate("ProxyInformationWidget", "TextLabel", nullptr));
        labelPointCount->setText(QCoreApplication::translate("ProxyInformationWidget", "# of Points", nullptr));
        cellCount->setText(QCoreApplication::translate("ProxyInformationWidget", "TextLabel", nullptr));
        labelEdgeCount->setText(QCoreApplication::translate("ProxyInformationWidget", "# of Edges", nullptr));
        label->setText(QCoreApplication::translate("ProxyInformationWidget", "Data Grouping", nullptr));
        labelMemory->setText(QCoreApplication::translate("ProxyInformationWidget", "Memory:", nullptr));
        labelBounds->setText(QCoreApplication::translate("ProxyInformationWidget", "Bounds", nullptr));
        labelFilename->setText(QCoreApplication::translate("ProxyInformationWidget", "Name", nullptr));
        path->setText(QCoreApplication::translate("ProxyInformationWidget", "TextLabel", nullptr));
        dataType->setText(QCoreApplication::translate("ProxyInformationWidget", "TextLabel", nullptr));
        vertexCount->setText(QCoreApplication::translate("ProxyInformationWidget", "TextLabel", nullptr));
        label_2->setText(QCoreApplication::translate("ProxyInformationWidget", "File Properties", nullptr));
        labelPath->setText(QCoreApplication::translate("ProxyInformationWidget", "Path", nullptr));
        labelFilePropertiesNA->setText(QCoreApplication::translate("ProxyInformationWidget", "(n/a)", nullptr));
        labelTimeSteps->setText(QCoreApplication::translate("ProxyInformationWidget", "# of TimeSteps", nullptr));
        timeSteps->setText(QCoreApplication::translate("ProxyInformationWidget", "1", nullptr));
        labelCurrentTime->setText(QCoreApplication::translate("ProxyInformationWidget", "Current Time", nullptr));
        currentTime->setText(QCoreApplication::translate("ProxyInformationWidget", "1 (range: [0, 1])", nullptr));
    } // retranslateUi

};

namespace Ui {
    class ProxyInformationWidget: public Ui_ProxyInformationWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQPROXYINFORMATIONWIDGET_H
