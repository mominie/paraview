/****************************************************************************
** Meta object code from reading C++ file 'pqCustomViewpointsToolbar.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/ApplicationComponents/pqCustomViewpointsToolbar.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqCustomViewpointsToolbar.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqCustomViewpointsToolbar_t {
    uint offsetsAndSizes[16];
    char stringdata0[26];
    char stringdata1[19];
    char stringdata2[1];
    char stringdata3[26];
    char stringdata4[21];
    char stringdata5[38];
    char stringdata6[22];
    char stringdata7[22];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqCustomViewpointsToolbar_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqCustomViewpointsToolbar_t qt_meta_stringdata_pqCustomViewpointsToolbar = {
    {
        QT_MOC_LITERAL(0, 25),  // "pqCustomViewpointsToolbar"
        QT_MOC_LITERAL(26, 18),  // "updateEnabledState"
        QT_MOC_LITERAL(45, 0),  // ""
        QT_MOC_LITERAL(46, 25),  // "configureCustomViewpoints"
        QT_MOC_LITERAL(72, 20),  // "applyCustomViewpoint"
        QT_MOC_LITERAL(93, 37),  // "addCurrentViewpointToCustomVi..."
        QT_MOC_LITERAL(131, 21),  // "setToCurrentViewpoint"
        QT_MOC_LITERAL(153, 21)   // "deleteCustomViewpoint"
    },
    "pqCustomViewpointsToolbar",
    "updateEnabledState",
    "",
    "configureCustomViewpoints",
    "applyCustomViewpoint",
    "addCurrentViewpointToCustomViewpoints",
    "setToCurrentViewpoint",
    "deleteCustomViewpoint"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqCustomViewpointsToolbar[] = {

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
       1,    0,   50,    2, 0x09,    1 /* Protected */,
       3,    0,   51,    2, 0x09,    2 /* Protected */,
       4,    0,   52,    2, 0x09,    3 /* Protected */,
       5,    0,   53,    2, 0x09,    4 /* Protected */,
       6,    0,   54,    2, 0x09,    5 /* Protected */,
       7,    0,   55,    2, 0x09,    6 /* Protected */,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqCustomViewpointsToolbar::staticMetaObject = { {
    QMetaObject::SuperData::link<QToolBar::staticMetaObject>(),
    qt_meta_stringdata_pqCustomViewpointsToolbar.offsetsAndSizes,
    qt_meta_data_pqCustomViewpointsToolbar,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqCustomViewpointsToolbar_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqCustomViewpointsToolbar, std::true_type>,
        // method 'updateEnabledState'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'configureCustomViewpoints'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'applyCustomViewpoint'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'addCurrentViewpointToCustomViewpoints'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'setToCurrentViewpoint'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'deleteCustomViewpoint'
        QtPrivate::TypeAndForceComplete<void, std::false_type>
    >,
    nullptr
} };

void pqCustomViewpointsToolbar::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqCustomViewpointsToolbar *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->updateEnabledState(); break;
        case 1: _t->configureCustomViewpoints(); break;
        case 2: _t->applyCustomViewpoint(); break;
        case 3: _t->addCurrentViewpointToCustomViewpoints(); break;
        case 4: _t->setToCurrentViewpoint(); break;
        case 5: _t->deleteCustomViewpoint(); break;
        default: ;
        }
    }
    (void)_a;
}

const QMetaObject *pqCustomViewpointsToolbar::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqCustomViewpointsToolbar::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqCustomViewpointsToolbar.stringdata0))
        return static_cast<void*>(this);
    return QToolBar::qt_metacast(_clname);
}

int pqCustomViewpointsToolbar::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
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
