/****************************************************************************
** Meta object code from reading C++ file 'pqYoungsMaterialPropertyWidget.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/ApplicationComponents/pqYoungsMaterialPropertyWidget.h"
#include <QtCore/qmetatype.h>
#include <QtCore/QList>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqYoungsMaterialPropertyWidget.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqYoungsMaterialPropertyWidget_t {
    uint offsetsAndSizes[18];
    char stringdata0[31];
    char stringdata1[22];
    char stringdata2[1];
    char stringdata3[20];
    char stringdata4[24];
    char stringdata5[22];
    char stringdata6[17];
    char stringdata7[15];
    char stringdata8[13];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqYoungsMaterialPropertyWidget_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqYoungsMaterialPropertyWidget_t qt_meta_stringdata_pqYoungsMaterialPropertyWidget = {
    {
        QT_MOC_LITERAL(0, 30),  // "pqYoungsMaterialPropertyWidget"
        QT_MOC_LITERAL(31, 21),  // "orderingArraysChanged"
        QT_MOC_LITERAL(53, 0),  // ""
        QT_MOC_LITERAL(54, 19),  // "normalArraysChanged"
        QT_MOC_LITERAL(74, 23),  // "onOrderingArraysChanged"
        QT_MOC_LITERAL(98, 21),  // "onNormalArraysChanged"
        QT_MOC_LITERAL(120, 16),  // "updateComboBoxes"
        QT_MOC_LITERAL(137, 14),  // "orderingArrays"
        QT_MOC_LITERAL(152, 12)   // "normalArrays"
    },
    "pqYoungsMaterialPropertyWidget",
    "orderingArraysChanged",
    "",
    "normalArraysChanged",
    "onOrderingArraysChanged",
    "onNormalArraysChanged",
    "updateComboBoxes",
    "orderingArrays",
    "normalArrays"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqYoungsMaterialPropertyWidget[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
       5,   14, // methods
       2,   49, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       2,       // signalCount

 // signals: name, argc, parameters, tag, flags, initial metatype offsets
       1,    0,   44,    2, 0x06,    3 /* Public */,
       3,    0,   45,    2, 0x06,    4 /* Public */,

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       4,    0,   46,    2, 0x09,    5 /* Protected */,
       5,    0,   47,    2, 0x09,    6 /* Protected */,
       6,    0,   48,    2, 0x09,    7 /* Protected */,

 // signals: parameters
    QMetaType::Void,
    QMetaType::Void,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

 // properties: name, type, flags
       7, QMetaType::QVariantList, 0x00015103, uint(0), 0,
       8, QMetaType::QVariantList, 0x00015103, uint(1), 0,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqYoungsMaterialPropertyWidget::staticMetaObject = { {
    QMetaObject::SuperData::link<pqStringVectorPropertyWidget::staticMetaObject>(),
    qt_meta_stringdata_pqYoungsMaterialPropertyWidget.offsetsAndSizes,
    qt_meta_data_pqYoungsMaterialPropertyWidget,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqYoungsMaterialPropertyWidget_t,
        // property 'orderingArrays'
        QtPrivate::TypeAndForceComplete<QList<QVariant>, std::true_type>,
        // property 'normalArrays'
        QtPrivate::TypeAndForceComplete<QList<QVariant>, std::true_type>,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqYoungsMaterialPropertyWidget, std::true_type>,
        // method 'orderingArraysChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'normalArraysChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'onOrderingArraysChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'onNormalArraysChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'updateComboBoxes'
        QtPrivate::TypeAndForceComplete<void, std::false_type>
    >,
    nullptr
} };

void pqYoungsMaterialPropertyWidget::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqYoungsMaterialPropertyWidget *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->orderingArraysChanged(); break;
        case 1: _t->normalArraysChanged(); break;
        case 2: _t->onOrderingArraysChanged(); break;
        case 3: _t->onNormalArraysChanged(); break;
        case 4: _t->updateComboBoxes(); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (pqYoungsMaterialPropertyWidget::*)();
            if (_t _q_method = &pqYoungsMaterialPropertyWidget::orderingArraysChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (pqYoungsMaterialPropertyWidget::*)();
            if (_t _q_method = &pqYoungsMaterialPropertyWidget::normalArraysChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 1;
                return;
            }
        }
    }else if (_c == QMetaObject::ReadProperty) {
        auto *_t = static_cast<pqYoungsMaterialPropertyWidget *>(_o);
        (void)_t;
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast< QList<QVariant>*>(_v) = _t->orderingArrays(); break;
        case 1: *reinterpret_cast< QList<QVariant>*>(_v) = _t->normalArrays(); break;
        default: break;
        }
    } else if (_c == QMetaObject::WriteProperty) {
        auto *_t = static_cast<pqYoungsMaterialPropertyWidget *>(_o);
        (void)_t;
        void *_v = _a[0];
        switch (_id) {
        case 0: _t->setOrderingArrays(*reinterpret_cast< QList<QVariant>*>(_v)); break;
        case 1: _t->setNormalArrays(*reinterpret_cast< QList<QVariant>*>(_v)); break;
        default: break;
        }
    } else if (_c == QMetaObject::ResetProperty) {
    } else if (_c == QMetaObject::BindableProperty) {
    }
    (void)_a;
}

const QMetaObject *pqYoungsMaterialPropertyWidget::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqYoungsMaterialPropertyWidget::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqYoungsMaterialPropertyWidget.stringdata0))
        return static_cast<void*>(this);
    return pqStringVectorPropertyWidget::qt_metacast(_clname);
}

int pqYoungsMaterialPropertyWidget::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = pqStringVectorPropertyWidget::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 5)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 5;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 5)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 5;
    }else if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty
            || _c == QMetaObject::ResetProperty || _c == QMetaObject::BindableProperty
            || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 2;
    }
    return _id;
}

// SIGNAL 0
void pqYoungsMaterialPropertyWidget::orderingArraysChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void pqYoungsMaterialPropertyWidget::normalArraysChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
