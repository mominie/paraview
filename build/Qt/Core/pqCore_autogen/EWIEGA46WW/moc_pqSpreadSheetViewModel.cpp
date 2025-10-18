/****************************************************************************
** Meta object code from reading C++ file 'pqSpreadSheetViewModel.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/Core/pqSpreadSheetViewModel.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqSpreadSheetViewModel.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqSpreadSheetViewModel_t {
    uint offsetsAndSizes[32];
    char stringdata0[23];
    char stringdata1[17];
    char stringdata2[1];
    char stringdata3[15];
    char stringdata4[10];
    char stringdata5[12];
    char stringdata6[24];
    char stringdata7[22];
    char stringdata8[29];
    char stringdata9[12];
    char stringdata10[14];
    char stringdata11[24];
    char stringdata12[14];
    char stringdata13[11];
    char stringdata14[10];
    char stringdata15[21];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqSpreadSheetViewModel_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqSpreadSheetViewModel_t qt_meta_stringdata_pqSpreadSheetViewModel = {
    {
        QT_MOC_LITERAL(0, 22),  // "pqSpreadSheetViewModel"
        QT_MOC_LITERAL(23, 16),  // "selectionChanged"
        QT_MOC_LITERAL(40, 0),  // ""
        QT_MOC_LITERAL(41, 14),  // "QItemSelection"
        QT_MOC_LITERAL(56, 9),  // "selection"
        QT_MOC_LITERAL(66, 11),  // "forceUpdate"
        QT_MOC_LITERAL(78, 23),  // "setActiveRepresentation"
        QT_MOC_LITERAL(102, 21),  // "pqDataRepresentation*"
        QT_MOC_LITERAL(124, 28),  // "setActiveRepresentationProxy"
        QT_MOC_LITERAL(153, 11),  // "vtkSMProxy*"
        QT_MOC_LITERAL(165, 13),  // "delayedUpdate"
        QT_MOC_LITERAL(179, 23),  // "triggerSelectionChanged"
        QT_MOC_LITERAL(203, 13),  // "onDataFetched"
        QT_MOC_LITERAL(217, 10),  // "vtkObject*"
        QT_MOC_LITERAL(228, 9),  // "call_data"
        QT_MOC_LITERAL(238, 20)   // "hiddenColumnsChanged"
    },
    "pqSpreadSheetViewModel",
    "selectionChanged",
    "",
    "QItemSelection",
    "selection",
    "forceUpdate",
    "setActiveRepresentation",
    "pqDataRepresentation*",
    "setActiveRepresentationProxy",
    "vtkSMProxy*",
    "delayedUpdate",
    "triggerSelectionChanged",
    "onDataFetched",
    "vtkObject*",
    "call_data",
    "hiddenColumnsChanged"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqSpreadSheetViewModel[] = {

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
       1,    1,   62,    2, 0x06,    1 /* Public */,

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       5,    0,   65,    2, 0x0a,    3 /* Public */,
       6,    1,   66,    2, 0x0a,    4 /* Public */,
       8,    1,   69,    2, 0x0a,    6 /* Public */,
      10,    0,   72,    2, 0x08,    8 /* Private */,
      11,    0,   73,    2, 0x08,    9 /* Private */,
      12,    4,   74,    2, 0x08,   10 /* Private */,
      15,    0,   83,    2, 0x08,   15 /* Private */,

 // signals: parameters
    QMetaType::Void, 0x80000000 | 3,    4,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 7,    2,
    QMetaType::Void, 0x80000000 | 9,    2,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 13, QMetaType::ULong, QMetaType::VoidStar, QMetaType::VoidStar,    2,    2,    2,   14,
    QMetaType::Void,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqSpreadSheetViewModel::staticMetaObject = { {
    QMetaObject::SuperData::link<QAbstractTableModel::staticMetaObject>(),
    qt_meta_stringdata_pqSpreadSheetViewModel.offsetsAndSizes,
    qt_meta_data_pqSpreadSheetViewModel,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqSpreadSheetViewModel_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqSpreadSheetViewModel, std::true_type>,
        // method 'selectionChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QItemSelection &, std::false_type>,
        // method 'forceUpdate'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'setActiveRepresentation'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqDataRepresentation *, std::false_type>,
        // method 'setActiveRepresentationProxy'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<vtkSMProxy *, std::false_type>,
        // method 'delayedUpdate'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'triggerSelectionChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'onDataFetched'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<vtkObject *, std::false_type>,
        QtPrivate::TypeAndForceComplete<unsigned long, std::false_type>,
        QtPrivate::TypeAndForceComplete<void *, std::false_type>,
        QtPrivate::TypeAndForceComplete<void *, std::false_type>,
        // method 'hiddenColumnsChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>
    >,
    nullptr
} };

void pqSpreadSheetViewModel::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqSpreadSheetViewModel *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->selectionChanged((*reinterpret_cast< std::add_pointer_t<QItemSelection>>(_a[1]))); break;
        case 1: _t->forceUpdate(); break;
        case 2: _t->setActiveRepresentation((*reinterpret_cast< std::add_pointer_t<pqDataRepresentation*>>(_a[1]))); break;
        case 3: _t->setActiveRepresentationProxy((*reinterpret_cast< std::add_pointer_t<vtkSMProxy*>>(_a[1]))); break;
        case 4: _t->delayedUpdate(); break;
        case 5: _t->triggerSelectionChanged(); break;
        case 6: _t->onDataFetched((*reinterpret_cast< std::add_pointer_t<vtkObject*>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<ulong>>(_a[2])),(*reinterpret_cast< std::add_pointer_t<void*>>(_a[3])),(*reinterpret_cast< std::add_pointer_t<void*>>(_a[4]))); break;
        case 7: _t->hiddenColumnsChanged(); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (pqSpreadSheetViewModel::*)(const QItemSelection & );
            if (_t _q_method = &pqSpreadSheetViewModel::selectionChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 0;
                return;
            }
        }
    }
}

const QMetaObject *pqSpreadSheetViewModel::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqSpreadSheetViewModel::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqSpreadSheetViewModel.stringdata0))
        return static_cast<void*>(this);
    return QAbstractTableModel::qt_metacast(_clname);
}

int pqSpreadSheetViewModel::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QAbstractTableModel::qt_metacall(_c, _id, _a);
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
void pqSpreadSheetViewModel::selectionChanged(const QItemSelection & _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
