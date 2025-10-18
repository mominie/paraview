/****************************************************************************
** Meta object code from reading C++ file 'pqOutputPortComboBox.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/Components/pqOutputPortComboBox.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqOutputPortComboBox.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqOutputPortComboBox_t {
    uint offsetsAndSizes[32];
    char stringdata0[21];
    char stringdata1[20];
    char stringdata2[1];
    char stringdata3[14];
    char stringdata4[15];
    char stringdata5[5];
    char stringdata6[12];
    char stringdata7[26];
    char stringdata8[5];
    char stringdata9[12];
    char stringdata10[22];
    char stringdata11[6];
    char stringdata12[10];
    char stringdata13[18];
    char stringdata14[7];
    char stringdata15[13];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqOutputPortComboBox_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqOutputPortComboBox_t qt_meta_stringdata_pqOutputPortComboBox = {
    {
        QT_MOC_LITERAL(0, 20),  // "pqOutputPortComboBox"
        QT_MOC_LITERAL(21, 19),  // "currentIndexChanged"
        QT_MOC_LITERAL(41, 0),  // ""
        QT_MOC_LITERAL(42, 13),  // "pqOutputPort*"
        QT_MOC_LITERAL(56, 14),  // "setCurrentPort"
        QT_MOC_LITERAL(71, 4),  // "port"
        QT_MOC_LITERAL(76, 11),  // "nameChanged"
        QT_MOC_LITERAL(88, 25),  // "pqServerManagerModelItem*"
        QT_MOC_LITERAL(114, 4),  // "item"
        QT_MOC_LITERAL(119, 11),  // "portChanged"
        QT_MOC_LITERAL(131, 21),  // "onCurrentIndexChanged"
        QT_MOC_LITERAL(153, 5),  // "index"
        QT_MOC_LITERAL(159, 9),  // "addSource"
        QT_MOC_LITERAL(169, 17),  // "pqPipelineSource*"
        QT_MOC_LITERAL(187, 6),  // "source"
        QT_MOC_LITERAL(194, 12)   // "removeSource"
    },
    "pqOutputPortComboBox",
    "currentIndexChanged",
    "",
    "pqOutputPort*",
    "setCurrentPort",
    "port",
    "nameChanged",
    "pqServerManagerModelItem*",
    "item",
    "portChanged",
    "onCurrentIndexChanged",
    "index",
    "addSource",
    "pqPipelineSource*",
    "source",
    "removeSource"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqOutputPortComboBox[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
       7,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       1,       // signalCount

 // signals: name, argc, parameters, tag, flags, initial metatype offsets
       1,    1,   56,    2, 0x06,    1 /* Public */,

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       4,    1,   59,    2, 0x0a,    3 /* Public */,
       6,    1,   62,    2, 0x08,    5 /* Private */,
       9,    1,   65,    2, 0x08,    7 /* Private */,
      10,    1,   68,    2, 0x08,    9 /* Private */,
      12,    1,   71,    2, 0x08,   11 /* Private */,
      15,    1,   74,    2, 0x08,   13 /* Private */,

 // signals: parameters
    QMetaType::Void, 0x80000000 | 3,    2,

 // slots: parameters
    QMetaType::Void, 0x80000000 | 3,    5,
    QMetaType::Void, 0x80000000 | 7,    8,
    QMetaType::Void, 0x80000000 | 3,    8,
    QMetaType::Void, QMetaType::Int,   11,
    QMetaType::Void, 0x80000000 | 13,   14,
    QMetaType::Void, 0x80000000 | 13,   14,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqOutputPortComboBox::staticMetaObject = { {
    QMetaObject::SuperData::link<QComboBox::staticMetaObject>(),
    qt_meta_stringdata_pqOutputPortComboBox.offsetsAndSizes,
    qt_meta_data_pqOutputPortComboBox,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqOutputPortComboBox_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqOutputPortComboBox, std::true_type>,
        // method 'currentIndexChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqOutputPort *, std::false_type>,
        // method 'setCurrentPort'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqOutputPort *, std::false_type>,
        // method 'nameChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqServerManagerModelItem *, std::false_type>,
        // method 'portChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqOutputPort *, std::false_type>,
        // method 'onCurrentIndexChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        // method 'addSource'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqPipelineSource *, std::false_type>,
        // method 'removeSource'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqPipelineSource *, std::false_type>
    >,
    nullptr
} };

void pqOutputPortComboBox::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqOutputPortComboBox *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->currentIndexChanged((*reinterpret_cast< std::add_pointer_t<pqOutputPort*>>(_a[1]))); break;
        case 1: _t->setCurrentPort((*reinterpret_cast< std::add_pointer_t<pqOutputPort*>>(_a[1]))); break;
        case 2: _t->nameChanged((*reinterpret_cast< std::add_pointer_t<pqServerManagerModelItem*>>(_a[1]))); break;
        case 3: _t->portChanged((*reinterpret_cast< std::add_pointer_t<pqOutputPort*>>(_a[1]))); break;
        case 4: _t->onCurrentIndexChanged((*reinterpret_cast< std::add_pointer_t<int>>(_a[1]))); break;
        case 5: _t->addSource((*reinterpret_cast< std::add_pointer_t<pqPipelineSource*>>(_a[1]))); break;
        case 6: _t->removeSource((*reinterpret_cast< std::add_pointer_t<pqPipelineSource*>>(_a[1]))); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (pqOutputPortComboBox::*)(pqOutputPort * );
            if (_t _q_method = &pqOutputPortComboBox::currentIndexChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 0;
                return;
            }
        }
    }
}

const QMetaObject *pqOutputPortComboBox::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqOutputPortComboBox::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqOutputPortComboBox.stringdata0))
        return static_cast<void*>(this);
    return QComboBox::qt_metacast(_clname);
}

int pqOutputPortComboBox::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QComboBox::qt_metacall(_c, _id, _a);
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

// SIGNAL 0
void pqOutputPortComboBox::currentIndexChanged(pqOutputPort * _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
