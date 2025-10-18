/****************************************************************************
** Meta object code from reading C++ file 'pqMainWindowEventBehavior.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/ApplicationComponents/pqMainWindowEventBehavior.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqMainWindowEventBehavior.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqMainWindowEventBehavior_t {
    uint offsetsAndSizes[20];
    char stringdata0[26];
    char stringdata1[8];
    char stringdata2[1];
    char stringdata3[13];
    char stringdata4[7];
    char stringdata5[12];
    char stringdata6[12];
    char stringdata7[17];
    char stringdata8[7];
    char stringdata9[12];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqMainWindowEventBehavior_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqMainWindowEventBehavior_t qt_meta_stringdata_pqMainWindowEventBehavior = {
    {
        QT_MOC_LITERAL(0, 25),  // "pqMainWindowEventBehavior"
        QT_MOC_LITERAL(26, 7),  // "onClose"
        QT_MOC_LITERAL(34, 0),  // ""
        QT_MOC_LITERAL(35, 12),  // "QCloseEvent*"
        QT_MOC_LITERAL(48, 6),  // "onShow"
        QT_MOC_LITERAL(55, 11),  // "QShowEvent*"
        QT_MOC_LITERAL(67, 11),  // "onDragEnter"
        QT_MOC_LITERAL(79, 16),  // "QDragEnterEvent*"
        QT_MOC_LITERAL(96, 6),  // "onDrop"
        QT_MOC_LITERAL(103, 11)   // "QDropEvent*"
    },
    "pqMainWindowEventBehavior",
    "onClose",
    "",
    "QCloseEvent*",
    "onShow",
    "QShowEvent*",
    "onDragEnter",
    "QDragEnterEvent*",
    "onDrop",
    "QDropEvent*"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqMainWindowEventBehavior[] = {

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
       1,    1,   38,    2, 0x0a,    1 /* Public */,
       4,    1,   41,    2, 0x0a,    3 /* Public */,
       6,    1,   44,    2, 0x0a,    5 /* Public */,
       8,    1,   47,    2, 0x0a,    7 /* Public */,

 // slots: parameters
    QMetaType::Void, 0x80000000 | 3,    2,
    QMetaType::Void, 0x80000000 | 5,    2,
    QMetaType::Void, 0x80000000 | 7,    2,
    QMetaType::Void, 0x80000000 | 9,    2,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqMainWindowEventBehavior::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_meta_stringdata_pqMainWindowEventBehavior.offsetsAndSizes,
    qt_meta_data_pqMainWindowEventBehavior,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqMainWindowEventBehavior_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqMainWindowEventBehavior, std::true_type>,
        // method 'onClose'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<QCloseEvent *, std::false_type>,
        // method 'onShow'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<QShowEvent *, std::false_type>,
        // method 'onDragEnter'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<QDragEnterEvent *, std::false_type>,
        // method 'onDrop'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<QDropEvent *, std::false_type>
    >,
    nullptr
} };

void pqMainWindowEventBehavior::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqMainWindowEventBehavior *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->onClose((*reinterpret_cast< std::add_pointer_t<QCloseEvent*>>(_a[1]))); break;
        case 1: _t->onShow((*reinterpret_cast< std::add_pointer_t<QShowEvent*>>(_a[1]))); break;
        case 2: _t->onDragEnter((*reinterpret_cast< std::add_pointer_t<QDragEnterEvent*>>(_a[1]))); break;
        case 3: _t->onDrop((*reinterpret_cast< std::add_pointer_t<QDropEvent*>>(_a[1]))); break;
        default: ;
        }
    }
}

const QMetaObject *pqMainWindowEventBehavior::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqMainWindowEventBehavior::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqMainWindowEventBehavior.stringdata0))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int pqMainWindowEventBehavior::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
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
