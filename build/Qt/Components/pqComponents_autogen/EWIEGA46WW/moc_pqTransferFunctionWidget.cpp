/****************************************************************************
** Meta object code from reading C++ file 'pqTransferFunctionWidget.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/Components/pqTransferFunctionWidget.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqTransferFunctionWidget.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqTransferFunctionWidget_t {
    uint offsetsAndSizes[44];
    char stringdata0[25];
    char stringdata1[20];
    char stringdata2[1];
    char stringdata3[10];
    char stringdata4[6];
    char stringdata5[22];
    char stringdata6[19];
    char stringdata7[25];
    char stringdata8[9];
    char stringdata9[9];
    char stringdata10[26];
    char stringdata11[16];
    char stringdata12[24];
    char stringdata13[5];
    char stringdata14[7];
    char stringdata15[18];
    char stringdata16[10];
    char stringdata17[6];
    char stringdata18[22];
    char stringdata19[27];
    char stringdata20[16];
    char stringdata21[31];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqTransferFunctionWidget_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqTransferFunctionWidget_t qt_meta_stringdata_pqTransferFunctionWidget = {
    {
        QT_MOC_LITERAL(0, 24),  // "pqTransferFunctionWidget"
        QT_MOC_LITERAL(25, 19),  // "currentPointChanged"
        QT_MOC_LITERAL(45, 0),  // ""
        QT_MOC_LITERAL(46, 9),  // "vtkIdType"
        QT_MOC_LITERAL(56, 5),  // "index"
        QT_MOC_LITERAL(62, 21),  // "controlPointsModified"
        QT_MOC_LITERAL(84, 18),  // "chartRangeModified"
        QT_MOC_LITERAL(103, 24),  // "rangeHandlesRangeChanged"
        QT_MOC_LITERAL(128, 8),  // "rangeMin"
        QT_MOC_LITERAL(137, 8),  // "rangeMax"
        QT_MOC_LITERAL(146, 25),  // "rangeHandlesDoubleClicked"
        QT_MOC_LITERAL(172, 15),  // "setCurrentPoint"
        QT_MOC_LITERAL(188, 23),  // "setCurrentPointPosition"
        QT_MOC_LITERAL(212, 4),  // "xpos"
        QT_MOC_LITERAL(217, 6),  // "render"
        QT_MOC_LITERAL(224, 17),  // "setHistogramTable"
        QT_MOC_LITERAL(242, 9),  // "vtkTable*"
        QT_MOC_LITERAL(252, 5),  // "table"
        QT_MOC_LITERAL(258, 21),  // "onCurrentChangedEvent"
        QT_MOC_LITERAL(280, 26),  // "onRangeHandlesRangeChanged"
        QT_MOC_LITERAL(307, 15),  // "showUsageStatus"
        QT_MOC_LITERAL(323, 30)   // "editColorAtCurrentControlPoint"
    },
    "pqTransferFunctionWidget",
    "currentPointChanged",
    "",
    "vtkIdType",
    "index",
    "controlPointsModified",
    "chartRangeModified",
    "rangeHandlesRangeChanged",
    "rangeMin",
    "rangeMax",
    "rangeHandlesDoubleClicked",
    "setCurrentPoint",
    "setCurrentPointPosition",
    "xpos",
    "render",
    "setHistogramTable",
    "vtkTable*",
    "table",
    "onCurrentChangedEvent",
    "onRangeHandlesRangeChanged",
    "showUsageStatus",
    "editColorAtCurrentControlPoint"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqTransferFunctionWidget[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
      13,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       5,       // signalCount

 // signals: name, argc, parameters, tag, flags, initial metatype offsets
       1,    1,   92,    2, 0x06,    1 /* Public */,
       5,    0,   95,    2, 0x06,    3 /* Public */,
       6,    0,   96,    2, 0x06,    4 /* Public */,
       7,    2,   97,    2, 0x06,    5 /* Public */,
      10,    0,  102,    2, 0x06,    8 /* Public */,

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
      11,    1,  103,    2, 0x0a,    9 /* Public */,
      12,    1,  106,    2, 0x0a,   11 /* Public */,
      14,    0,  109,    2, 0x0a,   13 /* Public */,
      15,    1,  110,    2, 0x0a,   14 /* Public */,
      18,    0,  113,    2, 0x09,   16 /* Protected */,
      19,    0,  114,    2, 0x09,   17 /* Protected */,
      20,    0,  115,    2, 0x09,   18 /* Protected */,
      21,    0,  116,    2, 0x09,   19 /* Protected */,

 // signals: parameters
    QMetaType::Void, 0x80000000 | 3,    4,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Double, QMetaType::Double,    8,    9,
    QMetaType::Void,

 // slots: parameters
    QMetaType::Void, 0x80000000 | 3,    4,
    QMetaType::Void, QMetaType::Double,   13,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 16,   17,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqTransferFunctionWidget::staticMetaObject = { {
    QMetaObject::SuperData::link<QWidget::staticMetaObject>(),
    qt_meta_stringdata_pqTransferFunctionWidget.offsetsAndSizes,
    qt_meta_data_pqTransferFunctionWidget,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqTransferFunctionWidget_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqTransferFunctionWidget, std::true_type>,
        // method 'currentPointChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<vtkIdType, std::false_type>,
        // method 'controlPointsModified'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'chartRangeModified'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'rangeHandlesRangeChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<double, std::false_type>,
        QtPrivate::TypeAndForceComplete<double, std::false_type>,
        // method 'rangeHandlesDoubleClicked'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'setCurrentPoint'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<vtkIdType, std::false_type>,
        // method 'setCurrentPointPosition'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<double, std::false_type>,
        // method 'render'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'setHistogramTable'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<vtkTable *, std::false_type>,
        // method 'onCurrentChangedEvent'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'onRangeHandlesRangeChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'showUsageStatus'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'editColorAtCurrentControlPoint'
        QtPrivate::TypeAndForceComplete<void, std::false_type>
    >,
    nullptr
} };

void pqTransferFunctionWidget::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqTransferFunctionWidget *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->currentPointChanged((*reinterpret_cast< std::add_pointer_t<vtkIdType>>(_a[1]))); break;
        case 1: _t->controlPointsModified(); break;
        case 2: _t->chartRangeModified(); break;
        case 3: _t->rangeHandlesRangeChanged((*reinterpret_cast< std::add_pointer_t<double>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<double>>(_a[2]))); break;
        case 4: _t->rangeHandlesDoubleClicked(); break;
        case 5: _t->setCurrentPoint((*reinterpret_cast< std::add_pointer_t<vtkIdType>>(_a[1]))); break;
        case 6: _t->setCurrentPointPosition((*reinterpret_cast< std::add_pointer_t<double>>(_a[1]))); break;
        case 7: _t->render(); break;
        case 8: _t->setHistogramTable((*reinterpret_cast< std::add_pointer_t<vtkTable*>>(_a[1]))); break;
        case 9: _t->onCurrentChangedEvent(); break;
        case 10: _t->onRangeHandlesRangeChanged(); break;
        case 11: _t->showUsageStatus(); break;
        case 12: _t->editColorAtCurrentControlPoint(); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (pqTransferFunctionWidget::*)(vtkIdType );
            if (_t _q_method = &pqTransferFunctionWidget::currentPointChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (pqTransferFunctionWidget::*)();
            if (_t _q_method = &pqTransferFunctionWidget::controlPointsModified; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (pqTransferFunctionWidget::*)();
            if (_t _q_method = &pqTransferFunctionWidget::chartRangeModified; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 2;
                return;
            }
        }
        {
            using _t = void (pqTransferFunctionWidget::*)(double , double );
            if (_t _q_method = &pqTransferFunctionWidget::rangeHandlesRangeChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 3;
                return;
            }
        }
        {
            using _t = void (pqTransferFunctionWidget::*)();
            if (_t _q_method = &pqTransferFunctionWidget::rangeHandlesDoubleClicked; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 4;
                return;
            }
        }
    }
}

const QMetaObject *pqTransferFunctionWidget::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqTransferFunctionWidget::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqTransferFunctionWidget.stringdata0))
        return static_cast<void*>(this);
    return QWidget::qt_metacast(_clname);
}

int pqTransferFunctionWidget::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QWidget::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 13)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 13;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 13)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 13;
    }
    return _id;
}

// SIGNAL 0
void pqTransferFunctionWidget::currentPointChanged(vtkIdType _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}

// SIGNAL 1
void pqTransferFunctionWidget::controlPointsModified()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}

// SIGNAL 2
void pqTransferFunctionWidget::chartRangeModified()
{
    QMetaObject::activate(this, &staticMetaObject, 2, nullptr);
}

// SIGNAL 3
void pqTransferFunctionWidget::rangeHandlesRangeChanged(double _t1, double _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 3, _a);
}

// SIGNAL 4
void pqTransferFunctionWidget::rangeHandlesDoubleClicked()
{
    QMetaObject::activate(this, &staticMetaObject, 4, nullptr);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
