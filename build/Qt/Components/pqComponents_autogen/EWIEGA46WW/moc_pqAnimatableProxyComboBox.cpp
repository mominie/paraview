/****************************************************************************
** Meta object code from reading C++ file 'pqAnimatableProxyComboBox.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/Components/pqAnimatableProxyComboBox.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqAnimatableProxyComboBox.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqAnimatableProxyComboBox_t {
    uint offsetsAndSizes[24];
    char stringdata0[26];
    char stringdata1[20];
    char stringdata2[1];
    char stringdata3[12];
    char stringdata4[14];
    char stringdata5[18];
    char stringdata6[4];
    char stringdata7[16];
    char stringdata8[14];
    char stringdata9[26];
    char stringdata10[23];
    char stringdata11[4];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqAnimatableProxyComboBox_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqAnimatableProxyComboBox_t qt_meta_stringdata_pqAnimatableProxyComboBox = {
    {
        QT_MOC_LITERAL(0, 25),  // "pqAnimatableProxyComboBox"
        QT_MOC_LITERAL(26, 19),  // "currentProxyChanged"
        QT_MOC_LITERAL(46, 0),  // ""
        QT_MOC_LITERAL(47, 11),  // "vtkSMProxy*"
        QT_MOC_LITERAL(59, 13),  // "onSourceAdded"
        QT_MOC_LITERAL(73, 17),  // "pqPipelineSource*"
        QT_MOC_LITERAL(91, 3),  // "src"
        QT_MOC_LITERAL(95, 15),  // "onSourceRemoved"
        QT_MOC_LITERAL(111, 13),  // "onNameChanged"
        QT_MOC_LITERAL(125, 25),  // "pqServerManagerModelItem*"
        QT_MOC_LITERAL(151, 22),  // "onCurrentSourceChanged"
        QT_MOC_LITERAL(174, 3)   // "idx"
    },
    "pqAnimatableProxyComboBox",
    "currentProxyChanged",
    "",
    "vtkSMProxy*",
    "onSourceAdded",
    "pqPipelineSource*",
    "src",
    "onSourceRemoved",
    "onNameChanged",
    "pqServerManagerModelItem*",
    "onCurrentSourceChanged",
    "idx"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqAnimatableProxyComboBox[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
       5,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       1,       // signalCount

 // signals: name, argc, parameters, tag, flags, initial metatype offsets
       1,    1,   44,    2, 0x06,    1 /* Public */,

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       4,    1,   47,    2, 0x09,    3 /* Protected */,
       7,    1,   50,    2, 0x09,    5 /* Protected */,
       8,    1,   53,    2, 0x09,    7 /* Protected */,
      10,    1,   56,    2, 0x09,    9 /* Protected */,

 // signals: parameters
    QMetaType::Void, 0x80000000 | 3,    2,

 // slots: parameters
    QMetaType::Void, 0x80000000 | 5,    6,
    QMetaType::Void, 0x80000000 | 5,    6,
    QMetaType::Void, 0x80000000 | 9,    6,
    QMetaType::Void, QMetaType::Int,   11,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqAnimatableProxyComboBox::staticMetaObject = { {
    QMetaObject::SuperData::link<QComboBox::staticMetaObject>(),
    qt_meta_stringdata_pqAnimatableProxyComboBox.offsetsAndSizes,
    qt_meta_data_pqAnimatableProxyComboBox,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqAnimatableProxyComboBox_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqAnimatableProxyComboBox, std::true_type>,
        // method 'currentProxyChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<vtkSMProxy *, std::false_type>,
        // method 'onSourceAdded'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqPipelineSource *, std::false_type>,
        // method 'onSourceRemoved'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqPipelineSource *, std::false_type>,
        // method 'onNameChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqServerManagerModelItem *, std::false_type>,
        // method 'onCurrentSourceChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>
    >,
    nullptr
} };

void pqAnimatableProxyComboBox::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqAnimatableProxyComboBox *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->currentProxyChanged((*reinterpret_cast< std::add_pointer_t<vtkSMProxy*>>(_a[1]))); break;
        case 1: _t->onSourceAdded((*reinterpret_cast< std::add_pointer_t<pqPipelineSource*>>(_a[1]))); break;
        case 2: _t->onSourceRemoved((*reinterpret_cast< std::add_pointer_t<pqPipelineSource*>>(_a[1]))); break;
        case 3: _t->onNameChanged((*reinterpret_cast< std::add_pointer_t<pqServerManagerModelItem*>>(_a[1]))); break;
        case 4: _t->onCurrentSourceChanged((*reinterpret_cast< std::add_pointer_t<int>>(_a[1]))); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (pqAnimatableProxyComboBox::*)(vtkSMProxy * );
            if (_t _q_method = &pqAnimatableProxyComboBox::currentProxyChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 0;
                return;
            }
        }
    }
}

const QMetaObject *pqAnimatableProxyComboBox::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqAnimatableProxyComboBox::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqAnimatableProxyComboBox.stringdata0))
        return static_cast<void*>(this);
    return QComboBox::qt_metacast(_clname);
}

int pqAnimatableProxyComboBox::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QComboBox::qt_metacall(_c, _id, _a);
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

// SIGNAL 0
void pqAnimatableProxyComboBox::currentProxyChanged(vtkSMProxy * _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
