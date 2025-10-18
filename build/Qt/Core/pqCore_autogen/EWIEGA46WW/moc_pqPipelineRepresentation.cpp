/****************************************************************************
** Meta object code from reading C++ file 'pqPipelineRepresentation.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/Core/pqPipelineRepresentation.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqPipelineRepresentation.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqPipelineRepresentation_t {
    uint offsetsAndSizes[10];
    char stringdata0[25];
    char stringdata1[28];
    char stringdata2[1];
    char stringdata3[23];
    char stringdata4[36];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqPipelineRepresentation_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqPipelineRepresentation_t qt_meta_stringdata_pqPipelineRepresentation = {
    {
        QT_MOC_LITERAL(0, 24),  // "pqPipelineRepresentation"
        QT_MOC_LITERAL(25, 27),  // "resetLookupTableScalarRange"
        QT_MOC_LITERAL(53, 0),  // ""
        QT_MOC_LITERAL(54, 22),  // "selectedPropertiesType"
        QT_MOC_LITERAL(77, 35)   // "resetLookupTableScalarRangeOv..."
    },
    "pqPipelineRepresentation",
    "resetLookupTableScalarRange",
    "",
    "selectedPropertiesType",
    "resetLookupTableScalarRangeOverTime"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqPipelineRepresentation[] = {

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
       1,    1,   38,    2, 0x0a,    1 /* Public */,
       1,    0,   41,    2, 0x2a,    3 /* Public | MethodCloned */,
       4,    1,   42,    2, 0x0a,    4 /* Public */,
       4,    0,   45,    2, 0x2a,    6 /* Public | MethodCloned */,

 // slots: parameters
    QMetaType::Void, QMetaType::Int,    3,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Int,    3,
    QMetaType::Void,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqPipelineRepresentation::staticMetaObject = { {
    QMetaObject::SuperData::link<pqDataRepresentation::staticMetaObject>(),
    qt_meta_stringdata_pqPipelineRepresentation.offsetsAndSizes,
    qt_meta_data_pqPipelineRepresentation,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqPipelineRepresentation_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqPipelineRepresentation, std::true_type>,
        // method 'resetLookupTableScalarRange'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        // method 'resetLookupTableScalarRange'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'resetLookupTableScalarRangeOverTime'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        // method 'resetLookupTableScalarRangeOverTime'
        QtPrivate::TypeAndForceComplete<void, std::false_type>
    >,
    nullptr
} };

void pqPipelineRepresentation::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqPipelineRepresentation *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->resetLookupTableScalarRange((*reinterpret_cast< std::add_pointer_t<int>>(_a[1]))); break;
        case 1: _t->resetLookupTableScalarRange(); break;
        case 2: _t->resetLookupTableScalarRangeOverTime((*reinterpret_cast< std::add_pointer_t<int>>(_a[1]))); break;
        case 3: _t->resetLookupTableScalarRangeOverTime(); break;
        default: ;
        }
    }
}

const QMetaObject *pqPipelineRepresentation::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqPipelineRepresentation::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqPipelineRepresentation.stringdata0))
        return static_cast<void*>(this);
    return pqDataRepresentation::qt_metacast(_clname);
}

int pqPipelineRepresentation::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = pqDataRepresentation::qt_metacall(_c, _id, _a);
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
