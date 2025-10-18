/****************************************************************************
** Meta object code from reading C++ file 'pqEventDispatcher.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../../ThirdParty/QtTesting/vtkqttesting/pqEventDispatcher.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqEventDispatcher.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqEventDispatcher_t {
    uint offsetsAndSizes[28];
    char stringdata0[18];
    char stringdata1[10];
    char stringdata2[1];
    char stringdata3[7];
    char stringdata4[20];
    char stringdata5[13];
    char stringdata6[6];
    char stringdata7[12];
    char stringdata8[6];
    char stringdata9[4];
    char stringdata10[5];
    char stringdata11[8];
    char stringdata12[10];
    char stringdata13[7];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqEventDispatcher_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqEventDispatcher_t qt_meta_stringdata_pqEventDispatcher = {
    {
        QT_MOC_LITERAL(0, 17),  // "pqEventDispatcher"
        QT_MOC_LITERAL(18, 9),  // "restarted"
        QT_MOC_LITERAL(28, 0),  // ""
        QT_MOC_LITERAL(29, 6),  // "paused"
        QT_MOC_LITERAL(36, 19),  // "playEventOnBlocking"
        QT_MOC_LITERAL(56, 12),  // "aboutToBlock"
        QT_MOC_LITERAL(69, 5),  // "awake"
        QT_MOC_LITERAL(75, 11),  // "setTimeStep"
        QT_MOC_LITERAL(87, 5),  // "value"
        QT_MOC_LITERAL(93, 3),  // "run"
        QT_MOC_LITERAL(97, 4),  // "stop"
        QT_MOC_LITERAL(102, 7),  // "oneStep"
        QT_MOC_LITERAL(110, 9),  // "playEvent"
        QT_MOC_LITERAL(120, 6)   // "indent"
    },
    "pqEventDispatcher",
    "restarted",
    "",
    "paused",
    "playEventOnBlocking",
    "aboutToBlock",
    "awake",
    "setTimeStep",
    "value",
    "run",
    "stop",
    "oneStep",
    "playEvent",
    "indent"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqEventDispatcher[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
      11,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       2,       // signalCount

 // signals: name, argc, parameters, tag, flags, initial metatype offsets
       1,    0,   80,    2, 0x06,    1 /* Public */,
       3,    0,   81,    2, 0x06,    2 /* Public */,

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       4,    0,   82,    2, 0x09,    3 /* Protected */,
       5,    0,   83,    2, 0x09,    4 /* Protected */,
       6,    0,   84,    2, 0x09,    5 /* Protected */,
       7,    1,   85,    2, 0x0a,    6 /* Public */,
       9,    1,   88,    2, 0x0a,    8 /* Public */,
      10,    0,   91,    2, 0x0a,   10 /* Public */,
      11,    0,   92,    2, 0x0a,   11 /* Public */,
      12,    1,   93,    2, 0x0a,   12 /* Public */,
      12,    0,   96,    2, 0x2a,   14 /* Public | MethodCloned */,

 // signals: parameters
    QMetaType::Void,
    QMetaType::Void,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Int,    8,
    QMetaType::Void, QMetaType::Bool,    8,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Int,   13,
    QMetaType::Void,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqEventDispatcher::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_meta_stringdata_pqEventDispatcher.offsetsAndSizes,
    qt_meta_data_pqEventDispatcher,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqEventDispatcher_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqEventDispatcher, std::true_type>,
        // method 'restarted'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'paused'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'playEventOnBlocking'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'aboutToBlock'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'awake'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'setTimeStep'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        // method 'run'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<bool, std::false_type>,
        // method 'stop'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'oneStep'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'playEvent'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        // method 'playEvent'
        QtPrivate::TypeAndForceComplete<void, std::false_type>
    >,
    nullptr
} };

void pqEventDispatcher::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqEventDispatcher *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->restarted(); break;
        case 1: _t->paused(); break;
        case 2: _t->playEventOnBlocking(); break;
        case 3: _t->aboutToBlock(); break;
        case 4: _t->awake(); break;
        case 5: _t->setTimeStep((*reinterpret_cast< std::add_pointer_t<int>>(_a[1]))); break;
        case 6: _t->run((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1]))); break;
        case 7: _t->stop(); break;
        case 8: _t->oneStep(); break;
        case 9: _t->playEvent((*reinterpret_cast< std::add_pointer_t<int>>(_a[1]))); break;
        case 10: _t->playEvent(); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (pqEventDispatcher::*)();
            if (_t _q_method = &pqEventDispatcher::restarted; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (pqEventDispatcher::*)();
            if (_t _q_method = &pqEventDispatcher::paused; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 1;
                return;
            }
        }
    }
}

const QMetaObject *pqEventDispatcher::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqEventDispatcher::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqEventDispatcher.stringdata0))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int pqEventDispatcher::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 11)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 11;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 11)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 11;
    }
    return _id;
}

// SIGNAL 0
void pqEventDispatcher::restarted()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void pqEventDispatcher::paused()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
