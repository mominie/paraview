/****************************************************************************
** Meta object code from reading C++ file 'pqPluginManager.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/Core/pqPluginManager.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqPluginManager.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqPluginManager_t {
    uint offsetsAndSizes[18];
    char stringdata0[16];
    char stringdata1[15];
    char stringdata2[1];
    char stringdata3[25];
    char stringdata4[10];
    char stringdata5[24];
    char stringdata6[18];
    char stringdata7[21];
    char stringdata8[18];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqPluginManager_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqPluginManager_t qt_meta_stringdata_pqPluginManager = {
    {
        QT_MOC_LITERAL(0, 15),  // "pqPluginManager"
        QT_MOC_LITERAL(16, 14),  // "pluginsUpdated"
        QT_MOC_LITERAL(31, 0),  // ""
        QT_MOC_LITERAL(32, 24),  // "requiredPluginsNotLoaded"
        QT_MOC_LITERAL(57, 9),  // "pqServer*"
        QT_MOC_LITERAL(67, 23),  // "loadPluginsFromSettings"
        QT_MOC_LITERAL(91, 17),  // "onServerConnected"
        QT_MOC_LITERAL(109, 20),  // "onServerDisconnected"
        QT_MOC_LITERAL(130, 17)   // "updatePluginLists"
    },
    "pqPluginManager",
    "pluginsUpdated",
    "",
    "requiredPluginsNotLoaded",
    "pqServer*",
    "loadPluginsFromSettings",
    "onServerConnected",
    "onServerDisconnected",
    "updatePluginLists"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqPluginManager[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
       6,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       2,       // signalCount

 // signals: name, argc, parameters, tag, flags, initial metatype offsets
       1,    0,   50,    2, 0x06,    1 /* Public */,
       3,    1,   51,    2, 0x06,    2 /* Public */,

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       5,    1,   54,    2, 0x09,    4 /* Protected */,
       6,    1,   57,    2, 0x09,    6 /* Protected */,
       7,    1,   60,    2, 0x09,    8 /* Protected */,
       8,    0,   63,    2, 0x09,   10 /* Protected */,

 // signals: parameters
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 4,    2,

 // slots: parameters
    QMetaType::Void, 0x80000000 | 4,    2,
    QMetaType::Void, 0x80000000 | 4,    2,
    QMetaType::Void, 0x80000000 | 4,    2,
    QMetaType::Void,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqPluginManager::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_meta_stringdata_pqPluginManager.offsetsAndSizes,
    qt_meta_data_pqPluginManager,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqPluginManager_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqPluginManager, std::true_type>,
        // method 'pluginsUpdated'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'requiredPluginsNotLoaded'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqServer *, std::false_type>,
        // method 'loadPluginsFromSettings'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqServer *, std::false_type>,
        // method 'onServerConnected'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqServer *, std::false_type>,
        // method 'onServerDisconnected'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqServer *, std::false_type>,
        // method 'updatePluginLists'
        QtPrivate::TypeAndForceComplete<void, std::false_type>
    >,
    nullptr
} };

void pqPluginManager::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqPluginManager *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->pluginsUpdated(); break;
        case 1: _t->requiredPluginsNotLoaded((*reinterpret_cast< std::add_pointer_t<pqServer*>>(_a[1]))); break;
        case 2: _t->loadPluginsFromSettings((*reinterpret_cast< std::add_pointer_t<pqServer*>>(_a[1]))); break;
        case 3: _t->onServerConnected((*reinterpret_cast< std::add_pointer_t<pqServer*>>(_a[1]))); break;
        case 4: _t->onServerDisconnected((*reinterpret_cast< std::add_pointer_t<pqServer*>>(_a[1]))); break;
        case 5: _t->updatePluginLists(); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (pqPluginManager::*)();
            if (_t _q_method = &pqPluginManager::pluginsUpdated; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (pqPluginManager::*)(pqServer * );
            if (_t _q_method = &pqPluginManager::requiredPluginsNotLoaded; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 1;
                return;
            }
        }
    }
}

const QMetaObject *pqPluginManager::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqPluginManager::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqPluginManager.stringdata0))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int pqPluginManager::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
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

// SIGNAL 0
void pqPluginManager::pluginsUpdated()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void pqPluginManager::requiredPluginsNotLoaded(pqServer * _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 1, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
