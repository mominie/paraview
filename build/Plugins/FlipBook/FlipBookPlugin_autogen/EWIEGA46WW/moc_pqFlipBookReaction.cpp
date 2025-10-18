/****************************************************************************
** Meta object code from reading C++ file 'pqFlipBookReaction.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Plugins/FlipBook/pqFlipBookReaction.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqFlipBookReaction.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqFlipBookReaction_t {
    uint offsetsAndSizes[22];
    char stringdata0[19];
    char stringdata1[18];
    char stringdata2[1];
    char stringdata3[10];
    char stringdata4[8];
    char stringdata5[7];
    char stringdata6[14];
    char stringdata7[17];
    char stringdata8[24];
    char stringdata9[18];
    char stringdata10[32];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqFlipBookReaction_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqFlipBookReaction_t qt_meta_stringdata_pqFlipBookReaction = {
    {
        QT_MOC_LITERAL(0, 18),  // "pqFlipBookReaction"
        QT_MOC_LITERAL(19, 17),  // "updateEnableState"
        QT_MOC_LITERAL(37, 0),  // ""
        QT_MOC_LITERAL(38, 9),  // "onToggled"
        QT_MOC_LITERAL(48, 7),  // "checked"
        QT_MOC_LITERAL(56, 6),  // "onPlay"
        QT_MOC_LITERAL(63, 13),  // "onStepClicked"
        QT_MOC_LITERAL(77, 16),  // "updateVisibility"
        QT_MOC_LITERAL(94, 23),  // "representationsModified"
        QT_MOC_LITERAL(118, 17),  // "pqRepresentation*"
        QT_MOC_LITERAL(136, 31)   // "representationVisibilityChanged"
    },
    "pqFlipBookReaction",
    "updateEnableState",
    "",
    "onToggled",
    "checked",
    "onPlay",
    "onStepClicked",
    "updateVisibility",
    "representationsModified",
    "pqRepresentation*",
    "representationVisibilityChanged"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqFlipBookReaction[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
       7,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       1,    0,   56,    2, 0x0a,    1 /* Public */,
       3,    1,   57,    2, 0x09,    2 /* Protected */,
       5,    0,   60,    2, 0x09,    4 /* Protected */,
       6,    0,   61,    2, 0x09,    5 /* Protected */,
       7,    0,   62,    2, 0x09,    6 /* Protected */,
       8,    1,   63,    2, 0x09,    7 /* Protected */,
      10,    2,   66,    2, 0x09,    9 /* Protected */,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void, QMetaType::Bool,    4,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 9,    2,
    QMetaType::Void, 0x80000000 | 9, QMetaType::Bool,    2,    2,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqFlipBookReaction::staticMetaObject = { {
    QMetaObject::SuperData::link<pqReaction::staticMetaObject>(),
    qt_meta_stringdata_pqFlipBookReaction.offsetsAndSizes,
    qt_meta_data_pqFlipBookReaction,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqFlipBookReaction_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqFlipBookReaction, std::true_type>,
        // method 'updateEnableState'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'onToggled'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<bool, std::false_type>,
        // method 'onPlay'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'onStepClicked'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'updateVisibility'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'representationsModified'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqRepresentation *, std::false_type>,
        // method 'representationVisibilityChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqRepresentation *, std::false_type>,
        QtPrivate::TypeAndForceComplete<bool, std::false_type>
    >,
    nullptr
} };

void pqFlipBookReaction::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqFlipBookReaction *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->updateEnableState(); break;
        case 1: _t->onToggled((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1]))); break;
        case 2: _t->onPlay(); break;
        case 3: _t->onStepClicked(); break;
        case 4: _t->updateVisibility(); break;
        case 5: _t->representationsModified((*reinterpret_cast< std::add_pointer_t<pqRepresentation*>>(_a[1]))); break;
        case 6: _t->representationVisibilityChanged((*reinterpret_cast< std::add_pointer_t<pqRepresentation*>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<bool>>(_a[2]))); break;
        default: ;
        }
    }
}

const QMetaObject *pqFlipBookReaction::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqFlipBookReaction::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqFlipBookReaction.stringdata0))
        return static_cast<void*>(this);
    return pqReaction::qt_metacast(_clname);
}

int pqFlipBookReaction::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = pqReaction::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 7)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 7;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 7)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 7;
    }
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
