/****************************************************************************
** Meta object code from reading C++ file 'pqScalarBarVisibilityReaction.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/ApplicationComponents/pqScalarBarVisibilityReaction.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqScalarBarVisibilityReaction.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqScalarBarVisibilityReaction_t {
    uint offsetsAndSizes[20];
    char stringdata0[30];
    char stringdata1[18];
    char stringdata2[1];
    char stringdata3[22];
    char stringdata4[23];
    char stringdata5[5];
    char stringdata6[24];
    char stringdata7[23];
    char stringdata8[8];
    char stringdata9[18];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqScalarBarVisibilityReaction_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqScalarBarVisibilityReaction_t qt_meta_stringdata_pqScalarBarVisibilityReaction = {
    {
        QT_MOC_LITERAL(0, 29),  // "pqScalarBarVisibilityReaction"
        QT_MOC_LITERAL(30, 17),  // "setRepresentation"
        QT_MOC_LITERAL(48, 0),  // ""
        QT_MOC_LITERAL(49, 21),  // "pqDataRepresentation*"
        QT_MOC_LITERAL(71, 22),  // "selectedPropertiesType"
        QT_MOC_LITERAL(94, 4),  // "repr"
        QT_MOC_LITERAL(99, 23),  // "setActiveRepresentation"
        QT_MOC_LITERAL(123, 22),  // "setScalarBarVisibility"
        QT_MOC_LITERAL(146, 7),  // "visible"
        QT_MOC_LITERAL(154, 17)   // "updateEnableState"
    },
    "pqScalarBarVisibilityReaction",
    "setRepresentation",
    "",
    "pqDataRepresentation*",
    "selectedPropertiesType",
    "repr",
    "setActiveRepresentation",
    "setScalarBarVisibility",
    "visible",
    "updateEnableState"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqScalarBarVisibilityReaction[] = {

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
       1,    2,   44,    2, 0x0a,    1 /* Public */,
       1,    1,   49,    2, 0x0a,    4 /* Public */,
       6,    0,   52,    2, 0x0a,    6 /* Public */,
       7,    1,   53,    2, 0x0a,    7 /* Public */,
       9,    0,   56,    2, 0x0a,    9 /* Public */,

 // slots: parameters
    QMetaType::Void, 0x80000000 | 3, QMetaType::Int,    2,    4,
    QMetaType::Void, 0x80000000 | 3,    5,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Bool,    8,
    QMetaType::Void,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqScalarBarVisibilityReaction::staticMetaObject = { {
    QMetaObject::SuperData::link<pqReaction::staticMetaObject>(),
    qt_meta_stringdata_pqScalarBarVisibilityReaction.offsetsAndSizes,
    qt_meta_data_pqScalarBarVisibilityReaction,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqScalarBarVisibilityReaction_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqScalarBarVisibilityReaction, std::true_type>,
        // method 'setRepresentation'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqDataRepresentation *, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        // method 'setRepresentation'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqDataRepresentation *, std::false_type>,
        // method 'setActiveRepresentation'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'setScalarBarVisibility'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<bool, std::false_type>,
        // method 'updateEnableState'
        QtPrivate::TypeAndForceComplete<void, std::false_type>
    >,
    nullptr
} };

void pqScalarBarVisibilityReaction::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqScalarBarVisibilityReaction *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->setRepresentation((*reinterpret_cast< std::add_pointer_t<pqDataRepresentation*>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<int>>(_a[2]))); break;
        case 1: _t->setRepresentation((*reinterpret_cast< std::add_pointer_t<pqDataRepresentation*>>(_a[1]))); break;
        case 2: _t->setActiveRepresentation(); break;
        case 3: _t->setScalarBarVisibility((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1]))); break;
        case 4: _t->updateEnableState(); break;
        default: ;
        }
    }
}

const QMetaObject *pqScalarBarVisibilityReaction::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqScalarBarVisibilityReaction::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqScalarBarVisibilityReaction.stringdata0))
        return static_cast<void*>(this);
    return pqReaction::qt_metacast(_clname);
}

int pqScalarBarVisibilityReaction::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = pqReaction::qt_metacall(_c, _id, _a);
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
