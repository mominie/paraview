/****************************************************************************
** Meta object code from reading C++ file 'pqApplyBehavior.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/ApplicationComponents/pqApplyBehavior.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqApplyBehavior.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqApplyBehavior_t {
    uint offsetsAndSizes[22];
    char stringdata0[16];
    char stringdata1[13];
    char stringdata2[1];
    char stringdata3[8];
    char stringdata4[19];
    char stringdata5[6];
    char stringdata6[9];
    char stringdata7[6];
    char stringdata8[10];
    char stringdata9[11];
    char stringdata10[12];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqApplyBehavior_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqApplyBehavior_t qt_meta_stringdata_pqApplyBehavior = {
    {
        QT_MOC_LITERAL(0, 15),  // "pqApplyBehavior"
        QT_MOC_LITERAL(16, 12),  // "triggerApply"
        QT_MOC_LITERAL(29, 0),  // ""
        QT_MOC_LITERAL(30, 7),  // "applied"
        QT_MOC_LITERAL(38, 18),  // "pqPropertiesPanel*"
        QT_MOC_LITERAL(57, 5),  // "panel"
        QT_MOC_LITERAL(63, 8),  // "pqProxy*"
        QT_MOC_LITERAL(72, 5),  // "proxy"
        QT_MOC_LITERAL(78, 9),  // "onApplied"
        QT_MOC_LITERAL(88, 10),  // "onModified"
        QT_MOC_LITERAL(99, 11)   // "onResetDone"
    },
    "pqApplyBehavior",
    "triggerApply",
    "",
    "applied",
    "pqPropertiesPanel*",
    "panel",
    "pqProxy*",
    "proxy",
    "onApplied",
    "onModified",
    "onResetDone"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqApplyBehavior[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
       8,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       1,       // signalCount

 // signals: name, argc, parameters, tag, flags, initial metatype offsets
       1,    0,   62,    2, 0x06,    1 /* Public */,

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       3,    2,   63,    2, 0x09,    2 /* Protected */,
       3,    1,   68,    2, 0x09,    5 /* Protected */,
       3,    0,   71,    2, 0x29,    7 /* Protected | MethodCloned */,
       8,    1,   72,    2, 0x08,    8 /* Private */,
       8,    0,   75,    2, 0x08,   10 /* Private */,
       9,    0,   76,    2, 0x08,   11 /* Private */,
      10,    0,   77,    2, 0x08,   12 /* Private */,

 // signals: parameters
    QMetaType::Void,

 // slots: parameters
    QMetaType::Void, 0x80000000 | 4, 0x80000000 | 6,    5,    7,
    QMetaType::Void, 0x80000000 | 4,    5,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 6,    2,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqApplyBehavior::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_meta_stringdata_pqApplyBehavior.offsetsAndSizes,
    qt_meta_data_pqApplyBehavior,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqApplyBehavior_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqApplyBehavior, std::true_type>,
        // method 'triggerApply'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'applied'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqPropertiesPanel *, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqProxy *, std::false_type>,
        // method 'applied'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqPropertiesPanel *, std::false_type>,
        // method 'applied'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'onApplied'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqProxy *, std::false_type>,
        // method 'onApplied'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'onModified'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'onResetDone'
        QtPrivate::TypeAndForceComplete<void, std::false_type>
    >,
    nullptr
} };

void pqApplyBehavior::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqApplyBehavior *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->triggerApply(); break;
        case 1: _t->applied((*reinterpret_cast< std::add_pointer_t<pqPropertiesPanel*>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<pqProxy*>>(_a[2]))); break;
        case 2: _t->applied((*reinterpret_cast< std::add_pointer_t<pqPropertiesPanel*>>(_a[1]))); break;
        case 3: _t->applied(); break;
        case 4: _t->onApplied((*reinterpret_cast< std::add_pointer_t<pqProxy*>>(_a[1]))); break;
        case 5: _t->onApplied(); break;
        case 6: _t->onModified(); break;
        case 7: _t->onResetDone(); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (pqApplyBehavior::*)();
            if (_t _q_method = &pqApplyBehavior::triggerApply; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 0;
                return;
            }
        }
    }
}

const QMetaObject *pqApplyBehavior::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqApplyBehavior::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqApplyBehavior.stringdata0))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int pqApplyBehavior::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 8)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 8;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 8)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 8;
    }
    return _id;
}

// SIGNAL 0
void pqApplyBehavior::triggerApply()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
