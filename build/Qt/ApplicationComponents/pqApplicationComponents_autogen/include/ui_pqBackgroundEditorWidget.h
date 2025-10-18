/********************************************************************************
** Form generated from reading UI file 'pqBackgroundEditorWidget.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQBACKGROUNDEDITORWIDGET_H
#define UI_PQBACKGROUNDEDITORWIDGET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QStackedWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>
#include "pqColorChooserButtonWithPalettes.h"

QT_BEGIN_NAMESPACE

class Ui_BackgroundEditorWidget
{
public:
    QVBoxLayout *mainLayout;
    QComboBox *BackgroundType;
    QStackedWidget *stackedWidget;
    QWidget *page_1;
    QGridLayout *page1Layout;
    pqColorChooserButtonWithPalettes *Color;
    QPushButton *RestoreDefaultColor;
    pqColorChooserButtonWithPalettes *Color2;
    QPushButton *RestoreDefaultColor2;
    QSpacerItem *verticalSpacer;
    QWidget *page_3;
    QVBoxLayout *page3Layout;
    QCheckBox *EnvLighting;
    QSpacerItem *verticalSpacer_2;

    void setupUi(QWidget *BackgroundEditorWidget)
    {
        if (BackgroundEditorWidget->objectName().isEmpty())
            BackgroundEditorWidget->setObjectName("BackgroundEditorWidget");
        BackgroundEditorWidget->resize(262, 135);
        QSizePolicy sizePolicy(QSizePolicy::Preferred, QSizePolicy::Minimum);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(BackgroundEditorWidget->sizePolicy().hasHeightForWidth());
        BackgroundEditorWidget->setSizePolicy(sizePolicy);
        mainLayout = new QVBoxLayout(BackgroundEditorWidget);
        mainLayout->setObjectName("mainLayout");
        BackgroundType = new QComboBox(BackgroundEditorWidget);
        BackgroundType->addItem(QString());
        BackgroundType->addItem(QString());
        BackgroundType->addItem(QString());
        BackgroundType->addItem(QString());
        BackgroundType->setObjectName("BackgroundType");

        mainLayout->addWidget(BackgroundType);

        stackedWidget = new QStackedWidget(BackgroundEditorWidget);
        stackedWidget->setObjectName("stackedWidget");
        page_1 = new QWidget();
        page_1->setObjectName("page_1");
        page1Layout = new QGridLayout(page_1);
        page1Layout->setObjectName("page1Layout");
        Color = new pqColorChooserButtonWithPalettes(page_1);
        Color->setObjectName("Color");
        QSizePolicy sizePolicy1(QSizePolicy::MinimumExpanding, QSizePolicy::Fixed);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(Color->sizePolicy().hasHeightForWidth());
        Color->setSizePolicy(sizePolicy1);

        page1Layout->addWidget(Color, 0, 0, 1, 1);

        RestoreDefaultColor = new QPushButton(page_1);
        RestoreDefaultColor->setObjectName("RestoreDefaultColor");
        QSizePolicy sizePolicy2(QSizePolicy::Fixed, QSizePolicy::Fixed);
        sizePolicy2.setHorizontalStretch(0);
        sizePolicy2.setVerticalStretch(0);
        sizePolicy2.setHeightForWidth(RestoreDefaultColor->sizePolicy().hasHeightForWidth());
        RestoreDefaultColor->setSizePolicy(sizePolicy2);
        RestoreDefaultColor->setMaximumSize(QSize(16777215, 16777215));

        page1Layout->addWidget(RestoreDefaultColor, 0, 1, 1, 1);

        Color2 = new pqColorChooserButtonWithPalettes(page_1);
        Color2->setObjectName("Color2");
        sizePolicy1.setHeightForWidth(Color2->sizePolicy().hasHeightForWidth());
        Color2->setSizePolicy(sizePolicy1);

        page1Layout->addWidget(Color2, 1, 0, 1, 1);

        RestoreDefaultColor2 = new QPushButton(page_1);
        RestoreDefaultColor2->setObjectName("RestoreDefaultColor2");
        sizePolicy2.setHeightForWidth(RestoreDefaultColor2->sizePolicy().hasHeightForWidth());
        RestoreDefaultColor2->setSizePolicy(sizePolicy2);
        RestoreDefaultColor2->setMinimumSize(QSize(0, 0));
        RestoreDefaultColor2->setMaximumSize(QSize(16777215, 16777215));

        page1Layout->addWidget(RestoreDefaultColor2, 1, 1, 1, 1);

        verticalSpacer = new QSpacerItem(20, 0, QSizePolicy::Minimum, QSizePolicy::Expanding);

        page1Layout->addItem(verticalSpacer, 2, 0, 1, 1);

        page1Layout->setColumnStretch(0, 1);
        stackedWidget->addWidget(page_1);
        page_3 = new QWidget();
        page_3->setObjectName("page_3");
        page3Layout = new QVBoxLayout(page_3);
        page3Layout->setObjectName("page3Layout");
        EnvLighting = new QCheckBox(page_3);
        EnvLighting->setObjectName("EnvLighting");

        page3Layout->addWidget(EnvLighting);

        verticalSpacer_2 = new QSpacerItem(20, 0, QSizePolicy::Minimum, QSizePolicy::MinimumExpanding);

        page3Layout->addItem(verticalSpacer_2);

        stackedWidget->addWidget(page_3);

        mainLayout->addWidget(stackedWidget);


        retranslateUi(BackgroundEditorWidget);

        stackedWidget->setCurrentIndex(1);


        QMetaObject::connectSlotsByName(BackgroundEditorWidget);
    } // setupUi

    void retranslateUi(QWidget *BackgroundEditorWidget)
    {
        BackgroundType->setItemText(0, QCoreApplication::translate("BackgroundEditorWidget", "Single color", nullptr));
        BackgroundType->setItemText(1, QCoreApplication::translate("BackgroundEditorWidget", "Gradient", nullptr));
        BackgroundType->setItemText(2, QCoreApplication::translate("BackgroundEditorWidget", "Image", nullptr));
        BackgroundType->setItemText(3, QCoreApplication::translate("BackgroundEditorWidget", "Skybox", nullptr));

        Color->setText(QCoreApplication::translate("BackgroundEditorWidget", "Color", nullptr));
        RestoreDefaultColor->setText(QCoreApplication::translate("BackgroundEditorWidget", "Restore Default", nullptr));
        Color2->setText(QCoreApplication::translate("BackgroundEditorWidget", "Color 2", nullptr));
        RestoreDefaultColor2->setText(QCoreApplication::translate("BackgroundEditorWidget", "Restore Default", nullptr));
        EnvLighting->setText(QCoreApplication::translate("BackgroundEditorWidget", "Use As Environment Lighting", nullptr));
        (void)BackgroundEditorWidget;
    } // retranslateUi

};

namespace Ui {
    class BackgroundEditorWidget: public Ui_BackgroundEditorWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQBACKGROUNDEDITORWIDGET_H
