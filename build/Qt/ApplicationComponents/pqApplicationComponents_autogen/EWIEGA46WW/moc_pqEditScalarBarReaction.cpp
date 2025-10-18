/****************************************************************************
** Meta object code from reading C++ file 'pqEditScalarBarReaction.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/ApplicationComponents/pqEditScalarBarReaction.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqEditScalarBarReaction.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqEditScalarBarReaction_t {
    uint offsetsAndSizes[24];
    char stringdata0[24];
    char stringdata1[18];
    char stringdata2[1];
    char stringdata3[22];
    char stringdata4[23];
    char stringdata5[5];
    char stringdata6[31];
    char stringdata7[31];
    char stringdata8[9];
    char stringdata9[14];
    char stringdata10[18];
    char stringdata11[12];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqEditScalarBarReaction_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqEditScalarBarReaction_t qt_meta_stringdata_pqEditScalarBarReaction = {
    {
        QT_MOC_LITERAL(0, 23),  // "pqEditScalarBarReaction"
        QT_MOC_LITERAL(24, 17),  // "setRepresentation"
        QT_MOC_LITERAL(42, 0),  // ""
        QT_MOC_LITERAL(43, 21),  // "pqDataRepresentation*"
        QT_MOC_LITERAL(65, 22),  // "selectedPropertiesType"
        QT_MOC_LITERAL(88, 4),  // "repr"
        QT_MOC_LITERAL(93, 30),  // "setScalarBarVisibilityReaction"
        QT_MOC_LITERAL(124, 30),  // "pqScalarBarVisibilityReaction*"
        QT_MOC_LITERAL(155, 8),  // "reaction"
        QT_MOC_LITERAL(164, 13),  // "editScalarBar"
        QT_MOC_LITERAL(178, 17),  // "updateEnableState"
        QT_MOC_LITERAL(196, 11)   // "onTriggered"
    },
    "pqEditScalarBarReaction",
    "setRepresentation",
    "",
    "pqDataRepresentation*",
    "selectedPropertiesType",
    "repr",
    "setScalarBarVisibilityReaction",
    "pqScalarBarVisibilityReaction*",
    "reaction",
    "editScalarBar",
    "updateEnableState",
    "onTriggered"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqEditScalarBarReaction[] = {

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
       6,    1,   58,    2, 0x0a,    6 /* Public */,
       9,    0,   61,    2, 0x0a,    8 /* Public */,
      10,    0,   62,    2, 0x09,    9 /* Protected */,
      11,    0,   63,    2, 0x09,   10 /* Protected */,

 // slots: parameters
    QMetaType::Void, 0x80000000 | 3, QMetaType::Int,    2,    4,
    QMetaType::Void, 0x80000000 | 3,    5,
    QMetaType::Void, 0x80000000 | 7,    8,
    QMetaType::Bool,
    QMetaType::Void,
    QMetaType::Void,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqEditScalarBarReaction::staticMetaObject = { {
    QMetaObject::SuperData::link<pqReaction::staticMetaObject>(),
    qt_meta_stringdata_pqEditScalarBarReaction.offsetsAndSizes,
    qt_meta_data_pqEditScalarBarReaction,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqEditScalarBarReaction_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqEditScalarBarReaction, std::true_type>,
        // method 'setRepresentation'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqDataRepresentation *, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        // method 'setRepresentation'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqDataRepresentation *, std::false_type>,
        // method 'setScalarBarVisibilityReaction'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqScalarBarVisibilityReaction *, std::false_type>,
        // method 'editScalarBar'
        QtPrivate::TypeAndForceComplete<bool, std::false_type>,
        // method 'updateEnableState'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'onTriggered'
        QtPrivate::TypeAndForceComplete<void, std::false_type>
    >,
    nullptr
} };

void pqEditScalarBarReaction::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqEditScalarBarReaction *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->setRepresentation((*reinterpret_cast< std::add_pointer_t<pqDataRepresentation*>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<int>>(_a[2]))); break;
        case 1: _t->setRepresentation((*reinterpret_cast< std::add_pointer_t<pqDataRepresentation*>>(_a[1]))); break;
        case 2: _t->setScalarBarVisibilityReaction((*reinterpret_cast< std::add_pointer_t<pqScalarBarVisibilityReaction*>>(_a[1]))); break;
        case 3: { bool _r = _t->editScalarBar();
            if (_a[0]) *reinterpret_cast< bool*>(_a[0]) = std::move(_r); }  break;
        case 4: _t->updateEnableState(); break;
        case 5: _t->onTriggered(); break;
        default: ;
        }
    }
}

const QMetaObject *pqEditScalarBarReaction::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqEditScalarBarReaction::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqEditScalarBarReaction.stringdata0))
        return static_cast<void*>(this);
    return pqReaction::qt_metacast(_clname);
}

int pqEditScalarBarReaction::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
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
