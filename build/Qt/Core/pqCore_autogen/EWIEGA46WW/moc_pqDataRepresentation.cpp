/****************************************************************************
** Meta object code from reading C++ file 'pqDataRepresentation.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/Core/pqDataRepresentation.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqDataRepresentation.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqDataRepresentation_t {
    uint offsetsAndSizes[30];
    char stringdata0[21];
    char stringdata1[12];
    char stringdata2[1];
    char stringdata3[30];
    char stringdata4[35];
    char stringdata5[23];
    char stringdata6[28];
    char stringdata7[22];
    char stringdata8[27];
    char stringdata9[32];
    char stringdata10[22];
    char stringdata11[18];
    char stringdata12[47];
    char stringdata13[20];
    char stringdata14[15];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqDataRepresentation_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqDataRepresentation_t qt_meta_stringdata_pqDataRepresentation = {
    {
        QT_MOC_LITERAL(0, 20),  // "pqDataRepresentation"
        QT_MOC_LITERAL(21, 11),  // "dataUpdated"
        QT_MOC_LITERAL(33, 0),  // ""
        QT_MOC_LITERAL(34, 29),  // "colorTransferFunctionModified"
        QT_MOC_LITERAL(64, 34),  // "blockColorTransferFunctionMod..."
        QT_MOC_LITERAL(99, 22),  // "colorArrayNameModified"
        QT_MOC_LITERAL(122, 27),  // "blockColorArrayNameModified"
        QT_MOC_LITERAL(150, 21),  // "attrArrayNameModified"
        QT_MOC_LITERAL(172, 26),  // "representationTypeModified"
        QT_MOC_LITERAL(199, 31),  // "useSeparateOpacityArrayModified"
        QT_MOC_LITERAL(231, 21),  // "useTransfer2DModified"
        QT_MOC_LITERAL(253, 17),  // "updateLookupTable"
        QT_MOC_LITERAL(271, 46),  // "resetAllTransferFunctionRange..."
        QT_MOC_LITERAL(318, 19),  // "onVisibilityChanged"
        QT_MOC_LITERAL(338, 14)   // "onInputChanged"
    },
    "pqDataRepresentation",
    "dataUpdated",
    "",
    "colorTransferFunctionModified",
    "blockColorTransferFunctionModified",
    "colorArrayNameModified",
    "blockColorArrayNameModified",
    "attrArrayNameModified",
    "representationTypeModified",
    "useSeparateOpacityArrayModified",
    "useTransfer2DModified",
    "updateLookupTable",
    "resetAllTransferFunctionRangesUsingCurrentData",
    "onVisibilityChanged",
    "onInputChanged"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqDataRepresentation[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
      13,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       9,       // signalCount

 // signals: name, argc, parameters, tag, flags, initial metatype offsets
       1,    0,   92,    2, 0x06,    1 /* Public */,
       3,    0,   93,    2, 0x06,    2 /* Public */,
       4,    0,   94,    2, 0x06,    3 /* Public */,
       5,    0,   95,    2, 0x06,    4 /* Public */,
       6,    0,   96,    2, 0x06,    5 /* Public */,
       7,    0,   97,    2, 0x06,    6 /* Public */,
       8,    0,   98,    2, 0x06,    7 /* Public */,
       9,    0,   99,    2, 0x06,    8 /* Public */,
      10,    0,  100,    2, 0x06,    9 /* Public */,

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
      11,    0,  101,    2, 0x0a,   10 /* Public */,
      12,    0,  102,    2, 0x0a,   11 /* Public */,
      13,    0,  103,    2, 0x0a,   12 /* Public */,
      14,    0,  104,    2, 0x09,   13 /* Protected */,

 // signals: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqDataRepresentation::staticMetaObject = { {
    QMetaObject::SuperData::link<pqRepresentation::staticMetaObject>(),
    qt_meta_stringdata_pqDataRepresentation.offsetsAndSizes,
    qt_meta_data_pqDataRepresentation,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqDataRepresentation_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqDataRepresentation, std::true_type>,
        // method 'dataUpdated'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'colorTransferFunctionModified'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'blockColorTransferFunctionModified'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'colorArrayNameModified'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'blockColorArrayNameModified'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'attrArrayNameModified'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'representationTypeModified'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'useSeparateOpacityArrayModified'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'useTransfer2DModified'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'updateLookupTable'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'resetAllTransferFunctionRangesUsingCurrentData'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'onVisibilityChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'onInputChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>
    >,
    nullptr
} };

