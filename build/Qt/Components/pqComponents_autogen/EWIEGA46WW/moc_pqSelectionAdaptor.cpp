/****************************************************************************
** Meta object code from reading C++ file 'pqSelectionAdaptor.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/Components/pqSelectionAdaptor.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqSelectionAdaptor.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqSelectionAdaptor_t {
    uint offsetsAndSizes[14];
    char stringdata0[19];
    char stringdata1[17];
    char stringdata2[1];
    char stringdata3[20];
    char stringdata4[22];
    char stringdata5[17];
    char stringdata6[35];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqSelectionAdaptor_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqSelectionAdaptor_t qt_meta_stringdata_pqSelectionAdaptor = {
    {
        QT_MOC_LITERAL(0, 18),  // "pqSelectionAdaptor"
        QT_MOC_LITERAL(19, 16),  // "selectionChanged"
        QT_MOC_LITERAL(36, 0),  // ""
        QT_MOC_LITERAL(37, 19),  // "currentProxyChanged"
        QT_MOC_LITERAL(57, 21),  // "proxySelectionChanged"
        QT_MOC_LITERAL(79, 16),  // "qtSelectionFlags"
        QT_MOC_LITERAL(96, 34)   // "QItemSelectionModel::Selectio..."
    },
    "pqSelectionAdaptor",
    "selectionChanged",
    "",
    "currentProxyChanged",
    "proxySelectionChanged",
    "qtSelectionFlags",
    "QItemSelectionModel::SelectionFlag"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqSelectionAdaptor[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
       4,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       1,    0,   38,    2, 0x09,    1 /* Protected */,
       3,    0,   39,    2, 0x09,    2 /* Protected */,
       4,    0,   40,    2, 0x09,    3 /* Protected */,
       5,    0,   41,    2, 0x109,    4 /* Protected | MethodIsConst  */,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    0x80000000 | 6,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqSelectionAdaptor::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_meta_stringdata_pqSelectionAdaptor.offsetsAndSizes,
    qt_meta_data_pqSelectionAdaptor,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqSelectionAdaptor_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqSelectionAdaptor, std::true_type>,
        // method 'selectionChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'currentProxyChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'proxySelectionChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'qtSelectionFlags'
        QtPrivate::TypeAndForceComplete<QItemSelectionModel::SelectionFlag, std::false_type>
    >,
    nullptr
} };

void pqSelectionAdaptor::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqSelectionAdaptor *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->selectionChanged(); break;
        case 1: _t->currentProxyChanged(); break;
        case 2: _t->proxySelectionChanged(); break;
        case 3: { QItemSelectionModel::SelectionFlag _r = _t->qtSelectionFlags();
            if (_a[0]) *reinterpret_cast< QItemSelectionModel::SelectionFlag*>(_a[0]) = std::move(_r); }  break;
        default: ;
        }
    }
}

const QMetaObject *pqSelectionAdaptor::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqSelectionAdaptor::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqSelectionAdaptor.stringdata0))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int pqSelectionAdaptor::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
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
QT_WARNING_POP
QT_END_MOC_NAMESPACE
