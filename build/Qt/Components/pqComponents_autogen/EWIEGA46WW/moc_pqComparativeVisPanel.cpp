/****************************************************************************
** Meta object code from reading C++ file 'pqComparativeVisPanel.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/Components/pqComparativeVisPanel.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqComparativeVisPanel.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqComparativeVisPanel_t {
    uint offsetsAndSizes[20];
    char stringdata0[22];
    char stringdata1[8];
    char stringdata2[1];
    char stringdata3[8];
    char stringdata4[13];
    char stringdata5[21];
    char stringdata6[26];
    char stringdata7[12];
    char stringdata8[16];
    char stringdata9[6];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqComparativeVisPanel_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqComparativeVisPanel_t qt_meta_stringdata_pqComparativeVisPanel = {
    {
        QT_MOC_LITERAL(0, 21),  // "pqComparativeVisPanel"
        QT_MOC_LITERAL(22, 7),  // "setView"
        QT_MOC_LITERAL(30, 0),  // ""
        QT_MOC_LITERAL(31, 7),  // "pqView*"
        QT_MOC_LITERAL(39, 12),  // "addParameter"
        QT_MOC_LITERAL(52, 20),  // "updateParametersList"
        QT_MOC_LITERAL(73, 25),  // "parameterSelectionChanged"
        QT_MOC_LITERAL(99, 11),  // "sizeUpdated"
        QT_MOC_LITERAL(111, 15),  // "removeParameter"
        QT_MOC_LITERAL(127, 5)   // "index"
    },
    "pqComparativeVisPanel",
    "setView",
    "",
    "pqView*",
    "addParameter",
    "updateParametersList",
    "parameterSelectionChanged",
    "sizeUpdated",
    "removeParameter",
    "index"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqComparativeVisPanel[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
       6,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       1,    1,   50,    2, 0x0a,    1 /* Public */,
       4,    0,   53,    2, 0x09,    3 /* Protected */,
       5,    0,   54,    2, 0x09,    4 /* Protected */,
       6,    0,   55,    2, 0x09,    5 /* Protected */,
       7,    0,   56,    2, 0x09,    6 /* Protected */,
       8,    1,   57,    2, 0x09,    7 /* Protected */,

 // slots: parameters
    QMetaType::Void, 0x80000000 | 3,    2,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Int,    9,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqComparativeVisPanel::staticMetaObject = { {
    QMetaObject::SuperData::link<QWidget::staticMetaObject>(),
    qt_meta_stringdata_pqComparativeVisPanel.offsetsAndSizes,
    qt_meta_data_pqComparativeVisPanel,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqComparativeVisPanel_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqComparativeVisPanel, std::true_type>,
        // method 'setView'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqView *, std::false_type>,
        // method 'addParameter'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'updateParametersList'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'parameterSelectionChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'sizeUpdated'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'removeParameter'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>
    >,
    nullptr
} };

void pqComparativeVisPanel::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqComparativeVisPanel *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->setView((*reinterpret_cast< std::add_pointer_t<pqView*>>(_a[1]))); break;
        case 1: _t->addParameter(); break;
        case 2: _t->updateParametersList(); break;
        case 3: _t->parameterSelectionChanged(); break;
        case 4: _t->sizeUpdated(); break;
        case 5: _t->removeParameter((*reinterpret_cast< std::add_pointer_t<int>>(_a[1]))); break;
        default: ;
        }
    }
}

const QMetaObject *pqComparativeVisPanel::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqComparativeVisPanel::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqComparativeVisPanel.stringdata0))
        return static_cast<void*>(this);
    return QWidget::qt_metacast(_clname);
}

int pqComparativeVisPanel::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QWidget::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 6)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 6;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 6)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 6;
    }
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
