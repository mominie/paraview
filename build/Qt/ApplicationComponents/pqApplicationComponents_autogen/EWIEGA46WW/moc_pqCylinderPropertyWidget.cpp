/****************************************************************************
** Meta object code from reading C++ file 'pqCylinderPropertyWidget.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/ApplicationComponents/pqCylinderPropertyWidget.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqCylinderPropertyWidget.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqCylinderPropertyWidget_t {
    uint offsetsAndSizes[18];
    char stringdata0[25];
    char stringdata1[9];
    char stringdata2[1];
    char stringdata3[9];
    char stringdata4[9];
    char stringdata5[18];
    char stringdata6[14];
    char stringdata7[12];
    char stringdata8[12];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqCylinderPropertyWidget_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqCylinderPropertyWidget_t qt_meta_stringdata_pqCylinderPropertyWidget = {
    {
        QT_MOC_LITERAL(0, 24),  // "pqCylinderPropertyWidget"
        QT_MOC_LITERAL(25, 8),  // "useXAxis"
        QT_MOC_LITERAL(34, 0),  // ""
        QT_MOC_LITERAL(35, 8),  // "useYAxis"
        QT_MOC_LITERAL(44, 8),  // "useZAxis"
        QT_MOC_LITERAL(53, 17),  // "resetCameraToAxis"
        QT_MOC_LITERAL(71, 13),  // "useCameraAxis"
        QT_MOC_LITERAL(85, 11),  // "placeWidget"
        QT_MOC_LITERAL(97, 11)   // "resetBounds"
    },
    "pqCylinderPropertyWidget",
    "useXAxis",
    "",
    "useYAxis",
    "useZAxis",
    "resetCameraToAxis",
    "useCameraAxis",
    "placeWidget",
    "resetBounds"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqCylinderPropertyWidget[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
       7,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       1,    0,   56,    2, 0x0a,    1 /* Public */,
       3,    0,   57,    2, 0x0a,    2 /* Public */,
       4,    0,   58,    2, 0x0a,    3 /* Public */,
       5,    0,   59,    2, 0x0a,    4 /* Public */,
       6,    0,   60,    2, 0x0a,    5 /* Public */,
       7,    0,   61,    2, 0x09,    6 /* Protected */,
       8,    0,   62,    2, 0x09,    7 /* Protected */,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqCylinderPropertyWidget::staticMetaObject = { {
    QMetaObject::SuperData::link<pqInteractivePropertyWidget::staticMetaObject>(),
    qt_meta_stringdata_pqCylinderPropertyWidget.offsetsAndSizes,
    qt_meta_data_pqCylinderPropertyWidget,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqCylinderPropertyWidget_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqCylinderPropertyWidget, std::true_type>,
        // method 'useXAxis'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'useYAxis'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'useZAxis'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'resetCameraToAxis'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'useCameraAxis'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'placeWidget'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'resetBounds'
        QtPrivate::TypeAndForceComplete<void, std::false_type>
    >,
    nullptr
} };

void pqCylinderPropertyWidget::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqCylinderPropertyWidget *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->useXAxis(); break;
        case 1: _t->useYAxis(); break;
        case 2: _t->useZAxis(); break;
        case 3: _t->resetCameraToAxis(); break;
        case 4: _t->useCameraAxis(); break;
        case 5: _t->placeWidget(); break;
        case 6: _t->resetBounds(); break;
        default: ;
        }
    }
    (void)_a;
}

const QMetaObject *pqCylinderPropertyWidget::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqCylinderPropertyWidget::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqCylinderPropertyWidget.stringdata0))
        return static_cast<void*>(this);
    return pqInteractivePropertyWidget::qt_metacast(_clname);
}

int pqCylinderPropertyWidget::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = pqInteractivePropertyWidget::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 7)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 7;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 7)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 7;
    }
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
