/****************************************************************************
** Meta object code from reading C++ file 'pqOutputPort.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/Core/pqOutputPort.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqOutputPort.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqOutputPort_t {
    uint offsetsAndSizes[38];
    char stringdata0[13];
    char stringdata1[16];
    char stringdata2[1];
    char stringdata3[14];
    char stringdata4[5];
    char stringdata5[18];
    char stringdata6[9];
    char stringdata7[19];
    char stringdata8[18];
    char stringdata9[21];
    char stringdata10[20];
    char stringdata11[7];
    char stringdata12[22];
    char stringdata13[5];
    char stringdata14[22];
    char stringdata15[18];
    char stringdata16[15];
    char stringdata17[6];
    char stringdata18[34];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqOutputPort_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqOutputPort_t qt_meta_stringdata_pqOutputPort = {
    {
        QT_MOC_LITERAL(0, 12),  // "pqOutputPort"
        QT_MOC_LITERAL(13, 15),  // "connectionAdded"
        QT_MOC_LITERAL(29, 0),  // ""
        QT_MOC_LITERAL(30, 13),  // "pqOutputPort*"
        QT_MOC_LITERAL(44, 4),  // "port"
        QT_MOC_LITERAL(49, 17),  // "pqPipelineSource*"
        QT_MOC_LITERAL(67, 8),  // "consumer"
        QT_MOC_LITERAL(76, 18),  // "preConnectionAdded"
        QT_MOC_LITERAL(95, 17),  // "connectionRemoved"
        QT_MOC_LITERAL(113, 20),  // "preConnectionRemoved"
        QT_MOC_LITERAL(134, 19),  // "representationAdded"
        QT_MOC_LITERAL(154, 6),  // "source"
        QT_MOC_LITERAL(161, 21),  // "pqDataRepresentation*"
        QT_MOC_LITERAL(183, 4),  // "repr"
        QT_MOC_LITERAL(188, 21),  // "representationRemoved"
        QT_MOC_LITERAL(210, 17),  // "visibilityChanged"
        QT_MOC_LITERAL(228, 14),  // "renderAllViews"
        QT_MOC_LITERAL(243, 5),  // "force"
        QT_MOC_LITERAL(249, 33)   // "onRepresentationVisibilityCha..."
    },
    "pqOutputPort",
    "connectionAdded",
    "",
    "pqOutputPort*",
    "port",
    "pqPipelineSource*",
    "consumer",
    "preConnectionAdded",
    "connectionRemoved",
    "preConnectionRemoved",
    "representationAdded",
    "source",
    "pqDataRepresentation*",
    "repr",
    "representationRemoved",
    "visibilityChanged",
    "renderAllViews",
    "force",
    "onRepresentationVisibilityChanged"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqOutputPort[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
      10,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       7,       // signalCount

 // signals: name, argc, parameters, tag, flags, initial metatype offsets
       1,    2,   74,    2, 0x06,    1 /* Public */,
       7,    2,   79,    2, 0x06,    4 /* Public */,
       8,    2,   84,    2, 0x06,    7 /* Public */,
       9,    2,   89,    2, 0x06,   10 /* Public */,
      10,    2,   94,    2, 0x06,   13 /* Public */,
      14,    2,   99,    2, 0x06,   16 /* Public */,
      15,    2,  104,    2, 0x06,   19 /* Public */,

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
      16,    1,  109,    2, 0x0a,   22 /* Public */,
      16,    0,  112,    2, 0x2a,   24 /* Public | MethodCloned */,
      18,    0,  113,    2, 0x09,   25 /* Protected */,

 // signals: parameters
    QMetaType::Void, 0x80000000 | 3, 0x80000000 | 5,    4,    6,
    QMetaType::Void, 0x80000000 | 3, 0x80000000 | 5,    4,    6,
    QMetaType::Void, 0x80000000 | 3, 0x80000000 | 5,    4,    6,
    QMetaType::Void, 0x80000000 | 3, 0x80000000 | 5,    4,    6,
    QMetaType::Void, 0x80000000 | 3, 0x80000000 | 12,   11,   13,
    QMetaType::Void, 0x80000000 | 3, 0x80000000 | 12,   11,   13,
    QMetaType::Void, 0x80000000 | 3, 0x80000000 | 12,   11,   13,

 // slots: parameters
    QMetaType::Void, QMetaType::Bool,   17,
    QMetaType::Void,
    QMetaType::Void,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqOutputPort::staticMetaObject = { {
    QMetaObject::SuperData::link<pqProxy::staticMetaObject>(),
    qt_meta_stringdata_pqOutputPort.offsetsAndSizes,
    qt_meta_data_pqOutputPort,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqOutputPort_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqOutputPort, std::true_type>,
        // method 'connectionAdded'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqOutputPort *, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqPipelineSource *, std::false_type>,
        // method 'preConnectionAdded'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqOutputPort *, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqPipelineSource *, std::false_type>,
        // method 'connectionRemoved'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqOutputPort *, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqPipelineSource *, std::false_type>,
        // method 'preConnectionRemoved'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqOutputPort *, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqPipelineSource *, std::false_type>,
        // method 'representationAdded'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqOutputPort *, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqDataRepresentation *, std::false_type>,
        // method 'representationRemoved'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqOutputPort *, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqDataRepresentation *, std::false_type>,
        // method 'visibilityChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqOutputPort *, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqDataRepresentation *, std::false_type>,
        // method 'renderAllViews'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<bool, std::false_type>,
        // method 'renderAllViews'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'onRepresentationVisibilityChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>
    >,
    nullptr
} };

