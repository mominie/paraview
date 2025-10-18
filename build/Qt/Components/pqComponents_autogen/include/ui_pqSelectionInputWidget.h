/********************************************************************************
** Form generated from reading UI file 'pqSelectionInputWidget.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQSELECTIONINPUTWIDGET_H
#define UI_PQSELECTIONINPUTWIDGET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QTextBrowser>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_pqSelectionInputWidget
{
public:
    QVBoxLayout *vboxLayout;
    QPushButton *pushButtonCopySelection;
    QLabel *label;
    QTextBrowser *textBrowser;

    void setupUi(QWidget *pqSelectionInputWidget)
    {
        if (pqSelectionInputWidget->objectName().isEmpty())
            pqSelectionInputWidget->setObjectName("pqSelectionInputWidget");
        pqSelectionInputWidget->resize(270, 207);
        QFont font;
        font.setPointSize(8);
        font.setBold(true);
        pqSelectionInputWidget->setFont(font);
        vboxLayout = new QVBoxLayout(pqSelectionInputWidget);
        vboxLayout->setSpacing(6);
        vboxLayout->setObjectName("vboxLayout");
        vboxLayout->setContentsMargins(9, 9, 9, 9);
        pushButtonCopySelection = new QPushButton(pqSelectionInputWidget);
        pushButtonCopySelection->setObjectName("pushButtonCopySelection");
        QFont font1;
        font1.setBold(false);
        pushButtonCopySelection->setFont(font1);

        vboxLayout->addWidget(pushButtonCopySelection);

        label = new QLabel(pqSelectionInputWidget);
        label->setObjectName("label");
        QSizePolicy sizePolicy(QSizePolicy::Preferred, QSizePolicy::Fixed);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(label->sizePolicy().hasHeightForWidth());
        label->setSizePolicy(sizePolicy);
        QFont font2;
        font2.setBold(true);
        label->setFont(font2);
        label->setFrameShape(QFrame::NoFrame);
        label->setTextFormat(Qt::AutoText);
        label->setAlignment(Qt::AlignCenter);
        label->setMargin(10);

        vboxLayout->addWidget(label);

        textBrowser = new QTextBrowser(pqSelectionInputWidget);
        textBrowser->setObjectName("textBrowser");
        textBrowser->setLineWrapMode(QTextEdit::NoWrap);

        vboxLayout->addWidget(textBrowser);


        retranslateUi(pqSelectionInputWidget);

        QMetaObject::connectSlotsByName(pqSelectionInputWidget);
    } // setupUi

    void retranslateUi(QWidget *pqSelectionInputWidget)
    {
        pqSelectionInputWidget->setWindowTitle(QCoreApplication::translate("pqSelectionInputWidget", "Form", nullptr));
        pushButtonCopySelection->setText(QCoreApplication::translate("pqSelectionInputWidget", "Copy Active Selection", nullptr));
        label->setText(QCoreApplication::translate("pqSelectionInputWidget", "Copied Selection", nullptr));
    } // retranslateUi

};

namespace Ui {
    class pqSelectionInputWidget: public Ui_pqSelectionInputWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQSELECTIONINPUTWIDGET_H
