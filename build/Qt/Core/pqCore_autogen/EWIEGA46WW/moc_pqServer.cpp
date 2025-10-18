/****************************************************************************
** Meta object code from reading C++ file 'pqServer.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/Core/pqServer.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqServer.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqServer_t {
    uint offsetsAndSizes[46];
    char stringdata0[9];
    char stringdata1[12];
    char stringdata2[1];
    char stringdata3[26];
    char stringdata4[25];
    char stringdata5[20];
    char stringdata6[23];
    char stringdata7[20];
    char stringdata8[10];
    char stringdata9[14];
    char stringdata10[4];
    char stringdata11[20];
    char stringdata12[18];
    char stringdata13[9];
    char stringdata14[25];
    char stringdata15[20];
    char stringdata16[19];
    char stringdata17[10];
    char stringdata18[24];
    char stringdata19[26];
    char stringdata20[29];
    char stringdata21[11];
    char stringdata22[17];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqServer_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqServer_t qt_meta_stringdata_pqServer = {
    {
        QT_MOC_LITERAL(0, 8),  // "pqServer"
        QT_MOC_LITERAL(9, 11),  // "nameChanged"
        QT_MOC_LITERAL(21, 0),  // ""
        QT_MOC_LITERAL(22, 25),  // "pqServerManagerModelItem*"
        QT_MOC_LITERAL(48, 24),  // "fiveMinuteTimeoutWarning"
        QT_MOC_LITERAL(73, 19),  // "finalTimeoutWarning"
        QT_MOC_LITERAL(93, 22),  // "serverSideDisconnected"
        QT_MOC_LITERAL(116, 19),  // "sentFromOtherClient"
        QT_MOC_LITERAL(136, 9),  // "pqServer*"
        QT_MOC_LITERAL(146, 13),  // "vtkSMMessage*"
        QT_MOC_LITERAL(160, 3),  // "msg"
        QT_MOC_LITERAL(164, 19),  // "triggeredMasterUser"
        QT_MOC_LITERAL(184, 17),  // "triggeredUserName"
        QT_MOC_LITERAL(202, 8),  // "QString&"
        QT_MOC_LITERAL(211, 24),  // "triggeredUserListChanged"
        QT_MOC_LITERAL(236, 19),  // "triggerFollowCamera"
        QT_MOC_LITERAL(256, 18),  // "sendToOtherClients"
        QT_MOC_LITERAL(275, 9),  // "heartBeat"
        QT_MOC_LITERAL(285, 23),  // "updateRemainingLifeTime"
        QT_MOC_LITERAL(309, 25),  // "processServerNotification"
        QT_MOC_LITERAL(335, 28),  // "onCollaborationCommunication"
        QT_MOC_LITERAL(364, 10),  // "vtkObject*"
        QT_MOC_LITERAL(375, 16)   // "onConnectionLost"
    },
    "pqServer",
    "nameChanged",
    "",
    "pqServerManagerModelItem*",
    "fiveMinuteTimeoutWarning",
    "finalTimeoutWarning",
    "serverSideDisconnected",
    "sentFromOtherClient",
    "pqServer*",
    "vtkSMMessage*",
    "msg",
    "triggeredMasterUser",
    "triggeredUserName",
    "QString&",
    "triggeredUserListChanged",
    "triggerFollowCamera",
    "sendToOtherClients",
    "heartBeat",
    "updateRemainingLifeTime",
    "processServerNotification",
    "onCollaborationCommunication",
    "vtkObject*",
    "onConnectionLost"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqServer[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
      15,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       9,       // signalCount

 // signals: name, argc, parameters, tag, flags, initial metatype offsets
       1,    1,  104,    2, 0x06,    1 /* Public */,
       4,    0,  107,    2, 0x06,    3 /* Public */,
       5,    0,  108,    2, 0x06,    4 /* Public */,
       6,    0,  109,    2, 0x06,    5 /* Public */,
       7,    2,  110,    2, 0x06,    6 /* Public */,
      11,    1,  115,    2, 0x06,    9 /* Public */,
      12,    2,  118,    2, 0x06,   11 /* Public */,
      14,    0,  123,    2, 0x06,   14 /* Public */,
      15,    1,  124,    2, 0x06,   15 /* Public */,

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
      16,    1,  127,    2, 0x0a,   17 /* Public */,
      17,    0,  130,    2, 0x09,   19 /* Protected */,
      18,    0,  131,    2, 0x09,   20 /* Protected */,
      19,    0,  132,    2, 0x09,   21 /* Protected */,
      20,    4,  133,    2, 0x09,   22 /* Protected */,
      22,    4,  142,    2, 0x09,   27 /* Protected */,

 // signals: parameters
    QMetaType::Void, 0x80000000 | 3,    2,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 8, 0x80000000 | 9,    2,   10,
    QMetaType::Void, QMetaType::Int,    2,
    QMetaType::Void, QMetaType::Int, 0x80000000 | 13,    2,    2,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Int,    2,

 // slots: parameters
    QMetaType::Void, 0x80000000 | 9,   10,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 21, QMetaType::ULong, QMetaType::VoidStar, QMetaType::VoidStar,    2,    2,    2,    2,
    QMetaType::Void, 0x80000000 | 21, QMetaType::ULong, QMetaType::VoidStar, QMetaType::VoidStar,    2,    2,    2,    2,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqServer::staticMetaObject = { {
    QMetaObject::SuperData::link<pqServerManagerModelItem::staticMetaObject>(),
    qt_meta_stringdata_pqServer.offsetsAndSizes,
    qt_meta_data_pqServer,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqServer_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqServer, std::true_type>,
        // method 'nameChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqServerManagerModelItem *, std::false_type>,
        // method 'fiveMinuteTimeoutWarning'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'finalTimeoutWarning'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'serverSideDisconnected'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'sentFromOtherClient'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqServer *, std::false_type>,
        QtPrivate::TypeAndForceComplete<vtkSMMessage *, std::false_type>,
        // method 'triggeredMasterUser'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        // method 'triggeredUserName'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        QtPrivate::TypeAndForceComplete<QString &, std::false_type>,
        // method 'triggeredUserListChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'triggerFollowCamera'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        // method 'sendToOtherClients'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<vtkSMMessage *, std::false_type>,
        // method 'heartBeat'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'updateRemainingLifeTime'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'processServerNotification'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'onCollaborationCommunication'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<vtkObject *, std::false_type>,
        QtPrivate::TypeAndForceComplete<unsigned long, std::false_type>,
        QtPrivate::TypeAndForceComplete<void *, std::false_type>,
        QtPrivate::TypeAndForceComplete<void *, std::false_type>,
        // method 'onConnectionLost'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<vtkObject *, std::false_type>,
        QtPrivate::TypeAndForceComplete<unsigned long, std::false_type>,
        QtPrivate::TypeAndForceComplete<void *, std::false_type>,
        QtPrivate::TypeAndForceComplete<void *, std::false_type>
    >,
    nullptr
} };

void pqServer::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqServer *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->nameChanged((*reinterpret_cast< std::add_pointer_t<pqServerManagerModelItem*>>(_a[1]))); break;
        case 1: _t->fiveMinuteTimeoutWarning(); break;
        case 2: _t->finalTimeoutWarning(); break;
        case 3: _t->serverSideDisconnected(); break;
        case 4: _t->sentFromOtherClient((*reinterpret_cast< std::add_pointer_t<pqServer*>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<vtkSMMessage*>>(_a[2]))); break;
        case 5: _t->triggeredMasterUser((*reinterpret_cast< std::add_pointer_t<int>>(_a[1]))); break;
        case 6: _t->triggeredUserName((*reinterpret_cast< std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<QString&>>(_a[2]))); break;
        case 7: _t->triggeredUserListChanged(); break;
        case 8: _t->triggerFollowCamera((*reinterpret_cast< std::add_pointer_t<int>>(_a[1]))); break;
        case 9: _t->sendToOtherClients((*reinterpret_cast< std::add_pointer_t<vtkSMMessage*>>(_a[1]))); break;
        case 10: _t->heartBeat(); break;
        case 11: _t->updateRemainingLifeTime(); break;
        case 12: _t->processServerNotification(); break;
        case 13: _t->onCollaborationCommunication((*reinterpret_cast< std::add_pointer_t<vtkObject*>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<ulong>>(_a[2])),(*reinterpret_cast< std::add_pointer_t<void*>>(_a[3])),(*reinterpret_cast< std::add_pointer_t<void*>>(_a[4]))); break;
        case 14: _t->onConnectionLost((*reinterpret_cast< std::add_pointer_t<vtkObject*>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<ulong>>(_a[2])),(*reinterpret_cast< std::add_pointer_t<void*>>(_a[3])),(*reinterpret_cast< std::add_pointer_t<void*>>(_a[4]))); break;
        default: ;
        }
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        switch (_id) {
        default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
        case 0:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
            case 0:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType< pqServerManagerModelItem* >(); break;
            }
            break;
        case 4:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
            case 0:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType< pqServer* >(); break;
            }
            break;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (pqServer::*)(pqServerManagerModelItem * );
            if (_t _q_method = &pqServer::nameChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (pqServer::*)();
            if (_t _q_method = &pqServer::fiveMinuteTimeoutWarning; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (pqServer::*)();
            if (_t _q_method = &pqServer::finalTimeoutWarning; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 2;
                return;
            }
        }
        {
            using _t = void (pqServer::*)();
            if (_t _q_method = &pqServer::serverSideDisconnected; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 3;
                return;
            }
        }
        {
            using _t = void (pqServer::*)(pqServer * , vtkSMMessage * );
            if (_t _q_method = &pqServer::sentFromOtherClient; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 4;
                return;
            }
        }
        {
            using _t = void (pqServer::*)(int );
            if (_t _q_method = &pqServer::triggeredMasterUser; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 5;
                return;
            }
        }
        {
            using _t = void (pqServer::*)(int , QString & );
            if (_t _q_method = &pqServer::triggeredUserName; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 6;
                return;
            }
        }
        {
            using _t = void (pqServer::*)();
            if (_t _q_method = &pqServer::triggeredUserListChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 7;
                return;
            }
        }
        {
            using _t = void (pqServer::*)(int );
            if (_t _q_method = &pqServer::triggerFollowCamera; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 8;
                return;
            }
        }
    }
}

const QMetaObject *pqServer::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqServer::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqServer.stringdata0))
        return static_cast<void*>(this);
    return pqServerManagerModelItem::qt_metacast(_clname);
}

int pqServer::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = pqServerManagerModelItem::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 15)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 15;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 15)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 15;
    }
    return _id;
}

// SIGNAL 0
void pqServer::nameChanged(pqServerManagerModelItem * _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}

// SIGNAL 1
void pqServer::fiveMinuteTimeoutWarning()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}

// SIGNAL 2
void pqServer::finalTimeoutWarning()
{
    QMetaObject::activate(this, &staticMetaObject, 2, nullptr);
}

// SIGNAL 3
void pqServer::serverSideDisconnected()
{
    QMetaObject::activate(this, &staticMetaObject, 3, nullptr);
}

// SIGNAL 4
void pqServer::sentFromOtherClient(pqServer * _t1, vtkSMMessage * _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 4, _a);
}

// SIGNAL 5
void pqServer::triggeredMasterUser(int _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 5, _a);
}

// SIGNAL 6
void pqServer::triggeredUserName(int _t1, QString & _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 6, _a);
}

// SIGNAL 7
void pqServer::triggeredUserListChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 7, nullptr);
}

// SIGNAL 8
void pqServer::triggerFollowCamera(int _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 8, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
