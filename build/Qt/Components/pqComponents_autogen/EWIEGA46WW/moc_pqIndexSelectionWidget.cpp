/****************************************************************************
** Meta object code from reading C++ file 'pqIndexSelectionWidget.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/Components/pqIndexSelectionWidget.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqIndexSelectionWidget.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqIndexSelectionWidget_t {
    uint offsetsAndSizes[22];
    char stringdata0[23];
    char stringdata1[15];
    char stringdata2[1];
    char stringdata3[15];
    char stringdata4[4];
    char stringdata5[20];
    char stringdata6[6];
    char stringdata7[15];
    char stringdata8[8];
    char stringdata9[15];
    char stringdata10[19];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqIndexSelectionWidget_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqIndexSelectionWidget_t qt_meta_stringdata_pqIndexSelectionWidget = {
    {
        QT_MOC_LITERAL(0, 22),  // "pqIndexSelectionWidget"
        QT_MOC_LITERAL(23, 14),  // "widgetModified"
        QT_MOC_LITERAL(38, 0),  // ""
        QT_MOC_LITERAL(39, 14),  // "setHeaderLabel"
        QT_MOC_LITERAL(54, 3),  // "str"
        QT_MOC_LITERAL(58, 19),  // "setPushPropertyName"
        QT_MOC_LITERAL(78, 5),  // "pName"
        QT_MOC_LITERAL(84, 14),  // "currentChanged"
        QT_MOC_LITERAL(99, 7),  // "current"
        QT_MOC_LITERAL(107, 14),  // "updateProperty"
        QT_MOC_LITERAL(122, 18)   // "updatePropertyImpl"
    },
    "pqIndexSelectionWidget",
    "widgetModified",
    "",
    "setHeaderLabel",
    "str",
    "setPushPropertyName",
    "pName",
    "currentChanged",
    "current",
    "updateProperty",
    "updatePropertyImpl"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqIndexSelectionWidget[] = {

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
       3,    1,   63,    2, 0x0a,    2 /* Public */,
       5,    1,   66,    2, 0x0a,    4 /* Public */,
       7,    1,   69,    2, 0x09,    6 /* Protected */,
       7,    1,   72,    2, 0x09,    8 /* Protected */,
       7,    0,   75,    2, 0x09,   10 /* Protected */,
       9,    0,   76,    2, 0x09,   11 /* Protected */,
      10,    0,   77,    2, 0x09,   12 /* Protected */,

 // signals: parameters
    QMetaType::Void,

 // slots: parameters
    QMetaType::Void, QMetaType::QString,    4,
    QMetaType::Void, QMetaType::QByteArray,    6,
    QMetaType::Void, QMetaType::QString,    8,
    QMetaType::Void, QMetaType::Int,    8,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqIndexSelectionWidget::staticMetaObject = { {
    QMetaObject::SuperData::link<pqPropertyWidget::staticMetaObject>(),
    qt_meta_stringdata_pqIndexSelectionWidget.offsetsAndSizes,
    qt_meta_data_pqIndexSelectionWidget,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqIndexSelectionWidget_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqIndexSelectionWidget, std::true_type>,
        // method 'widgetModified'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'setHeaderLabel'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        // method 'setPushPropertyName'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>,
        // method 'currentChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        // method 'currentChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        // method 'currentChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'updateProperty'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'updatePropertyImpl'
        QtPrivate::TypeAndForceComplete<void, std::false_type>
    >,
    nullptr
} };

void pqIndexSelectionWidget::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqIndexSelectionWidget *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->widgetModified(); break;
        case 1: _t->setHeaderLabel((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1]))); break;
        case 2: _t->setPushPropertyName((*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[1]))); break;
        case 3: _t->currentChanged((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1]))); break;
        case 4: _t->currentChanged((*reinterpret_cast< std::add_pointer_t<int>>(_a[1]))); break;
        case 5: _t->currentChanged(); break;
        case 6: _t->updateProperty(); break;
        case 7: _t->updatePropertyImpl(); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (pqIndexSelectionWidget::*)();
            if (_t _q_method = &pqIndexSelectionWidget::widgetModified; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 0;
                return;
            }
        }
    }
}

const QMetaObject *pqIndexSelectionWidget::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqIndexSelectionWidget::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqIndexSelectionWidget.stringdata0))
        return static_cast<void*>(this);
    return pqPropertyWidget::qt_metacast(_clname);
}

int pqIndexSelectionWidget::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = pqPropertyWidget::qt_metacall(_c, _id, _a);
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
void pqIndexSelectionWidget::widgetModified()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
