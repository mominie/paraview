/****************************************************************************
** Meta object code from reading C++ file 'pqEditColorMapReaction.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/ApplicationComponents/pqEditColorMapReaction.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqEditColorMapReaction.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqEditColorMapReaction_t {
    uint offsetsAndSizes[16];
    char stringdata0[23];
    char stringdata1[18];
    char stringdata2[1];
    char stringdata3[18];
    char stringdata4[22];
    char stringdata5[23];
    char stringdata6[5];
    char stringdata7[24];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqEditColorMapReaction_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqEditColorMapReaction_t qt_meta_stringdata_pqEditColorMapReaction = {
    {
        QT_MOC_LITERAL(0, 22),  // "pqEditColorMapReaction"
        QT_MOC_LITERAL(23, 17),  // "updateEnableState"
        QT_MOC_LITERAL(41, 0),  // ""
        QT_MOC_LITERAL(42, 17),  // "setRepresentation"
        QT_MOC_LITERAL(60, 21),  // "pqDataRepresentation*"
        QT_MOC_LITERAL(82, 22),  // "selectedPropertiesType"
        QT_MOC_LITERAL(105, 4),  // "repr"
        QT_MOC_LITERAL(110, 23)   // "setActiveRepresentation"
    },
    "pqEditColorMapReaction",
    "updateEnableState",
    "",
    "setRepresentation",
    "pqDataRepresentation*",
    "selectedPropertiesType",
    "repr",
    "setActiveRepresentation"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqEditColorMapReaction[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
       4,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       1,    0,   38,    2, 0x0a,    1 /* Public */,
       3,    2,   39,    2, 0x0a,    2 /* Public */,
       3,    1,   44,    2, 0x0a,    5 /* Public */,
       7,    0,   47,    2, 0x0a,    7 /* Public */,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 4, QMetaType::Int,    2,    5,
    QMetaType::Void, 0x80000000 | 4,    6,
    QMetaType::Void,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqEditColorMapReaction::staticMetaObject = { {
    QMetaObject::SuperData::link<pqReaction::staticMetaObject>(),
    qt_meta_stringdata_pqEditColorMapReaction.offsetsAndSizes,
    qt_meta_data_pqEditColorMapReaction,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqEditColorMapReaction_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqEditColorMapReaction, std::true_type>,
        // method 'updateEnableState'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'setRepresentation'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqDataRepresentation *, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        // method 'setRepresentation'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqDataRepresentation *, std::false_type>,
        // method 'setActiveRepresentation'
        QtPrivate::TypeAndForceComplete<void, std::false_type>
    >,
    nullptr
} };

void pqEditColorMapReaction::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqEditColorMapReaction *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->updateEnableState(); break;
        case 1: _t->setRepresentation((*reinterpret_cast< std::add_pointer_t<pqDataRepresentation*>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<int>>(_a[2]))); break;
        case 2: _t->setRepresentation((*reinterpret_cast< std::add_pointer_t<pqDataRepresentation*>>(_a[1]))); break;
        case 3: _t->setActiveRepresentation(); break;
        default: ;
        }
    }
}

const QMetaObject *pqEditColorMapReaction::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqEditColorMapReaction::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqEditColorMapReaction.stringdata0))
        return static_cast<void*>(this);
    return pqReaction::qt_metacast(_clname);
}

int pqEditColorMapReaction::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = pqReaction::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 4)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 4;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 4)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 4;
    }
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
