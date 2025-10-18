/****************************************************************************
** Meta object code from reading C++ file 'pqHandlePropertyWidget.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/ApplicationComponents/pqHandlePropertyWidget.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqHandlePropertyWidget.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqHandlePropertyWidget_t {
    uint offsetsAndSizes[18];
    char stringdata0[23];
    char stringdata1[15];
    char stringdata2[1];
    char stringdata3[12];
    char stringdata4[17];
    char stringdata5[2];
    char stringdata6[2];
    char stringdata7[2];
    char stringdata8[17];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqHandlePropertyWidget_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqHandlePropertyWidget_t qt_meta_stringdata_pqHandlePropertyWidget = {
    {
        QT_MOC_LITERAL(0, 22),  // "pqHandlePropertyWidget"
        QT_MOC_LITERAL(23, 14),  // "centerOnBounds"
        QT_MOC_LITERAL(38, 0),  // ""
        QT_MOC_LITERAL(39, 11),  // "placeWidget"
        QT_MOC_LITERAL(51, 16),  // "setWorldPosition"
        QT_MOC_LITERAL(68, 1),  // "x"
        QT_MOC_LITERAL(70, 1),  // "y"
        QT_MOC_LITERAL(72, 1),  // "z"
        QT_MOC_LITERAL(74, 16)   // "selectionChanged"
    },
    "pqHandlePropertyWidget",
    "centerOnBounds",
    "",
    "placeWidget",
    "setWorldPosition",
    "x",
    "y",
    "z",
    "selectionChanged"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqHandlePropertyWidget[] = {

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
       1,    0,   38,    2, 0x0a,    1 /* Public */,
       3,    0,   39,    2, 0x09,    2 /* Protected */,
       4,    3,   40,    2, 0x08,    3 /* Private */,
       8,    0,   47,    2, 0x08,    7 /* Private */,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Double, QMetaType::Double, QMetaType::Double,    5,    6,    7,
    QMetaType::Void,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqHandlePropertyWidget::staticMetaObject = { {
    QMetaObject::SuperData::link<pqInteractivePropertyWidget::staticMetaObject>(),
    qt_meta_stringdata_pqHandlePropertyWidget.offsetsAndSizes,
    qt_meta_data_pqHandlePropertyWidget,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqHandlePropertyWidget_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqHandlePropertyWidget, std::true_type>,
        // method 'centerOnBounds'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'placeWidget'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'setWorldPosition'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<double, std::false_type>,
        QtPrivate::TypeAndForceComplete<double, std::false_type>,
        QtPrivate::TypeAndForceComplete<double, std::false_type>,
        // method 'selectionChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>
    >,
    nullptr
} };

void pqHandlePropertyWidget::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqHandlePropertyWidget *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->centerOnBounds(); break;
        case 1: _t->placeWidget(); break;
        case 2: _t->setWorldPosition((*reinterpret_cast< std::add_pointer_t<double>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<double>>(_a[2])),(*reinterpret_cast< std::add_pointer_t<double>>(_a[3]))); break;
        case 3: _t->selectionChanged(); break;
        default: ;
        }
    }
}

const QMetaObject *pqHandlePropertyWidget::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqHandlePropertyWidget::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqHandlePropertyWidget.stringdata0))
        return static_cast<void*>(this);
    return pqInteractivePropertyWidget::qt_metacast(_clname);
}

int pqHandlePropertyWidget::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = pqInteractivePropertyWidget::qt_metacall(_c, _id, _a);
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
