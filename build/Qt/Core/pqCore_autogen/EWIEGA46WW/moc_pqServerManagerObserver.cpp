/****************************************************************************
** Meta object code from reading C++ file 'pqServerManagerObserver.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/Core/pqServerManagerObserver.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqServerManagerObserver.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqServerManagerObserver_t {
    uint offsetsAndSizes[54];
    char stringdata0[24];
    char stringdata1[34];
    char stringdata2[1];
    char stringdata3[5];
    char stringdata4[36];
    char stringdata5[16];
    char stringdata6[6];
    char stringdata7[12];
    char stringdata8[6];
    char stringdata9[18];
    char stringdata10[18];
    char stringdata11[10];
    char stringdata12[13];
    char stringdata13[17];
    char stringdata14[12];
    char stringdata15[17];
    char stringdata16[5];
    char stringdata17[19];
    char stringdata18[8];
    char stringdata19[11];
    char stringdata20[11];
    char stringdata21[7];
    char stringdata22[2];
    char stringdata23[11];
    char stringdata24[9];
    char stringdata25[12];
    char stringdata26[8];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqServerManagerObserver_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqServerManagerObserver_t qt_meta_stringdata_pqServerManagerObserver = {
    {
        QT_MOC_LITERAL(0, 23),  // "pqServerManagerObserver"
        QT_MOC_LITERAL(24, 33),  // "compoundProxyDefinitionRegist..."
        QT_MOC_LITERAL(58, 0),  // ""
        QT_MOC_LITERAL(59, 4),  // "name"
        QT_MOC_LITERAL(64, 35),  // "compoundProxyDefinitionUnRegi..."
        QT_MOC_LITERAL(100, 15),  // "proxyRegistered"
        QT_MOC_LITERAL(116, 5),  // "group"
        QT_MOC_LITERAL(122, 11),  // "vtkSMProxy*"
        QT_MOC_LITERAL(134, 5),  // "proxy"
        QT_MOC_LITERAL(140, 17),  // "proxyUnRegistered"
        QT_MOC_LITERAL(158, 17),  // "connectionCreated"
        QT_MOC_LITERAL(176, 9),  // "vtkIdType"
        QT_MOC_LITERAL(186, 12),  // "connectionId"
        QT_MOC_LITERAL(199, 16),  // "connectionClosed"
        QT_MOC_LITERAL(216, 11),  // "stateLoaded"
        QT_MOC_LITERAL(228, 16),  // "vtkPVXMLElement*"
        QT_MOC_LITERAL(245, 4),  // "root"
        QT_MOC_LITERAL(250, 18),  // "vtkSMProxyLocator*"
        QT_MOC_LITERAL(269, 7),  // "locator"
        QT_MOC_LITERAL(277, 10),  // "stateSaved"
        QT_MOC_LITERAL(288, 10),  // "vtkObject*"
        QT_MOC_LITERAL(299, 6),  // "object"
        QT_MOC_LITERAL(306, 1),  // "e"
        QT_MOC_LITERAL(308, 10),  // "clientData"
        QT_MOC_LITERAL(319, 8),  // "callData"
        QT_MOC_LITERAL(328, 11),  // "vtkCommand*"
        QT_MOC_LITERAL(340, 7)   // "command"
    },
    "pqServerManagerObserver",
    "compoundProxyDefinitionRegistered",
    "",
    "name",
    "compoundProxyDefinitionUnRegistered",
    "proxyRegistered",
    "group",
    "vtkSMProxy*",
    "proxy",
    "proxyUnRegistered",
    "connectionCreated",
    "vtkIdType",
    "connectionId",
    "connectionClosed",
    "stateLoaded",
    "vtkPVXMLElement*",
    "root",
    "vtkSMProxyLocator*",
    "locator",
    "stateSaved",
    "vtkObject*",
    "object",
    "e",
    "clientData",
    "callData",
    "vtkCommand*",
    "command"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqServerManagerObserver[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
      14,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       8,       // signalCount

 // signals: name, argc, parameters, tag, flags, initial metatype offsets
       1,    1,   98,    2, 0x06,    1 /* Public */,
       4,    1,  101,    2, 0x06,    3 /* Public */,
       5,    3,  104,    2, 0x06,    5 /* Public */,
       9,    3,  111,    2, 0x06,    9 /* Public */,
      10,    1,  118,    2, 0x06,   13 /* Public */,
      13,    1,  121,    2, 0x06,   15 /* Public */,
      14,    2,  124,    2, 0x06,   17 /* Public */,
      19,    1,  129,    2, 0x06,   20 /* Public */,

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       5,    5,  132,    2, 0x08,   22 /* Private */,
       9,    5,  143,    2, 0x08,   28 /* Private */,
      10,    4,  154,    2, 0x08,   34 /* Private */,
      13,    4,  163,    2, 0x08,   39 /* Private */,
      14,    4,  172,    2, 0x08,   44 /* Private */,
      19,    4,  181,    2, 0x08,   49 /* Private */,

 // signals: parameters
    QMetaType::Void, QMetaType::QString,    3,
    QMetaType::Void, QMetaType::QString,    3,
    QMetaType::Void, QMetaType::QString, QMetaType::QString, 0x80000000 | 7,    6,    3,    8,
    QMetaType::Void, QMetaType::QString, QMetaType::QString, 0x80000000 | 7,    6,    3,    8,
    QMetaType::Void, 0x80000000 | 11,   12,
    QMetaType::Void, 0x80000000 | 11,   12,
    QMetaType::Void, 0x80000000 | 15, 0x80000000 | 17,   16,   18,
    QMetaType::Void, 0x80000000 | 15,   16,

 // slots: parameters
    QMetaType::Void, 0x80000000 | 20, QMetaType::ULong, QMetaType::VoidStar, QMetaType::VoidStar, 0x80000000 | 25,   21,   22,   23,   24,   26,
    QMetaType::Void, 0x80000000 | 20, QMetaType::ULong, QMetaType::VoidStar, QMetaType::VoidStar, 0x80000000 | 25,    2,    2,    2,   24,    2,
    QMetaType::Void, 0x80000000 | 20, QMetaType::ULong, QMetaType::VoidStar, QMetaType::VoidStar,    2,    2,    2,   24,
    QMetaType::Void, 0x80000000 | 20, QMetaType::ULong, QMetaType::VoidStar, QMetaType::VoidStar,    2,    2,    2,   24,
    QMetaType::Void, 0x80000000 | 20, QMetaType::ULong, QMetaType::VoidStar, QMetaType::VoidStar,    2,    2,    2,   24,
    QMetaType::Void, 0x80000000 | 20, QMetaType::ULong, QMetaType::VoidStar, QMetaType::VoidStar,    2,    2,    2,   24,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqServerManagerObserver::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_meta_stringdata_pqServerManagerObserver.offsetsAndSizes,
    qt_meta_data_pqServerManagerObserver,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqServerManagerObserver_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqServerManagerObserver, std::true_type>,
        // method 'compoundProxyDefinitionRegistered'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<QString, std::false_type>,
        // method 'compoundProxyDefinitionUnRegistered'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<QString, std::false_type>,
        // method 'proxyRegistered'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        QtPrivate::TypeAndForceComplete<vtkSMProxy *, std::false_type>,
        // method 'proxyUnRegistered'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        QtPrivate::TypeAndForceComplete<vtkSMProxy *, std::false_type>,
        // method 'connectionCreated'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<vtkIdType, std::false_type>,
        // method 'connectionClosed'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<vtkIdType, std::false_type>,
        // method 'stateLoaded'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<vtkPVXMLElement *, std::false_type>,
        QtPrivate::TypeAndForceComplete<vtkSMProxyLocator *, std::false_type>,
        // method 'stateSaved'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<vtkPVXMLElement *, std::false_type>,
        // method 'proxyRegistered'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<vtkObject *, std::false_type>,
        QtPrivate::TypeAndForceComplete<unsigned long, std::false_type>,
        QtPrivate::TypeAndForceComplete<void *, std::false_type>,
        QtPrivate::TypeAndForceComplete<void *, std::false_type>,
        QtPrivate::TypeAndForceComplete<vtkCommand *, std::false_type>,
        // method 'proxyUnRegistered'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<vtkObject *, std::false_type>,
        QtPrivate::TypeAndForceComplete<unsigned long, std::false_type>,
        QtPrivate::TypeAndForceComplete<void *, std::false_type>,
        QtPrivate::TypeAndForceComplete<void *, std::false_type>,
        QtPrivate::TypeAndForceComplete<vtkCommand *, std::false_type>,
        // method 'connectionCreated'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<vtkObject *, std::false_type>,
        QtPrivate::TypeAndForceComplete<unsigned long, std::false_type>,
        QtPrivate::TypeAndForceComplete<void *, std::false_type>,
        QtPrivate::TypeAndForceComplete<void *, std::false_type>,
        // method 'connectionClosed'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<vtkObject *, std::false_type>,
        QtPrivate::TypeAndForceComplete<unsigned long, std::false_type>,
        QtPrivate::TypeAndForceComplete<void *, std::false_type>,
        QtPrivate::TypeAndForceComplete<void *, std::false_type>,
        // method 'stateLoaded'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<vtkObject *, std::false_type>,
        QtPrivate::TypeAndForceComplete<unsigned long, std::false_type>,
        QtPrivate::TypeAndForceComplete<void *, std::false_type>,
        QtPrivate::TypeAndForceComplete<void *, std::false_type>,
        // method 'stateSaved'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<vtkObject *, std::false_type>,
        QtPrivate::TypeAndForceComplete<unsigned long, std::false_type>,
        QtPrivate::TypeAndForceComplete<void *, std::false_type>,
        QtPrivate::TypeAndForceComplete<void *, std::false_type>
    >,
    nullptr
} };

void pqServerManagerObserver::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqServerManagerObserver *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->compoundProxyDefinitionRegistered((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1]))); break;
        case 1: _t->compoundProxyDefinitionUnRegistered((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1]))); break;
        case 2: _t->proxyRegistered((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<QString>>(_a[2])),(*reinterpret_cast< std::add_pointer_t<vtkSMProxy*>>(_a[3]))); break;
        case 3: _t->proxyUnRegistered((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<QString>>(_a[2])),(*reinterpret_cast< std::add_pointer_t<vtkSMProxy*>>(_a[3]))); break;
        case 4: _t->connectionCreated((*reinterpret_cast< std::add_pointer_t<vtkIdType>>(_a[1]))); break;
        case 5: _t->connectionClosed((*reinterpret_cast< std::add_pointer_t<vtkIdType>>(_a[1]))); break;
        case 6: _t->stateLoaded((*reinterpret_cast< std::add_pointer_t<vtkPVXMLElement*>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<vtkSMProxyLocator*>>(_a[2]))); break;
        case 7: _t->stateSaved((*reinterpret_cast< std::add_pointer_t<vtkPVXMLElement*>>(_a[1]))); break;
        case 8: _t->proxyRegistered((*reinterpret_cast< std::add_pointer_t<vtkObject*>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<ulong>>(_a[2])),(*reinterpret_cast< std::add_pointer_t<void*>>(_a[3])),(*reinterpret_cast< std::add_pointer_t<void*>>(_a[4])),(*reinterpret_cast< std::add_pointer_t<vtkCommand*>>(_a[5]))); break;
        case 9: _t->proxyUnRegistered((*reinterpret_cast< std::add_pointer_t<vtkObject*>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<ulong>>(_a[2])),(*reinterpret_cast< std::add_pointer_t<void*>>(_a[3])),(*reinterpret_cast< std::add_pointer_t<void*>>(_a[4])),(*reinterpret_cast< std::add_pointer_t<vtkCommand*>>(_a[5]))); break;
        case 10: _t->connectionCreated((*reinterpret_cast< std::add_pointer_t<vtkObject*>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<ulong>>(_a[2])),(*reinterpret_cast< std::add_pointer_t<void*>>(_a[3])),(*reinterpret_cast< std::add_pointer_t<void*>>(_a[4]))); break;
        case 11: _t->connectionClosed((*reinterpret_cast< std::add_pointer_t<vtkObject*>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<ulong>>(_a[2])),(*reinterpret_cast< std::add_pointer_t<void*>>(_a[3])),(*reinterpret_cast< std::add_pointer_t<void*>>(_a[4]))); break;
        case 12: _t->stateLoaded((*reinterpret_cast< std::add_pointer_t<vtkObject*>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<ulong>>(_a[2])),(*reinterpret_cast< std::add_pointer_t<void*>>(_a[3])),(*reinterpret_cast< std::add_pointer_t<void*>>(_a[4]))); break;
        case 13: _t->stateSaved((*reinterpret_cast< std::add_pointer_t<vtkObject*>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<ulong>>(_a[2])),(*reinterpret_cast< std::add_pointer_t<void*>>(_a[3])),(*reinterpret_cast< std::add_pointer_t<void*>>(_a[4]))); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (pqServerManagerObserver::*)(QString );
            if (_t _q_method = &pqServerManagerObserver::compoundProxyDefinitionRegistered; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (pqServerManagerObserver::*)(QString );
            if (_t _q_method = &pqServerManagerObserver::compoundProxyDefinitionUnRegistered; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (pqServerManagerObserver::*)(const QString & , const QString & , vtkSMProxy * );
            if (_t _q_method = &pqServerManagerObserver::proxyRegistered; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 2;
                return;
            }
        }
        {
            using _t = void (pqServerManagerObserver::*)(const QString & , const QString & , vtkSMProxy * );
            if (_t _q_method = &pqServerManagerObserver::proxyUnRegistered; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 3;
                return;
            }
        }
        {
            using _t = void (pqServerManagerObserver::*)(vtkIdType );
            if (_t _q_method = &pqServerManagerObserver::connectionCreated; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 4;
                return;
            }
        }
        {
            using _t = void (pqServerManagerObserver::*)(vtkIdType );
            if (_t _q_method = &pqServerManagerObserver::connectionClosed; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 5;
                return;
            }
        }
        {
            using _t = void (pqServerManagerObserver::*)(vtkPVXMLElement * , vtkSMProxyLocator * );
            if (_t _q_method = &pqServerManagerObserver::stateLoaded; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 6;
                return;
            }
        }
        {
            using _t = void (pqServerManagerObserver::*)(vtkPVXMLElement * );
            if (_t _q_method = &pqServerManagerObserver::stateSaved; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 7;
                return;
            }
        }
    }
}

