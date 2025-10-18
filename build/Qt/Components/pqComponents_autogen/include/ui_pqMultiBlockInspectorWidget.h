/********************************************************************************
** Form generated from reading UI file 'pqMultiBlockInspectorWidget.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PQMULTIBLOCKINSPECTORWIDGET_H
#define UI_PQMULTIBLOCKINSPECTORWIDGET_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MultiBlockInspectorWidget
{
public:
    QVBoxLayout *verticalLayout;
    QWidget *container;
    QVBoxLayout *containerLayout;
    QPushButton *extractBlocks;
    QHBoxLayout *horizontalLayout;
    QSpacerItem *horizontalSpacer;
    QPushButton *showHints;
    QLabel *labelHeader;
    QHBoxLayout *horizontalLayout_stateDisabled;
    QLabel *iconStateDisabled;
    QLabel *labelStateDisabled;
    QHBoxLayout *horizontalLayout_stateRepresentationInherited;
    QLabel *iconStateRepresentationInherited;
    QLabel *labelStateRepresentationInherited;
    QHBoxLayout *horizontalLayout_stateBlockInherited;
    QLabel *iconStateBlockInherited;
    QLabel *labelStateBlockInherited;
    QHBoxLayout *horizontalLayout_stateMixedInherited;
    QLabel *iconStateMixedInherited;
    QLabel *labelStateMixedInherited;
    QHBoxLayout *horizontalLayout_stateSet;
    QLabel *iconStateSet;
    QLabel *labelStateSet;
    QHBoxLayout *horizontalLayout_stateSetAndRepresentationInherited;
    QLabel *iconStateSetAndRepresentationInherited;
    QLabel *labelStateSetAndRepresentationInherited;
    QHBoxLayout *horizontalLayout_stateSetAndBlockInherited;
    QLabel *iconStateSetAndBlockInherited;
    QLabel *labelStateSetAndBlockInherited;
    QHBoxLayout *horizontalLayout_stateSetAndMixedInherited;
    QLabel *iconStateSetAndMixedInherited;
    QLabel *labelStateSetAndMixedInherited;

    void setupUi(QWidget *MultiBlockInspectorWidget)
    {
        if (MultiBlockInspectorWidget->objectName().isEmpty())
            MultiBlockInspectorWidget->setObjectName("MultiBlockInspectorWidget");
        MultiBlockInspectorWidget->resize(662, 640);
        verticalLayout = new QVBoxLayout(MultiBlockInspectorWidget);
        verticalLayout->setSpacing(2);
        verticalLayout->setObjectName("verticalLayout");
        container = new QWidget(MultiBlockInspectorWidget);
        container->setObjectName("container");
        containerLayout = new QVBoxLayout(container);
        containerLayout->setObjectName("containerLayout");
        containerLayout->setContentsMargins(0, 0, 0, 0);

        verticalLayout->addWidget(container);

        extractBlocks = new QPushButton(MultiBlockInspectorWidget);
        extractBlocks->setObjectName("extractBlocks");

        verticalLayout->addWidget(extractBlocks);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer);

        showHints = new QPushButton(MultiBlockInspectorWidget);
        showHints->setObjectName("showHints");
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/pqWidgets/Icons/pqHelp.svg"), QSize(), QIcon::Normal, QIcon::Off);
        showHints->setIcon(icon);
        showHints->setCheckable(true);
        showHints->setChecked(true);

        horizontalLayout->addWidget(showHints);


        verticalLayout->addLayout(horizontalLayout);

        labelHeader = new QLabel(MultiBlockInspectorWidget);
        labelHeader->setObjectName("labelHeader");
        QFont font;
        font.setBold(true);
        labelHeader->setFont(font);
        labelHeader->setTextFormat(Qt::PlainText);
        labelHeader->setWordWrap(true);

        verticalLayout->addWidget(labelHeader);

        horizontalLayout_stateDisabled = new QHBoxLayout();
        horizontalLayout_stateDisabled->setObjectName("horizontalLayout_stateDisabled");
        iconStateDisabled = new QLabel(MultiBlockInspectorWidget);
        iconStateDisabled->setObjectName("iconStateDisabled");
        QSizePolicy sizePolicy(QSizePolicy::Maximum, QSizePolicy::Preferred);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(iconStateDisabled->sizePolicy().hasHeightForWidth());
        iconStateDisabled->setSizePolicy(sizePolicy);
        iconStateDisabled->setPixmap(QPixmap(QString::fromUtf8(":/pqWidgets/Icons/pqStateDisabled.svg")));

        horizontalLayout_stateDisabled->addWidget(iconStateDisabled);

        labelStateDisabled = new QLabel(MultiBlockInspectorWidget);
        labelStateDisabled->setObjectName("labelStateDisabled");
        labelStateDisabled->setTextFormat(Qt::PlainText);
        labelStateDisabled->setWordWrap(true);

        horizontalLayout_stateDisabled->addWidget(labelStateDisabled);


        verticalLayout->addLayout(horizontalLayout_stateDisabled);

        horizontalLayout_stateRepresentationInherited = new QHBoxLayout();
        horizontalLayout_stateRepresentationInherited->setObjectName("horizontalLayout_stateRepresentationInherited");
        iconStateRepresentationInherited = new QLabel(MultiBlockInspectorWidget);
        iconStateRepresentationInherited->setObjectName("iconStateRepresentationInherited");
        sizePolicy.setHeightForWidth(iconStateRepresentationInherited->sizePolicy().hasHeightForWidth());
        iconStateRepresentationInherited->setSizePolicy(sizePolicy);
        iconStateRepresentationInherited->setPixmap(QPixmap(QString::fromUtf8(":/pqWidgets/Icons/pqStateRepresentationInherited.svg")));

        horizontalLayout_stateRepresentationInherited->addWidget(iconStateRepresentationInherited);

        labelStateRepresentationInherited = new QLabel(MultiBlockInspectorWidget);
        labelStateRepresentationInherited->setObjectName("labelStateRepresentationInherited");
        labelStateRepresentationInherited->setTextFormat(Qt::PlainText);
        labelStateRepresentationInherited->setWordWrap(true);

        horizontalLayout_stateRepresentationInherited->addWidget(labelStateRepresentationInherited);


        verticalLayout->addLayout(horizontalLayout_stateRepresentationInherited);

        horizontalLayout_stateBlockInherited = new QHBoxLayout();
        horizontalLayout_stateBlockInherited->setObjectName("horizontalLayout_stateBlockInherited");
        iconStateBlockInherited = new QLabel(MultiBlockInspectorWidget);
        iconStateBlockInherited->setObjectName("iconStateBlockInherited");
        sizePolicy.setHeightForWidth(iconStateBlockInherited->sizePolicy().hasHeightForWidth());
        iconStateBlockInherited->setSizePolicy(sizePolicy);
        iconStateBlockInherited->setPixmap(QPixmap(QString::fromUtf8(":/pqWidgets/Icons/pqStateBlockInherited.svg")));

        horizontalLayout_stateBlockInherited->addWidget(iconStateBlockInherited);

        labelStateBlockInherited = new QLabel(MultiBlockInspectorWidget);
        labelStateBlockInherited->setObjectName("labelStateBlockInherited");
        labelStateBlockInherited->setTextFormat(Qt::PlainText);
        labelStateBlockInherited->setWordWrap(true);

        horizontalLayout_stateBlockInherited->addWidget(labelStateBlockInherited);


        verticalLayout->addLayout(horizontalLayout_stateBlockInherited);

        horizontalLayout_stateMixedInherited = new QHBoxLayout();
        horizontalLayout_stateMixedInherited->setObjectName("horizontalLayout_stateMixedInherited");
        iconStateMixedInherited = new QLabel(MultiBlockInspectorWidget);
        iconStateMixedInherited->setObjectName("iconStateMixedInherited");
        sizePolicy.setHeightForWidth(iconStateMixedInherited->sizePolicy().hasHeightForWidth());
        iconStateMixedInherited->setSizePolicy(sizePolicy);
        iconStateMixedInherited->setPixmap(QPixmap(QString::fromUtf8(":/pqWidgets/Icons/pqStateMixedInherited.svg")));

        horizontalLayout_stateMixedInherited->addWidget(iconStateMixedInherited);

        labelStateMixedInherited = new QLabel(MultiBlockInspectorWidget);
        labelStateMixedInherited->setObjectName("labelStateMixedInherited");
        labelStateMixedInherited->setTextFormat(Qt::PlainText);
        labelStateMixedInherited->setWordWrap(true);

        horizontalLayout_stateMixedInherited->addWidget(labelStateMixedInherited);


        verticalLayout->addLayout(horizontalLayout_stateMixedInherited);

        horizontalLayout_stateSet = new QHBoxLayout();
        horizontalLayout_stateSet->setObjectName("horizontalLayout_stateSet");
        iconStateSet = new QLabel(MultiBlockInspectorWidget);
        iconStateSet->setObjectName("iconStateSet");
        sizePolicy.setHeightForWidth(iconStateSet->sizePolicy().hasHeightForWidth());
        iconStateSet->setSizePolicy(sizePolicy);
        iconStateSet->setPixmap(QPixmap(QString::fromUtf8(":/pqWidgets/Icons/pqStateSet.svg")));

        horizontalLayout_stateSet->addWidget(iconStateSet);

        labelStateSet = new QLabel(MultiBlockInspectorWidget);
        labelStateSet->setObjectName("labelStateSet");
        labelStateSet->setTextFormat(Qt::PlainText);
        labelStateSet->setWordWrap(true);

        horizontalLayout_stateSet->addWidget(labelStateSet);


        verticalLayout->addLayout(horizontalLayout_stateSet);

        horizontalLayout_stateSetAndRepresentationInherited = new QHBoxLayout();
        horizontalLayout_stateSetAndRepresentationInherited->setObjectName("horizontalLayout_stateSetAndRepresentationInherited");
        iconStateSetAndRepresentationInherited = new QLabel(MultiBlockInspectorWidget);
        iconStateSetAndRepresentationInherited->setObjectName("iconStateSetAndRepresentationInherited");
        sizePolicy.setHeightForWidth(iconStateSetAndRepresentationInherited->sizePolicy().hasHeightForWidth());
        iconStateSetAndRepresentationInherited->setSizePolicy(sizePolicy);
        iconStateSetAndRepresentationInherited->setPixmap(QPixmap(QString::fromUtf8(":/pqWidgets/Icons/pqStateSetAndRepresentationInherited.svg")));

        horizontalLayout_stateSetAndRepresentationInherited->addWidget(iconStateSetAndRepresentationInherited);

        labelStateSetAndRepresentationInherited = new QLabel(MultiBlockInspectorWidget);
        labelStateSetAndRepresentationInherited->setObjectName("labelStateSetAndRepresentationInherited");
        labelStateSetAndRepresentationInherited->setTextFormat(Qt::PlainText);
        labelStateSetAndRepresentationInherited->setWordWrap(true);

        horizontalLayout_stateSetAndRepresentationInherited->addWidget(labelStateSetAndRepresentationInherited);


        verticalLayout->addLayout(horizontalLayout_stateSetAndRepresentationInherited);

        horizontalLayout_stateSetAndBlockInherited = new QHBoxLayout();
        horizontalLayout_stateSetAndBlockInherited->setObjectName("horizontalLayout_stateSetAndBlockInherited");
        iconStateSetAndBlockInherited = new QLabel(MultiBlockInspectorWidget);
        iconStateSetAndBlockInherited->setObjectName("iconStateSetAndBlockInherited");
        sizePolicy.setHeightForWidth(iconStateSetAndBlockInherited->sizePolicy().hasHeightForWidth());
        iconStateSetAndBlockInherited->setSizePolicy(sizePolicy);
        iconStateSetAndBlockInherited->setPixmap(QPixmap(QString::fromUtf8(":/pqWidgets/Icons/pqStateSetAndBlockInherited.svg")));

        horizontalLayout_stateSetAndBlockInherited->addWidget(iconStateSetAndBlockInherited);

        labelStateSetAndBlockInherited = new QLabel(MultiBlockInspectorWidget);
        labelStateSetAndBlockInherited->setObjectName("labelStateSetAndBlockInherited");
        labelStateSetAndBlockInherited->setTextFormat(Qt::PlainText);
        labelStateSetAndBlockInherited->setWordWrap(true);

        horizontalLayout_stateSetAndBlockInherited->addWidget(labelStateSetAndBlockInherited);


        verticalLayout->addLayout(horizontalLayout_stateSetAndBlockInherited);

        horizontalLayout_stateSetAndMixedInherited = new QHBoxLayout();
        horizontalLayout_stateSetAndMixedInherited->setObjectName("horizontalLayout_stateSetAndMixedInherited");
        iconStateSetAndMixedInherited = new QLabel(MultiBlockInspectorWidget);
        iconStateSetAndMixedInherited->setObjectName("iconStateSetAndMixedInherited");
        sizePolicy.setHeightForWidth(iconStateSetAndMixedInherited->sizePolicy().hasHeightForWidth());
        iconStateSetAndMixedInherited->setSizePolicy(sizePolicy);
        iconStateSetAndMixedInherited->setPixmap(QPixmap(QString::fromUtf8(":/pqWidgets/Icons/pqStateSetAndMixedInherited.svg")));

        horizontalLayout_stateSetAndMixedInherited->addWidget(iconStateSetAndMixedInherited);

        labelStateSetAndMixedInherited = new QLabel(MultiBlockInspectorWidget);
        labelStateSetAndMixedInherited->setObjectName("labelStateSetAndMixedInherited");
        labelStateSetAndMixedInherited->setTextFormat(Qt::PlainText);
        labelStateSetAndMixedInherited->setWordWrap(true);

        horizontalLayout_stateSetAndMixedInherited->addWidget(labelStateSetAndMixedInherited);


        verticalLayout->addLayout(horizontalLayout_stateSetAndMixedInherited);

        verticalLayout->setStretch(0, 1);

        retranslateUi(MultiBlockInspectorWidget);
        QObject::connect(showHints, &QPushButton::toggled, labelHeader, &QLabel::setVisible);
        QObject::connect(showHints, &QPushButton::toggled, iconStateDisabled, &QLabel::setVisible);
        QObject::connect(showHints, &QPushButton::toggled, labelStateDisabled, &QLabel::setVisible);
        QObject::connect(showHints, &QPushButton::toggled, iconStateRepresentationInherited, &QLabel::setVisible);
        QObject::connect(showHints, &QPushButton::toggled, labelStateRepresentationInherited, &QLabel::setVisible);
        QObject::connect(showHints, &QPushButton::toggled, iconStateBlockInherited, &QLabel::setVisible);
        QObject::connect(showHints, &QPushButton::toggled, labelStateBlockInherited, &QLabel::setVisible);
        QObject::connect(showHints, &QPushButton::toggled, iconStateMixedInherited, &QLabel::setVisible);
        QObject::connect(showHints, &QPushButton::toggled, labelStateMixedInherited, &QLabel::setVisible);
        QObject::connect(showHints, &QPushButton::toggled, iconStateSet, &QLabel::setVisible);
        QObject::connect(showHints, &QPushButton::toggled, labelStateSet, &QLabel::setVisible);
        QObject::connect(showHints, &QPushButton::toggled, iconStateSetAndRepresentationInherited, &QLabel::setVisible);
        QObject::connect(showHints, &QPushButton::toggled, labelStateSetAndRepresentationInherited, &QLabel::setVisible);
        QObject::connect(showHints, &QPushButton::toggled, iconStateSetAndBlockInherited, &QLabel::setVisible);
        QObject::connect(showHints, &QPushButton::toggled, labelStateSetAndBlockInherited, &QLabel::setVisible);
        QObject::connect(showHints, &QPushButton::toggled, iconStateSetAndMixedInherited, &QLabel::setVisible);
        QObject::connect(showHints, &QPushButton::toggled, labelStateSetAndMixedInherited, &QLabel::setVisible);

        QMetaObject::connectSlotsByName(MultiBlockInspectorWidget);
    } // setupUi

    void retranslateUi(QWidget *MultiBlockInspectorWidget)
    {
        MultiBlockInspectorWidget->setWindowTitle(QCoreApplication::translate("MultiBlockInspectorWidget", "MultiBlock Inspector", nullptr));
        extractBlocks->setText(QCoreApplication::translate("MultiBlockInspectorWidget", "Extract Blocks", nullptr));
#if QT_CONFIG(tooltip)
        showHints->setToolTip(QCoreApplication::translate("MultiBlockInspectorWidget", "Show/Hide legend", nullptr));
#endif // QT_CONFIG(tooltip)
        showHints->setText(QString());
        labelHeader->setText(QCoreApplication::translate("MultiBlockInspectorWidget", "State Legend:", nullptr));
        labelStateDisabled->setText(QCoreApplication::translate("MultiBlockInspectorWidget", "At least one property is disabled because no blocks are selected.", nullptr));
        labelStateRepresentationInherited->setText(QCoreApplication::translate("MultiBlockInspectorWidget", "At least one property is inherited from the representation.", nullptr));
        labelStateBlockInherited->setText(QCoreApplication::translate("MultiBlockInspectorWidget", "At least one property is inherited from block(s).", nullptr));
        labelStateMixedInherited->setText(QCoreApplication::translate("MultiBlockInspectorWidget", "At least one property is inherited from block(s) and the representation.", nullptr));
        labelStateSet->setText(QCoreApplication::translate("MultiBlockInspectorWidget", "At least one property is set in block(s).", nullptr));
        labelStateSetAndRepresentationInherited->setText(QCoreApplication::translate("MultiBlockInspectorWidget", "At least one property is set in block(s) and inherited from the representation.", nullptr));
        labelStateSetAndBlockInherited->setText(QCoreApplication::translate("MultiBlockInspectorWidget", "At least one property is set in block(s) and inherited from block(s).", nullptr));
        labelStateSetAndMixedInherited->setText(QCoreApplication::translate("MultiBlockInspectorWidget", "At least one property is set in block(s) and inherited from block(s) and the representation.", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MultiBlockInspectorWidget: public Ui_MultiBlockInspectorWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PQMULTIBLOCKINSPECTORWIDGET_H
