/****************************************************************************
** Meta object code from reading C++ file 'pqPropertyLinks.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/Core/pqPropertyLinks.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqPropertyLinks.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqPropertyLinks_t {
    uint offsetsAndSizes[26];
    char stringdata0[16];
    char stringdata1[16];
    char stringdata2[1];
    char stringdata3[18];
    char stringdata4[23];
    char stringdata5[6];
    char stringdata6[7];
    char stringdata7[6];
    char stringdata8[26];
    char stringdata9[4];
    char stringdata10[24];
    char stringdata11[21];
    char stringdata12[21];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqPropertyLinks_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqPropertyLinks_t qt_meta_stringdata_pqPropertyLinks = {
    {
        QT_MOC_LITERAL(0, 15),  // "pqPropertyLinks"
        QT_MOC_LITERAL(16, 15),  // "qtWidgetChanged"
        QT_MOC_LITERAL(32, 0),  // ""
        QT_MOC_LITERAL(33, 17),  // "smPropertyChanged"
        QT_MOC_LITERAL(51, 22),  // "removeAllPropertyLinks"
        QT_MOC_LITERAL(74, 5),  // "clear"
        QT_MOC_LITERAL(80, 6),  // "accept"
        QT_MOC_LITERAL(87, 5),  // "reset"
        QT_MOC_LITERAL(93, 25),  // "setUseUncheckedProperties"
        QT_MOC_LITERAL(119, 3),  // "val"
        QT_MOC_LITERAL(123, 23),  // "setAutoUpdateVTKObjects"
        QT_MOC_LITERAL(147, 20),  // "onQtPropertyModified"
        QT_MOC_LITERAL(168, 20)   // "onSMPropertyModified"
    },
    "pqPropertyLinks",
    "qtWidgetChanged",
    "",
    "smPropertyChanged",
    "removeAllPropertyLinks",
    "clear",
    "accept",
    "reset",
    "setUseUncheckedProperties",
    "val",
    "setAutoUpdateVTKObjects",
    "onQtPropertyModified",
    "onSMPropertyModified"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqPropertyLinks[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
      10,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       2,       // signalCount

 // signals: name, argc, parameters, tag, flags, initial metatype offsets
       1,    0,   74,    2, 0x06,    1 /* Public */,
       3,    0,   75,    2, 0x06,    2 /* Public */,

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       4,    0,   76,    2, 0x0a,    3 /* Public */,
       5,    0,   77,    2, 0x0a,    4 /* Public */,
       6,    0,   78,    2, 0x0a,    5 /* Public */,
       7,    0,   79,    2, 0x0a,    6 /* Public */,
       8,    1,   80,    2, 0x0a,    7 /* Public */,
      10,    1,   83,    2, 0x0a,    9 /* Public */,
      11,    0,   86,    2, 0x08,   11 /* Private */,
      12,    0,   87,    2, 0x08,   12 /* Private */,

 // signals: parameters
    QMetaType::Void,
    QMetaType::Void,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Bool,    9,
    QMetaType::Void, QMetaType::Bool,    9,
    QMetaType::Void,
    QMetaType::Void,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqPropertyLinks::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_meta_stringdata_pqPropertyLinks.offsetsAndSizes,
    qt_meta_data_pqPropertyLinks,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqPropertyLinks_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqPropertyLinks, std::true_type>,
        // method 'qtWidgetChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'smPropertyChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'removeAllPropertyLinks'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'clear'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'accept'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'reset'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'setUseUncheckedProperties'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<bool, std::false_type>,
        // method 'setAutoUpdateVTKObjects'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<bool, std::false_type>,
        // method 'onQtPropertyModified'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'onSMPropertyModified'
        QtPrivate::TypeAndForceComplete<void, std::false_type>
    >,
    nullptr
} };

void pqPropertyLinks::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqPropertyLinks *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->qtWidgetChanged(); break;
        case 1: _t->smPropertyChanged(); break;
        case 2: _t->removeAllPropertyLinks(); break;
        case 3: _t->clear(); break;
        case 4: _t->accept(); break;
        case 5: _t->reset(); break;
        case 6: _t->setUseUncheckedProperties((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1]))); break;
        case 7: _t->setAutoUpdateVTKObjects((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1]))); break;
        case 8: _t->onQtPropertyModified(); break;
        case 9: _t->onSMPropertyModified(); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (pqPropertyLinks::*)();
            if (_t _q_method = &pqPropertyLinks::qtWidgetChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (pqPropertyLinks::*)();
            if (_t _q_method = &pqPropertyLinks::smPropertyChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 1;
                return;
            }
        }
    }
}

const QMetaObject *pqPropertyLinks::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqPropertyLinks::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqPropertyLinks.stringdata0))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int pqPropertyLinks::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 10)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 10;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 10)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 10;
    }
    return _id;
}

// SIGNAL 0
void pqPropertyLinks::qtWidgetChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void pqPropertyLinks::smPropertyChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
