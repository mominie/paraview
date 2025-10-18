/****************************************************************************
** Meta object code from reading C++ file 'pqMultiBlockInspectorWidget.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/Components/pqMultiBlockInspectorWidget.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqMultiBlockInspectorWidget.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqMultiBlockInspectorWidget_t {
    uint offsetsAndSizes[16];
    char stringdata0[28];
    char stringdata1[14];
    char stringdata2[1];
    char stringdata3[14];
    char stringdata4[5];
    char stringdata5[18];
    char stringdata6[22];
    char stringdata7[5];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqMultiBlockInspectorWidget_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqMultiBlockInspectorWidget_t qt_meta_stringdata_pqMultiBlockInspectorWidget = {
    {
        QT_MOC_LITERAL(0, 27),  // "pqMultiBlockInspectorWidget"
        QT_MOC_LITERAL(28, 13),  // "setOutputPort"
        QT_MOC_LITERAL(42, 0),  // ""
        QT_MOC_LITERAL(43, 13),  // "pqOutputPort*"
        QT_MOC_LITERAL(57, 4),  // "port"
        QT_MOC_LITERAL(62, 17),  // "setRepresentation"
        QT_MOC_LITERAL(80, 21),  // "pqDataRepresentation*"
        QT_MOC_LITERAL(102, 4)   // "view"
    },
    "pqMultiBlockInspectorWidget",
    "setOutputPort",
    "",
    "pqOutputPort*",
    "port",
    "setRepresentation",
    "pqDataRepresentation*",
    "view"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqMultiBlockInspectorWidget[] = {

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
       1,    1,   26,    2, 0x0a,    1 /* Public */,
       5,    1,   29,    2, 0x0a,    3 /* Public */,

 // slots: parameters
    QMetaType::Void, 0x80000000 | 3,    4,
    QMetaType::Void, 0x80000000 | 6,    7,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqMultiBlockInspectorWidget::staticMetaObject = { {
    QMetaObject::SuperData::link<QWidget::staticMetaObject>(),
    qt_meta_stringdata_pqMultiBlockInspectorWidget.offsetsAndSizes,
    qt_meta_data_pqMultiBlockInspectorWidget,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqMultiBlockInspectorWidget_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqMultiBlockInspectorWidget, std::true_type>,
        // method 'setOutputPort'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqOutputPort *, std::false_type>,
        // method 'setRepresentation'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqDataRepresentation *, std::false_type>
    >,
    nullptr
} };

void pqMultiBlockInspectorWidget::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqMultiBlockInspectorWidget *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->setOutputPort((*reinterpret_cast< std::add_pointer_t<pqOutputPort*>>(_a[1]))); break;
        case 1: _t->setRepresentation((*reinterpret_cast< std::add_pointer_t<pqDataRepresentation*>>(_a[1]))); break;
        default: ;
        }
    }
}

const QMetaObject *pqMultiBlockInspectorWidget::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqMultiBlockInspectorWidget::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqMultiBlockInspectorWidget.stringdata0))
        return static_cast<void*>(this);
    return QWidget::qt_metacast(_clname);
}

int pqMultiBlockInspectorWidget::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QWidget::qt_metacall(_c, _id, _a);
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
