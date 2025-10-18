/****************************************************************************
** Meta object code from reading C++ file 'pqUseSeparateColorMapReaction.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/ApplicationComponents/pqUseSeparateColorMapReaction.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqUseSeparateColorMapReaction.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqUseSeparateColorMapReaction_t {
    uint offsetsAndSizes[20];
    char stringdata0[30];
    char stringdata1[18];
    char stringdata2[1];
    char stringdata3[22];
    char stringdata4[23];
    char stringdata5[5];
    char stringdata6[24];
    char stringdata7[33];
    char stringdata8[18];
    char stringdata9[12];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqUseSeparateColorMapReaction_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqUseSeparateColorMapReaction_t qt_meta_stringdata_pqUseSeparateColorMapReaction = {
    {
        QT_MOC_LITERAL(0, 29),  // "pqUseSeparateColorMapReaction"
        QT_MOC_LITERAL(30, 17),  // "setRepresentation"
        QT_MOC_LITERAL(48, 0),  // ""
        QT_MOC_LITERAL(49, 21),  // "pqDataRepresentation*"
        QT_MOC_LITERAL(71, 22),  // "selectedPropertiesType"
        QT_MOC_LITERAL(94, 4),  // "repr"
        QT_MOC_LITERAL(99, 23),  // "setActiveRepresentation"
        QT_MOC_LITERAL(123, 32),  // "querySelectedUseSeparateColorMap"
        QT_MOC_LITERAL(156, 17),  // "updateEnableState"
        QT_MOC_LITERAL(174, 11)   // "onTriggered"
    },
    "pqUseSeparateColorMapReaction",
    "setRepresentation",
    "",
    "pqDataRepresentation*",
    "selectedPropertiesType",
    "repr",
    "setActiveRepresentation",
    "querySelectedUseSeparateColorMap",
    "updateEnableState",
    "onTriggered"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqUseSeparateColorMapReaction[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
       6,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       1,    2,   50,    2, 0x0a,    1 /* Public */,
       1,    1,   55,    2, 0x0a,    4 /* Public */,
       6,    0,   58,    2, 0x0a,    6 /* Public */,
       7,    0,   59,    2, 0x0a,    7 /* Public */,
       8,    0,   60,    2, 0x09,    8 /* Protected */,
       9,    0,   61,    2, 0x09,    9 /* Protected */,

 // slots: parameters
    QMetaType::Void, 0x80000000 | 3, QMetaType::Int,    2,    4,
    QMetaType::Void, 0x80000000 | 3,    5,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqUseSeparateColorMapReaction::staticMetaObject = { {
    QMetaObject::SuperData::link<pqReaction::staticMetaObject>(),
    qt_meta_stringdata_pqUseSeparateColorMapReaction.offsetsAndSizes,
    qt_meta_data_pqUseSeparateColorMapReaction,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqUseSeparateColorMapReaction_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqUseSeparateColorMapReaction, std::true_type>,
        // method 'setRepresentation'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqDataRepresentation *, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        // method 'setRepresentation'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqDataRepresentation *, std::false_type>,
        // method 'setActiveRepresentation'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'querySelectedUseSeparateColorMap'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'updateEnableState'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'onTriggered'
        QtPrivate::TypeAndForceComplete<void, std::false_type>
    >,
    nullptr
} };

void pqUseSeparateColorMapReaction::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqUseSeparateColorMapReaction *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->setRepresentation((*reinterpret_cast< std::add_pointer_t<pqDataRepresentation*>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<int>>(_a[2]))); break;
        case 1: _t->setRepresentation((*reinterpret_cast< std::add_pointer_t<pqDataRepresentation*>>(_a[1]))); break;
        case 2: _t->setActiveRepresentation(); break;
        case 3: _t->querySelectedUseSeparateColorMap(); break;
        case 4: _t->updateEnableState(); break;
        case 5: _t->onTriggered(); break;
        default: ;
        }
    }
}

const QMetaObject *pqUseSeparateColorMapReaction::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqUseSeparateColorMapReaction::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqUseSeparateColorMapReaction.stringdata0))
        return static_cast<void*>(this);
    return pqReaction::qt_metacast(_clname);
}

int pqUseSeparateColorMapReaction::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = pqReaction::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 6)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 6;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 6)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 6;
    }
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
