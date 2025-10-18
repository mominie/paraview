/****************************************************************************
** Meta object code from reading C++ file 'pqDoubleLineEdit.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/Widgets/pqDoubleLineEdit.h"
#include <QtGui/qtextcursor.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqDoubleLineEdit.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqDoubleLineEdit_t {
    uint offsetsAndSizes[30];
    char stringdata0[17];
    char stringdata1[12];
    char stringdata2[1];
    char stringdata3[19];
    char stringdata4[10];
    char stringdata5[13];
    char stringdata6[10];
    char stringdata7[33];
    char stringdata8[6];
    char stringdata9[9];
    char stringdata10[30];
    char stringdata11[14];
    char stringdata12[19];
    char stringdata13[14];
    char stringdata14[13];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqDoubleLineEdit_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqDoubleLineEdit_t qt_meta_stringdata_pqDoubleLineEdit = {
    {
        QT_MOC_LITERAL(0, 16),  // "pqDoubleLineEdit"
        QT_MOC_LITERAL(17, 11),  // "setNotation"
        QT_MOC_LITERAL(29, 0),  // ""
        QT_MOC_LITERAL(30, 18),  // "RealNumberNotation"
        QT_MOC_LITERAL(49, 9),  // "_notation"
        QT_MOC_LITERAL(59, 12),  // "setPrecision"
        QT_MOC_LITERAL(72, 9),  // "precision"
        QT_MOC_LITERAL(82, 32),  // "setUseGlobalPrecisionAndNotation"
        QT_MOC_LITERAL(115, 5),  // "value"
        QT_MOC_LITERAL(121, 8),  // "notation"
        QT_MOC_LITERAL(130, 29),  // "useGlobalPrecisionAndNotation"
        QT_MOC_LITERAL(160, 13),  // "MixedNotation"
        QT_MOC_LITERAL(174, 18),  // "ScientificNotation"
        QT_MOC_LITERAL(193, 13),  // "FixedNotation"
        QT_MOC_LITERAL(207, 12)   // "FullNotation"
    },
    "pqDoubleLineEdit",
    "setNotation",
    "",
    "RealNumberNotation",
    "_notation",
    "setPrecision",
    "precision",
    "setUseGlobalPrecisionAndNotation",
    "value",
    "notation",
    "useGlobalPrecisionAndNotation",
    "MixedNotation",
    "ScientificNotation",
    "FixedNotation",
    "FullNotation"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqDoubleLineEdit[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
       3,   14, // methods
       3,   41, // properties
       1,   56, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       1,    1,   32,    2, 0x0a,    4 /* Public */,
       5,    1,   35,    2, 0x0a,    6 /* Public */,
       7,    1,   38,    2, 0x0a,    8 /* Public */,

 // slots: parameters
    QMetaType::Void, 0x80000000 | 3,    4,
    QMetaType::Void, QMetaType::Int,    6,
    QMetaType::Void, QMetaType::Bool,    8,

 // properties: name, type, flags
       9, 0x80000000 | 3, 0x0001510b, uint(-1), 0,
       6, QMetaType::Int, 0x00015103, uint(-1), 0,
      10, QMetaType::Bool, 0x00015103, uint(-1), 0,

 // enums: name, alias, flags, count, data
       3,    3, 0x0,    4,   61,

 // enum data: key, value
      11, uint(pqDoubleLineEdit::MixedNotation),
      12, uint(pqDoubleLineEdit::ScientificNotation),
      13, uint(pqDoubleLineEdit::FixedNotation),
      14, uint(pqDoubleLineEdit::FullNotation),

       0        // eod
};

Q_CONSTINIT const QMetaObject pqDoubleLineEdit::staticMetaObject = { {
    QMetaObject::SuperData::link<pqLineEdit::staticMetaObject>(),
    qt_meta_stringdata_pqDoubleLineEdit.offsetsAndSizes,
    qt_meta_data_pqDoubleLineEdit,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqDoubleLineEdit_t,
        // property 'notation'
        QtPrivate::TypeAndForceComplete<RealNumberNotation, std::true_type>,
        // property 'precision'
        QtPrivate::TypeAndForceComplete<int, std::true_type>,
        // property 'useGlobalPrecisionAndNotation'
        QtPrivate::TypeAndForceComplete<bool, std::true_type>,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqDoubleLineEdit, std::true_type>,
        // method 'setNotation'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<RealNumberNotation, std::false_type>,
        // method 'setPrecision'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        // method 'setUseGlobalPrecisionAndNotation'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<bool, std::false_type>
    >,
    nullptr
} };

void pqDoubleLineEdit::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqDoubleLineEdit *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->setNotation((*reinterpret_cast< std::add_pointer_t<RealNumberNotation>>(_a[1]))); break;
        case 1: _t->setPrecision((*reinterpret_cast< std::add_pointer_t<int>>(_a[1]))); break;
        case 2: _t->setUseGlobalPrecisionAndNotation((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1]))); break;
        default: ;
        }
    }else if (_c == QMetaObject::ReadProperty) {
        auto *_t = static_cast<pqDoubleLineEdit *>(_o);
        (void)_t;
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast< RealNumberNotation*>(_v) = _t->notation(); break;
        case 1: *reinterpret_cast< int*>(_v) = _t->precision(); break;
        case 2: *reinterpret_cast< bool*>(_v) = _t->useGlobalPrecisionAndNotation(); break;
        default: break;
        }
    } else if (_c == QMetaObject::WriteProperty) {
        auto *_t = static_cast<pqDoubleLineEdit *>(_o);
        (void)_t;
        void *_v = _a[0];
        switch (_id) {
        case 0: _t->setNotation(*reinterpret_cast< RealNumberNotation*>(_v)); break;
        case 1: _t->setPrecision(*reinterpret_cast< int*>(_v)); break;
        case 2: _t->setUseGlobalPrecisionAndNotation(*reinterpret_cast< bool*>(_v)); break;
        default: break;
        }
    } else if (_c == QMetaObject::ResetProperty) {
    } else if (_c == QMetaObject::BindableProperty) {
    }
}

const QMetaObject *pqDoubleLineEdit::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqDoubleLineEdit::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqDoubleLineEdit.stringdata0))
        return static_cast<void*>(this);
    return pqLineEdit::qt_metacast(_clname);
}

int pqDoubleLineEdit::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = pqLineEdit::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 3)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 3;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 3)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 3;
    }else if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty
            || _c == QMetaObject::ResetProperty || _c == QMetaObject::BindableProperty
            || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 3;
    }
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
