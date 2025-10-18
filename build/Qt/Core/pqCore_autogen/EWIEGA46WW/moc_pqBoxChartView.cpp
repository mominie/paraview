/****************************************************************************
** Meta object code from reading C++ file 'pqBoxChartView.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/Core/pqBoxChartView.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqBoxChartView.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqBoxChartView_t {
    uint offsetsAndSizes[20];
    char stringdata0[15];
    char stringdata1[8];
    char stringdata2[1];
    char stringdata3[22];
    char stringdata4[5];
    char stringdata5[20];
    char stringdata6[18];
    char stringdata7[23];
    char stringdata8[31];
    char stringdata9[8];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqBoxChartView_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqBoxChartView_t qt_meta_stringdata_pqBoxChartView = {
    {
        QT_MOC_LITERAL(0, 14),  // "pqBoxChartView"
        QT_MOC_LITERAL(15, 7),  // "showing"
        QT_MOC_LITERAL(23, 0),  // ""
        QT_MOC_LITERAL(24, 21),  // "pqDataRepresentation*"
        QT_MOC_LITERAL(46, 4),  // "repr"
        QT_MOC_LITERAL(51, 19),  // "onAddRepresentation"
        QT_MOC_LITERAL(71, 17),  // "pqRepresentation*"
        QT_MOC_LITERAL(89, 22),  // "onRemoveRepresentation"
        QT_MOC_LITERAL(112, 30),  // "updateRepresentationVisibility"
        QT_MOC_LITERAL(143, 7)   // "visible"
    },
    "pqBoxChartView",
    "showing",
    "",
    "pqDataRepresentation*",
    "repr",
    "onAddRepresentation",
    "pqRepresentation*",
    "onRemoveRepresentation",
    "updateRepresentationVisibility",
    "visible"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqBoxChartView[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
       4,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       1,       // signalCount

 // signals: name, argc, parameters, tag, flags, initial metatype offsets
       1,    1,   38,    2, 0x06,    1 /* Public */,

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       5,    1,   41,    2, 0x0a,    3 /* Public */,
       7,    1,   44,    2, 0x0a,    5 /* Public */,
       8,    2,   47,    2, 0x09,    7 /* Protected */,

 // signals: parameters
    QMetaType::Void, 0x80000000 | 3,    4,

 // slots: parameters
    QMetaType::Void, 0x80000000 | 6,    2,
    QMetaType::Void, 0x80000000 | 6,    2,
    QMetaType::Void, 0x80000000 | 6, QMetaType::Bool,    4,    9,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqBoxChartView::staticMetaObject = { {
    QMetaObject::SuperData::link<pqContextView::staticMetaObject>(),
    qt_meta_stringdata_pqBoxChartView.offsetsAndSizes,
    qt_meta_data_pqBoxChartView,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqBoxChartView_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqBoxChartView, std::true_type>,
        // method 'showing'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqDataRepresentation *, std::false_type>,
        // method 'onAddRepresentation'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqRepresentation *, std::false_type>,
        // method 'onRemoveRepresentation'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqRepresentation *, std::false_type>,
        // method 'updateRepresentationVisibility'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqRepresentation *, std::false_type>,
        QtPrivate::TypeAndForceComplete<bool, std::false_type>
    >,
    nullptr
} };

void pqBoxChartView::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqBoxChartView *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->showing((*reinterpret_cast< std::add_pointer_t<pqDataRepresentation*>>(_a[1]))); break;
        case 1: _t->onAddRepresentation((*reinterpret_cast< std::add_pointer_t<pqRepresentation*>>(_a[1]))); break;
        case 2: _t->onRemoveRepresentation((*reinterpret_cast< std::add_pointer_t<pqRepresentation*>>(_a[1]))); break;
        case 3: _t->updateRepresentationVisibility((*reinterpret_cast< std::add_pointer_t<pqRepresentation*>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<bool>>(_a[2]))); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (pqBoxChartView::*)(pqDataRepresentation * );
            if (_t _q_method = &pqBoxChartView::showing; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 0;
                return;
            }
        }
    }
}

const QMetaObject *pqBoxChartView::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqBoxChartView::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqBoxChartView.stringdata0))
        return static_cast<void*>(this);
    return pqContextView::qt_metacast(_clname);
}

int pqBoxChartView::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = pqContextView::qt_metacall(_c, _id, _a);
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

// SIGNAL 0
void pqBoxChartView::showing(pqDataRepresentation * _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
