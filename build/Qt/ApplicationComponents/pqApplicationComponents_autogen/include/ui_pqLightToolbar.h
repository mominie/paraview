/********************************************************************************
** Form generated from reading UI file 'pqLightToolbar.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQLIGHTTOOLBAR_H
#define UI_PQLIGHTTOOLBAR_H

#include <QtCore/QVariant>
#include <QtGui/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QToolBar>

QT_BEGIN_NAMESPACE

class Ui_pqLightToolbar
{
public:
    QAction *actionActiveLightKit;

    void setupUi(QToolBar *lightToolbar)
    {
        if (lightToolbar->objectName().isEmpty())
            lightToolbar->setObjectName("lightToolbar");
        lightToolbar->setEnabled(true);
        lightToolbar->setOrientation(Qt::Horizontal);
        actionActiveLightKit = new QAction(lightToolbar);
        actionActiveLightKit->setObjectName("actionActiveLightKit");
        actionActiveLightKit->setCheckable(true);
        actionActiveLightKit->setEnabled(true);
        const QIcon icon = QIcon(QString::fromUtf8(":/pqWidgets/Icons/pqLightOn.svg"));
        actionActiveLightKit->setIcon(icon);

        lightToolbar->addAction(actionActiveLightKit);

        retranslateUi(lightToolbar);

        QMetaObject::connectSlotsByName(lightToolbar);
    } // setupUi

    void retranslateUi(QToolBar *lightToolbar)
    {
        lightToolbar->setWindowTitle(QCoreApplication::translate("pqLightToolbar", "Light controls", nullptr));
        actionActiveLightKit->setText(QCoreApplication::translate("pqLightToolbar", "Enable/Disable Light Kit", nullptr));
    } // retranslateUi

};

namespace Ui {
    class pqLightToolbar: public Ui_pqLightToolbar {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQLIGHTTOOLBAR_H
