/****************************************************************************
** Meta object code from reading C++ file 'pqTimerLogDisplay.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/Components/pqTimerLogDisplay.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqTimerLogDisplay.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqTimerLogDisplay_t {
    uint offsetsAndSizes[34];
    char stringdata0[18];
    char stringdata1[8];
    char stringdata2[1];
    char stringdata3[6];
    char stringdata4[17];
    char stringdata5[6];
    char stringdata6[16];
    char stringdata7[10];
    char stringdata8[6];
    char stringdata9[5];
    char stringdata10[9];
    char stringdata11[6];
    char stringdata12[10];
    char stringdata13[13];
    char stringdata14[21];
    char stringdata15[3];
    char stringdata16[20];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqTimerLogDisplay_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqTimerLogDisplay_t qt_meta_stringdata_pqTimerLogDisplay = {
    {
        QT_MOC_LITERAL(0, 17),  // "pqTimerLogDisplay"
        QT_MOC_LITERAL(18, 7),  // "refresh"
        QT_MOC_LITERAL(26, 0),  // ""
        QT_MOC_LITERAL(27, 5),  // "clear"
        QT_MOC_LITERAL(33, 16),  // "setTimeThreshold"
        QT_MOC_LITERAL(50, 5),  // "value"
        QT_MOC_LITERAL(56, 15),  // "setBufferLength"
        QT_MOC_LITERAL(72, 9),  // "setEnable"
        QT_MOC_LITERAL(82, 5),  // "state"
        QT_MOC_LITERAL(88, 4),  // "save"
        QT_MOC_LITERAL(93, 8),  // "filename"
        QT_MOC_LITERAL(102, 5),  // "files"
        QT_MOC_LITERAL(108, 9),  // "saveState"
        QT_MOC_LITERAL(118, 12),  // "restoreState"
        QT_MOC_LITERAL(131, 20),  // "setTimeThresholdById"
        QT_MOC_LITERAL(152, 2),  // "id"
        QT_MOC_LITERAL(155, 19)   // "setBufferLengthById"
    },
    "pqTimerLogDisplay",
    "refresh",
    "",
    "clear",
    "setTimeThreshold",
    "value",
    "setBufferLength",
    "setEnable",
    "state",
    "save",
    "filename",
    "files",
    "saveState",
    "restoreState",
    "setTimeThresholdById",
    "id",
    "setBufferLengthById"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqTimerLogDisplay[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
      12,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       1,    0,   86,    2, 0x0a,    1 /* Public */,
       3,    0,   87,    2, 0x0a,    2 /* Public */,
       4,    1,   88,    2, 0x0a,    3 /* Public */,
       6,    1,   91,    2, 0x0a,    5 /* Public */,
       7,    1,   94,    2, 0x0a,    7 /* Public */,
       9,    0,   97,    2, 0x0a,    9 /* Public */,
       9,    1,   98,    2, 0x0a,   10 /* Public */,
       9,    1,  101,    2, 0x0a,   12 /* Public */,
      12,    0,  104,    2, 0x0a,   14 /* Public */,
      13,    0,  105,    2, 0x0a,   15 /* Public */,
      14,    1,  106,    2, 0x09,   16 /* Protected */,
      16,    1,  109,    2, 0x09,   18 /* Protected */,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Float,    5,
    QMetaType::Void, QMetaType::Int,    5,
    QMetaType::Void, QMetaType::Bool,    8,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString,   10,
    QMetaType::Void, QMetaType::QStringList,   11,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Int,   15,
    QMetaType::Void, QMetaType::Int,   15,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqTimerLogDisplay::staticMetaObject = { {
    QMetaObject::SuperData::link<QDialog::staticMetaObject>(),
    qt_meta_stringdata_pqTimerLogDisplay.offsetsAndSizes,
    qt_meta_data_pqTimerLogDisplay,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqTimerLogDisplay_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqTimerLogDisplay, std::true_type>,
        // method 'refresh'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'clear'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'setTimeThreshold'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<float, std::false_type>,
        // method 'setBufferLength'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        // method 'setEnable'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<bool, std::false_type>,
        // method 'save'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'save'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        // method 'save'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QStringList &, std::false_type>,
        // method 'saveState'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'restoreState'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'setTimeThresholdById'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        // method 'setBufferLengthById'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>
    >,
    nullptr
} };

void pqTimerLogDisplay::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqTimerLogDisplay *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->refresh(); break;
        case 1: _t->clear(); break;
        case 2: _t->setTimeThreshold((*reinterpret_cast< std::add_pointer_t<float>>(_a[1]))); break;
        case 3: _t->setBufferLength((*reinterpret_cast< std::add_pointer_t<int>>(_a[1]))); break;
        case 4: _t->setEnable((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1]))); break;
        case 5: _t->save(); break;
        case 6: _t->save((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1]))); break;
        case 7: _t->save((*reinterpret_cast< std::add_pointer_t<QStringList>>(_a[1]))); break;
        case 8: _t->saveState(); break;
        case 9: _t->restoreState(); break;
        case 10: _t->setTimeThresholdById((*reinterpret_cast< std::add_pointer_t<int>>(_a[1]))); break;
        case 11: _t->setBufferLengthById((*reinterpret_cast< std::add_pointer_t<int>>(_a[1]))); break;
        default: ;
        }
    }
}

const QMetaObject *pqTimerLogDisplay::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqTimerLogDisplay::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqTimerLogDisplay.stringdata0))
        return static_cast<void*>(this);
    return QDialog::qt_metacast(_clname);
}

int pqTimerLogDisplay::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QDialog::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 12)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 12;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 12)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 12;
    }
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
