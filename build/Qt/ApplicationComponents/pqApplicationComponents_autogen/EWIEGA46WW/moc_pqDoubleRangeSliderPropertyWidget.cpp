/****************************************************************************
** Meta object code from reading C++ file 'pqDoubleRangeSliderPropertyWidget.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/ApplicationComponents/pqDoubleRangeSliderPropertyWidget.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqDoubleRangeSliderPropertyWidget.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 68
#error "This file was generated using the moc from 6.4.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

#ifndef Q_CONSTINIT
#define Q_CONSTINIT
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
namespace {
struct qt_meta_stringdata_pqDoubleRangeSliderPropertyWidget_t {
    uint offsetsAndSizes[14];
    char stringdata0[34];
    char stringdata1[21];
    char stringdata2[1];
    char stringdata3[10];
    char stringdata4[13];
    char stringdata5[13];
    char stringdata6[13];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqDoubleRangeSliderPropertyWidget_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqDoubleRangeSliderPropertyWidget_t qt_meta_stringdata_pqDoubleRangeSliderPropertyWidget = {
    {
        QT_MOC_LITERAL(0, 33),  // "pqDoubleRangeSliderPropertyWi..."
        QT_MOC_LITERAL(34, 20),  // "highlightResetButton"
        QT_MOC_LITERAL(55, 0),  // ""
        QT_MOC_LITERAL(56, 9),  // "highlight"
        QT_MOC_LITERAL(66, 12),  // "resetClicked"
        QT_MOC_LITERAL(79, 12),  // "lowerChanged"
        QT_MOC_LITERAL(92, 12)   // "upperChanged"
    },
    "pqDoubleRangeSliderPropertyWidget",
    "highlightResetButton",
    "",
    "highlight",
    "resetClicked",
    "lowerChanged",
    "upperChanged"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqDoubleRangeSliderPropertyWidget[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
       5,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       1,    1,   44,    2, 0x09,    1 /* Protected */,
       1,    0,   47,    2, 0x29,    3 /* Protected | MethodCloned */,
       4,    0,   48,    2, 0x09,    4 /* Protected */,
       5,    1,   49,    2, 0x08,    5 /* Private */,
       6,    1,   52,    2, 0x08,    7 /* Private */,

 // slots: parameters
    QMetaType::Void, QMetaType::Bool,    3,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Double,    2,
    QMetaType::Void, QMetaType::Double,    2,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqDoubleRangeSliderPropertyWidget::staticMetaObject = { {
    QMetaObject::SuperData::link<pqPropertyWidget::staticMetaObject>(),
    qt_meta_stringdata_pqDoubleRangeSliderPropertyWidget.offsetsAndSizes,
    qt_meta_data_pqDoubleRangeSliderPropertyWidget,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqDoubleRangeSliderPropertyWidget_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqDoubleRangeSliderPropertyWidget, std::true_type>,
        // method 'highlightResetButton'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<bool, std::false_type>,
        // method 'highlightResetButton'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'resetClicked'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'lowerChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<double, std::false_type>,
        // method 'upperChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<double, std::false_type>
    >,
    nullptr
} };

void pqDoubleRangeSliderPropertyWidget::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqDoubleRangeSliderPropertyWidget *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->highlightResetButton((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1]))); break;
        case 1: _t->highlightResetButton(); break;
        case 2: _t->resetClicked(); break;
        case 3: _t->lowerChanged((*reinterpret_cast< std::add_pointer_t<double>>(_a[1]))); break;
        case 4: _t->upperChanged((*reinterpret_cast< std::add_pointer_t<double>>(_a[1]))); break;
        default: ;
        }
    }
}

const QMetaObject *pqDoubleRangeSliderPropertyWidget::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqDoubleRangeSliderPropertyWidget::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqDoubleRangeSliderPropertyWidget.stringdata0))
        return static_cast<void*>(this);
    return pqPropertyWidget::qt_metacast(_clname);
}

int pqDoubleRangeSliderPropertyWidget::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = pqPropertyWidget::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 5)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 5;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 5)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 5;
    }
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
