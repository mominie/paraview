/********************************************************************************
** Form generated from reading UI file 'pqCalculatorWidget.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQCALCULATORWIDGET_H
#define UI_PQCALCULATORWIDGET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QToolButton>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>
#include "pqExpressionsWidget.h"

QT_BEGIN_NAMESPACE

class Ui_CalculatorWidget
{
public:
    QVBoxLayout *verticalLayout_7;
    pqExpressionsWidget *Function;
    QHBoxLayout *horizontalLayout_2;
    QVBoxLayout *verticalLayout;
    QToolButton *Clear;
    QToolButton *sin;
    QToolButton *asin;
    QToolButton *sinh;
    QToolButton *dot;
    QVBoxLayout *verticalLayout_2;
    QToolButton *LeftParentheses;
    QToolButton *cos;
    QToolButton *acos;
    QToolButton *cosh;
    QToolButton *mag;
    QVBoxLayout *verticalLayout_3;
    QToolButton *RightParentheses;
    QToolButton *tan;
    QToolButton *atan;
    QToolButton *tanh;
    QToolButton *norm;
    QVBoxLayout *verticalLayout_4;
    QToolButton *iHat;
    QToolButton *abs;
    QToolButton *ceil;
    QToolButton *xy;
    QToolButton *ln;
    QVBoxLayout *verticalLayout_5;
    QToolButton *jHat;
    QToolButton *sqrt;
    QToolButton *floor;
    QToolButton *exp;
    QToolButton *log10;
    QVBoxLayout *verticalLayout_6;
    QToolButton *kHat;
    QToolButton *Plus;
    QToolButton *Minus;
    QToolButton *Multiply;
    QToolButton *Divide;
    QHBoxLayout *horizontalLayout;
    QPushButton *Scalars;
    QPushButton *Vectors;

    void setupUi(QWidget *CalculatorWidget)
    {
        if (CalculatorWidget->objectName().isEmpty())
            CalculatorWidget->setObjectName("CalculatorWidget");
        CalculatorWidget->resize(339, 209);
        verticalLayout_7 = new QVBoxLayout(CalculatorWidget);
        verticalLayout_7->setSpacing(0);
        verticalLayout_7->setContentsMargins(0, 0, 0, 0);
        verticalLayout_7->setObjectName("verticalLayout_7");
        Function = new pqExpressionsWidget(CalculatorWidget);
        Function->setObjectName("Function");

        verticalLayout_7->addWidget(Function);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        verticalLayout = new QVBoxLayout();
        verticalLayout->setObjectName("verticalLayout");
        Clear = new QToolButton(CalculatorWidget);
        Clear->setObjectName("Clear");
        QSizePolicy sizePolicy(QSizePolicy::Preferred, QSizePolicy::Preferred);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(Clear->sizePolicy().hasHeightForWidth());
        Clear->setSizePolicy(sizePolicy);
        Clear->setFocusPolicy(Qt::NoFocus);

        verticalLayout->addWidget(Clear);

        sin = new QToolButton(CalculatorWidget);
        sin->setObjectName("sin");
        sizePolicy.setHeightForWidth(sin->sizePolicy().hasHeightForWidth());
        sin->setSizePolicy(sizePolicy);
        sin->setFocusPolicy(Qt::NoFocus);

        verticalLayout->addWidget(sin);

        asin = new QToolButton(CalculatorWidget);
        asin->setObjectName("asin");
        sizePolicy.setHeightForWidth(asin->sizePolicy().hasHeightForWidth());
        asin->setSizePolicy(sizePolicy);
        asin->setFocusPolicy(Qt::NoFocus);

        verticalLayout->addWidget(asin);

        sinh = new QToolButton(CalculatorWidget);
        sinh->setObjectName("sinh");
        sizePolicy.setHeightForWidth(sinh->sizePolicy().hasHeightForWidth());
        sinh->setSizePolicy(sizePolicy);
        sinh->setFocusPolicy(Qt::NoFocus);

        verticalLayout->addWidget(sinh);

        dot = new QToolButton(CalculatorWidget);
        dot->setObjectName("dot");
        sizePolicy.setHeightForWidth(dot->sizePolicy().hasHeightForWidth());
        dot->setSizePolicy(sizePolicy);
        dot->setFocusPolicy(Qt::NoFocus);
        dot->setAutoRaise(false);

        verticalLayout->addWidget(dot);


        horizontalLayout_2->addLayout(verticalLayout);

        verticalLayout_2 = new QVBoxLayout();
        verticalLayout_2->setObjectName("verticalLayout_2");
        LeftParentheses = new QToolButton(CalculatorWidget);
        LeftParentheses->setObjectName("LeftParentheses");
        sizePolicy.setHeightForWidth(LeftParentheses->sizePolicy().hasHeightForWidth());
        LeftParentheses->setSizePolicy(sizePolicy);
        LeftParentheses->setFocusPolicy(Qt::NoFocus);

        verticalLayout_2->addWidget(LeftParentheses);

        cos = new QToolButton(CalculatorWidget);
        cos->setObjectName("cos");
        sizePolicy.setHeightForWidth(cos->sizePolicy().hasHeightForWidth());
        cos->setSizePolicy(sizePolicy);
        cos->setFocusPolicy(Qt::NoFocus);

        verticalLayout_2->addWidget(cos);

        acos = new QToolButton(CalculatorWidget);
        acos->setObjectName("acos");
        sizePolicy.setHeightForWidth(acos->sizePolicy().hasHeightForWidth());
        acos->setSizePolicy(sizePolicy);
        acos->setFocusPolicy(Qt::NoFocus);

        verticalLayout_2->addWidget(acos);

        cosh = new QToolButton(CalculatorWidget);
        cosh->setObjectName("cosh");
        sizePolicy.setHeightForWidth(cosh->sizePolicy().hasHeightForWidth());
        cosh->setSizePolicy(sizePolicy);
        cosh->setFocusPolicy(Qt::NoFocus);

        verticalLayout_2->addWidget(cosh);

        mag = new QToolButton(CalculatorWidget);
        mag->setObjectName("mag");
        sizePolicy.setHeightForWidth(mag->sizePolicy().hasHeightForWidth());
        mag->setSizePolicy(sizePolicy);
        mag->setFocusPolicy(Qt::NoFocus);

        verticalLayout_2->addWidget(mag);


        horizontalLayout_2->addLayout(verticalLayout_2);

        verticalLayout_3 = new QVBoxLayout();
        verticalLayout_3->setObjectName("verticalLayout_3");
        RightParentheses = new QToolButton(CalculatorWidget);
        RightParentheses->setObjectName("RightParentheses");
        sizePolicy.setHeightForWidth(RightParentheses->sizePolicy().hasHeightForWidth());
        RightParentheses->setSizePolicy(sizePolicy);
        RightParentheses->setFocusPolicy(Qt::NoFocus);

        verticalLayout_3->addWidget(RightParentheses);

        tan = new QToolButton(CalculatorWidget);
        tan->setObjectName("tan");
        sizePolicy.setHeightForWidth(tan->sizePolicy().hasHeightForWidth());
        tan->setSizePolicy(sizePolicy);
        tan->setFocusPolicy(Qt::NoFocus);

        verticalLayout_3->addWidget(tan);

        atan = new QToolButton(CalculatorWidget);
        atan->setObjectName("atan");
        sizePolicy.setHeightForWidth(atan->sizePolicy().hasHeightForWidth());
        atan->setSizePolicy(sizePolicy);
        atan->setFocusPolicy(Qt::NoFocus);

        verticalLayout_3->addWidget(atan);

        tanh = new QToolButton(CalculatorWidget);
        tanh->setObjectName("tanh");
        sizePolicy.setHeightForWidth(tanh->sizePolicy().hasHeightForWidth());
        tanh->setSizePolicy(sizePolicy);
        tanh->setFocusPolicy(Qt::NoFocus);

        verticalLayout_3->addWidget(tanh);

        norm = new QToolButton(CalculatorWidget);
        norm->setObjectName("norm");
        sizePolicy.setHeightForWidth(norm->sizePolicy().hasHeightForWidth());
        norm->setSizePolicy(sizePolicy);
        norm->setFocusPolicy(Qt::NoFocus);

        verticalLayout_3->addWidget(norm);


        horizontalLayout_2->addLayout(verticalLayout_3);

        verticalLayout_4 = new QVBoxLayout();
        verticalLayout_4->setObjectName("verticalLayout_4");
        iHat = new QToolButton(CalculatorWidget);
        iHat->setObjectName("iHat");
        sizePolicy.setHeightForWidth(iHat->sizePolicy().hasHeightForWidth());
        iHat->setSizePolicy(sizePolicy);
        iHat->setFocusPolicy(Qt::NoFocus);

        verticalLayout_4->addWidget(iHat);

        abs = new QToolButton(CalculatorWidget);
        abs->setObjectName("abs");
        sizePolicy.setHeightForWidth(abs->sizePolicy().hasHeightForWidth());
        abs->setSizePolicy(sizePolicy);
        abs->setFocusPolicy(Qt::NoFocus);

        verticalLayout_4->addWidget(abs);

        ceil = new QToolButton(CalculatorWidget);
        ceil->setObjectName("ceil");
        sizePolicy.setHeightForWidth(ceil->sizePolicy().hasHeightForWidth());
        ceil->setSizePolicy(sizePolicy);
        ceil->setFocusPolicy(Qt::NoFocus);

        verticalLayout_4->addWidget(ceil);

        xy = new QToolButton(CalculatorWidget);
        xy->setObjectName("xy");
        sizePolicy.setHeightForWidth(xy->sizePolicy().hasHeightForWidth());
        xy->setSizePolicy(sizePolicy);
        xy->setFocusPolicy(Qt::NoFocus);

        verticalLayout_4->addWidget(xy);

        ln = new QToolButton(CalculatorWidget);
        ln->setObjectName("ln");
        sizePolicy.setHeightForWidth(ln->sizePolicy().hasHeightForWidth());
        ln->setSizePolicy(sizePolicy);
        ln->setFocusPolicy(Qt::NoFocus);

        verticalLayout_4->addWidget(ln);


        horizontalLayout_2->addLayout(verticalLayout_4);

        verticalLayout_5 = new QVBoxLayout();
        verticalLayout_5->setObjectName("verticalLayout_5");
        jHat = new QToolButton(CalculatorWidget);
        jHat->setObjectName("jHat");
        sizePolicy.setHeightForWidth(jHat->sizePolicy().hasHeightForWidth());
        jHat->setSizePolicy(sizePolicy);
        jHat->setFocusPolicy(Qt::NoFocus);

        verticalLayout_5->addWidget(jHat);

        sqrt = new QToolButton(CalculatorWidget);
        sqrt->setObjectName("sqrt");
        sizePolicy.setHeightForWidth(sqrt->sizePolicy().hasHeightForWidth());
        sqrt->setSizePolicy(sizePolicy);
        sqrt->setFocusPolicy(Qt::NoFocus);

        verticalLayout_5->addWidget(sqrt);

        floor = new QToolButton(CalculatorWidget);
        floor->setObjectName("floor");
        sizePolicy.setHeightForWidth(floor->sizePolicy().hasHeightForWidth());
        floor->setSizePolicy(sizePolicy);
        floor->setFocusPolicy(Qt::NoFocus);

        verticalLayout_5->addWidget(floor);

        exp = new QToolButton(CalculatorWidget);
        exp->setObjectName("exp");
        sizePolicy.setHeightForWidth(exp->sizePolicy().hasHeightForWidth());
        exp->setSizePolicy(sizePolicy);
        exp->setFocusPolicy(Qt::NoFocus);

        verticalLayout_5->addWidget(exp);

        log10 = new QToolButton(CalculatorWidget);
        log10->setObjectName("log10");
        sizePolicy.setHeightForWidth(log10->sizePolicy().hasHeightForWidth());
        log10->setSizePolicy(sizePolicy);
        log10->setFocusPolicy(Qt::NoFocus);

        verticalLayout_5->addWidget(log10);


        horizontalLayout_2->addLayout(verticalLayout_5);

        verticalLayout_6 = new QVBoxLayout();
        verticalLayout_6->setObjectName("verticalLayout_6");
        kHat = new QToolButton(CalculatorWidget);
        kHat->setObjectName("kHat");
        sizePolicy.setHeightForWidth(kHat->sizePolicy().hasHeightForWidth());
        kHat->setSizePolicy(sizePolicy);
        kHat->setFocusPolicy(Qt::NoFocus);

        verticalLayout_6->addWidget(kHat);

        Plus = new QToolButton(CalculatorWidget);
        Plus->setObjectName("Plus");
        sizePolicy.setHeightForWidth(Plus->sizePolicy().hasHeightForWidth());
        Plus->setSizePolicy(sizePolicy);
        Plus->setFocusPolicy(Qt::NoFocus);

        verticalLayout_6->addWidget(Plus);

        Minus = new QToolButton(CalculatorWidget);
        Minus->setObjectName("Minus");
        sizePolicy.setHeightForWidth(Minus->sizePolicy().hasHeightForWidth());
        Minus->setSizePolicy(sizePolicy);
        Minus->setFocusPolicy(Qt::NoFocus);

        verticalLayout_6->addWidget(Minus);

        Multiply = new QToolButton(CalculatorWidget);
        Multiply->setObjectName("Multiply");
        sizePolicy.setHeightForWidth(Multiply->sizePolicy().hasHeightForWidth());
        Multiply->setSizePolicy(sizePolicy);
        Multiply->setFocusPolicy(Qt::NoFocus);

        verticalLayout_6->addWidget(Multiply);

        Divide = new QToolButton(CalculatorWidget);
        Divide->setObjectName("Divide");
        sizePolicy.setHeightForWidth(Divide->sizePolicy().hasHeightForWidth());
        Divide->setSizePolicy(sizePolicy);
        Divide->setFocusPolicy(Qt::NoFocus);

        verticalLayout_6->addWidget(Divide);


        horizontalLayout_2->addLayout(verticalLayout_6);


        verticalLayout_7->addLayout(horizontalLayout_2);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        Scalars = new QPushButton(CalculatorWidget);
        Scalars->setObjectName("Scalars");
        Scalars->setFocusPolicy(Qt::NoFocus);

        horizontalLayout->addWidget(Scalars);

        Vectors = new QPushButton(CalculatorWidget);
        Vectors->setObjectName("Vectors");
        Vectors->setFocusPolicy(Qt::NoFocus);

        horizontalLayout->addWidget(Vectors);


        verticalLayout_7->addLayout(horizontalLayout);

        verticalLayout_7->setStretch(1, 1);

        retranslateUi(CalculatorWidget);
        QObject::connect(Clear, &QToolButton::pressed, Function, qOverload<>(&pqExpressionsWidget::clear));

        QMetaObject::connectSlotsByName(CalculatorWidget);
    } // setupUi

    void retranslateUi(QWidget *CalculatorWidget)
    {
        CalculatorWidget->setWindowTitle(QCoreApplication::translate("CalculatorWidget", "Form", nullptr));
        Clear->setText(QCoreApplication::translate("CalculatorWidget", "Clear", nullptr));
        sin->setText(QCoreApplication::translate("CalculatorWidget", "sin", nullptr));
        asin->setText(QCoreApplication::translate("CalculatorWidget", "asin", nullptr));
        sinh->setText(QCoreApplication::translate("CalculatorWidget", "sinh", nullptr));
        dot->setText(QCoreApplication::translate("CalculatorWidget", "dot", nullptr));
        LeftParentheses->setText(QCoreApplication::translate("CalculatorWidget", "(", nullptr));
        cos->setText(QCoreApplication::translate("CalculatorWidget", "cos", nullptr));
        acos->setText(QCoreApplication::translate("CalculatorWidget", "acos", nullptr));
        cosh->setText(QCoreApplication::translate("CalculatorWidget", "cosh", nullptr));
        mag->setText(QCoreApplication::translate("CalculatorWidget", "mag", nullptr));
        RightParentheses->setText(QCoreApplication::translate("CalculatorWidget", ")", nullptr));
        tan->setText(QCoreApplication::translate("CalculatorWidget", "tan", nullptr));
        atan->setText(QCoreApplication::translate("CalculatorWidget", "atan", nullptr));
        tanh->setText(QCoreApplication::translate("CalculatorWidget", "tanh", nullptr));
        norm->setText(QCoreApplication::translate("CalculatorWidget", "norm", nullptr));
        iHat->setText(QCoreApplication::translate("CalculatorWidget", "iHat", nullptr));
        abs->setText(QCoreApplication::translate("CalculatorWidget", "abs", nullptr));
        ceil->setText(QCoreApplication::translate("CalculatorWidget", "ceil", nullptr));
        xy->setText(QCoreApplication::translate("CalculatorWidget", "x^y", nullptr));
        ln->setText(QCoreApplication::translate("CalculatorWidget", "ln", nullptr));
        jHat->setText(QCoreApplication::translate("CalculatorWidget", "jHat", nullptr));
        sqrt->setText(QCoreApplication::translate("CalculatorWidget", "sqrt", nullptr));
        floor->setText(QCoreApplication::translate("CalculatorWidget", "floor", nullptr));
        exp->setText(QCoreApplication::translate("CalculatorWidget", "exp", nullptr));
        log10->setText(QCoreApplication::translate("CalculatorWidget", "log10", nullptr));
        kHat->setText(QCoreApplication::translate("CalculatorWidget", "kHat", nullptr));
        Plus->setText(QCoreApplication::translate("CalculatorWidget", "+", nullptr));
        Minus->setText(QCoreApplication::translate("CalculatorWidget", "-", nullptr));
        Multiply->setText(QCoreApplication::translate("CalculatorWidget", "*", nullptr));
        Divide->setText(QCoreApplication::translate("CalculatorWidget", "/", nullptr));
        Scalars->setText(QCoreApplication::translate("CalculatorWidget", "Scalars", nullptr));
        Vectors->setText(QCoreApplication::translate("CalculatorWidget", "Vectors", nullptr));
    } // retranslateUi

};

namespace Ui {
    class CalculatorWidget: public Ui_CalculatorWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQCALCULATORWIDGET_H
