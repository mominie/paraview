/****************************************************************************
** Meta object code from reading C++ file 'pqDefaultViewBehavior.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/ApplicationComponents/pqDefaultViewBehavior.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqDefaultViewBehavior.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqDefaultViewBehavior_t {
    uint offsetsAndSizes[14];
    char stringdata0[22];
    char stringdata1[17];
    char stringdata2[1];
    char stringdata3[10];
    char stringdata4[25];
    char stringdata5[20];
    char stringdata6[13];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqDefaultViewBehavior_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqDefaultViewBehavior_t qt_meta_stringdata_pqDefaultViewBehavior = {
    {
        QT_MOC_LITERAL(0, 21),  // "pqDefaultViewBehavior"
        QT_MOC_LITERAL(22, 16),  // "onServerCreation"
        QT_MOC_LITERAL(39, 0),  // ""
        QT_MOC_LITERAL(40, 9),  // "pqServer*"
        QT_MOC_LITERAL(50, 24),  // "fiveMinuteTimeoutWarning"
        QT_MOC_LITERAL(75, 19),  // "finalTimeoutWarning"
        QT_MOC_LITERAL(95, 12)   // "showWarnings"
    },
    "pqDefaultViewBehavior",
    "onServerCreation",
    "",
    "pqServer*",
    "fiveMinuteTimeoutWarning",
    "finalTimeoutWarning",
    "showWarnings"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqDefaultViewBehavior[] = {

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
       1,    1,   38,    2, 0x09,    1 /* Protected */,
       4,    0,   41,    2, 0x09,    3 /* Protected */,
       5,    0,   42,    2, 0x09,    4 /* Protected */,
       6,    0,   43,    2, 0x09,    5 /* Protected */,

 // slots: parameters
    QMetaType::Void, 0x80000000 | 3,    2,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqDefaultViewBehavior::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_meta_stringdata_pqDefaultViewBehavior.offsetsAndSizes,
    qt_meta_data_pqDefaultViewBehavior,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqDefaultViewBehavior_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqDefaultViewBehavior, std::true_type>,
        // method 'onServerCreation'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqServer *, std::false_type>,
        // method 'fiveMinuteTimeoutWarning'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'finalTimeoutWarning'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'showWarnings'
        QtPrivate::TypeAndForceComplete<void, std::false_type>
    >,
    nullptr
} };

void pqDefaultViewBehavior::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqDefaultViewBehavior *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->onServerCreation((*reinterpret_cast< std::add_pointer_t<pqServer*>>(_a[1]))); break;
        case 1: _t->fiveMinuteTimeoutWarning(); break;
        case 2: _t->finalTimeoutWarning(); break;
        case 3: _t->showWarnings(); break;
        default: ;
        }
    }
}

const QMetaObject *pqDefaultViewBehavior::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqDefaultViewBehavior::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqDefaultViewBehavior.stringdata0))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int pqDefaultViewBehavior::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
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
