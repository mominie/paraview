/****************************************************************************
** Meta object code from reading C++ file 'pqScalarBarRepresentation.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/Core/pqScalarBarRepresentation.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqScalarBarRepresentation.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqScalarBarRepresentation_t {
    uint offsetsAndSizes[8];
    char stringdata0[26];
    char stringdata1[17];
    char stringdata2[1];
    char stringdata3[15];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqScalarBarRepresentation_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqScalarBarRepresentation_t qt_meta_stringdata_pqScalarBarRepresentation = {
    {
        QT_MOC_LITERAL(0, 25),  // "pqScalarBarRepresentation"
        QT_MOC_LITERAL(26, 16),  // "startInteraction"
        QT_MOC_LITERAL(43, 0),  // ""
        QT_MOC_LITERAL(44, 14)   // "endInteraction"
    },
    "pqScalarBarRepresentation",
    "startInteraction",
    "",
    "endInteraction"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqScalarBarRepresentation[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
       2,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       1,    0,   26,    2, 0x09,    1 /* Protected */,
       3,    0,   27,    2, 0x09,    2 /* Protected */,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqScalarBarRepresentation::staticMetaObject = { {
    QMetaObject::SuperData::link<pqRepresentation::staticMetaObject>(),
    qt_meta_stringdata_pqScalarBarRepresentation.offsetsAndSizes,
    qt_meta_data_pqScalarBarRepresentation,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqScalarBarRepresentation_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqScalarBarRepresentation, std::true_type>,
        // method 'startInteraction'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'endInteraction'
        QtPrivate::TypeAndForceComplete<void, std::false_type>
    >,
    nullptr
} };

void pqScalarBarRepresentation::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqScalarBarRepresentation *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->startInteraction(); break;
        case 1: _t->endInteraction(); break;
        default: ;
        }
    }
    (void)_a;
}

const QMetaObject *pqScalarBarRepresentation::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqScalarBarRepresentation::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqScalarBarRepresentation.stringdata0))
        return static_cast<void*>(this);
    return pqRepresentation::qt_metacast(_clname);
}

int pqScalarBarRepresentation::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = pqRepresentation::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 2)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 2;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 2)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 2;
    }
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
