/****************************************************************************
** Meta object code from reading C++ file 'pqCoreTestUtility.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/Core/pqCoreTestUtility.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqCoreTestUtility.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqCoreTestUtility_t {
    uint offsetsAndSizes[12];
    char stringdata0[18];
    char stringdata1[17];
    char stringdata2[1];
    char stringdata3[6];
    char stringdata4[14];
    char stringdata5[18];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqCoreTestUtility_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqCoreTestUtility_t qt_meta_stringdata_pqCoreTestUtility = {
    {
        QT_MOC_LITERAL(0, 17),  // "pqCoreTestUtility"
        QT_MOC_LITERAL(18, 16),  // "setDashboardMode"
        QT_MOC_LITERAL(35, 0),  // ""
        QT_MOC_LITERAL(36, 5),  // "value"
        QT_MOC_LITERAL(42, 13),  // "updatePlayers"
        QT_MOC_LITERAL(56, 17)   // "updateTranslators"
    },
    "pqCoreTestUtility",
    "setDashboardMode",
    "",
    "value",
    "updatePlayers",
    "updateTranslators"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqCoreTestUtility[] = {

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
       4,    0,   35,    2, 0x0a,    3 /* Public */,
       5,    0,   36,    2, 0x0a,    4 /* Public */,

 // slots: parameters
    QMetaType::Void, QMetaType::Bool,    3,
    QMetaType::Void,
    QMetaType::Void,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqCoreTestUtility::staticMetaObject = { {
    QMetaObject::SuperData::link<pqTestUtility::staticMetaObject>(),
    qt_meta_stringdata_pqCoreTestUtility.offsetsAndSizes,
    qt_meta_data_pqCoreTestUtility,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqCoreTestUtility_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqCoreTestUtility, std::true_type>,
        // method 'setDashboardMode'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<bool, std::false_type>,
        // method 'updatePlayers'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'updateTranslators'
        QtPrivate::TypeAndForceComplete<void, std::false_type>
    >,
    nullptr
} };

void pqCoreTestUtility::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqCoreTestUtility *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->setDashboardMode((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1]))); break;
        case 1: _t->updatePlayers(); break;
        case 2: _t->updateTranslators(); break;
        default: ;
        }
    }
}

const QMetaObject *pqCoreTestUtility::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqCoreTestUtility::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqCoreTestUtility.stringdata0))
        return static_cast<void*>(this);
    return pqTestUtility::qt_metacast(_clname);
}

int pqCoreTestUtility::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = pqTestUtility::qt_metacall(_c, _id, _a);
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
