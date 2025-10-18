/****************************************************************************
** Meta object code from reading C++ file 'pqScalarsToColors.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/Core/pqScalarsToColors.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqScalarsToColors.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqScalarsToColors_t {
    uint offsetsAndSizes[16];
    char stringdata0[18];
    char stringdata1[23];
    char stringdata2[1];
    char stringdata3[21];
    char stringdata4[19];
    char stringdata5[5];
    char stringdata6[6];
    char stringdata7[11];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqScalarsToColors_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqScalarsToColors_t qt_meta_stringdata_pqScalarsToColors = {
    {
        QT_MOC_LITERAL(0, 17),  // "pqScalarsToColors"
        QT_MOC_LITERAL(18, 22),  // "componentOrModeChanged"
        QT_MOC_LITERAL(41, 0),  // ""
        QT_MOC_LITERAL(42, 20),  // "hideUnusedScalarBars"
        QT_MOC_LITERAL(63, 18),  // "setScalarRangeLock"
        QT_MOC_LITERAL(82, 4),  // "lock"
        QT_MOC_LITERAL(87, 5),  // "build"
        QT_MOC_LITERAL(93, 10)   // "checkRange"
    },
    "pqScalarsToColors",
    "componentOrModeChanged",
    "",
    "hideUnusedScalarBars",
    "setScalarRangeLock",
    "lock",
    "build",
    "checkRange"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqScalarsToColors[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
       5,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       1,       // signalCount

 // signals: name, argc, parameters, tag, flags, initial metatype offsets
       1,    0,   44,    2, 0x06,    1 /* Public */,

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       3,    0,   45,    2, 0x0a,    2 /* Public */,
       4,    1,   46,    2, 0x0a,    3 /* Public */,
       6,    0,   49,    2, 0x0a,    5 /* Public */,
       7,    0,   50,    2, 0x09,    6 /* Protected */,

 // signals: parameters
    QMetaType::Void,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void, QMetaType::Bool,    5,
    QMetaType::Void,
    QMetaType::Void,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqScalarsToColors::staticMetaObject = { {
    QMetaObject::SuperData::link<pqProxy::staticMetaObject>(),
    qt_meta_stringdata_pqScalarsToColors.offsetsAndSizes,
    qt_meta_data_pqScalarsToColors,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqScalarsToColors_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqScalarsToColors, std::true_type>,
        // method 'componentOrModeChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'hideUnusedScalarBars'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'setScalarRangeLock'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<bool, std::false_type>,
        // method 'build'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'checkRange'
        QtPrivate::TypeAndForceComplete<void, std::false_type>
    >,
    nullptr
} };

void pqScalarsToColors::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqScalarsToColors *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->componentOrModeChanged(); break;
        case 1: _t->hideUnusedScalarBars(); break;
        case 2: _t->setScalarRangeLock((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1]))); break;
        case 3: _t->build(); break;
        case 4: _t->checkRange(); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (pqScalarsToColors::*)();
            if (_t _q_method = &pqScalarsToColors::componentOrModeChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 0;
                return;
            }
        }
    }
}

const QMetaObject *pqScalarsToColors::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqScalarsToColors::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqScalarsToColors.stringdata0))
        return static_cast<void*>(this);
    return pqProxy::qt_metacast(_clname);
}

int pqScalarsToColors::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = pqProxy::qt_metacall(_c, _id, _a);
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
void pqScalarsToColors::componentOrModeChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
