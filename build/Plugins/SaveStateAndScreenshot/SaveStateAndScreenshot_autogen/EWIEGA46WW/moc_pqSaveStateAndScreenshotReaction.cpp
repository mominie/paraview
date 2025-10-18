/****************************************************************************
** Meta object code from reading C++ file 'pqSaveStateAndScreenshotReaction.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Plugins/SaveStateAndScreenshot/pqSaveStateAndScreenshotReaction.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqSaveStateAndScreenshotReaction.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqSaveStateAndScreenshotReaction_t {
    uint offsetsAndSizes[14];
    char stringdata0[33];
    char stringdata1[18];
    char stringdata2[1];
    char stringdata3[12];
    char stringdata4[14];
    char stringdata5[8];
    char stringdata6[11];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqSaveStateAndScreenshotReaction_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqSaveStateAndScreenshotReaction_t qt_meta_stringdata_pqSaveStateAndScreenshotReaction = {
    {
        QT_MOC_LITERAL(0, 32),  // "pqSaveStateAndScreenshotReaction"
        QT_MOC_LITERAL(33, 17),  // "updateEnableState"
        QT_MOC_LITERAL(51, 0),  // ""
        QT_MOC_LITERAL(52, 11),  // "onTriggered"
        QT_MOC_LITERAL(64, 13),  // "onViewChanged"
        QT_MOC_LITERAL(78, 7),  // "pqView*"
        QT_MOC_LITERAL(86, 10)   // "onSettings"
    },
    "pqSaveStateAndScreenshotReaction",
    "updateEnableState",
    "",
    "onTriggered",
    "onViewChanged",
    "pqView*",
    "onSettings"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqSaveStateAndScreenshotReaction[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
       4,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       1,    0,   38,    2, 0x0a,    1 /* Public */,
       3,    0,   39,    2, 0x09,    2 /* Protected */,
       4,    1,   40,    2, 0x09,    3 /* Protected */,
       6,    0,   43,    2, 0x09,    5 /* Protected */,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 5,    2,
    QMetaType::Void,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqSaveStateAndScreenshotReaction::staticMetaObject = { {
    QMetaObject::SuperData::link<pqReaction::staticMetaObject>(),
    qt_meta_stringdata_pqSaveStateAndScreenshotReaction.offsetsAndSizes,
    qt_meta_data_pqSaveStateAndScreenshotReaction,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqSaveStateAndScreenshotReaction_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqSaveStateAndScreenshotReaction, std::true_type>,
        // method 'updateEnableState'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'onTriggered'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'onViewChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqView *, std::false_type>,
        // method 'onSettings'
        QtPrivate::TypeAndForceComplete<void, std::false_type>
    >,
    nullptr
} };

void pqSaveStateAndScreenshotReaction::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqSaveStateAndScreenshotReaction *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->updateEnableState(); break;
        case 1: _t->onTriggered(); break;
        case 2: _t->onViewChanged((*reinterpret_cast< std::add_pointer_t<pqView*>>(_a[1]))); break;
        case 3: _t->onSettings(); break;
        default: ;
        }
    }
}

const QMetaObject *pqSaveStateAndScreenshotReaction::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqSaveStateAndScreenshotReaction::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqSaveStateAndScreenshotReaction.stringdata0))
        return static_cast<void*>(this);
    return pqReaction::qt_metacast(_clname);
}

int pqSaveStateAndScreenshotReaction::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = pqReaction::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 4)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 4;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 4)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 4;
    }
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
