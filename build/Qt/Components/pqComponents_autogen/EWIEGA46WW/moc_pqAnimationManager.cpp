/****************************************************************************
** Meta object code from reading C++ file 'pqAnimationManager.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/Components/pqAnimationManager.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqAnimationManager.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqAnimationManager_t {
    uint offsetsAndSizes[52];
    char stringdata0[19];
    char stringdata1[19];
    char stringdata2[1];
    char stringdata3[18];
    char stringdata4[6];
    char stringdata5[20];
    char stringdata6[10];
    char stringdata7[13];
    char stringdata8[24];
    char stringdata9[22];
    char stringdata10[15];
    char stringdata11[9];
    char stringdata12[14];
    char stringdata13[10];
    char stringdata14[10];
    char stringdata15[11];
    char stringdata16[7];
    char stringdata17[9];
    char stringdata18[8];
    char stringdata19[22];
    char stringdata20[13];
    char stringdata21[9];
    char stringdata22[15];
    char stringdata23[7];
    char stringdata24[12];
    char stringdata25[10];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqAnimationManager_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqAnimationManager_t qt_meta_stringdata_pqAnimationManager = {
    {
        QT_MOC_LITERAL(0, 18),  // "pqAnimationManager"
        QT_MOC_LITERAL(19, 18),  // "activeSceneChanged"
        QT_MOC_LITERAL(38, 0),  // ""
        QT_MOC_LITERAL(39, 17),  // "pqAnimationScene*"
        QT_MOC_LITERAL(57, 5),  // "scene"
        QT_MOC_LITERAL(63, 19),  // "activeServerChanged"
        QT_MOC_LITERAL(83, 9),  // "pqServer*"
        QT_MOC_LITERAL(93, 12),  // "saveProgress"
        QT_MOC_LITERAL(106, 23),  // "beginNonUndoableChanges"
        QT_MOC_LITERAL(130, 21),  // "endNonUndoableChanges"
        QT_MOC_LITERAL(152, 14),  // "writeAnimation"
        QT_MOC_LITERAL(167, 8),  // "filename"
        QT_MOC_LITERAL(176, 13),  // "magnification"
        QT_MOC_LITERAL(190, 9),  // "frameRate"
        QT_MOC_LITERAL(200, 9),  // "beginPlay"
        QT_MOC_LITERAL(210, 10),  // "vtkObject*"
        QT_MOC_LITERAL(221, 6),  // "caller"
        QT_MOC_LITERAL(228, 8),  // "reversed"
        QT_MOC_LITERAL(237, 7),  // "endPlay"
        QT_MOC_LITERAL(245, 21),  // "onActiveServerChanged"
        QT_MOC_LITERAL(267, 12),  // "onProxyAdded"
        QT_MOC_LITERAL(280, 8),  // "pqProxy*"
        QT_MOC_LITERAL(289, 14),  // "onProxyRemoved"
        QT_MOC_LITERAL(304, 6),  // "onTick"
        QT_MOC_LITERAL(311, 11),  // "onBeginPlay"
        QT_MOC_LITERAL(323, 9)   // "onEndPlay"
    },
    "pqAnimationManager",
    "activeSceneChanged",
    "",
    "pqAnimationScene*",
    "scene",
    "activeServerChanged",
    "pqServer*",
    "saveProgress",
    "beginNonUndoableChanges",
    "endNonUndoableChanges",
    "writeAnimation",
    "filename",
    "magnification",
    "frameRate",
    "beginPlay",
    "vtkObject*",
    "caller",
    "reversed",
    "endPlay",
    "onActiveServerChanged",
    "onProxyAdded",
    "pqProxy*",
    "onProxyRemoved",
    "onTick",
    "onBeginPlay",
    "onEndPlay"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqAnimationManager[] = {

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
       5,    1,  101,    2, 0x06,    3 /* Public */,
       7,    2,  104,    2, 0x06,    5 /* Public */,
       8,    0,  109,    2, 0x06,    8 /* Public */,
       9,    0,  110,    2, 0x06,    9 /* Public */,
      10,    3,  111,    2, 0x06,   10 /* Public */,
      14,    4,  118,    2, 0x06,   14 /* Public */,
      18,    4,  127,    2, 0x06,   19 /* Public */,

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
      19,    1,  136,    2, 0x0a,   24 /* Public */,
      20,    1,  139,    2, 0x09,   26 /* Protected */,
      22,    1,  142,    2, 0x09,   28 /* Protected */,
      23,    1,  145,    2, 0x09,   30 /* Protected */,
      24,    4,  148,    2, 0x09,   32 /* Protected */,
      25,    4,  157,    2, 0x09,   37 /* Protected */,

 // signals: parameters
    QMetaType::Void, 0x80000000 | 3,    4,
    QMetaType::Void, 0x80000000 | 6,    4,
    QMetaType::Void, QMetaType::QString, QMetaType::Int,    2,    2,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString, QMetaType::Int, QMetaType::Double,   11,   12,   13,
    QMetaType::Void, 0x80000000 | 15, QMetaType::ULong, QMetaType::VoidStar, QMetaType::VoidStar,   16,    2,    2,   17,
    QMetaType::Void, 0x80000000 | 15, QMetaType::ULong, QMetaType::VoidStar, QMetaType::VoidStar,   16,    2,    2,   17,

 // slots: parameters
    QMetaType::Void, 0x80000000 | 6,    2,
    QMetaType::Void, 0x80000000 | 21,    2,
    QMetaType::Void, 0x80000000 | 21,    2,
    QMetaType::Void, QMetaType::Int,    2,
    QMetaType::Void, 0x80000000 | 15, QMetaType::ULong, QMetaType::VoidStar, QMetaType::VoidStar,   16,    2,    2,   17,
    QMetaType::Void, 0x80000000 | 15, QMetaType::ULong, QMetaType::VoidStar, QMetaType::VoidStar,   16,    2,    2,   17,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqAnimationManager::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_meta_stringdata_pqAnimationManager.offsetsAndSizes,
    qt_meta_data_pqAnimationManager,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqAnimationManager_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqAnimationManager, std::true_type>,
        // method 'activeSceneChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqAnimationScene *, std::false_type>,
        // method 'activeServerChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqServer *, std::false_type>,
        // method 'saveProgress'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        // method 'beginNonUndoableChanges'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'endNonUndoableChanges'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'writeAnimation'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        QtPrivate::TypeAndForceComplete<double, std::false_type>,
        // method 'beginPlay'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<vtkObject *, std::false_type>,
        QtPrivate::TypeAndForceComplete<unsigned long, std::false_type>,
        QtPrivate::TypeAndForceComplete<void *, std::false_type>,
        QtPrivate::TypeAndForceComplete<void *, std::false_type>,
        // method 'endPlay'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<vtkObject *, std::false_type>,
        QtPrivate::TypeAndForceComplete<unsigned long, std::false_type>,
        QtPrivate::TypeAndForceComplete<void *, std::false_type>,
        QtPrivate::TypeAndForceComplete<void *, std::false_type>,
        // method 'onActiveServerChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqServer *, std::false_type>,
        // method 'onProxyAdded'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqProxy *, std::false_type>,
        // method 'onProxyRemoved'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqProxy *, std::false_type>,
        // method 'onTick'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        // method 'onBeginPlay'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<vtkObject *, std::false_type>,
        QtPrivate::TypeAndForceComplete<unsigned long, std::false_type>,
        QtPrivate::TypeAndForceComplete<void *, std::false_type>,
        QtPrivate::TypeAndForceComplete<void *, std::false_type>,
        // method 'onEndPlay'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<vtkObject *, std::false_type>,
        QtPrivate::TypeAndForceComplete<unsigned long, std::false_type>,
        QtPrivate::TypeAndForceComplete<void *, std::false_type>,
        QtPrivate::TypeAndForceComplete<void *, std::false_type>
    >,
    nullptr
} };

