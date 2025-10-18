/****************************************************************************
** Meta object code from reading C++ file 'pqLiveInsituManager.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/Components/pqLiveInsituManager.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqLiveInsituManager.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqLiveInsituManager_t {
    uint offsetsAndSizes[32];
    char stringdata0[20];
    char stringdata1[20];
    char stringdata2[1];
    char stringdata3[10];
    char stringdata4[15];
    char stringdata5[12];
    char stringdata6[16];
    char stringdata7[14];
    char stringdata8[18];
    char stringdata9[14];
    char stringdata10[23];
    char stringdata11[16];
    char stringdata12[14];
    char stringdata13[18];
    char stringdata14[7];
    char stringdata15[14];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqLiveInsituManager_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqLiveInsituManager_t qt_meta_stringdata_pqLiveInsituManager = {
    {
        QT_MOC_LITERAL(0, 19),  // "pqLiveInsituManager"
        QT_MOC_LITERAL(20, 19),  // "connectionInitiated"
        QT_MOC_LITERAL(40, 0),  // ""
        QT_MOC_LITERAL(41, 9),  // "pqServer*"
        QT_MOC_LITERAL(51, 14),  // "displaySession"
        QT_MOC_LITERAL(66, 11),  // "timeUpdated"
        QT_MOC_LITERAL(78, 15),  // "breakpointAdded"
        QT_MOC_LITERAL(94, 13),  // "insituSession"
        QT_MOC_LITERAL(108, 17),  // "breakpointRemoved"
        QT_MOC_LITERAL(126, 13),  // "breakpointHit"
        QT_MOC_LITERAL(140, 22),  // "onCatalystDisconnected"
        QT_MOC_LITERAL(163, 15),  // "onBreakpointHit"
        QT_MOC_LITERAL(179, 13),  // "onSourceAdded"
        QT_MOC_LITERAL(193, 17),  // "pqPipelineSource*"
        QT_MOC_LITERAL(211, 6),  // "source"
        QT_MOC_LITERAL(218, 13)   // "onDataUpdated"
    },
    "pqLiveInsituManager",
    "connectionInitiated",
    "",
    "pqServer*",
    "displaySession",
    "timeUpdated",
    "breakpointAdded",
    "insituSession",
    "breakpointRemoved",
    "breakpointHit",
    "onCatalystDisconnected",
    "onBreakpointHit",
    "onSourceAdded",
    "pqPipelineSource*",
    "source",
    "onDataUpdated"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqLiveInsituManager[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
       9,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       5,       // signalCount

 // signals: name, argc, parameters, tag, flags, initial metatype offsets
       1,    1,   68,    2, 0x06,    1 /* Public */,
       5,    0,   71,    2, 0x06,    3 /* Public */,
       6,    1,   72,    2, 0x06,    4 /* Public */,
       8,    1,   75,    2, 0x06,    6 /* Public */,
       9,    1,   78,    2, 0x06,    8 /* Public */,

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
      10,    0,   81,    2, 0x09,   10 /* Protected */,
      11,    1,   82,    2, 0x09,   11 /* Protected */,
      12,    1,   85,    2, 0x09,   13 /* Protected */,
      15,    1,   88,    2, 0x09,   15 /* Protected */,

 // signals: parameters
    QMetaType::Void, 0x80000000 | 3,    4,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 3,    7,
    QMetaType::Void, 0x80000000 | 3,    7,
    QMetaType::Void, 0x80000000 | 3,    7,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 3,    7,
    QMetaType::Void, 0x80000000 | 13,   14,
    QMetaType::Void, 0x80000000 | 13,   14,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqLiveInsituManager::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_meta_stringdata_pqLiveInsituManager.offsetsAndSizes,
    qt_meta_data_pqLiveInsituManager,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqLiveInsituManager_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqLiveInsituManager, std::true_type>,
        // method 'connectionInitiated'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqServer *, std::false_type>,
        // method 'timeUpdated'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'breakpointAdded'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqServer *, std::false_type>,
        // method 'breakpointRemoved'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqServer *, std::false_type>,
        // method 'breakpointHit'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqServer *, std::false_type>,
        // method 'onCatalystDisconnected'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'onBreakpointHit'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqServer *, std::false_type>,
        // method 'onSourceAdded'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqPipelineSource *, std::false_type>,
        // method 'onDataUpdated'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqPipelineSource *, std::false_type>
    >,
    nullptr
} };

void pqLiveInsituManager::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqLiveInsituManager *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->connectionInitiated((*reinterpret_cast< std::add_pointer_t<pqServer*>>(_a[1]))); break;
        case 1: _t->timeUpdated(); break;
        case 2: _t->breakpointAdded((*reinterpret_cast< std::add_pointer_t<pqServer*>>(_a[1]))); break;
        case 3: _t->breakpointRemoved((*reinterpret_cast< std::add_pointer_t<pqServer*>>(_a[1]))); break;
        case 4: _t->breakpointHit((*reinterpret_cast< std::add_pointer_t<pqServer*>>(_a[1]))); break;
        case 5: _t->onCatalystDisconnected(); break;
        case 6: _t->onBreakpointHit((*reinterpret_cast< std::add_pointer_t<pqServer*>>(_a[1]))); break;
        case 7: _t->onSourceAdded((*reinterpret_cast< std::add_pointer_t<pqPipelineSource*>>(_a[1]))); break;
        case 8: _t->onDataUpdated((*reinterpret_cast< std::add_pointer_t<pqPipelineSource*>>(_a[1]))); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (pqLiveInsituManager::*)(pqServer * );
            if (_t _q_method = &pqLiveInsituManager::connectionInitiated; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (pqLiveInsituManager::*)();
            if (_t _q_method = &pqLiveInsituManager::timeUpdated; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (pqLiveInsituManager::*)(pqServer * );
            if (_t _q_method = &pqLiveInsituManager::breakpointAdded; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 2;
                return;
            }
        }
        {
            using _t = void (pqLiveInsituManager::*)(pqServer * );
            if (_t _q_method = &pqLiveInsituManager::breakpointRemoved; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 3;
                return;
            }
        }
        {
            using _t = void (pqLiveInsituManager::*)(pqServer * );
            if (_t _q_method = &pqLiveInsituManager::breakpointHit; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 4;
                return;
            }
        }
    }
}

const QMetaObject *pqLiveInsituManager::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqLiveInsituManager::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqLiveInsituManager.stringdata0))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int pqLiveInsituManager::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 9)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 9;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 9)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 9;
    }
    return _id;
}

// SIGNAL 0
void pqLiveInsituManager::connectionInitiated(pqServer * _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}

// SIGNAL 1
void pqLiveInsituManager::timeUpdated()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}

// SIGNAL 2
void pqLiveInsituManager::breakpointAdded(pqServer * _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 2, _a);
}

// SIGNAL 3
void pqLiveInsituManager::breakpointRemoved(pqServer * _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 3, _a);
}

// SIGNAL 4
void pqLiveInsituManager::breakpointHit(pqServer * _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 4, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
