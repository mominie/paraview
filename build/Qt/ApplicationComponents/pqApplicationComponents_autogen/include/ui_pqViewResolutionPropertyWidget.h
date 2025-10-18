/********************************************************************************
** Form generated from reading UI file 'pqViewResolutionPropertyWidget.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQVIEWRESOLUTIONPROPERTYWIDGET_H
#define UI_PQVIEWRESOLUTIONPROPERTYWIDGET_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QToolButton>
#include <QtWidgets/QWidget>
#include "pqHighlightableToolButton.h"
#include "pqLineEdit.h"
#include "pqScaleByButton.h"

QT_BEGIN_NAMESPACE

class Ui_ViewResolutionPropertyWidget
{
public:
    QHBoxLayout *horizontalLayout;
    pqLineEdit *width;
    QLabel *label;
    pqLineEdit *height;
    QToolButton *presetResolution;
    QToolButton *recentResolution;
    pqScaleByButton *scaleBy;
    QToolButton *lockAspectRatio;
    pqHighlightableToolButton *reset;

    void setupUi(QWidget *ViewResolutionPropertyWidget)
    {
        if (ViewResolutionPropertyWidget->objectName().isEmpty())
            ViewResolutionPropertyWidget->setObjectName("ViewResolutionPropertyWidget");
        ViewResolutionPropertyWidget->resize(277, 27);
        horizontalLayout = new QHBoxLayout(ViewResolutionPropertyWidget);
        horizontalLayout->setSpacing(2);
        horizontalLayout->setContentsMargins(0, 0, 0, 0);
        horizontalLayout->setObjectName("horizontalLayout");
        width = new pqLineEdit(ViewResolutionPropertyWidget);
        width->setObjectName("width");

        horizontalLayout->addWidget(width);

        label = new QLabel(ViewResolutionPropertyWidget);
        label->setObjectName("label");

        horizontalLayout->addWidget(label);

        height = new pqLineEdit(ViewResolutionPropertyWidget);
        height->setObjectName("height");

        horizontalLayout->addWidget(height);

        presetResolution = new QToolButton(ViewResolutionPropertyWidget);
        presetResolution->setObjectName("presetResolution");
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqCaptureScreenshot.svg"), QSize(), QIcon::Normal, QIcon::Off);
        presetResolution->setIcon(icon);

        horizontalLayout->addWidget(presetResolution);

        recentResolution = new QToolButton(ViewResolutionPropertyWidget);
        recentResolution->setObjectName("recentResolution");
        QIcon icon1;
        icon1.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqRecentFile.svg"), QSize(), QIcon::Normal, QIcon::Off);
        recentResolution->setIcon(icon1);
        recentResolution->setIconSize(QSize(16, 16));

        horizontalLayout->addWidget(recentResolution);

        scaleBy = new pqScaleByButton(ViewResolutionPropertyWidget);
        scaleBy->setObjectName("scaleBy");

        horizontalLayout->addWidget(scaleBy);

        lockAspectRatio = new QToolButton(ViewResolutionPropertyWidget);
        lockAspectRatio->setObjectName("lockAspectRatio");
        QIcon icon2;
        icon2.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqLock24.png"), QSize(), QIcon::Normal, QIcon::Off);
        lockAspectRatio->setIcon(icon2);
        lockAspectRatio->setCheckable(true);
        lockAspectRatio->setChecked(false);

        horizontalLayout->addWidget(lockAspectRatio);

        reset = new pqHighlightableToolButton(ViewResolutionPropertyWidget);
        reset->setObjectName("reset");
        QIcon icon3;
        icon3.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqReset.svg"), QSize(), QIcon::Normal, QIcon::Off);
        reset->setIcon(icon3);

        horizontalLayout->addWidget(reset);

        horizontalLayout->setStretch(0, 1);
        horizontalLayout->setStretch(2, 1);

        retranslateUi(ViewResolutionPropertyWidget);

        QMetaObject::connectSlotsByName(ViewResolutionPropertyWidget);
    } // setupUi

    void retranslateUi(QWidget *ViewResolutionPropertyWidget)
    {
        ViewResolutionPropertyWidget->setWindowTitle(QCoreApplication::translate("ViewResolutionPropertyWidget", "Form", nullptr));
        width->setPlaceholderText(QCoreApplication::translate("ViewResolutionPropertyWidget", "width", nullptr));
        label->setText(QCoreApplication::translate("ViewResolutionPropertyWidget", "x", nullptr));
        height->setPlaceholderText(QCoreApplication::translate("ViewResolutionPropertyWidget", "height", nullptr));
#if QT_CONFIG(tooltip)
        presetResolution->setToolTip(QCoreApplication::translate("ViewResolutionPropertyWidget", "Select resolution from presets", nullptr));
#endif // QT_CONFIG(tooltip)
        presetResolution->setText(QCoreApplication::translate("ViewResolutionPropertyWidget", "Presets", nullptr));
#if QT_CONFIG(tooltip)
        recentResolution->setToolTip(QCoreApplication::translate("ViewResolutionPropertyWidget", "Use previous resolution", nullptr));
#endif // QT_CONFIG(tooltip)
        recentResolution->setText(QString());
#if QT_CONFIG(tooltip)
        lockAspectRatio->setToolTip(QCoreApplication::translate("ViewResolutionPropertyWidget", "Lock aspect ratio", nullptr));
#endif // QT_CONFIG(tooltip)
        lockAspectRatio->setText(QString());
#if QT_CONFIG(tooltip)
        reset->setToolTip(QCoreApplication::translate("ViewResolutionPropertyWidget", "Reset to default based on current values", nullptr));
#endif // QT_CONFIG(tooltip)
        reset->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class ViewResolutionPropertyWidget: public Ui_ViewResolutionPropertyWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQVIEWRESOLUTIONPROPERTYWIDGET_H