void pqAnimationManager::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqAnimationManager *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->activeSceneChanged((*reinterpret_cast< std::add_pointer_t<pqAnimationScene*>>(_a[1]))); break;
        case 1: _t->activeServerChanged((*reinterpret_cast< std::add_pointer_t<pqServer*>>(_a[1]))); break;
        case 2: _t->saveProgress((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<int>>(_a[2]))); break;
        case 3: _t->beginNonUndoableChanges(); break;
        case 4: _t->endNonUndoableChanges(); break;
        case 5: _t->writeAnimation((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<int>>(_a[2])),(*reinterpret_cast< std::add_pointer_t<double>>(_a[3]))); break;
        case 6: _t->beginPlay((*reinterpret_cast< std::add_pointer_t<vtkObject*>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<ulong>>(_a[2])),(*reinterpret_cast< std::add_pointer_t<void*>>(_a[3])),(*reinterpret_cast< std::add_pointer_t<void*>>(_a[4]))); break;
        case 7: _t->endPlay((*reinterpret_cast< std::add_pointer_t<vtkObject*>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<ulong>>(_a[2])),(*reinterpret_cast< std::add_pointer_t<void*>>(_a[3])),(*reinterpret_cast< std::add_pointer_t<void*>>(_a[4]))); break;
        case 8: _t->onActiveServerChanged((*reinterpret_cast< std::add_pointer_t<pqServer*>>(_a[1]))); break;
        case 9: _t->onProxyAdded((*reinterpret_cast< std::add_pointer_t<pqProxy*>>(_a[1]))); break;
        case 10: _t->onProxyRemoved((*reinterpret_cast< std::add_pointer_t<pqProxy*>>(_a[1]))); break;
        case 11: _t->onTick((*reinterpret_cast< std::add_pointer_t<int>>(_a[1]))); break;
        case 12: _t->onBeginPlay((*reinterpret_cast< std::add_pointer_t<vtkObject*>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<ulong>>(_a[2])),(*reinterpret_cast< std::add_pointer_t<void*>>(_a[3])),(*reinterpret_cast< std::add_pointer_t<void*>>(_a[4]))); break;
        case 13: _t->onEndPlay((*reinterpret_cast< std::add_pointer_t<vtkObject*>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<ulong>>(_a[2])),(*reinterpret_cast< std::add_pointer_t<void*>>(_a[3])),(*reinterpret_cast< std::add_pointer_t<void*>>(_a[4]))); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (pqAnimationManager::*)(pqAnimationScene * );
            if (_t _q_method = &pqAnimationManager::activeSceneChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (pqAnimationManager::*)(pqServer * );
            if (_t _q_method = &pqAnimationManager::activeServerChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (pqAnimationManager::*)(const QString & , int );
            if (_t _q_method = &pqAnimationManager::saveProgress; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 2;
                return;
            }
        }
        {
            using _t = void (pqAnimationManager::*)();
            if (_t _q_method = &pqAnimationManager::beginNonUndoableChanges; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 3;
                return;
            }
        }
        {
            using _t = void (pqAnimationManager::*)();
            if (_t _q_method = &pqAnimationManager::endNonUndoableChanges; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 4;
                return;
            }
        }
        {
            using _t = void (pqAnimationManager::*)(const QString & , int , double );
            if (_t _q_method = &pqAnimationManager::writeAnimation; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 5;
                return;
            }
        }
        {
            using _t = void (pqAnimationManager::*)(vtkObject * , unsigned long , void * , void * );
            if (_t _q_method = &pqAnimationManager::beginPlay; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 6;
                return;
            }
        }
        {
            using _t = void (pqAnimationManager::*)(vtkObject * , unsigned long , void * , void * );
            if (_t _q_method = &pqAnimationManager::endPlay; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 7;
                return;
            }
        }
    }
}

