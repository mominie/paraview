/****************************************************************************
** Meta object code from reading C++ file 'pqAxesToolbar.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/ApplicationComponents/pqAxesToolbar.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqAxesToolbar.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqAxesToolbar_t {
    uint offsetsAndSizes[20];
    char stringdata0[14];
    char stringdata1[8];
    char stringdata2[1];
    char stringdata3[8];
    char stringdata4[5];
    char stringdata5[19];
    char stringdata6[15];
    char stringdata7[20];
    char stringdata8[43];
    char stringdata9[21];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqAxesToolbar_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqAxesToolbar_t qt_meta_stringdata_pqAxesToolbar = {
    {
        QT_MOC_LITERAL(0, 13),  // "pqAxesToolbar"
        QT_MOC_LITERAL(14, 7),  // "setView"
        QT_MOC_LITERAL(22, 0),  // ""
        QT_MOC_LITERAL(23, 7),  // "pqView*"
        QT_MOC_LITERAL(31, 4),  // "view"
        QT_MOC_LITERAL(36, 18),  // "updateEnabledState"
        QT_MOC_LITERAL(55, 14),  // "showCenterAxes"
        QT_MOC_LITERAL(70, 19),  // "showOrientationAxes"
        QT_MOC_LITERAL(90, 42),  // "resetCenterOfRotationToCenter..."
        QT_MOC_LITERAL(133, 20)   // "pickCenterOfRotation"
    },
    "pqAxesToolbar",
    "setView",
    "",
    "pqView*",
    "view",
    "updateEnabledState",
    "showCenterAxes",
    "showOrientationAxes",
    "resetCenterOfRotationToCenterOfCurrentData",
    "pickCenterOfRotation"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqAxesToolbar[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
       6,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       1,    1,   50,    2, 0x09,    1 /* Protected */,
       5,    0,   53,    2, 0x09,    3 /* Protected */,
       6,    1,   54,    2, 0x09,    4 /* Protected */,
       7,    1,   57,    2, 0x09,    6 /* Protected */,
       8,    0,   60,    2, 0x09,    8 /* Protected */,
       9,    2,   61,    2, 0x09,    9 /* Protected */,

 // slots: parameters
    QMetaType::Void, 0x80000000 | 3,    4,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Bool,    2,
    QMetaType::Void, QMetaType::Bool,    2,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Int, QMetaType::Int,    2,    2,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqAxesToolbar::staticMetaObject = { {
    QMetaObject::SuperData::link<QToolBar::staticMetaObject>(),
    qt_meta_stringdata_pqAxesToolbar.offsetsAndSizes,
    qt_meta_data_pqAxesToolbar,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqAxesToolbar_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqAxesToolbar, std::true_type>,
        // method 'setView'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqView *, std::false_type>,
        // method 'updateEnabledState'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'showCenterAxes'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<bool, std::false_type>,
        // method 'showOrientationAxes'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<bool, std::false_type>,
        // method 'resetCenterOfRotationToCenterOfCurrentData'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'pickCenterOfRotation'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>
    >,
    nullptr
} };

void pqAxesToolbar::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqAxesToolbar *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->setView((*reinterpret_cast< std::add_pointer_t<pqView*>>(_a[1]))); break;
        case 1: _t->updateEnabledState(); break;
        case 2: _t->showCenterAxes((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1]))); break;
        case 3: _t->showOrientationAxes((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1]))); break;
        case 4: _t->resetCenterOfRotationToCenterOfCurrentData(); break;
        case 5: _t->pickCenterOfRotation((*reinterpret_cast< std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<int>>(_a[2]))); break;
        default: ;
        }
    }
}

const QMetaObject *pqAxesToolbar::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqAxesToolbar::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqAxesToolbar.stringdata0))
        return static_cast<void*>(this);
    return QToolBar::qt_metacast(_clname);
}

int pqAxesToolbar::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QToolBar::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 6)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 6;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 6)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 6;
    }
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