void pqDataRepresentation::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqDataRepresentation *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->dataUpdated(); break;
        case 1: _t->colorTransferFunctionModified(); break;
        case 2: _t->blockColorTransferFunctionModified(); break;
        case 3: _t->colorArrayNameModified(); break;
        case 4: _t->blockColorArrayNameModified(); break;
        case 5: _t->attrArrayNameModified(); break;
        case 6: _t->representationTypeModified(); break;
        case 7: _t->useSeparateOpacityArrayModified(); break;
        case 8: _t->useTransfer2DModified(); break;
        case 9: _t->updateLookupTable(); break;
        case 10: _t->resetAllTransferFunctionRangesUsingCurrentData(); break;
        case 11: _t->onVisibilityChanged(); break;
        case 12: _t->onInputChanged(); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (pqDataRepresentation::*)();
            if (_t _q_method = &pqDataRepresentation::dataUpdated; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (pqDataRepresentation::*)();
            if (_t _q_method = &pqDataRepresentation::colorTransferFunctionModified; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (pqDataRepresentation::*)();
            if (_t _q_method = &pqDataRepresentation::blockColorTransferFunctionModified; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 2;
                return;
            }
        }
        {
            using _t = void (pqDataRepresentation::*)();
            if (_t _q_method = &pqDataRepresentation::colorArrayNameModified; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 3;
                return;
            }
        }
        {
            using _t = void (pqDataRepresentation::*)();
            if (_t _q_method = &pqDataRepresentation::blockColorArrayNameModified; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 4;
                return;
            }
        }
        {
            using _t = void (pqDataRepresentation::*)();
            if (_t _q_method = &pqDataRepresentation::attrArrayNameModified; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 5;
                return;
            }
        }
        {
            using _t = void (pqDataRepresentation::*)();
            if (_t _q_method = &pqDataRepresentation::representationTypeModified; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 6;
                return;
            }
        }
        {
            using _t = void (pqDataRepresentation::*)();
            if (_t _q_method = &pqDataRepresentation::useSeparateOpacityArrayModified; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 7;
                return;
            }
        }
        {
            using _t = void (pqDataRepresentation::*)();
            if (_t _q_method = &pqDataRepresentation::useTransfer2DModified; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 8;
                return;
            }
        }
    }
    (void)_a;
}

const QMetaObject *pqDataRepresentation::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqDataRepresentation::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqDataRepresentation.stringdata0))
        return static_cast<void*>(this);
    return pqRepresentation::qt_metacast(_clname);
}

int pqDataRepresentation::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = pqRepresentation::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 13)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 13;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 13)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 13;
    }
    return _id;
}

// SIGNAL 0
void pqDataRepresentation::dataUpdated()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void pqDataRepresentation::colorTransferFunctionModified()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}

// SIGNAL 2
void pqDataRepresentation::blockColorTransferFunctionModified()
{
    QMetaObject::activate(this, &staticMetaObject, 2, nullptr);
}

// SIGNAL 3
void pqDataRepresentation::colorArrayNameModified()
{
    QMetaObject::activate(this, &staticMetaObject, 3, nullptr);
}

// SIGNAL 4
void pqDataRepresentation::blockColorArrayNameModified()
{
    QMetaObject::activate(this, &staticMetaObject, 4, nullptr);
}

// SIGNAL 5
void pqDataRepresentation::attrArrayNameModified()
{
    QMetaObject::activate(this, &staticMetaObject, 5, nullptr);
}

// SIGNAL 6
void pqDataRepresentation::representationTypeModified()
{
    QMetaObject::activate(this, &staticMetaObject, 6, nullptr);
}

// SIGNAL 7
void pqDataRepresentation::useSeparateOpacityArrayModified()
{
    QMetaObject::activate(this, &staticMetaObject, 7, nullptr);
}

// SIGNAL 8
void pqDataRepresentation::useTransfer2DModified()
{
    QMetaObject::activate(this, &staticMetaObject, 8, nullptr);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
