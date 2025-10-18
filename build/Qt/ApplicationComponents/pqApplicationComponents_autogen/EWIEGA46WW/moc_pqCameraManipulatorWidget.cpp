/****************************************************************************
** Meta object code from reading C++ file 'pqCameraManipulatorWidget.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/ApplicationComponents/pqCameraManipulatorWidget.h"
#include <QtCore/qmetatype.h>
#include <QtCore/QList>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqCameraManipulatorWidget.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqCameraManipulatorWidget_t {
    uint offsetsAndSizes[12];
    char stringdata0[26];
    char stringdata1[24];
    char stringdata2[1];
    char stringdata3[20];
    char stringdata4[6];
    char stringdata5[17];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqCameraManipulatorWidget_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqCameraManipulatorWidget_t qt_meta_stringdata_pqCameraManipulatorWidget = {
    {
        QT_MOC_LITERAL(0, 25),  // "pqCameraManipulatorWidget"
        QT_MOC_LITERAL(26, 23),  // "manipulatorTypesChanged"
        QT_MOC_LITERAL(50, 0),  // ""
        QT_MOC_LITERAL(51, 19),  // "setManipulatorTypes"
        QT_MOC_LITERAL(71, 5),  // "value"
        QT_MOC_LITERAL(77, 16)   // "manipulatorTypes"
    },
    "pqCameraManipulatorWidget",
    "manipulatorTypesChanged",
    "",
    "setManipulatorTypes",
    "value",
    "manipulatorTypes"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqCameraManipulatorWidget[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
       2,   14, // methods
       1,   30, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       1,       // signalCount

 // signals: name, argc, parameters, tag, flags, initial metatype offsets
       1,    0,   26,    2, 0x06,    2 /* Public */,

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       3,    1,   27,    2, 0x0a,    3 /* Public */,

 // signals: parameters
    QMetaType::Void,

 // slots: parameters
    QMetaType::Void, QMetaType::QVariantList,    4,

 // properties: name, type, flags
       5, QMetaType::QVariantList, 0x00015103, uint(-1), 0,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqCameraManipulatorWidget::staticMetaObject = { {
    QMetaObject::SuperData::link<pqPropertyWidget::staticMetaObject>(),
    qt_meta_stringdata_pqCameraManipulatorWidget.offsetsAndSizes,
    qt_meta_data_pqCameraManipulatorWidget,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqCameraManipulatorWidget_t,
        // property 'manipulatorTypes'
        QtPrivate::TypeAndForceComplete<QList<QVariant>, std::true_type>,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqCameraManipulatorWidget, std::true_type>,
        // method 'manipulatorTypesChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'setManipulatorTypes'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QList<QVariant> &, std::false_type>
    >,
    nullptr
} };

void pqCameraManipulatorWidget::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqCameraManipulatorWidget *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->manipulatorTypesChanged(); break;
        case 1: _t->setManipulatorTypes((*reinterpret_cast< std::add_pointer_t<QList<QVariant>>>(_a[1]))); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (pqCameraManipulatorWidget::*)();
            if (_t _q_method = &pqCameraManipulatorWidget::manipulatorTypesChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 0;
                return;
            }
        }
    }else if (_c == QMetaObject::ReadProperty) {
        auto *_t = static_cast<pqCameraManipulatorWidget *>(_o);
        (void)_t;
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast< QList<QVariant>*>(_v) = _t->manipulatorTypes(); break;
        default: break;
        }
    } else if (_c == QMetaObject::WriteProperty) {
        auto *_t = static_cast<pqCameraManipulatorWidget *>(_o);
        (void)_t;
        void *_v = _a[0];
        switch (_id) {
        case 0: _t->setManipulatorTypes(*reinterpret_cast< QList<QVariant>*>(_v)); break;
        default: break;
        }
    } else if (_c == QMetaObject::ResetProperty) {
    } else if (_c == QMetaObject::BindableProperty) {
    }
}

const QMetaObject *pqCameraManipulatorWidget::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqCameraManipulatorWidget::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqCameraManipulatorWidget.stringdata0))
        return static_cast<void*>(this);
    return pqPropertyWidget::qt_metacast(_clname);
}

int pqCameraManipulatorWidget::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = pqPropertyWidget::qt_metacall(_c, _id, _a);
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
    }else if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty
            || _c == QMetaObject::ResetProperty || _c == QMetaObject::BindableProperty
            || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 1;
    }
    return _id;
}

// SIGNAL 0
void pqCameraManipulatorWidget::manipulatorTypesChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
