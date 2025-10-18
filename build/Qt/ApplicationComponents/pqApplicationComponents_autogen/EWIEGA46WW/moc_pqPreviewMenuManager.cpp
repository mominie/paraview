/****************************************************************************
** Meta object code from reading C++ file 'pqPreviewMenuManager.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/ApplicationComponents/pqPreviewMenuManager.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqPreviewMenuManager.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqPreviewMenuManager_t {
    uint offsetsAndSizes[22];
    char stringdata0[21];
    char stringdata1[19];
    char stringdata2[1];
    char stringdata3[10];
    char stringdata4[15];
    char stringdata5[5];
    char stringdata6[3];
    char stringdata7[3];
    char stringdata8[9];
    char stringdata9[7];
    char stringdata10[12];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqPreviewMenuManager_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqPreviewMenuManager_t qt_meta_stringdata_pqPreviewMenuManager = {
    {
        QT_MOC_LITERAL(0, 20),  // "pqPreviewMenuManager"
        QT_MOC_LITERAL(21, 18),  // "updateEnabledState"
        QT_MOC_LITERAL(40, 0),  // ""
        QT_MOC_LITERAL(41, 9),  // "addCustom"
        QT_MOC_LITERAL(51, 14),  // "lockResolution"
        QT_MOC_LITERAL(66, 4),  // "lock"
        QT_MOC_LITERAL(71, 2),  // "dx"
        QT_MOC_LITERAL(74, 2),  // "dy"
        QT_MOC_LITERAL(77, 8),  // "QAction*"
        QT_MOC_LITERAL(86, 6),  // "target"
        QT_MOC_LITERAL(93, 11)   // "aboutToShow"
    },
    "pqPreviewMenuManager",
    "updateEnabledState",
    "",
    "addCustom",
    "lockResolution",
    "lock",
    "dx",
    "dy",
    "QAction*",
    "target",
    "aboutToShow"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqPreviewMenuManager[] = {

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
       1,    0,   44,    2, 0x08,    1 /* Private */,
       3,    0,   45,    2, 0x08,    2 /* Private */,
       4,    1,   46,    2, 0x08,    3 /* Private */,
       4,    3,   49,    2, 0x08,    5 /* Private */,
      10,    0,   56,    2, 0x08,    9 /* Private */,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Bool,    5,
    QMetaType::Void, QMetaType::Int, QMetaType::Int, 0x80000000 | 8,    6,    7,    9,
    QMetaType::Void,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqPreviewMenuManager::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_meta_stringdata_pqPreviewMenuManager.offsetsAndSizes,
    qt_meta_data_pqPreviewMenuManager,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqPreviewMenuManager_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqPreviewMenuManager, std::true_type>,
        // method 'updateEnabledState'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'addCustom'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'lockResolution'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<bool, std::false_type>,
        // method 'lockResolution'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        QtPrivate::TypeAndForceComplete<QAction *, std::false_type>,
        // method 'aboutToShow'
        QtPrivate::TypeAndForceComplete<void, std::false_type>
    >,
    nullptr
} };

void pqPreviewMenuManager::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqPreviewMenuManager *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->updateEnabledState(); break;
        case 1: _t->addCustom(); break;
        case 2: _t->lockResolution((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1]))); break;
        case 3: _t->lockResolution((*reinterpret_cast< std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<int>>(_a[2])),(*reinterpret_cast< std::add_pointer_t<QAction*>>(_a[3]))); break;
        case 4: _t->aboutToShow(); break;
        default: ;
        }
    }
}

const QMetaObject *pqPreviewMenuManager::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqPreviewMenuManager::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqPreviewMenuManager.stringdata0))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int pqPreviewMenuManager::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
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
