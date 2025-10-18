/****************************************************************************
** Meta object code from reading C++ file 'pqExtractor.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/Core/pqExtractor.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqExtractor.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqExtractor_t {
    uint offsetsAndSizes[20];
    char stringdata0[12];
    char stringdata1[14];
    char stringdata2[1];
    char stringdata3[26];
    char stringdata4[9];
    char stringdata5[13];
    char stringdata6[5];
    char stringdata7[16];
    char stringdata8[20];
    char stringdata9[16];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqExtractor_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqExtractor_t qt_meta_stringdata_pqExtractor = {
    {
        QT_MOC_LITERAL(0, 11),  // "pqExtractor"
        QT_MOC_LITERAL(12, 13),  // "producerAdded"
        QT_MOC_LITERAL(26, 0),  // ""
        QT_MOC_LITERAL(27, 25),  // "pqServerManagerModelItem*"
        QT_MOC_LITERAL(53, 8),  // "producer"
        QT_MOC_LITERAL(62, 12),  // "pqExtractor*"
        QT_MOC_LITERAL(75, 4),  // "self"
        QT_MOC_LITERAL(80, 15),  // "producerRemoved"
        QT_MOC_LITERAL(96, 19),  // "enabledStateChanged"
        QT_MOC_LITERAL(116, 15)   // "producerChanged"
    },
    "pqExtractor",
    "producerAdded",
    "",
    "pqServerManagerModelItem*",
    "producer",
    "pqExtractor*",
    "self",
    "producerRemoved",
    "enabledStateChanged",
    "producerChanged"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqExtractor[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
       4,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       3,       // signalCount

 // signals: name, argc, parameters, tag, flags, initial metatype offsets
       1,    2,   38,    2, 0x06,    1 /* Public */,
       7,    2,   43,    2, 0x06,    4 /* Public */,
       8,    0,   48,    2, 0x06,    7 /* Public */,

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       9,    0,   49,    2, 0x08,    8 /* Private */,

 // signals: parameters
    QMetaType::Void, 0x80000000 | 3, 0x80000000 | 5,    4,    6,
    QMetaType::Void, 0x80000000 | 3, 0x80000000 | 5,    4,    6,
    QMetaType::Void,

 // slots: parameters
    QMetaType::Void,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqExtractor::staticMetaObject = { {
    QMetaObject::SuperData::link<pqProxy::staticMetaObject>(),
    qt_meta_stringdata_pqExtractor.offsetsAndSizes,
    qt_meta_data_pqExtractor,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqExtractor_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqExtractor, std::true_type>,
        // method 'producerAdded'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqServerManagerModelItem *, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqExtractor *, std::false_type>,
        // method 'producerRemoved'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqServerManagerModelItem *, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqExtractor *, std::false_type>,
        // method 'enabledStateChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'producerChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>
    >,
    nullptr
} };

void pqExtractor::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqExtractor *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->producerAdded((*reinterpret_cast< std::add_pointer_t<pqServerManagerModelItem*>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<pqExtractor*>>(_a[2]))); break;
        case 1: _t->producerRemoved((*reinterpret_cast< std::add_pointer_t<pqServerManagerModelItem*>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<pqExtractor*>>(_a[2]))); break;
        case 2: _t->enabledStateChanged(); break;
        case 3: _t->producerChanged(); break;
        default: ;
        }
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        switch (_id) {
        default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
        case 0:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
            case 1:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType< pqExtractor* >(); break;
            case 0:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType< pqServerManagerModelItem* >(); break;
            }
            break;
        case 1:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
            case 1:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType< pqExtractor* >(); break;
            case 0:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType< pqServerManagerModelItem* >(); break;
            }
            break;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (pqExtractor::*)(pqServerManagerModelItem * , pqExtractor * );
            if (_t _q_method = &pqExtractor::producerAdded; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (pqExtractor::*)(pqServerManagerModelItem * , pqExtractor * );
            if (_t _q_method = &pqExtractor::producerRemoved; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (pqExtractor::*)();
            if (_t _q_method = &pqExtractor::enabledStateChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 2;
                return;
            }
        }
    }
}

const QMetaObject *pqExtractor::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqExtractor::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqExtractor.stringdata0))
        return static_cast<void*>(this);
    return pqProxy::qt_metacast(_clname);
}

int pqExtractor::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = pqProxy::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 4)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 4;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 4)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 4;
    }
    return _id;
}

// SIGNAL 0
void pqExtractor::producerAdded(pqServerManagerModelItem * _t1, pqExtractor * _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}

// SIGNAL 1
void pqExtractor::producerRemoved(pqServerManagerModelItem * _t1, pqExtractor * _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 1, _a);
}

// SIGNAL 2
void pqExtractor::enabledStateChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 2, nullptr);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