const QMetaObject *pqAnimationManager::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqAnimationManager::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqAnimationManager.stringdata0))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int pqAnimationManager::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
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
void pqAnimationManager::activeSceneChanged(pqAnimationScene * _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}

// SIGNAL 1
void pqAnimationManager::activeServerChanged(pqServer * _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 1, _a);
}

// SIGNAL 2
void pqAnimationManager::saveProgress(const QString & _t1, int _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 2, _a);
}

// SIGNAL 3
void pqAnimationManager::beginNonUndoableChanges()
{
    QMetaObject::activate(this, &staticMetaObject, 3, nullptr);
}

// SIGNAL 4
void pqAnimationManager::endNonUndoableChanges()
{
    QMetaObject::activate(this, &staticMetaObject, 4, nullptr);
}

// SIGNAL 5
void pqAnimationManager::writeAnimation(const QString & _t1, int _t2, double _t3)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t3))) };
    QMetaObject::activate(this, &staticMetaObject, 5, _a);
}

// SIGNAL 6
void pqAnimationManager::beginPlay(vtkObject * _t1, unsigned long _t2, void * _t3, void * _t4)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t3))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t4))) };
    QMetaObject::activate(this, &staticMetaObject, 6, _a);
}

// SIGNAL 7
void pqAnimationManager::endPlay(vtkObject * _t1, unsigned long _t2, void * _t3, void * _t4)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t3))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t4))) };
    QMetaObject::activate(this, &staticMetaObject, 7, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
