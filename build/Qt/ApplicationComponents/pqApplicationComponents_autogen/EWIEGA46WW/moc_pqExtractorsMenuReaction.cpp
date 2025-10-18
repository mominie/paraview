/****************************************************************************
** Meta object code from reading C++ file 'pqExtractorsMenuReaction.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/ApplicationComponents/pqExtractorsMenuReaction.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqExtractorsMenuReaction.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqExtractorsMenuReaction_t {
    uint offsetsAndSizes[16];
    char stringdata0[25];
    char stringdata1[18];
    char stringdata2[1];
    char stringdata3[19];
    char stringdata4[16];
    char stringdata5[13];
    char stringdata6[6];
    char stringdata7[5];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqExtractorsMenuReaction_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqExtractorsMenuReaction_t qt_meta_stringdata_pqExtractorsMenuReaction = {
    {
        QT_MOC_LITERAL(0, 24),  // "pqExtractorsMenuReaction"
        QT_MOC_LITERAL(25, 17),  // "updateEnableState"
        QT_MOC_LITERAL(43, 0),  // ""
        QT_MOC_LITERAL(44, 18),  // "updateOnlyToolbars"
        QT_MOC_LITERAL(63, 15),  // "createExtractor"
        QT_MOC_LITERAL(79, 12),  // "pqExtractor*"
        QT_MOC_LITERAL(92, 5),  // "group"
        QT_MOC_LITERAL(98, 4)   // "name"
    },
    "pqExtractorsMenuReaction",
    "updateEnableState",
    "",
    "updateOnlyToolbars",
    "createExtractor",
    "pqExtractor*",
    "group",
    "name"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqExtractorsMenuReaction[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
       3,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       1,    1,   32,    2, 0x0a,    1 /* Public */,
       1,    0,   35,    2, 0x2a,    3 /* Public | MethodCloned */,
       4,    2,   36,    2, 0x10a,    4 /* Public | MethodIsConst  */,

 // slots: parameters
    QMetaType::Void, QMetaType::Bool,    3,
    QMetaType::Void,
    0x80000000 | 5, QMetaType::QString, QMetaType::QString,    6,    7,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqExtractorsMenuReaction::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_meta_stringdata_pqExtractorsMenuReaction.offsetsAndSizes,
    qt_meta_data_pqExtractorsMenuReaction,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqExtractorsMenuReaction_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqExtractorsMenuReaction, std::true_type>,
        // method 'updateEnableState'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<bool, std::false_type>,
        // method 'updateEnableState'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'createExtractor'
        QtPrivate::TypeAndForceComplete<pqExtractor *, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>
    >,
    nullptr
} };

void pqExtractorsMenuReaction::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqExtractorsMenuReaction *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->updateEnableState((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1]))); break;
        case 1: _t->updateEnableState(); break;
        case 2: { pqExtractor* _r = _t->createExtractor((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<QString>>(_a[2])));
            if (_a[0]) *reinterpret_cast< pqExtractor**>(_a[0]) = std::move(_r); }  break;
        default: ;
        }
    }
}

const QMetaObject *pqExtractorsMenuReaction::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqExtractorsMenuReaction::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqExtractorsMenuReaction.stringdata0))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int pqExtractorsMenuReaction::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 3)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 3;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 3)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 3;
    }
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
