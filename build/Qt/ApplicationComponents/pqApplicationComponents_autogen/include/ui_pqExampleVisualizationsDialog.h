/********************************************************************************
** Form generated from reading UI file 'pqExampleVisualizationsDialog.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQEXAMPLEVISUALIZATIONSDIALOG_H
#define UI_PQEXAMPLEVISUALIZATIONSDIALOG_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QAbstractButton>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QDialogButtonBox>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>

QT_BEGIN_NAMESPACE

class Ui_pqExampleVisualizationsDialog
{
public:
    QGridLayout *gridLayout;
    QLabel *label;
    QPushButton *HotGasAnalysisExampleButton;
    QLabel *HotGasAnalysisExampleDescription;
    QLabel *titleLabel;
    QLabel *WaveletExampleDescription;
    QLabel *HeadSQExampleDescription;
    QLabel *TosExampleDescription;
    QDialogButtonBox *buttonBox;
    QLabel *DiskOutRefExampleDescription;
    QPushButton *WaveletExampleButton;
    QPushButton *HeadSQExampleButton;
    QPushButton *TosExampleButton;
    QLabel *CanExampleDescription;
    QPushButton *DiskOutRefExampleButton;
    QPushButton *CanExampleButton;
    QSpacerItem *verticalSpacer;

    void setupUi(QDialog *pqExampleVisualizationsDialog)
    {
        if (pqExampleVisualizationsDialog->objectName().isEmpty())
            pqExampleVisualizationsDialog->setObjectName("pqExampleVisualizationsDialog");
        pqExampleVisualizationsDialog->resize(682, 666);
        gridLayout = new QGridLayout(pqExampleVisualizationsDialog);
        gridLayout->setObjectName("gridLayout");
        label = new QLabel(pqExampleVisualizationsDialog);
        label->setObjectName("label");

        gridLayout->addWidget(label, 1, 0, 1, 2);

        HotGasAnalysisExampleButton = new QPushButton(pqExampleVisualizationsDialog);
        HotGasAnalysisExampleButton->setObjectName("HotGasAnalysisExampleButton");
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/pqApplicationComponents/Thumbnails/HotGasAnalysisExample.png"), QSize(), QIcon::Normal, QIcon::Off);
        HotGasAnalysisExampleButton->setIcon(icon);
        HotGasAnalysisExampleButton->setIconSize(QSize(300, 225));
        HotGasAnalysisExampleButton->setFlat(true);

        gridLayout->addWidget(HotGasAnalysisExampleButton, 4, 0, 1, 1);

        HotGasAnalysisExampleDescription = new QLabel(pqExampleVisualizationsDialog);
        HotGasAnalysisExampleDescription->setObjectName("HotGasAnalysisExampleDescription");
        HotGasAnalysisExampleDescription->setAlignment(Qt::AlignHCenter|Qt::AlignTop);
        HotGasAnalysisExampleDescription->setWordWrap(true);

        gridLayout->addWidget(HotGasAnalysisExampleDescription, 5, 0, 1, 1);

        titleLabel = new QLabel(pqExampleVisualizationsDialog);
        titleLabel->setObjectName("titleLabel");
        QFont font;
        font.setPointSize(20);
        font.setItalic(false);
        font.setStrikeOut(false);
        font.setKerning(false);
        titleLabel->setFont(font);
        titleLabel->setAlignment(Qt::AlignCenter);

        gridLayout->addWidget(titleLabel, 0, 0, 1, 2);

        WaveletExampleDescription = new QLabel(pqExampleVisualizationsDialog);
        WaveletExampleDescription->setObjectName("WaveletExampleDescription");
        WaveletExampleDescription->setAlignment(Qt::AlignHCenter|Qt::AlignTop);
        WaveletExampleDescription->setWordWrap(true);

        gridLayout->addWidget(WaveletExampleDescription, 5, 1, 1, 1);

        HeadSQExampleDescription = new QLabel(pqExampleVisualizationsDialog);
        HeadSQExampleDescription->setObjectName("HeadSQExampleDescription");
        HeadSQExampleDescription->setAlignment(Qt::AlignHCenter|Qt::AlignTop);
        HeadSQExampleDescription->setWordWrap(true);

        gridLayout->addWidget(HeadSQExampleDescription, 8, 1, 1, 1);

        TosExampleDescription = new QLabel(pqExampleVisualizationsDialog);
        TosExampleDescription->setObjectName("TosExampleDescription");
        TosExampleDescription->setAlignment(Qt::AlignHCenter|Qt::AlignTop);
        TosExampleDescription->setWordWrap(true);

        gridLayout->addWidget(TosExampleDescription, 8, 0, 1, 1);

        buttonBox = new QDialogButtonBox(pqExampleVisualizationsDialog);
        buttonBox->setObjectName("buttonBox");
        buttonBox->setOrientation(Qt::Horizontal);
        buttonBox->setStandardButtons(QDialogButtonBox::Close);

        gridLayout->addWidget(buttonBox, 9, 0, 1, 2);

        DiskOutRefExampleDescription = new QLabel(pqExampleVisualizationsDialog);
        DiskOutRefExampleDescription->setObjectName("DiskOutRefExampleDescription");
        DiskOutRefExampleDescription->setAlignment(Qt::AlignHCenter|Qt::AlignTop);
        DiskOutRefExampleDescription->setWordWrap(true);

        gridLayout->addWidget(DiskOutRefExampleDescription, 3, 1, 1, 1);

        WaveletExampleButton = new QPushButton(pqExampleVisualizationsDialog);
        WaveletExampleButton->setObjectName("WaveletExampleButton");
        QIcon icon1;
        icon1.addFile(QString::fromUtf8(":/pqApplicationComponents/Thumbnails/WaveletExample.png"), QSize(), QIcon::Normal, QIcon::Off);
        WaveletExampleButton->setIcon(icon1);
        WaveletExampleButton->setIconSize(QSize(300, 225));
        WaveletExampleButton->setFlat(true);

        gridLayout->addWidget(WaveletExampleButton, 4, 1, 1, 1);

        HeadSQExampleButton = new QPushButton(pqExampleVisualizationsDialog);
        HeadSQExampleButton->setObjectName("HeadSQExampleButton");
        QIcon icon2;
        icon2.addFile(QString::fromUtf8(":/pqApplicationComponents/Thumbnails/HeadSQExample.png"), QSize(), QIcon::Normal, QIcon::On);
        HeadSQExampleButton->setIcon(icon2);
        HeadSQExampleButton->setIconSize(QSize(300, 225));
        HeadSQExampleButton->setFlat(true);

        gridLayout->addWidget(HeadSQExampleButton, 7, 1, 1, 1);

        TosExampleButton = new QPushButton(pqExampleVisualizationsDialog);
        TosExampleButton->setObjectName("TosExampleButton");
        QIcon icon3;
        icon3.addFile(QString::fromUtf8(":/pqApplicationComponents/Thumbnails/TosExample.png"), QSize(), QIcon::Normal, QIcon::On);
        TosExampleButton->setIcon(icon3);
        TosExampleButton->setIconSize(QSize(300, 225));
        TosExampleButton->setFlat(true);

        gridLayout->addWidget(TosExampleButton, 7, 0, 1, 1);

        CanExampleDescription = new QLabel(pqExampleVisualizationsDialog);
        CanExampleDescription->setObjectName("CanExampleDescription");
        CanExampleDescription->setAlignment(Qt::AlignHCenter|Qt::AlignTop);
        CanExampleDescription->setWordWrap(true);

        gridLayout->addWidget(CanExampleDescription, 3, 0, 1, 1);

        DiskOutRefExampleButton = new QPushButton(pqExampleVisualizationsDialog);
        DiskOutRefExampleButton->setObjectName("DiskOutRefExampleButton");
        QIcon icon4;
        icon4.addFile(QString::fromUtf8(":/pqApplicationComponents/Thumbnails/DiskOutRefExample.png"), QSize(), QIcon::Normal, QIcon::On);
        DiskOutRefExampleButton->setIcon(icon4);
        DiskOutRefExampleButton->setIconSize(QSize(300, 225));
        DiskOutRefExampleButton->setFlat(true);

        gridLayout->addWidget(DiskOutRefExampleButton, 2, 1, 1, 1);

        CanExampleButton = new QPushButton(pqExampleVisualizationsDialog);
        CanExampleButton->setObjectName("CanExampleButton");
        QIcon icon5;
        icon5.addFile(QString::fromUtf8(":/pqApplicationComponents/Thumbnails/CanExample.png"), QSize(), QIcon::Normal, QIcon::On);
        CanExampleButton->setIcon(icon5);
        CanExampleButton->setIconSize(QSize(300, 225));
        CanExampleButton->setFlat(true);

        gridLayout->addWidget(CanExampleButton, 2, 0, 1, 1);

        verticalSpacer = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        gridLayout->addItem(verticalSpacer, 6, 0, 1, 1);

        QWidget::setTabOrder(CanExampleButton, DiskOutRefExampleButton);
        QWidget::setTabOrder(DiskOutRefExampleButton, HeadSQExampleButton);
        QWidget::setTabOrder(HeadSQExampleButton, HotGasAnalysisExampleButton);
        QWidget::setTabOrder(HotGasAnalysisExampleButton, WaveletExampleButton);
        QWidget::setTabOrder(WaveletExampleButton, TosExampleButton);
        QWidget::setTabOrder(TosExampleButton, buttonBox);

        retranslateUi(pqExampleVisualizationsDialog);
        QObject::connect(buttonBox, &QDialogButtonBox::accepted, pqExampleVisualizationsDialog, qOverload<>(&QDialog::accept));
        QObject::connect(buttonBox, &QDialogButtonBox::rejected, pqExampleVisualizationsDialog, qOverload<>(&QDialog::reject));

        QMetaObject::connectSlotsByName(pqExampleVisualizationsDialog);
    } // setupUi

    void retranslateUi(QDialog *pqExampleVisualizationsDialog)
    {
        pqExampleVisualizationsDialog->setWindowTitle(QCoreApplication::translate("pqExampleVisualizationsDialog", "ParaView Example Visualizations", nullptr));
        label->setText(QCoreApplication::translate("pqExampleVisualizationsDialog", "<html><head/><body><p align=\"center\">Click on one of thumbnails below to load an example visualization</p></body></html>", nullptr));
        HotGasAnalysisExampleButton->setText(QString());
        HotGasAnalysisExampleDescription->setText(QCoreApplication::translate("pqExampleVisualizationsDialog", "Data analysis of hot gas from Exodus II file", nullptr));
        titleLabel->setText(QCoreApplication::translate("pqExampleVisualizationsDialog", "ParaView Example Visualizations", nullptr));
        WaveletExampleDescription->setText(QCoreApplication::translate("pqExampleVisualizationsDialog", "Wavelet with volume rendering and contours", nullptr));
        HeadSQExampleDescription->setText(QCoreApplication::translate("pqExampleVisualizationsDialog", "Contouring CT scan of a head", nullptr));
        TosExampleDescription->setText(QCoreApplication::translate("pqExampleVisualizationsDialog", "<html><head/><body><p>Sea surface temperatures<br/></p></body></html>", nullptr));
        DiskOutRefExampleDescription->setText(QCoreApplication::translate("pqExampleVisualizationsDialog", "Exodus II file, Clip filter, Stream Tracer filter, Tube filter, Glyph filter", nullptr));
        WaveletExampleButton->setText(QString());
        HeadSQExampleButton->setText(QString());
        TosExampleButton->setText(QString());
        CanExampleDescription->setText(QCoreApplication::translate("pqExampleVisualizationsDialog", "Exodus II file with timesteps, Clip filter", nullptr));
        DiskOutRefExampleButton->setText(QString());
        CanExampleButton->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class pqExampleVisualizationsDialog: public Ui_pqExampleVisualizationsDialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQEXAMPLEVISUALIZATIONSDIALOG_H
