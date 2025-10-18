/****************************************************************************
** Meta object code from reading C++ file 'pqProgressManager.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/Core/pqProgressManager.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqProgressManager.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqProgressManager_t {
    uint offsetsAndSizes[46];
    char stringdata0[18];
    char stringdata1[6];
    char stringdata2[1];
    char stringdata3[9];
    char stringdata4[8];
    char stringdata5[15];
    char stringdata6[12];
    char stringdata7[19];
    char stringdata8[17];
    char stringdata9[12];
    char stringdata10[18];
    char stringdata11[14];
    char stringdata12[12];
    char stringdata13[15];
    char stringdata14[13];
    char stringdata15[14];
    char stringdata16[4];
    char stringdata17[16];
    char stringdata18[14];
    char stringdata19[11];
    char stringdata20[11];
    char stringdata21[14];
    char stringdata22[10];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqProgressManager_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqProgressManager_t qt_meta_stringdata_pqProgressManager = {
    {
        QT_MOC_LITERAL(0, 17),  // "pqProgressManager"
        QT_MOC_LITERAL(18, 5),  // "abort"
        QT_MOC_LITERAL(24, 0),  // ""
        QT_MOC_LITERAL(25, 8),  // "progress"
        QT_MOC_LITERAL(34, 7),  // "message"
        QT_MOC_LITERAL(42, 14),  // "enableProgress"
        QT_MOC_LITERAL(57, 11),  // "enableAbort"
        QT_MOC_LITERAL(69, 18),  // "progressStartEvent"
        QT_MOC_LITERAL(88, 16),  // "progressEndEvent"
        QT_MOC_LITERAL(105, 11),  // "setProgress"
        QT_MOC_LITERAL(117, 17),  // "setEnableProgress"
        QT_MOC_LITERAL(135, 13),  // "beginProgress"
        QT_MOC_LITERAL(149, 11),  // "endProgress"
        QT_MOC_LITERAL(161, 14),  // "setEnableAbort"
        QT_MOC_LITERAL(176, 12),  // "triggerAbort"
        QT_MOC_LITERAL(189, 13),  // "unblockEvents"
        QT_MOC_LITERAL(203, 3),  // "val"
        QT_MOC_LITERAL(207, 15),  // "onStartProgress"
        QT_MOC_LITERAL(223, 13),  // "onEndProgress"
        QT_MOC_LITERAL(237, 10),  // "onProgress"
        QT_MOC_LITERAL(248, 10),  // "vtkObject*"
        QT_MOC_LITERAL(259, 13),  // "onServerAdded"
        QT_MOC_LITERAL(273, 9)   // "pqServer*"
    },
    "pqProgressManager",
    "abort",
    "",
    "progress",
    "message",
    "enableProgress",
    "enableAbort",
    "progressStartEvent",
    "progressEndEvent",
    "setProgress",
    "setEnableProgress",
    "beginProgress",
    "endProgress",
    "setEnableAbort",
    "triggerAbort",
    "unblockEvents",
    "val",
    "onStartProgress",
    "onEndProgress",
    "onProgress",
    "vtkObject*",
    "onServerAdded",
    "pqServer*"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqProgressManager[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
      17,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       6,       // signalCount

 // signals: name, argc, parameters, tag, flags, initial metatype offsets
       1,    0,  116,    2, 0x06,    1 /* Public */,
       3,    2,  117,    2, 0x06,    2 /* Public */,
       5,    1,  122,    2, 0x06,    5 /* Public */,
       6,    1,  125,    2, 0x06,    7 /* Public */,
       7,    0,  128,    2, 0x06,    9 /* Public */,
       8,    0,  129,    2, 0x06,   10 /* Public */,

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       9,    2,  130,    2, 0x0a,   11 /* Public */,
      10,    1,  135,    2, 0x0a,   14 /* Public */,
      11,    0,  138,    2, 0x0a,   16 /* Public */,
      12,    0,  139,    2, 0x0a,   17 /* Public */,
      13,    1,  140,    2, 0x0a,   18 /* Public */,
      14,    0,  143,    2, 0x0a,   20 /* Public */,
      15,    1,  144,    2, 0x0a,   21 /* Public */,
      17,    0,  147,    2, 0x09,   23 /* Protected */,
      18,    0,  148,    2, 0x09,   24 /* Protected */,
      19,    1,  149,    2, 0x09,   25 /* Protected */,
      21,    1,  152,    2, 0x09,   27 /* Protected */,

 // signals: parameters
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString, QMetaType::Int,    4,    3,
    QMetaType::Void, QMetaType::Bool,    2,
    QMetaType::Void, QMetaType::Bool,    2,
    QMetaType::Void,
    QMetaType::Void,

 // slots: parameters
    QMetaType::Void, QMetaType::QString, QMetaType::Int,    4,    3,
    QMetaType::Void, QMetaType::Bool,    2,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Bool,    2,
    QMetaType::Void,
    QMetaType::Bool, QMetaType::Bool,   16,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 20,    2,
    QMetaType::Void, 0x80000000 | 22,    2,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqProgressManager::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_meta_stringdata_pqProgressManager.offsetsAndSizes,
    qt_meta_data_pqProgressManager,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqProgressManager_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqProgressManager, std::true_type>,
        // method 'abort'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'progress'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        // method 'enableProgress'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<bool, std::false_type>,
        // method 'enableAbort'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<bool, std::false_type>,
        // method 'progressStartEvent'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'progressEndEvent'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'setProgress'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        // method 'setEnableProgress'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<bool, std::false_type>,
        // method 'beginProgress'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'endProgress'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'setEnableAbort'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<bool, std::false_type>,
        // method 'triggerAbort'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'unblockEvents'
        QtPrivate::TypeAndForceComplete<bool, std::false_type>,
        QtPrivate::TypeAndForceComplete<bool, std::false_type>,
        // method 'onStartProgress'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'onEndProgress'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'onProgress'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<vtkObject *, std::false_type>,
        // method 'onServerAdded'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqServer *, std::false_type>
    >,
    nullptr
} };

