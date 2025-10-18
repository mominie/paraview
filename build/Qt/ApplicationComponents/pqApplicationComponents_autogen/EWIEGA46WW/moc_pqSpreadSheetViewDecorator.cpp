/****************************************************************************
** Meta object code from reading C++ file 'pqSpreadSheetViewDecorator.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/ApplicationComponents/pqSpreadSheetViewDecorator.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqSpreadSheetViewDecorator.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqSpreadSheetViewDecorator_t {
    uint offsetsAndSizes[32];
    char stringdata0[27];
    char stringdata1[11];
    char stringdata2[1];
    char stringdata3[25];
    char stringdata4[20];
    char stringdata5[14];
    char stringdata6[8];
    char stringdata7[22];
    char stringdata8[24];
    char stringdata9[26];
    char stringdata10[16];
    char stringdata11[20];
    char stringdata12[25];
    char stringdata13[14];
    char stringdata14[25];
    char stringdata15[17];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqSpreadSheetViewDecorator_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqSpreadSheetViewDecorator_t qt_meta_stringdata_pqSpreadSheetViewDecorator = {
    {
        QT_MOC_LITERAL(0, 26),  // "pqSpreadSheetViewDecorator"
        QT_MOC_LITERAL(27, 10),  // "uiModified"
        QT_MOC_LITERAL(38, 0),  // ""
        QT_MOC_LITERAL(39, 24),  // "onCurrentAttributeChange"
        QT_MOC_LITERAL(64, 19),  // "currentIndexChanged"
        QT_MOC_LITERAL(84, 13),  // "pqOutputPort*"
        QT_MOC_LITERAL(98, 7),  // "showing"
        QT_MOC_LITERAL(106, 21),  // "pqDataRepresentation*"
        QT_MOC_LITERAL(128, 23),  // "displayPrecisionChanged"
        QT_MOC_LITERAL(152, 25),  // "toggleFixedRepresentation"
        QT_MOC_LITERAL(178, 15),  // "copyToClipboard"
        QT_MOC_LITERAL(194, 19),  // "allowChangeOfSource"
        QT_MOC_LITERAL(214, 24),  // "generateCellConnectivity"
        QT_MOC_LITERAL(239, 13),  // "showFieldData"
        QT_MOC_LITERAL(253, 24),  // "showSelectedElementsOnly"
        QT_MOC_LITERAL(278, 16)   // "fieldAssociation"
    },
    "pqSpreadSheetViewDecorator",
    "uiModified",
    "",
    "onCurrentAttributeChange",
    "currentIndexChanged",
    "pqOutputPort*",
    "showing",
    "pqDataRepresentation*",
    "displayPrecisionChanged",
    "toggleFixedRepresentation",
    "copyToClipboard",
    "allowChangeOfSource",
    "generateCellConnectivity",
    "showFieldData",
    "showSelectedElementsOnly",
    "fieldAssociation"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqSpreadSheetViewDecorator[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
       7,   14, // methods
       5,   73, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       1,       // signalCount

 // signals: name, argc, parameters, tag, flags, initial metatype offsets
       1,    0,   56,    2, 0x06,    6 /* Public */,

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       3,    1,   57,    2, 0x09,    7 /* Protected */,
       4,    1,   60,    2, 0x09,    9 /* Protected */,
       6,    1,   63,    2, 0x09,   11 /* Protected */,
       8,    1,   66,    2, 0x09,   13 /* Protected */,
       9,    1,   69,    2, 0x09,   15 /* Protected */,
      10,    0,   72,    2, 0x09,   17 /* Protected */,

 // signals: parameters
    QMetaType::Void,

 // slots: parameters
    QMetaType::Void, QMetaType::Int,    2,
    QMetaType::Void, 0x80000000 | 5,    2,
    QMetaType::Void, 0x80000000 | 7,    2,
    QMetaType::Void, QMetaType::Int,    2,
    QMetaType::Void, QMetaType::Bool,    2,
    QMetaType::Void,

 // properties: name, type, flags
      11, QMetaType::Bool, 0x00015103, uint(-1), 0,
      12, QMetaType::Bool, 0x00015103, uint(-1), 0,
      13, QMetaType::Bool, 0x00015103, uint(-1), 0,
      14, QMetaType::Bool, 0x00015103, uint(-1), 0,
      15, QMetaType::Int, 0x00015103, uint(-1), 0,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqSpreadSheetViewDecorator::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_meta_stringdata_pqSpreadSheetViewDecorator.offsetsAndSizes,
    qt_meta_data_pqSpreadSheetViewDecorator,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqSpreadSheetViewDecorator_t,
        // property 'allowChangeOfSource'
        QtPrivate::TypeAndForceComplete<bool, std::true_type>,
        // property 'generateCellConnectivity'
        QtPrivate::TypeAndForceComplete<bool, std::true_type>,
        // property 'showFieldData'
        QtPrivate::TypeAndForceComplete<bool, std::true_type>,
        // property 'showSelectedElementsOnly'
        QtPrivate::TypeAndForceComplete<bool, std::true_type>,
        // property 'fieldAssociation'
        QtPrivate::TypeAndForceComplete<int, std::true_type>,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqSpreadSheetViewDecorator, std::true_type>,
        // method 'uiModified'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'onCurrentAttributeChange'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        // method 'currentIndexChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqOutputPort *, std::false_type>,
        // method 'showing'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqDataRepresentation *, std::false_type>,
        // method 'displayPrecisionChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        // method 'toggleFixedRepresentation'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<bool, std::false_type>,
        // method 'copyToClipboard'
        QtPrivate::TypeAndForceComplete<void, std::false_type>
    >,
    nullptr
} };