void pqOutputPort::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqOutputPort *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->connectionAdded((*reinterpret_cast< std::add_pointer_t<pqOutputPort*>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<pqPipelineSource*>>(_a[2]))); break;
        case 1: _t->preConnectionAdded((*reinterpret_cast< std::add_pointer_t<pqOutputPort*>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<pqPipelineSource*>>(_a[2]))); break;
        case 2: _t->connectionRemoved((*reinterpret_cast< std::add_pointer_t<pqOutputPort*>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<pqPipelineSource*>>(_a[2]))); break;
        case 3: _t->preConnectionRemoved((*reinterpret_cast< std::add_pointer_t<pqOutputPort*>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<pqPipelineSource*>>(_a[2]))); break;
        case 4: _t->representationAdded((*reinterpret_cast< std::add_pointer_t<pqOutputPort*>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<pqDataRepresentation*>>(_a[2]))); break;
        case 5: _t->representationRemoved((*reinterpret_cast< std::add_pointer_t<pqOutputPort*>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<pqDataRepresentation*>>(_a[2]))); break;
        case 6: _t->visibilityChanged((*reinterpret_cast< std::add_pointer_t<pqOutputPort*>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<pqDataRepresentation*>>(_a[2]))); break;
        case 7: _t->renderAllViews((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1]))); break;
        case 8: _t->renderAllViews(); break;
        case 9: _t->onRepresentationVisibilityChanged(); break;
        default: ;
        }
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        switch (_id) {
        default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
        case 0:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
            case 0:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType< pqOutputPort* >(); break;
            }
            break;
        case 1:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
            case 0:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType< pqOutputPort* >(); break;
            }
            break;
        case 2:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
            case 0:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType< pqOutputPort* >(); break;
            }
            break;
        case 3:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
            case 0:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType< pqOutputPort* >(); break;
            }
            break;
        case 4:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
            case 0:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType< pqOutputPort* >(); break;
            }
            break;
        case 5:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
            case 0:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType< pqOutputPort* >(); break;
            }
            break;
        case 6:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
            case 0:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType< pqOutputPort* >(); break;
            }
            break;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (pqOutputPort::*)(pqOutputPort * , pqPipelineSource * );
            if (_t _q_method = &pqOutputPort::connectionAdded; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (pqOutputPort::*)(pqOutputPort * , pqPipelineSource * );
            if (_t _q_method = &pqOutputPort::preConnectionAdded; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (pqOutputPort::*)(pqOutputPort * , pqPipelineSource * );
            if (_t _q_method = &pqOutputPort::connectionRemoved; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 2;
                return;
            }
        }
        {
            using _t = void (pqOutputPort::*)(pqOutputPort * , pqPipelineSource * );
            if (_t _q_method = &pqOutputPort::preConnectionRemoved; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 3;
                return;
            }
        }
        {
            using _t = void (pqOutputPort::*)(pqOutputPort * , pqDataRepresentation * );
            if (_t _q_method = &pqOutputPort::representationAdded; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 4;
                return;
            }
        }
        {
            using _t = void (pqOutputPort::*)(pqOutputPort * , pqDataRepresentation * );
            if (_t _q_method = &pqOutputPort::representationRemoved; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 5;
                return;
            }
        }
        {
            using _t = void (pqOutputPort::*)(pqOutputPort * , pqDataRepresentation * );
            if (_t _q_method = &pqOutputPort::visibilityChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 6;
                return;
            }
        }
    }
}

const QMetaObject *pqOutputPort::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqOutputPort::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqOutputPort.stringdata0))
        return static_cast<void*>(this);
    return pqProxy::qt_metacast(_clname);
}

int pqOutputPort::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = pqProxy::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 10)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 10;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 10)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 10;
    }
    return _id;
}

// SIGNAL 0
void pqOutputPort::connectionAdded(pqOutputPort * _t1, pqPipelineSource * _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}

// SIGNAL 1
void pqOutputPort::preConnectionAdded(pqOutputPort * _t1, pqPipelineSource * _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 1, _a);
}

// SIGNAL 2
void pqOutputPort::connectionRemoved(pqOutputPort * _t1, pqPipelineSource * _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 2, _a);
}

// SIGNAL 3
void pqOutputPort::preConnectionRemoved(pqOutputPort * _t1, pqPipelineSource * _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 3, _a);
}

// SIGNAL 4
void pqOutputPort::representationAdded(pqOutputPort * _t1, pqDataRepresentation * _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 4, _a);
}

// SIGNAL 5
void pqOutputPort::representationRemoved(pqOutputPort * _t1, pqDataRepresentation * _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 5, _a);
}

// SIGNAL 6
void pqOutputPort::visibilityChanged(pqOutputPort * _t1, pqDataRepresentation * _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 6, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
