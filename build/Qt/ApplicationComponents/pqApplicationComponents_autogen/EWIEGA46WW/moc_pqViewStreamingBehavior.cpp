/****************************************************************************
** Meta object code from reading C++ file 'pqViewStreamingBehavior.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/ApplicationComponents/pqViewStreamingBehavior.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqViewStreamingBehavior.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqViewStreamingBehavior_t {
    uint offsetsAndSizes[14];
    char stringdata0[24];
    char stringdata1[12];
    char stringdata2[1];
    char stringdata3[8];
    char stringdata4[14];
    char stringdata5[11];
    char stringdata6[10];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqViewStreamingBehavior_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqViewStreamingBehavior_t qt_meta_stringdata_pqViewStreamingBehavior = {
    {
        QT_MOC_LITERAL(0, 23),  // "pqViewStreamingBehavior"
        QT_MOC_LITERAL(24, 11),  // "onViewAdded"
        QT_MOC_LITERAL(36, 0),  // ""
        QT_MOC_LITERAL(37, 7),  // "pqView*"
        QT_MOC_LITERAL(45, 13),  // "onViewUpdated"
        QT_MOC_LITERAL(59, 10),  // "vtkObject*"
        QT_MOC_LITERAL(70, 9)   // "onTimeout"
    },
    "pqViewStreamingBehavior",
    "onViewAdded",
    "",
    "pqView*",
    "onViewUpdated",
    "vtkObject*",
    "onTimeout"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqViewStreamingBehavior[] = {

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
       1,    1,   32,    2, 0x09,    1 /* Protected */,
       4,    3,   35,    2, 0x09,    3 /* Protected */,
       6,    0,   42,    2, 0x09,    7 /* Protected */,

 // slots: parameters
    QMetaType::Void, 0x80000000 | 3,    2,
    QMetaType::Void, 0x80000000 | 5, QMetaType::ULong, QMetaType::VoidStar,    2,    2,    2,
    QMetaType::Void,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqViewStreamingBehavior::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_meta_stringdata_pqViewStreamingBehavior.offsetsAndSizes,
    qt_meta_data_pqViewStreamingBehavior,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqViewStreamingBehavior_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqViewStreamingBehavior, std::true_type>,
        // method 'onViewAdded'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqView *, std::false_type>,
        // method 'onViewUpdated'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<vtkObject *, std::false_type>,
        QtPrivate::TypeAndForceComplete<unsigned long, std::false_type>,
        QtPrivate::TypeAndForceComplete<void *, std::false_type>,
        // method 'onTimeout'
        QtPrivate::TypeAndForceComplete<void, std::false_type>
    >,
    nullptr
} };

void pqViewStreamingBehavior::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqViewStreamingBehavior *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->onViewAdded((*reinterpret_cast< std::add_pointer_t<pqView*>>(_a[1]))); break;
        case 1: _t->onViewUpdated((*reinterpret_cast< std::add_pointer_t<vtkObject*>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<ulong>>(_a[2])),(*reinterpret_cast< std::add_pointer_t<void*>>(_a[3]))); break;
        case 2: _t->onTimeout(); break;
        default: ;
        }
    }
}

const QMetaObject *pqViewStreamingBehavior::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqViewStreamingBehavior::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqViewStreamingBehavior.stringdata0))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int pqViewStreamingBehavior::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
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
