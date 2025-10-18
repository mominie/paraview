/****************************************************************************
** Meta object code from reading C++ file 'pqChartSelectionReaction.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/ApplicationComponents/pqChartSelectionReaction.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqChartSelectionReaction.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqChartSelectionReaction_t {
    uint offsetsAndSizes[14];
    char stringdata0[25];
    char stringdata1[10];
    char stringdata2[1];
    char stringdata3[14];
    char stringdata4[17];
    char stringdata5[21];
    char stringdata6[18];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqChartSelectionReaction_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqChartSelectionReaction_t qt_meta_stringdata_pqChartSelectionReaction = {
    {
        QT_MOC_LITERAL(0, 24),  // "pqChartSelectionReaction"
        QT_MOC_LITERAL(25, 9),  // "triggered"
        QT_MOC_LITERAL(35, 0),  // ""
        QT_MOC_LITERAL(36, 13),  // "stopSelection"
        QT_MOC_LITERAL(50, 16),  // "modifiersChanged"
        QT_MOC_LITERAL(67, 20),  // "getSelectionModifier"
        QT_MOC_LITERAL(88, 17)   // "updateEnableState"
    },
    "pqChartSelectionReaction",
    "triggered",
    "",
    "stopSelection",
    "modifiersChanged",
    "getSelectionModifier",
    "updateEnableState"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqChartSelectionReaction[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
       5,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       1,    1,   44,    2, 0x09,    1 /* Protected */,
       3,    0,   47,    2, 0x09,    3 /* Protected */,
       4,    0,   48,    2, 0x09,    4 /* Protected */,
       5,    0,   49,    2, 0x09,    5 /* Protected */,
       6,    0,   50,    2, 0x09,    6 /* Protected */,

 // slots: parameters
    QMetaType::Void, QMetaType::Bool,    2,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Int,
    QMetaType::Void,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqChartSelectionReaction::staticMetaObject = { {
    QMetaObject::SuperData::link<pqSelectionReaction::staticMetaObject>(),
    qt_meta_stringdata_pqChartSelectionReaction.offsetsAndSizes,
    qt_meta_data_pqChartSelectionReaction,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqChartSelectionReaction_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqChartSelectionReaction, std::true_type>,
        // method 'triggered'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<bool, std::false_type>,
        // method 'stopSelection'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'modifiersChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'getSelectionModifier'
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        // method 'updateEnableState'
        QtPrivate::TypeAndForceComplete<void, std::false_type>
    >,
    nullptr
} };

void pqChartSelectionReaction::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqChartSelectionReaction *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->triggered((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1]))); break;
        case 1: _t->stopSelection(); break;
        case 2: _t->modifiersChanged(); break;
        case 3: { int _r = _t->getSelectionModifier();
            if (_a[0]) *reinterpret_cast< int*>(_a[0]) = std::move(_r); }  break;
        case 4: _t->updateEnableState(); break;
        default: ;
        }
    }
}

const QMetaObject *pqChartSelectionReaction::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqChartSelectionReaction::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqChartSelectionReaction.stringdata0))
        return static_cast<void*>(this);
    return pqSelectionReaction::qt_metacast(_clname);
}

int pqChartSelectionReaction::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = pqSelectionReaction::qt_metacall(_c, _id, _a);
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
    }
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