void pqSpreadSheetViewDecorator::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqSpreadSheetViewDecorator *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->uiModified(); break;
        case 1: _t->onCurrentAttributeChange((*reinterpret_cast< std::add_pointer_t<int>>(_a[1]))); break;
        case 2: _t->currentIndexChanged((*reinterpret_cast< std::add_pointer_t<pqOutputPort*>>(_a[1]))); break;
        case 3: _t->showing((*reinterpret_cast< std::add_pointer_t<pqDataRepresentation*>>(_a[1]))); break;
        case 4: _t->displayPrecisionChanged((*reinterpret_cast< std::add_pointer_t<int>>(_a[1]))); break;
        case 5: _t->toggleFixedRepresentation((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1]))); break;
        case 6: _t->copyToClipboard(); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (pqSpreadSheetViewDecorator::*)();
            if (_t _q_method = &pqSpreadSheetViewDecorator::uiModified; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 0;
                return;
            }
        }
    }else if (_c == QMetaObject::ReadProperty) {
        auto *_t = static_cast<pqSpreadSheetViewDecorator *>(_o);
        (void)_t;
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast< bool*>(_v) = _t->allowChangeOfSource(); break;
        case 1: *reinterpret_cast< bool*>(_v) = _t->generateCellConnectivity(); break;
        case 2: *reinterpret_cast< bool*>(_v) = _t->showFieldData(); break;
        case 3: *reinterpret_cast< bool*>(_v) = _t->showSelectedElementsOnly(); break;
        case 4: *reinterpret_cast< int*>(_v) = _t->fieldAssociation(); break;
        default: break;
        }
    } else if (_c == QMetaObject::WriteProperty) {
        auto *_t = static_cast<pqSpreadSheetViewDecorator *>(_o);
        (void)_t;
        void *_v = _a[0];
        switch (_id) {
        case 0: _t->setAllowChangeOfSource(*reinterpret_cast< bool*>(_v)); break;
        case 1: _t->setGenerateCellConnectivity(*reinterpret_cast< bool*>(_v)); break;
        case 2: _t->setShowFieldData(*reinterpret_cast< bool*>(_v)); break;
        case 3: _t->setShowSelectedElementsOnly(*reinterpret_cast< bool*>(_v)); break;
        case 4: _t->setFieldAssociation(*reinterpret_cast< int*>(_v)); break;
        default: break;
        }
    } else if (_c == QMetaObject::ResetProperty) {
    } else if (_c == QMetaObject::BindableProperty) {
    }
}

const QMetaObject *pqSpreadSheetViewDecorator::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqSpreadSheetViewDecorator::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqSpreadSheetViewDecorator.stringdata0))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int pqSpreadSheetViewDecorator::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 7)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 7;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 7)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 7;
    }else if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty
            || _c == QMetaObject::ResetProperty || _c == QMetaObject::BindableProperty
            || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 5;
    }
    return _id;
}

// SIGNAL 0
void pqSpreadSheetViewDecorator::uiModified()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
