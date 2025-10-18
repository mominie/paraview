/****************************************************************************
** Meta object code from reading C++ file 'pqDoubleSpinBoxEventTranslator.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../../ThirdParty/QtTesting/vtkqttesting/pqDoubleSpinBoxEventTranslator.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqDoubleSpinBoxEventTranslator.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqDoubleSpinBoxEventTranslator_t {
    uint offsetsAndSizes[10];
    char stringdata0[31];
    char stringdata1[12];
    char stringdata2[1];
    char stringdata3[15];
    char stringdata4[7];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqDoubleSpinBoxEventTranslator_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqDoubleSpinBoxEventTranslator_t qt_meta_stringdata_pqDoubleSpinBoxEventTranslator = {
    {
        QT_MOC_LITERAL(0, 30),  // "pqDoubleSpinBoxEventTranslator"
        QT_MOC_LITERAL(31, 11),  // "onDestroyed"
        QT_MOC_LITERAL(43, 0),  // ""
        QT_MOC_LITERAL(44, 14),  // "onValueChanged"
        QT_MOC_LITERAL(59, 6)   // "number"
    },
    "pqDoubleSpinBoxEventTranslator",
    "onDestroyed",
    "",
    "onValueChanged",
    "number"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqDoubleSpinBoxEventTranslator[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
       2,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       1,    1,   26,    2, 0x08,    1 /* Private */,
       3,    1,   29,    2, 0x08,    3 /* Private */,

 // slots: parameters
    QMetaType::Void, QMetaType::QObjectStar,    2,
    QMetaType::Void, QMetaType::Double,    4,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqDoubleSpinBoxEventTranslator::staticMetaObject = { {
    QMetaObject::SuperData::link<pqWidgetEventTranslator::staticMetaObject>(),
    qt_meta_stringdata_pqDoubleSpinBoxEventTranslator.offsetsAndSizes,
    qt_meta_data_pqDoubleSpinBoxEventTranslator,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqDoubleSpinBoxEventTranslator_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqDoubleSpinBoxEventTranslator, std::true_type>,
        // method 'onDestroyed'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<QObject *, std::false_type>,
        // method 'onValueChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<double, std::false_type>
    >,
    nullptr
} };

void pqDoubleSpinBoxEventTranslator::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqDoubleSpinBoxEventTranslator *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->onDestroyed((*reinterpret_cast< std::add_pointer_t<QObject*>>(_a[1]))); break;
        case 1: _t->onValueChanged((*reinterpret_cast< std::add_pointer_t<double>>(_a[1]))); break;
        default: ;
        }
    }
}

const QMetaObject *pqDoubleSpinBoxEventTranslator::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqDoubleSpinBoxEventTranslator::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqDoubleSpinBoxEventTranslator.stringdata0))
        return static_cast<void*>(this);
    return pqWidgetEventTranslator::qt_metacast(_clname);
}

int pqDoubleSpinBoxEventTranslator::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = pqWidgetEventTranslator::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 2)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 2;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 2)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 2;
    }
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
