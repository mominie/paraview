/****************************************************************************
** Meta object code from reading C++ file 'pqTimelineView.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/ApplicationComponents/pqTimelineView.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqTimelineView.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqTimelineView_t {
    uint offsetsAndSizes[28];
    char stringdata0[15];
    char stringdata1[23];
    char stringdata2[1];
    char stringdata3[23];
    char stringdata4[5];
    char stringdata5[18];
    char stringdata6[21];
    char stringdata7[17];
    char stringdata8[19];
    char stringdata9[27];
    char stringdata10[17];
    char stringdata11[16];
    char stringdata12[8];
    char stringdata13[16];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqTimelineView_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqTimelineView_t qt_meta_stringdata_pqTimelineView = {
    {
        QT_MOC_LITERAL(0, 14),  // "pqTimelineView"
        QT_MOC_LITERAL(15, 22),  // "validateTrackRequested"
        QT_MOC_LITERAL(38, 0),  // ""
        QT_MOC_LITERAL(39, 22),  // "pqAnimatedPropertyInfo"
        QT_MOC_LITERAL(62, 4),  // "prop"
        QT_MOC_LITERAL(67, 17),  // "newTrackRequested"
        QT_MOC_LITERAL(85, 20),  // "deleteTrackRequested"
        QT_MOC_LITERAL(106, 16),  // "registrationName"
        QT_MOC_LITERAL(123, 18),  // "editTrackRequested"
        QT_MOC_LITERAL(142, 26),  // "resetStartEndTimeRequested"
        QT_MOC_LITERAL(169, 16),  // "createRowWidgets"
        QT_MOC_LITERAL(186, 15),  // "QModelIndexList"
        QT_MOC_LITERAL(202, 7),  // "indexes"
        QT_MOC_LITERAL(210, 15)   // "updateTimelines"
    },
    "pqTimelineView",
    "validateTrackRequested",
    "",
    "pqAnimatedPropertyInfo",
    "prop",
    "newTrackRequested",
    "deleteTrackRequested",
    "registrationName",
    "editTrackRequested",
    "resetStartEndTimeRequested",
    "createRowWidgets",
    "QModelIndexList",
    "indexes",
    "updateTimelines"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqTimelineView[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
       7,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       5,       // signalCount

 // signals: name, argc, parameters, tag, flags, initial metatype offsets
       1,    1,   56,    2, 0x06,    1 /* Public */,
       5,    1,   59,    2, 0x06,    3 /* Public */,
       6,    1,   62,    2, 0x06,    5 /* Public */,
       8,    1,   65,    2, 0x06,    7 /* Public */,
       9,    0,   68,    2, 0x06,    9 /* Public */,

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
      10,    1,   69,    2, 0x0a,   10 /* Public */,
      13,    0,   72,    2, 0x0a,   12 /* Public */,

 // signals: parameters
    QMetaType::Void, 0x80000000 | 3,    4,
    QMetaType::Void, 0x80000000 | 3,    4,
    QMetaType::Void, QMetaType::QString,    7,
    QMetaType::Void, QMetaType::QString,    7,
    QMetaType::Void,

 // slots: parameters
    QMetaType::Void, 0x80000000 | 11,   12,
    QMetaType::Void,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqTimelineView::staticMetaObject = { {
    QMetaObject::SuperData::link<QTreeView::staticMetaObject>(),
    qt_meta_stringdata_pqTimelineView.offsetsAndSizes,
    qt_meta_data_pqTimelineView,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqTimelineView_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqTimelineView, std::true_type>,
        // method 'validateTrackRequested'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const pqAnimatedPropertyInfo &, std::false_type>,
        // method 'newTrackRequested'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const pqAnimatedPropertyInfo &, std::false_type>,
        // method 'deleteTrackRequested'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        // method 'editTrackRequested'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        // method 'resetStartEndTimeRequested'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'createRowWidgets'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QModelIndexList &, std::false_type>,
        // method 'updateTimelines'
        QtPrivate::TypeAndForceComplete<void, std::false_type>
    >,
    nullptr
} };

void pqTimelineView::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqTimelineView *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->validateTrackRequested((*reinterpret_cast< std::add_pointer_t<pqAnimatedPropertyInfo>>(_a[1]))); break;
        case 1: _t->newTrackRequested((*reinterpret_cast< std::add_pointer_t<pqAnimatedPropertyInfo>>(_a[1]))); break;
        case 2: _t->deleteTrackRequested((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1]))); break;
        case 3: _t->editTrackRequested((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1]))); break;
        case 4: _t->resetStartEndTimeRequested(); break;
        case 5: _t->createRowWidgets((*reinterpret_cast< std::add_pointer_t<QModelIndexList>>(_a[1]))); break;
        case 6: _t->updateTimelines(); break;
        default: ;
        }
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        switch (_id) {
        default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
        case 5:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
            case 0:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType< QModelIndexList >(); break;
            }
            break;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (pqTimelineView::*)(const pqAnimatedPropertyInfo & );
            if (_t _q_method = &pqTimelineView::validateTrackRequested; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (pqTimelineView::*)(const pqAnimatedPropertyInfo & );
            if (_t _q_method = &pqTimelineView::newTrackRequested; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (pqTimelineView::*)(const QString & );
            if (_t _q_method = &pqTimelineView::deleteTrackRequested; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 2;
                return;
            }
        }
        {
            using _t = void (pqTimelineView::*)(const QString & );
            if (_t _q_method = &pqTimelineView::editTrackRequested; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 3;
                return;
            }
        }
        {
            using _t = void (pqTimelineView::*)();
            if (_t _q_method = &pqTimelineView::resetStartEndTimeRequested; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 4;
                return;
            }
        }
    }
}

const QMetaObject *pqTimelineView::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqTimelineView::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqTimelineView.stringdata0))
        return static_cast<void*>(this);
    return QTreeView::qt_metacast(_clname);
}

int pqTimelineView::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QTreeView::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 7)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 7;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 7)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 7;
    }
    return _id;
}

// SIGNAL 0
void pqTimelineView::validateTrackRequested(const pqAnimatedPropertyInfo & _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}

// SIGNAL 1
void pqTimelineView::newTrackRequested(const pqAnimatedPropertyInfo & _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 1, _a);
}

// SIGNAL 2
void pqTimelineView::deleteTrackRequested(const QString & _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 2, _a);
}

// SIGNAL 3
void pqTimelineView::editTrackRequested(const QString & _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 3, _a);
}

// SIGNAL 4
void pqTimelineView::resetStartEndTimeRequested()
{
    QMetaObject::activate(this, &staticMetaObject, 4, nullptr);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
