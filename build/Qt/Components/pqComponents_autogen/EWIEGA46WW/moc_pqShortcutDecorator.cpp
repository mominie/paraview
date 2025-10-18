/****************************************************************************
** Meta object code from reading C++ file 'pqShortcutDecorator.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/Components/pqShortcutDecorator.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqShortcutDecorator.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqShortcutDecorator_t {
    uint offsetsAndSizes[14];
    char stringdata0[20];
    char stringdata1[11];
    char stringdata2[1];
    char stringdata3[7];
    char stringdata4[20];
    char stringdata5[18];
    char stringdata6[19];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqShortcutDecorator_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqShortcutDecorator_t qt_meta_stringdata_pqShortcutDecorator = {
    {
        QT_MOC_LITERAL(0, 19),  // "pqShortcutDecorator"
        QT_MOC_LITERAL(20, 10),  // "setEnabled"
        QT_MOC_LITERAL(31, 0),  // ""
        QT_MOC_LITERAL(32, 6),  // "enable"
        QT_MOC_LITERAL(39, 19),  // "refocusWhenEnabling"
        QT_MOC_LITERAL(59, 17),  // "onShortcutEnabled"
        QT_MOC_LITERAL(77, 18)   // "onShortcutDisabled"
    },
    "pqShortcutDecorator",
    "setEnabled",
    "",
    "enable",
    "refocusWhenEnabling",
    "onShortcutEnabled",
    "onShortcutDisabled"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqShortcutDecorator[] = {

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
       1,    2,   38,    2, 0x0a,    1 /* Public */,
       1,    1,   43,    2, 0x2a,    4 /* Public | MethodCloned */,
       5,    0,   46,    2, 0x09,    6 /* Protected */,
       6,    0,   47,    2, 0x09,    7 /* Protected */,

 // slots: parameters
    QMetaType::Void, QMetaType::Bool, QMetaType::Bool,    3,    4,
    QMetaType::Void, QMetaType::Bool,    3,
    QMetaType::Void,
    QMetaType::Void,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqShortcutDecorator::staticMetaObject = { {
    QMetaObject::SuperData::link<pqPropertyWidgetDecorator::staticMetaObject>(),
    qt_meta_stringdata_pqShortcutDecorator.offsetsAndSizes,
    qt_meta_data_pqShortcutDecorator,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqShortcutDecorator_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqShortcutDecorator, std::true_type>,
        // method 'setEnabled'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<bool, std::false_type>,
        QtPrivate::TypeAndForceComplete<bool, std::false_type>,
        // method 'setEnabled'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<bool, std::false_type>,
        // method 'onShortcutEnabled'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'onShortcutDisabled'
        QtPrivate::TypeAndForceComplete<void, std::false_type>
    >,
    nullptr
} };

void pqShortcutDecorator::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqShortcutDecorator *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->setEnabled((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<bool>>(_a[2]))); break;
        case 1: _t->setEnabled((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1]))); break;
        case 2: _t->onShortcutEnabled(); break;
        case 3: _t->onShortcutDisabled(); break;
        default: ;
        }
    }
}

const QMetaObject *pqShortcutDecorator::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqShortcutDecorator::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqShortcutDecorator.stringdata0))
        return static_cast<void*>(this);
    return pqPropertyWidgetDecorator::qt_metacast(_clname);
}

int pqShortcutDecorator::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = pqPropertyWidgetDecorator::qt_metacall(_c, _id, _a);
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