void pqProgressManager::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqProgressManager *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->abort(); break;
        case 1: _t->progress((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<int>>(_a[2]))); break;
        case 2: _t->enableProgress((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1]))); break;
        case 3: _t->enableAbort((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1]))); break;
        case 4: _t->progressStartEvent(); break;
        case 5: _t->progressEndEvent(); break;
        case 6: _t->setProgress((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<int>>(_a[2]))); break;
        case 7: _t->setEnableProgress((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1]))); break;
        case 8: _t->beginProgress(); break;
        case 9: _t->endProgress(); break;
        case 10: _t->setEnableAbort((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1]))); break;
        case 11: _t->triggerAbort(); break;
        case 12: { bool _r = _t->unblockEvents((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1])));
            if (_a[0]) *reinterpret_cast< bool*>(_a[0]) = std::move(_r); }  break;
        case 13: _t->onStartProgress(); break;
        case 14: _t->onEndProgress(); break;
        case 15: _t->onProgress((*reinterpret_cast< std::add_pointer_t<vtkObject*>>(_a[1]))); break;
        case 16: _t->onServerAdded((*reinterpret_cast< std::add_pointer_t<pqServer*>>(_a[1]))); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (pqProgressManager::*)();
            if (_t _q_method = &pqProgressManager::abort; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (pqProgressManager::*)(const QString & , int );
            if (_t _q_method = &pqProgressManager::progress; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (pqProgressManager::*)(bool );
            if (_t _q_method = &pqProgressManager::enableProgress; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 2;
                return;
            }
        }
        {
            using _t = void (pqProgressManager::*)(bool );
            if (_t _q_method = &pqProgressManager::enableAbort; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 3;
                return;
            }
        }
        {
            using _t = void (pqProgressManager::*)();
            if (_t _q_method = &pqProgressManager::progressStartEvent; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 4;
                return;
            }
        }
        {
            using _t = void (pqProgressManager::*)();
            if (_t _q_method = &pqProgressManager::progressEndEvent; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 5;
                return;
            }
        }
    }
}

const QMetaObject *pqProgressManager::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqProgressManager::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqProgressManager.stringdata0))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int pqProgressManager::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 17)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 17;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 17)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 17;
    }
    return _id;
}

// SIGNAL 0
void pqProgressManager::abort()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void pqProgressManager::progress(const QString & _t1, int _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 1, _a);
}

// SIGNAL 2
void pqProgressManager::enableProgress(bool _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 2, _a);
}

// SIGNAL 3
void pqProgressManager::enableAbort(bool _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 3, _a);
}

// SIGNAL 4
void pqProgressManager::progressStartEvent()
{
    QMetaObject::activate(this, &staticMetaObject, 4, nullptr);
}

// SIGNAL 5
void pqProgressManager::progressEndEvent()
{
    QMetaObject::activate(this, &staticMetaObject, 5, nullptr);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
