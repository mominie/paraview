/****************************************************************************
** Meta object code from reading C++ file 'pqLiveInsituVisualizationManager.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/Components/pqLiveInsituVisualizationManager.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqLiveInsituVisualizationManager.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqLiveInsituVisualizationManager_t {
    uint offsetsAndSizes[16];
    char stringdata0[33];
    char stringdata1[16];
    char stringdata2[1];
    char stringdata3[19];
    char stringdata4[22];
    char stringdata5[17];
    char stringdata6[14];
    char stringdata7[18];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqLiveInsituVisualizationManager_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqLiveInsituVisualizationManager_t qt_meta_stringdata_pqLiveInsituVisualizationManager = {
    {
        QT_MOC_LITERAL(0, 32),  // "pqLiveInsituVisualizationManager"
        QT_MOC_LITERAL(33, 15),  // "insituConnected"
        QT_MOC_LITERAL(49, 0),  // ""
        QT_MOC_LITERAL(50, 18),  // "insituDisconnected"
        QT_MOC_LITERAL(69, 21),  // "nextTimestepAvailable"
        QT_MOC_LITERAL(91, 16),  // "timestepsUpdated"
        QT_MOC_LITERAL(108, 13),  // "sourceRemoved"
        QT_MOC_LITERAL(122, 17)   // "pqPipelineSource*"
    },
    "pqLiveInsituVisualizationManager",
    "insituConnected",
    "",
    "insituDisconnected",
    "nextTimestepAvailable",
    "timestepsUpdated",
    "sourceRemoved",
    "pqPipelineSource*"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqLiveInsituVisualizationManager[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
       5,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       3,       // signalCount

 // signals: name, argc, parameters, tag, flags, initial metatype offsets
       1,    0,   44,    2, 0x06,    1 /* Public */,
       3,    0,   45,    2, 0x06,    2 /* Public */,
       4,    0,   46,    2, 0x06,    3 /* Public */,

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       5,    0,   47,    2, 0x09,    4 /* Protected */,
       6,    1,   48,    2, 0x09,    5 /* Protected */,

 // signals: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 7,    2,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqLiveInsituVisualizationManager::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_meta_stringdata_pqLiveInsituVisualizationManager.offsetsAndSizes,
    qt_meta_data_pqLiveInsituVisualizationManager,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqLiveInsituVisualizationManager_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqLiveInsituVisualizationManager, std::true_type>,
        // method 'insituConnected'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'insituDisconnected'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'nextTimestepAvailable'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'timestepsUpdated'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'sourceRemoved'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqPipelineSource *, std::false_type>
    >,
    nullptr
} };

void pqLiveInsituVisualizationManager::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqLiveInsituVisualizationManager *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->insituConnected(); break;
        case 1: _t->insituDisconnected(); break;
        case 2: _t->nextTimestepAvailable(); break;
        case 3: _t->timestepsUpdated(); break;
        case 4: _t->sourceRemoved((*reinterpret_cast< std::add_pointer_t<pqPipelineSource*>>(_a[1]))); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (pqLiveInsituVisualizationManager::*)();
            if (_t _q_method = &pqLiveInsituVisualizationManager::insituConnected; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (pqLiveInsituVisualizationManager::*)();
            if (_t _q_method = &pqLiveInsituVisualizationManager::insituDisconnected; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (pqLiveInsituVisualizationManager::*)();
            if (_t _q_method = &pqLiveInsituVisualizationManager::nextTimestepAvailable; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 2;
                return;
            }
        }
    }
}

const QMetaObject *pqLiveInsituVisualizationManager::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqLiveInsituVisualizationManager::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqLiveInsituVisualizationManager.stringdata0))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int pqLiveInsituVisualizationManager::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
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
void pqLiveInsituVisualizationManager::insituConnected()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void pqLiveInsituVisualizationManager::insituDisconnected()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}

// SIGNAL 2
void pqLiveInsituVisualizationManager::nextTimestepAvailable()
{
    QMetaObject::activate(this, &staticMetaObject, 2, nullptr);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
