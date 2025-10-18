/****************************************************************************
** Meta object code from reading C++ file 'pqFiltersMenuReaction.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/ApplicationComponents/pqFiltersMenuReaction.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqFiltersMenuReaction.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqFiltersMenuReaction_t {
    uint offsetsAndSizes[20];
    char stringdata0[22];
    char stringdata1[18];
    char stringdata2[1];
    char stringdata3[19];
    char stringdata4[13];
    char stringdata5[18];
    char stringdata6[6];
    char stringdata7[5];
    char stringdata8[12];
    char stringdata9[20];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqFiltersMenuReaction_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqFiltersMenuReaction_t qt_meta_stringdata_pqFiltersMenuReaction = {
    {
        QT_MOC_LITERAL(0, 21),  // "pqFiltersMenuReaction"
        QT_MOC_LITERAL(22, 17),  // "updateEnableState"
        QT_MOC_LITERAL(40, 0),  // ""
        QT_MOC_LITERAL(41, 18),  // "updateOnlyToolbars"
        QT_MOC_LITERAL(60, 12),  // "createFilter"
        QT_MOC_LITERAL(73, 17),  // "pqPipelineSource*"
        QT_MOC_LITERAL(91, 5),  // "group"
        QT_MOC_LITERAL(97, 4),  // "name"
        QT_MOC_LITERAL(102, 11),  // "onTriggered"
        QT_MOC_LITERAL(114, 19)   // "setEnableStateDirty"
    },
    "pqFiltersMenuReaction",
    "updateEnableState",
    "",
    "updateOnlyToolbars",
    "createFilter",
    "pqPipelineSource*",
    "group",
    "name",
    "onTriggered",
    "setEnableStateDirty"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqFiltersMenuReaction[] = {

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
       1,    1,   44,    2, 0x0a,    1 /* Public */,
       1,    0,   47,    2, 0x2a,    3 /* Public | MethodCloned */,
       4,    2,   48,    2, 0x0a,    4 /* Public */,
       8,    2,   53,    2, 0x09,    7 /* Protected */,
       9,    0,   58,    2, 0x09,   10 /* Protected */,

 // slots: parameters
    QMetaType::Void, QMetaType::Bool,    3,
    QMetaType::Void,
    0x80000000 | 5, QMetaType::QString, QMetaType::QString,    6,    7,
    QMetaType::Void, QMetaType::QString, QMetaType::QString,    6,    7,
    QMetaType::Void,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqFiltersMenuReaction::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_meta_stringdata_pqFiltersMenuReaction.offsetsAndSizes,
    qt_meta_data_pqFiltersMenuReaction,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqFiltersMenuReaction_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqFiltersMenuReaction, std::true_type>,
        // method 'updateEnableState'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<bool, std::false_type>,
        // method 'updateEnableState'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'createFilter'
        QtPrivate::TypeAndForceComplete<pqPipelineSource *, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        // method 'onTriggered'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        // method 'setEnableStateDirty'
        QtPrivate::TypeAndForceComplete<void, std::false_type>
    >,
    nullptr
} };

void pqFiltersMenuReaction::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqFiltersMenuReaction *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->updateEnableState((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1]))); break;
        case 1: _t->updateEnableState(); break;
        case 2: { pqPipelineSource* _r = _t->createFilter((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<QString>>(_a[2])));
            if (_a[0]) *reinterpret_cast< pqPipelineSource**>(_a[0]) = std::move(_r); }  break;
        case 3: _t->onTriggered((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<QString>>(_a[2]))); break;
        case 4: _t->setEnableStateDirty(); break;
        default: ;
        }
    }
}

const QMetaObject *pqFiltersMenuReaction::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqFiltersMenuReaction::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqFiltersMenuReaction.stringdata0))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int pqFiltersMenuReaction::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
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
