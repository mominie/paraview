/********************************************************************************
** Form generated from reading UI file 'pqImageCompressorWidget.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQIMAGECOMPRESSORWIDGET_H
#define UI_PQIMAGECOMPRESSORWIDGET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>
#include "pqIntRangeWidget.h"

QT_BEGIN_NAMESPACE

class Ui_ImageCompressorWidget
{
public:
    QVBoxLayout *mainLayout;
    QLabel *label;
    QComboBox *compressionType;
    QLabel *squirtLabel;
    pqIntRangeWidget *squirtColorSpace;
    QLabel *zlibLabel1;
    pqIntRangeWidget *zlibLevel;
    QLabel *zlibLabel2;
    pqIntRangeWidget *zlibColorSpace;
    QCheckBox *zlibStripAlpha;
    QLabel *nvpLabel;
    pqIntRangeWidget *nvpLevel;
    QHBoxLayout *compressorBWLayout;
    QLabel *label_9;
    QComboBox *compressorBWOpt;
    QLabel *label_10;
    QSpacerItem *horizontalSpacer_3;
    QSpacerItem *verticalSpacer;

    void setupUi(QWidget *ImageCompressorWidget)
    {
        if (ImageCompressorWidget->objectName().isEmpty())
            ImageCompressorWidget->setObjectName("ImageCompressorWidget");
        ImageCompressorWidget->resize(551, 304);
        mainLayout = new QVBoxLayout(ImageCompressorWidget);
        mainLayout->setContentsMargins(0, 0, 0, 0);
        mainLayout->setObjectName("mainLayout");
        label = new QLabel(ImageCompressorWidget);
        label->setObjectName("label");
        label->setWordWrap(true);

        mainLayout->addWidget(label);

        compressionType = new QComboBox(ImageCompressorWidget);
        compressionType->addItem(QString());
        compressionType->addItem(QString());
        compressionType->addItem(QString());
        compressionType->addItem(QString());
        compressionType->setObjectName("compressionType");

        mainLayout->addWidget(compressionType);

        squirtLabel = new QLabel(ImageCompressorWidget);
        squirtLabel->setObjectName("squirtLabel");
        squirtLabel->setWordWrap(true);

        mainLayout->addWidget(squirtLabel);

        squirtColorSpace = new pqIntRangeWidget(ImageCompressorWidget);
        squirtColorSpace->setObjectName("squirtColorSpace");
        squirtColorSpace->setProperty("minimum", QVariant(0));
        squirtColorSpace->setProperty("maximum", QVariant(5));
        squirtColorSpace->setProperty("value", QVariant(3));

        mainLayout->addWidget(squirtColorSpace);

        zlibLabel1 = new QLabel(ImageCompressorWidget);
        zlibLabel1->setObjectName("zlibLabel1");
        zlibLabel1->setWordWrap(true);

        mainLayout->addWidget(zlibLabel1);

        zlibLevel = new pqIntRangeWidget(ImageCompressorWidget);
        zlibLevel->setObjectName("zlibLevel");
        zlibLevel->setProperty("minimum", QVariant(1));
        zlibLevel->setProperty("maximum", QVariant(9));
        zlibLevel->setProperty("value", QVariant(1));

        mainLayout->addWidget(zlibLevel);

        zlibLabel2 = new QLabel(ImageCompressorWidget);
        zlibLabel2->setObjectName("zlibLabel2");
        zlibLabel2->setWordWrap(true);

        mainLayout->addWidget(zlibLabel2);

        zlibColorSpace = new pqIntRangeWidget(ImageCompressorWidget);
        zlibColorSpace->setObjectName("zlibColorSpace");
        zlibColorSpace->setProperty("minimum", QVariant(0));
        zlibColorSpace->setProperty("maximum", QVariant(5));
        zlibColorSpace->setProperty("value", QVariant(3));

        mainLayout->addWidget(zlibColorSpace);

        zlibStripAlpha = new QCheckBox(ImageCompressorWidget);
        zlibStripAlpha->setObjectName("zlibStripAlpha");

        mainLayout->addWidget(zlibStripAlpha);

        nvpLabel = new QLabel(ImageCompressorWidget);
        nvpLabel->setObjectName("nvpLabel");
        nvpLabel->setWordWrap(true);

        mainLayout->addWidget(nvpLabel);

        nvpLevel = new pqIntRangeWidget(ImageCompressorWidget);
        nvpLevel->setObjectName("nvpLevel");
        nvpLevel->setProperty("minimum", QVariant(1));
        nvpLevel->setProperty("maximum", QVariant(5));
        nvpLevel->setProperty("value", QVariant(4));

        mainLayout->addWidget(nvpLevel);

        compressorBWLayout = new QHBoxLayout();
        compressorBWLayout->setObjectName("compressorBWLayout");
        label_9 = new QLabel(ImageCompressorWidget);
        label_9->setObjectName("label_9");
        label_9->setWordWrap(false);

        compressorBWLayout->addWidget(label_9);

        compressorBWOpt = new QComboBox(ImageCompressorWidget);
        compressorBWOpt->addItem(QString());
        compressorBWOpt->addItem(QString());
        compressorBWOpt->addItem(QString());
        compressorBWOpt->addItem(QString());
        compressorBWOpt->addItem(QString());
        compressorBWOpt->addItem(QString());
        compressorBWOpt->setObjectName("compressorBWOpt");

        compressorBWLayout->addWidget(compressorBWOpt);

        label_10 = new QLabel(ImageCompressorWidget);
        label_10->setObjectName("label_10");
        label_10->setWordWrap(false);

        compressorBWLayout->addWidget(label_10);

        horizontalSpacer_3 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        compressorBWLayout->addItem(horizontalSpacer_3);


        mainLayout->addLayout(compressorBWLayout);

        verticalSpacer = new QSpacerItem(20, 0, QSizePolicy::Minimum, QSizePolicy::MinimumExpanding);

        mainLayout->addItem(verticalSpacer);


        retranslateUi(ImageCompressorWidget);

        QMetaObject::connectSlotsByName(ImageCompressorWidget);
    } // setupUi

    void retranslateUi(QWidget *ImageCompressorWidget)
    {
        ImageCompressorWidget->setWindowTitle(QCoreApplication::translate("ImageCompressorWidget", "Form", nullptr));
        label->setText(QCoreApplication::translate("ImageCompressorWidget", "Set the compression method used when transferring rendered images from the server to the client.", nullptr));
        compressionType->setItemText(0, QCoreApplication::translate("ImageCompressorWidget", "None", nullptr));
        compressionType->setItemText(1, QCoreApplication::translate("ImageCompressorWidget", "LZ4", nullptr));
        compressionType->setItemText(2, QCoreApplication::translate("ImageCompressorWidget", "Squirt (run-length encoding based compression)", nullptr));
        compressionType->setItemText(3, QCoreApplication::translate("ImageCompressorWidget", "Zlib", nullptr));

        squirtLabel->setText(QCoreApplication::translate("ImageCompressorWidget", "Set the Squirt/LZ4 compression level. Move to right for better compression ratio at the cost of reduced image quality.", nullptr));
        zlibLabel1->setText(QCoreApplication::translate("ImageCompressorWidget", "Set the Zlib compression level. 1 is the fastest compression possible at the cost of compression ratio, while 9 give the best compression possible, but may be slower.", nullptr));
        zlibLabel2->setText(QCoreApplication::translate("ImageCompressorWidget", "Set the Zlib the color sampling space width factor. Move to right for better compression ratio at the cost of image quality.", nullptr));
        zlibStripAlpha->setText(QCoreApplication::translate("ImageCompressorWidget", "Set whether to strip alpha channel.", nullptr));
        nvpLabel->setText(QCoreApplication::translate("ImageCompressorWidget", "Set the NvPipe compression level. 1 is high image quality; 5 is low image quality. Even at the highest setting the bandwidth cost is well below LZ4 or Squirt.\n"
"      ", nullptr));
#if QT_CONFIG(tooltip)
        label_9->setToolTip(QCoreApplication::translate("ImageCompressorWidget", "Configure the compressor using default settings tailored to a selected connection type.", nullptr));
#endif // QT_CONFIG(tooltip)
        label_9->setText(QCoreApplication::translate("ImageCompressorWidget", "Apply presets for", nullptr));
        compressorBWOpt->setItemText(0, QCoreApplication::translate("ImageCompressorWidget", "...", nullptr));
        compressorBWOpt->setItemText(1, QCoreApplication::translate("ImageCompressorWidget", "consumer broadband/DSL", nullptr));
        compressorBWOpt->setItemText(2, QCoreApplication::translate("ImageCompressorWidget", "Megabit Ethernet / 802.11* wireless", nullptr));
        compressorBWOpt->setItemText(3, QCoreApplication::translate("ImageCompressorWidget", "Gigabit Ethernet", nullptr));
        compressorBWOpt->setItemText(4, QCoreApplication::translate("ImageCompressorWidget", "10 Gigabit Ethernet", nullptr));
        compressorBWOpt->setItemText(5, QCoreApplication::translate("ImageCompressorWidget", "shared memory/localhost", nullptr));

#if QT_CONFIG(tooltip)
        compressorBWOpt->setToolTip(QCoreApplication::translate("ImageCompressorWidget", "<!DOCTYPE HTML PUBLIC \"-//W3C//DTD HTML 4.0//EN\" \"http://www.w3.org/TR/REC-html40/strict.dtd\">\n"
"<html><head><meta name=\"qrichtext\" content=\"1\" /><style type=\"text/css\">\n"
"p, li { white-space: pre-wrap; }\n"
"</style></head><body style=\" font-family:'DejaVu Sans'; font-size:9pt; font-weight:400; font-style:normal;\">\n"
"<p style=\" margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\"><span style=\" font-weight:600;\">Presets. </span>Configure the image compressor based on a network type. These settings will provide reasonable performance and place to start when optimizing the compressor setting for a specific network.</p></body></html>", nullptr));
#endif // QT_CONFIG(tooltip)
#if QT_CONFIG(tooltip)
        label_10->setToolTip(QCoreApplication::translate("ImageCompressorWidget", "Configure the compressor using default settings tailored to a selected connection type.", nullptr));
#endif // QT_CONFIG(tooltip)
        label_10->setText(QCoreApplication::translate("ImageCompressorWidget", "connection.", nullptr));
    } // retranslateUi

};

namespace Ui {
    class ImageCompressorWidget: public Ui_ImageCompressorWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQIMAGECOMPRESSORWIDGET_H
