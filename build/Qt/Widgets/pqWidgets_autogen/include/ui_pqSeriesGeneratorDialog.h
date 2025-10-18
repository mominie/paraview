/********************************************************************************
** Form generated from reading UI file 'pqSeriesGeneratorDialog.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQSERIESGENERATORDIALOG_H
#define UI_PQSERIESGENERATORDIALOG_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QAbstractButton>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDialog>
#include <QtWidgets/QDialogButtonBox>
#include <QtWidgets/QFrame>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QScrollArea>
#include <QtWidgets/QSpinBox>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>
#include "pqDoubleLineEdit.h"
#include "pqHighlightableToolButton.h"

QT_BEGIN_NAMESPACE

class Ui_SeriesGeneratorDialog
{
public:
    QGridLayout *gridLayout;
    QComboBox *comboBox;
    QFrame *line_2;
    QHBoxLayout *horizontalLayout;
    pqDoubleLineEdit *min;
    QLabel *label;
    pqDoubleLineEdit *max;
    pqHighlightableToolButton *reset;
    QLabel *label_3;
    QLabel *label_nsamples;
    QSpinBox *nsamples;
    QLabel *label_ratio;
    pqDoubleLineEdit *ratio;
    QDialogButtonBox *buttonBox;
    QVBoxLayout *verticalLayout;
    QLabel *label_2;
    QFrame *line;
    QScrollArea *scrollArea;
    QWidget *scrollAreaWidgetContents;
    QVBoxLayout *verticalLayout_2;
    QLabel *message;

    void setupUi(QDialog *SeriesGeneratorDialog)
    {
        if (SeriesGeneratorDialog->objectName().isEmpty())
            SeriesGeneratorDialog->setObjectName("SeriesGeneratorDialog");
        SeriesGeneratorDialog->resize(352, 315);
        gridLayout = new QGridLayout(SeriesGeneratorDialog);
        gridLayout->setObjectName("gridLayout");
        comboBox = new QComboBox(SeriesGeneratorDialog);
        comboBox->addItem(QString());
        comboBox->addItem(QString());
        comboBox->addItem(QString());
        comboBox->addItem(QString());
        comboBox->setObjectName("comboBox");

        gridLayout->addWidget(comboBox, 3, 1, 1, 1);

        line_2 = new QFrame(SeriesGeneratorDialog);
        line_2->setObjectName("line_2");
        line_2->setFrameShape(QFrame::HLine);
        line_2->setFrameShadow(QFrame::Sunken);

        gridLayout->addWidget(line_2, 2, 0, 1, 2);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        min = new pqDoubleLineEdit(SeriesGeneratorDialog);
        min->setObjectName("min");

        horizontalLayout->addWidget(min);

        label = new QLabel(SeriesGeneratorDialog);
        label->setObjectName("label");
        QFont font;
        font.setBold(true);
        label->setFont(font);
        label->setAlignment(Qt::AlignCenter);

        horizontalLayout->addWidget(label);

        max = new pqDoubleLineEdit(SeriesGeneratorDialog);
        max->setObjectName("max");

        horizontalLayout->addWidget(max);

        reset = new pqHighlightableToolButton(SeriesGeneratorDialog);
        reset->setObjectName("reset");
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqReset.svg"), QSize(), QIcon::Normal, QIcon::Off);
        reset->setIcon(icon);

        horizontalLayout->addWidget(reset);


        gridLayout->addLayout(horizontalLayout, 1, 0, 1, 2);

        label_3 = new QLabel(SeriesGeneratorDialog);
        label_3->setObjectName("label_3");

        gridLayout->addWidget(label_3, 3, 0, 1, 1);

        label_nsamples = new QLabel(SeriesGeneratorDialog);
        label_nsamples->setObjectName("label_nsamples");

        gridLayout->addWidget(label_nsamples, 4, 0, 1, 1);

        nsamples = new QSpinBox(SeriesGeneratorDialog);
        nsamples->setObjectName("nsamples");
        nsamples->setMinimum(1);
        nsamples->setMaximum(1000);
        nsamples->setValue(10);

        gridLayout->addWidget(nsamples, 4, 1, 1, 1);

        label_ratio = new QLabel(SeriesGeneratorDialog);
        label_ratio->setObjectName("label_ratio");

        gridLayout->addWidget(label_ratio, 5, 0, 1, 1);

        ratio = new pqDoubleLineEdit(SeriesGeneratorDialog);
        ratio->setObjectName("ratio");

        gridLayout->addWidget(ratio, 5, 1, 1, 1);

        buttonBox = new QDialogButtonBox(SeriesGeneratorDialog);
        buttonBox->setObjectName("buttonBox");
        buttonBox->setOrientation(Qt::Horizontal);
        buttonBox->setStandardButtons(QDialogButtonBox::Cancel|QDialogButtonBox::Ok);

        gridLayout->addWidget(buttonBox, 7, 0, 1, 2);

        verticalLayout = new QVBoxLayout();
        verticalLayout->setSpacing(0);
        verticalLayout->setObjectName("verticalLayout");
        label_2 = new QLabel(SeriesGeneratorDialog);
        label_2->setObjectName("label_2");

        verticalLayout->addWidget(label_2);

        line = new QFrame(SeriesGeneratorDialog);
        line->setObjectName("line");
        line->setFrameShape(QFrame::HLine);
        line->setFrameShadow(QFrame::Sunken);

        verticalLayout->addWidget(line);


        gridLayout->addLayout(verticalLayout, 0, 0, 1, 2);

        scrollArea = new QScrollArea(SeriesGeneratorDialog);
        scrollArea->setObjectName("scrollArea");
        QSizePolicy sizePolicy(QSizePolicy::MinimumExpanding, QSizePolicy::Expanding);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(scrollArea->sizePolicy().hasHeightForWidth());
        scrollArea->setSizePolicy(sizePolicy);
        scrollArea->setWidgetResizable(true);
        scrollAreaWidgetContents = new QWidget();
        scrollAreaWidgetContents->setObjectName("scrollAreaWidgetContents");
        scrollAreaWidgetContents->setGeometry(QRect(0, 0, 326, 79));
        verticalLayout_2 = new QVBoxLayout(scrollAreaWidgetContents);
        verticalLayout_2->setObjectName("verticalLayout_2");
        message = new QLabel(scrollAreaWidgetContents);
        message->setObjectName("message");
        message->setFont(font);
        message->setWordWrap(true);

        verticalLayout_2->addWidget(message);

        scrollArea->setWidget(scrollAreaWidgetContents);

        gridLayout->addWidget(scrollArea, 6, 0, 1, 2);


        retranslateUi(SeriesGeneratorDialog);
        QObject::connect(buttonBox, &QDialogButtonBox::accepted, SeriesGeneratorDialog, qOverload<>(&QDialog::accept));
        QObject::connect(buttonBox, &QDialogButtonBox::rejected, SeriesGeneratorDialog, qOverload<>(&QDialog::reject));

        QMetaObject::connectSlotsByName(SeriesGeneratorDialog);
    } // setupUi

    void retranslateUi(QDialog *SeriesGeneratorDialog)
    {
        SeriesGeneratorDialog->setWindowTitle(QCoreApplication::translate("SeriesGeneratorDialog", "Generate Number Series", nullptr));
        comboBox->setItemText(0, QCoreApplication::translate("SeriesGeneratorDialog", "Linear", nullptr));
        comboBox->setItemText(1, QCoreApplication::translate("SeriesGeneratorDialog", "Logarithmic", nullptr));
        comboBox->setItemText(2, QCoreApplication::translate("SeriesGeneratorDialog", "Geometric (samples)", nullptr));
        comboBox->setItemText(3, QCoreApplication::translate("SeriesGeneratorDialog", "Geometric (common ratio)", nullptr));

        label->setText(QCoreApplication::translate("SeriesGeneratorDialog", "-", nullptr));
#if QT_CONFIG(tooltip)
        reset->setToolTip(QCoreApplication::translate("SeriesGeneratorDialog", "Reset using current data range values", nullptr));
#endif // QT_CONFIG(tooltip)
        label_3->setText(QCoreApplication::translate("SeriesGeneratorDialog", "Type:", nullptr));
        label_nsamples->setText(QCoreApplication::translate("SeriesGeneratorDialog", "Number of Samples:", nullptr));
        label_ratio->setText(QCoreApplication::translate("SeriesGeneratorDialog", "Common Ratio:", nullptr));
        ratio->setText(QCoreApplication::translate("SeriesGeneratorDialog", "1.1", nullptr));
        label_2->setText(QCoreApplication::translate("SeriesGeneratorDialog", "Range", nullptr));
        message->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class SeriesGeneratorDialog: public Ui_SeriesGeneratorDialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQSERIESGENERATORDIALOG_H
