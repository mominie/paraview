/****************************************************************************
** Meta object code from reading C++ file 'pqCollaborationManager.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/Core/pqCollaborationManager.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqCollaborationManager.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqCollaborationManager_t {
    uint offsetsAndSizes[86];
    char stringdata0[23];
    char stringdata1[19];
    char stringdata2[1];
    char stringdata3[10];
    char stringdata4[7];
    char stringdata5[7];
    char stringdata6[9];
    char stringdata7[11];
    char stringdata8[30];
    char stringdata9[7];
    char stringdata10[14];
    char stringdata11[4];
    char stringdata12[20];
    char stringdata13[23];
    char stringdata14[18];
    char stringdata15[25];
    char stringdata16[20];
    char stringdata17[14];
    char stringdata18[16];
    char stringdata19[14];
    char stringdata20[19];
    char stringdata21[27];
    char stringdata22[13];
    char stringdata23[2];
    char stringdata24[39];
    char stringdata25[34];
    char stringdata26[29];
    char stringdata27[26];
    char stringdata28[26];
    char stringdata29[8];
    char stringdata30[13];
    char stringdata31[10];
    char stringdata32[16];
    char stringdata33[18];
    char stringdata34[14];
    char stringdata35[4];
    char stringdata36[8];
    char stringdata37[7];
    char stringdata38[17];
    char stringdata39[7];
    char stringdata40[2];
    char stringdata41[2];
    char stringdata42[11];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqCollaborationManager_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqCollaborationManager_t qt_meta_stringdata_pqCollaborationManager = {
    {
        QT_MOC_LITERAL(0, 22),  // "pqCollaborationManager"
        QT_MOC_LITERAL(23, 18),  // "triggerChatMessage"
        QT_MOC_LITERAL(42, 0),  // ""
        QT_MOC_LITERAL(43, 9),  // "pqServer*"
        QT_MOC_LITERAL(53, 6),  // "server"
        QT_MOC_LITERAL(60, 6),  // "userId"
        QT_MOC_LITERAL(67, 8),  // "QString&"
        QT_MOC_LITERAL(76, 10),  // "msgContent"
        QT_MOC_LITERAL(87, 29),  // "triggerStateClientOnlyMessage"
        QT_MOC_LITERAL(117, 6),  // "origin"
        QT_MOC_LITERAL(124, 13),  // "vtkSMMessage*"
        QT_MOC_LITERAL(138, 3),  // "msg"
        QT_MOC_LITERAL(142, 19),  // "triggeredMasterUser"
        QT_MOC_LITERAL(162, 22),  // "triggeredMasterChanged"
        QT_MOC_LITERAL(185, 17),  // "triggeredUserName"
        QT_MOC_LITERAL(203, 24),  // "triggeredUserListChanged"
        QT_MOC_LITERAL(228, 19),  // "triggerFollowCamera"
        QT_MOC_LITERAL(248, 13),  // "onServerAdded"
        QT_MOC_LITERAL(262, 15),  // "onServerRemoved"
        QT_MOC_LITERAL(278, 13),  // "onChatMessage"
        QT_MOC_LITERAL(292, 18),  // "updateEnabledState"
        QT_MOC_LITERAL(311, 26),  // "updateMousePointerLocation"
        QT_MOC_LITERAL(338, 12),  // "QMouseEvent*"
        QT_MOC_LITERAL(351, 1),  // "e"
        QT_MOC_LITERAL(353, 38),  // "sendMousePointerLocationToOth..."
        QT_MOC_LITERAL(392, 33),  // "sendChartViewBoundsToOtherCli..."
        QT_MOC_LITERAL(426, 28),  // "attachMouseListenerTo3DViews"
        QT_MOC_LITERAL(455, 25),  // "enableMousePointerSharing"
        QT_MOC_LITERAL(481, 25),  // "disableFurtherConnections"
        QT_MOC_LITERAL(507, 7),  // "disable"
        QT_MOC_LITERAL(515, 12),  // "setConnectID"
        QT_MOC_LITERAL(528, 9),  // "connectID"
        QT_MOC_LITERAL(538, 15),  // "onClientMessage"
        QT_MOC_LITERAL(554, 17),  // "onChartViewChange"
        QT_MOC_LITERAL(572, 13),  // "vtkTypeUInt32"
        QT_MOC_LITERAL(586, 3),  // "gid"
        QT_MOC_LITERAL(590, 7),  // "double*"
        QT_MOC_LITERAL(598, 6),  // "bounds"
        QT_MOC_LITERAL(605, 16),  // "showMousePointer"
        QT_MOC_LITERAL(622, 6),  // "viewId"
        QT_MOC_LITERAL(629, 1),  // "x"
        QT_MOC_LITERAL(631, 1),  // "y"
        QT_MOC_LITERAL(633, 10)   // "ratioToUse"
    },
    "pqCollaborationManager",
    "triggerChatMessage",
    "",
    "pqServer*",
    "server",
    "userId",
    "QString&",
    "msgContent",
    "triggerStateClientOnlyMessage",
    "origin",
    "vtkSMMessage*",
    "msg",
    "triggeredMasterUser",
    "triggeredMasterChanged",
    "triggeredUserName",
    "triggeredUserListChanged",
    "triggerFollowCamera",
    "onServerAdded",
    "onServerRemoved",
    "onChatMessage",
    "updateEnabledState",
    "updateMousePointerLocation",
    "QMouseEvent*",
    "e",
    "sendMousePointerLocationToOtherClients",
    "sendChartViewBoundsToOtherClients",
    "attachMouseListenerTo3DViews",
    "enableMousePointerSharing",
    "disableFurtherConnections",
    "disable",
    "setConnectID",
    "connectID",
    "onClientMessage",
    "onChartViewChange",
    "vtkTypeUInt32",
    "gid",
    "double*",
    "bounds",
    "showMousePointer",
    "viewId",
    "x",
    "y",
    "ratioToUse"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqCollaborationManager[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
      21,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       7,       // signalCount

 // signals: name, argc, parameters, tag, flags, initial metatype offsets
       1,    3,  140,    2, 0x06,    1 /* Public */,
       8,    2,  147,    2, 0x06,    5 /* Public */,
      12,    1,  152,    2, 0x06,    8 /* Public */,
      13,    1,  155,    2, 0x06,   10 /* Public */,
      14,    2,  158,    2, 0x06,   12 /* Public */,
      15,    0,  163,    2, 0x06,   15 /* Public */,
      16,    1,  164,    2, 0x06,   16 /* Public */,

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
      17,    1,  167,    2, 0x0a,   18 /* Public */,
      18,    1,  170,    2, 0x0a,   20 /* Public */,
      19,    3,  173,    2, 0x0a,   22 /* Public */,
      20,    0,  180,    2, 0x0a,   26 /* Public */,
      21,    1,  181,    2, 0x0a,   27 /* Public */,
      24,    0,  184,    2, 0x0a,   29 /* Public */,
      25,    0,  185,    2, 0x0a,   30 /* Public */,
      26,    0,  186,    2, 0x0a,   31 /* Public */,
      27,    1,  187,    2, 0x0a,   32 /* Public */,
      28,    1,  190,    2, 0x0a,   34 /* Public */,
      30,    1,  193,    2, 0x0a,   36 /* Public */,
      32,    2,  196,    2, 0x08,   38 /* Private */,
      33,    2,  201,    2, 0x08,   41 /* Private */,
      38,    4,  206,    2, 0x08,   44 /* Private */,

 // signals: parameters
    QMetaType::Void, 0x80000000 | 3, QMetaType::Int, 0x80000000 | 6,    4,    5,    7,
    QMetaType::Void, 0x80000000 | 3, 0x80000000 | 10,    9,   11,
    QMetaType::Void, QMetaType::Int,    2,
    QMetaType::Void, QMetaType::Bool,    2,
    QMetaType::Void, QMetaType::Int, 0x80000000 | 6,    2,    2,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Int,    2,

 // slots: parameters
    QMetaType::Void, 0x80000000 | 3,    2,
    QMetaType::Void, 0x80000000 | 3,    2,
    QMetaType::Void, 0x80000000 | 3, QMetaType::Int, 0x80000000 | 6,    4,    5,    7,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 22,   23,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Bool,    2,
    QMetaType::Void, QMetaType::Bool,   29,
    QMetaType::Void, QMetaType::Int,   31,
    QMetaType::Void, 0x80000000 | 3, 0x80000000 | 10,    4,   11,
    QMetaType::Void, 0x80000000 | 34, 0x80000000 | 36,   35,   37,
    QMetaType::Void, 0x80000000 | 34, QMetaType::Double, QMetaType::Double, QMetaType::Int,   39,   40,   41,   42,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqCollaborationManager::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_meta_stringdata_pqCollaborationManager.offsetsAndSizes,
    qt_meta_data_pqCollaborationManager,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqCollaborationManager_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqCollaborationManager, std::true_type>,
        // method 'triggerChatMessage'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqServer *, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        QtPrivate::TypeAndForceComplete<QString &, std::false_type>,
        // method 'triggerStateClientOnlyMessage'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqServer *, std::false_type>,
        QtPrivate::TypeAndForceComplete<vtkSMMessage *, std::false_type>,
        // method 'triggeredMasterUser'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        // method 'triggeredMasterChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<bool, std::false_type>,
        // method 'triggeredUserName'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        QtPrivate::TypeAndForceComplete<QString &, std::false_type>,
        // method 'triggeredUserListChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'triggerFollowCamera'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        // method 'onServerAdded'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqServer *, std::false_type>,
        // method 'onServerRemoved'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqServer *, std::false_type>,
        // method 'onChatMessage'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqServer *, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        QtPrivate::TypeAndForceComplete<QString &, std::false_type>,
        // method 'updateEnabledState'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'updateMousePointerLocation'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<QMouseEvent *, std::false_type>,
        // method 'sendMousePointerLocationToOtherClients'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'sendChartViewBoundsToOtherClients'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'attachMouseListenerTo3DViews'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'enableMousePointerSharing'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<bool, std::false_type>,
        // method 'disableFurtherConnections'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<bool, std::false_type>,
        // method 'setConnectID'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        // method 'onClientMessage'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqServer *, std::false_type>,
        QtPrivate::TypeAndForceComplete<vtkSMMessage *, std::false_type>,
        // method 'onChartViewChange'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<vtkTypeUInt32, std::false_type>,
        QtPrivate::TypeAndForceComplete<double *, std::false_type>,
        // method 'showMousePointer'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<vtkTypeUInt32, std::false_type>,
        QtPrivate::TypeAndForceComplete<double, std::false_type>,
        QtPrivate::TypeAndForceComplete<double, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>
    >,
    nullptr
} };

void pqCollaborationManager::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqCollaborationManager *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->triggerChatMessage((*reinterpret_cast< std::add_pointer_t<pqServer*>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<int>>(_a[2])),(*reinterpret_cast< std::add_pointer_t<QString&>>(_a[3]))); break;
        case 1: _t->triggerStateClientOnlyMessage((*reinterpret_cast< std::add_pointer_t<pqServer*>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<vtkSMMessage*>>(_a[2]))); break;
        case 2: _t->triggeredMasterUser((*reinterpret_cast< std::add_pointer_t<int>>(_a[1]))); break;
        case 3: _t->triggeredMasterChanged((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1]))); break;
        case 4: _t->triggeredUserName((*reinterpret_cast< std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<QString&>>(_a[2]))); break;
        case 5: _t->triggeredUserListChanged(); break;
        case 6: _t->triggerFollowCamera((*reinterpret_cast< std::add_pointer_t<int>>(_a[1]))); break;
        case 7: _t->onServerAdded((*reinterpret_cast< std::add_pointer_t<pqServer*>>(_a[1]))); break;
        case 8: _t->onServerRemoved((*reinterpret_cast< std::add_pointer_t<pqServer*>>(_a[1]))); break;
        case 9: _t->onChatMessage((*reinterpret_cast< std::add_pointer_t<pqServer*>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<int>>(_a[2])),(*reinterpret_cast< std::add_pointer_t<QString&>>(_a[3]))); break;
        case 10: _t->updateEnabledState(); break;
        case 11: _t->updateMousePointerLocation((*reinterpret_cast< std::add_pointer_t<QMouseEvent*>>(_a[1]))); break;
        case 12: _t->sendMousePointerLocationToOtherClients(); break;
        case 13: _t->sendChartViewBoundsToOtherClients(); break;
        case 14: _t->attachMouseListenerTo3DViews(); break;
        case 15: _t->enableMousePointerSharing((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1]))); break;
        case 16: _t->disableFurtherConnections((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1]))); break;
        case 17: _t->setConnectID((*reinterpret_cast< std::add_pointer_t<int>>(_a[1]))); break;
        case 18: _t->onClientMessage((*reinterpret_cast< std::add_pointer_t<pqServer*>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<vtkSMMessage*>>(_a[2]))); break;
        case 19: _t->onChartViewChange((*reinterpret_cast< std::add_pointer_t<vtkTypeUInt32>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<double*>>(_a[2]))); break;
        case 20: _t->showMousePointer((*reinterpret_cast< std::add_pointer_t<vtkTypeUInt32>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<double>>(_a[2])),(*reinterpret_cast< std::add_pointer_t<double>>(_a[3])),(*reinterpret_cast< std::add_pointer_t<int>>(_a[4]))); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (pqCollaborationManager::*)(pqServer * , int , QString & );
            if (_t _q_method = &pqCollaborationManager::triggerChatMessage; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (pqCollaborationManager::*)(pqServer * , vtkSMMessage * );
            if (_t _q_method = &pqCollaborationManager::triggerStateClientOnlyMessage; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (pqCollaborationManager::*)(int );
            if (_t _q_method = &pqCollaborationManager::triggeredMasterUser; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 2;
                return;
            }
        }
        {
            using _t = void (pqCollaborationManager::*)(bool );
            if (_t _q_method = &pqCollaborationManager::triggeredMasterChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 3;
                return;
            }
        }
        {
            using _t = void (pqCollaborationManager::*)(int , QString & );
            if (_t _q_method = &pqCollaborationManager::triggeredUserName; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 4;
                return;
            }
        }
        {
            using _t = void (pqCollaborationManager::*)();
            if (_t _q_method = &pqCollaborationManager::triggeredUserListChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 5;
                return;
            }
        }
        {
            using _t = void (pqCollaborationManager::*)(int );
            if (_t _q_method = &pqCollaborationManager::triggerFollowCamera; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 6;
                return;
            }
        }
    }
}

const QMetaObject *pqCollaborationManager::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqCollaborationManager::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqCollaborationManager.stringdata0))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int pqCollaborationManager::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 21)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 21;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 21)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 21;
    }
    return _id;
}

// SIGNAL 0
void pqCollaborationManager::triggerChatMessage(pqServer * _t1, int _t2, QString & _t3)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t3))) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}

// SIGNAL 1
void pqCollaborationManager::triggerStateClientOnlyMessage(pqServer * _t1, vtkSMMessage * _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 1, _a);
}

// SIGNAL 2
void pqCollaborationManager::triggeredMasterUser(int _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 2, _a);
}

// SIGNAL 3
void pqCollaborationManager::triggeredMasterChanged(bool _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 3, _a);
}

// SIGNAL 4
void pqCollaborationManager::triggeredUserName(int _t1, QString & _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 4, _a);
}

// SIGNAL 5
void pqCollaborationManager::triggeredUserListChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 5, nullptr);
}

// SIGNAL 6
void pqCollaborationManager::triggerFollowCamera(int _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 6, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
