/****************************************************************************
** Meta object code from reading C++ file 'pqAbstractItemViewEventTranslatorBase.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../../ThirdParty/QtTesting/vtkqttesting/pqAbstractItemViewEventTranslatorBase.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqAbstractItemViewEventTranslatorBase.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqAbstractItemViewEventTranslatorBase_t {
    uint offsetsAndSizes[22];
    char stringdata0[38];
    char stringdata1[10];
    char stringdata2[1];
    char stringdata3[12];
    char stringdata4[12];
    char stringdata5[16];
    char stringdata6[17];
    char stringdata7[19];
    char stringdata8[15];
    char stringdata9[15];
    char stringdata10[23];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqAbstractItemViewEventTranslatorBase_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqAbstractItemViewEventTranslatorBase_t qt_meta_stringdata_pqAbstractItemViewEventTranslatorBase = {
    {
        QT_MOC_LITERAL(0, 37),  // "pqAbstractItemViewEventTransl..."
        QT_MOC_LITERAL(38, 9),  // "onClicked"
        QT_MOC_LITERAL(48, 0),  // ""
        QT_MOC_LITERAL(49, 11),  // "QModelIndex"
        QT_MOC_LITERAL(61, 11),  // "onActivated"
        QT_MOC_LITERAL(73, 15),  // "onDoubleClicked"
        QT_MOC_LITERAL(89, 16),  // "onCurrentChanged"
        QT_MOC_LITERAL(106, 18),  // "onSelectionChanged"
        QT_MOC_LITERAL(125, 14),  // "QItemSelection"
        QT_MOC_LITERAL(140, 14),  // "onEnteredCheck"
        QT_MOC_LITERAL(155, 22)   // "onViewportEnteredCheck"
    },
    "pqAbstractItemViewEventTranslatorBase",
    "onClicked",
    "",
    "QModelIndex",
    "onActivated",
    "onDoubleClicked",
    "onCurrentChanged",
    "onSelectionChanged",
    "QItemSelection",
    "onEnteredCheck",
    "onViewportEnteredCheck"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqAbstractItemViewEventTranslatorBase[] = {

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
       1,    1,   56,    2, 0x09,    1 /* Protected */,
       4,    1,   59,    2, 0x09,    3 /* Protected */,
       5,    1,   62,    2, 0x09,    5 /* Protected */,
       6,    1,   65,    2, 0x09,    7 /* Protected */,
       7,    1,   68,    2, 0x09,    9 /* Protected */,
       9,    1,   71,    2, 0x09,   11 /* Protected */,
      10,    0,   74,    2, 0x09,   13 /* Protected */,

 // slots: parameters
    QMetaType::Void, 0x80000000 | 3,    2,
    QMetaType::Void, 0x80000000 | 3,    2,
    QMetaType::Void, 0x80000000 | 3,    2,
    QMetaType::Void, 0x80000000 | 3,    2,
    QMetaType::Void, 0x80000000 | 8,    2,
    QMetaType::Void, 0x80000000 | 3,    2,
    QMetaType::Void,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqAbstractItemViewEventTranslatorBase::staticMetaObject = { {
    QMetaObject::SuperData::link<pqWidgetEventTranslator::staticMetaObject>(),
    qt_meta_stringdata_pqAbstractItemViewEventTranslatorBase.offsetsAndSizes,
    qt_meta_data_pqAbstractItemViewEventTranslatorBase,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqAbstractItemViewEventTranslatorBase_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqAbstractItemViewEventTranslatorBase, std::true_type>,
        // method 'onClicked'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QModelIndex &, std::false_type>,
        // method 'onActivated'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QModelIndex &, std::false_type>,
        // method 'onDoubleClicked'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QModelIndex &, std::false_type>,
        // method 'onCurrentChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QModelIndex &, std::false_type>,
        // method 'onSelectionChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QItemSelection &, std::false_type>,
        // method 'onEnteredCheck'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QModelIndex &, std::false_type>,
        // method 'onViewportEnteredCheck'
        QtPrivate::TypeAndForceComplete<void, std::false_type>
    >,
    nullptr
} };

void pqAbstractItemViewEventTranslatorBase::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqAbstractItemViewEventTranslatorBase *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->onClicked((*reinterpret_cast< std::add_pointer_t<QModelIndex>>(_a[1]))); break;
        case 1: _t->onActivated((*reinterpret_cast< std::add_pointer_t<QModelIndex>>(_a[1]))); break;
        case 2: _t->onDoubleClicked((*reinterpret_cast< std::add_pointer_t<QModelIndex>>(_a[1]))); break;
        case 3: _t->onCurrentChanged((*reinterpret_cast< std::add_pointer_t<QModelIndex>>(_a[1]))); break;
        case 4: _t->onSelectionChanged((*reinterpret_cast< std::add_pointer_t<QItemSelection>>(_a[1]))); break;
        case 5: _t->onEnteredCheck((*reinterpret_cast< std::add_pointer_t<QModelIndex>>(_a[1]))); break;
        case 6: _t->onViewportEnteredCheck(); break;
        default: ;
        }
    }
}

const QMetaObject *pqAbstractItemViewEventTranslatorBase::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqAbstractItemViewEventTranslatorBase::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqAbstractItemViewEventTranslatorBase.stringdata0))
        return static_cast<void*>(this);
    return pqWidgetEventTranslator::qt_metacast(_clname);
}

int pqAbstractItemViewEventTranslatorBase::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = pqWidgetEventTranslator::qt_metacall(_c, _id, _a);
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