const QMetaObject *pqServerManagerObserver::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqServerManagerObserver::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqServerManagerObserver.stringdata0))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int pqServerManagerObserver::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 14)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 14;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 14)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 14;
    }
    return _id;
}

// SIGNAL 0
void pqServerManagerObserver::compoundProxyDefinitionRegistered(QString _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}

// SIGNAL 1
void pqServerManagerObserver::compoundProxyDefinitionUnRegistered(QString _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 1, _a);
}

// SIGNAL 2
void pqServerManagerObserver::proxyRegistered(const QString & _t1, const QString & _t2, vtkSMProxy * _t3)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t3))) };
    QMetaObject::activate(this, &staticMetaObject, 2, _a);
}

// SIGNAL 3
void pqServerManagerObserver::proxyUnRegistered(const QString & _t1, const QString & _t2, vtkSMProxy * _t3)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t3))) };
    QMetaObject::activate(this, &staticMetaObject, 3, _a);
}

// SIGNAL 4
void pqServerManagerObserver::connectionCreated(vtkIdType _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 4, _a);
}

// SIGNAL 5
void pqServerManagerObserver::connectionClosed(vtkIdType _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 5, _a);
}

// SIGNAL 6
void pqServerManagerObserver::stateLoaded(vtkPVXMLElement * _t1, vtkSMProxyLocator * _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 6, _a);
}

// SIGNAL 7
void pqServerManagerObserver::stateSaved(vtkPVXMLElement * _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 7, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
