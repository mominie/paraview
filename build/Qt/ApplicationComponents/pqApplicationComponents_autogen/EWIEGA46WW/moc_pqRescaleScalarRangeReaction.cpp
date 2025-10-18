/****************************************************************************
** Meta object code from reading C++ file 'pqRescaleScalarRangeReaction.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/ApplicationComponents/pqRescaleScalarRangeReaction.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqRescaleScalarRangeReaction.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqRescaleScalarRangeReaction_t {
    uint offsetsAndSizes[24];
    char stringdata0[29];
    char stringdata1[18];
    char stringdata2[1];
    char stringdata3[18];
    char stringdata4[22];
    char stringdata5[5];
    char stringdata6[23];
    char stringdata7[24];
    char stringdata8[14];
    char stringdata9[10];
    char stringdata10[7];
    char stringdata11[22];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqRescaleScalarRangeReaction_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqRescaleScalarRangeReaction_t qt_meta_stringdata_pqRescaleScalarRangeReaction = {
    {
        QT_MOC_LITERAL(0, 28),  // "pqRescaleScalarRangeReaction"
        QT_MOC_LITERAL(29, 17),  // "updateEnableState"
        QT_MOC_LITERAL(47, 0),  // ""
        QT_MOC_LITERAL(48, 17),  // "setRepresentation"
        QT_MOC_LITERAL(66, 21),  // "pqDataRepresentation*"
        QT_MOC_LITERAL(88, 4),  // "repr"
        QT_MOC_LITERAL(93, 22),  // "selectedPropertiesType"
        QT_MOC_LITERAL(116, 23),  // "setActiveRepresentation"
        QT_MOC_LITERAL(140, 13),  // "onServerAdded"
        QT_MOC_LITERAL(154, 9),  // "pqServer*"
        QT_MOC_LITERAL(164, 6),  // "server"
        QT_MOC_LITERAL(171, 21)   // "onAboutToRemoveServer"
    },
    "pqRescaleScalarRangeReaction",
    "updateEnableState",
    "",
    "setRepresentation",
    "pqDataRepresentation*",
    "repr",
    "selectedPropertiesType",
    "setActiveRepresentation",
    "onServerAdded",
    "pqServer*",
    "server",
    "onAboutToRemoveServer"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqRescaleScalarRangeReaction[] = {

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
       1,    0,   50,    2, 0x0a,    1 /* Public */,
       3,    2,   51,    2, 0x0a,    2 /* Public */,
       3,    1,   56,    2, 0x0a,    5 /* Public */,
       7,    0,   59,    2, 0x0a,    7 /* Public */,
       8,    1,   60,    2, 0x09,    8 /* Protected */,
      11,    1,   63,    2, 0x09,   10 /* Protected */,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 4, QMetaType::Int,    5,    6,
    QMetaType::Void, 0x80000000 | 4,    5,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 9,   10,
    QMetaType::Void, 0x80000000 | 9,   10,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqRescaleScalarRangeReaction::staticMetaObject = { {
    QMetaObject::SuperData::link<pqReaction::staticMetaObject>(),
    qt_meta_stringdata_pqRescaleScalarRangeReaction.offsetsAndSizes,
    qt_meta_data_pqRescaleScalarRangeReaction,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqRescaleScalarRangeReaction_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqRescaleScalarRangeReaction, std::true_type>,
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
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'onServerAdded'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqServer *, std::false_type>,
        // method 'onAboutToRemoveServer'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqServer *, std::false_type>
    >,
    nullptr
} };

void pqRescaleScalarRangeReaction::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqRescaleScalarRangeReaction *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->updateEnableState(); break;
        case 1: _t->setRepresentation((*reinterpret_cast< std::add_pointer_t<pqDataRepresentation*>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<int>>(_a[2]))); break;
        case 2: _t->setRepresentation((*reinterpret_cast< std::add_pointer_t<pqDataRepresentation*>>(_a[1]))); break;
        case 3: _t->setActiveRepresentation(); break;
        case 4: _t->onServerAdded((*reinterpret_cast< std::add_pointer_t<pqServer*>>(_a[1]))); break;
        case 5: _t->onAboutToRemoveServer((*reinterpret_cast< std::add_pointer_t<pqServer*>>(_a[1]))); break;
        default: ;
        }
    }
}

const QMetaObject *pqRescaleScalarRangeReaction::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqRescaleScalarRangeReaction::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqRescaleScalarRangeReaction.stringdata0))
        return static_cast<void*>(this);
    return pqReaction::qt_metacast(_clname);
}

int pqRescaleScalarRangeReaction::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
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
