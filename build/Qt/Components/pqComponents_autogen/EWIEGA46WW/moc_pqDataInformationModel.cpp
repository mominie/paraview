/****************************************************************************
** Meta object code from reading C++ file 'pqDataInformationModel.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/Components/pqDataInformationModel.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqDataInformationModel.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqDataInformationModel_t {
    uint offsetsAndSizes[24];
    char stringdata0[23];
    char stringdata1[10];
    char stringdata2[1];
    char stringdata3[18];
    char stringdata4[7];
    char stringdata5[13];
    char stringdata6[14];
    char stringdata7[8];
    char stringdata8[5];
    char stringdata9[12];
    char stringdata10[14];
    char stringdata11[21];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqDataInformationModel_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqDataInformationModel_t qt_meta_stringdata_pqDataInformationModel = {
    {
        QT_MOC_LITERAL(0, 22),  // "pqDataInformationModel"
        QT_MOC_LITERAL(23, 9),  // "addSource"
        QT_MOC_LITERAL(33, 0),  // ""
        QT_MOC_LITERAL(34, 17),  // "pqPipelineSource*"
        QT_MOC_LITERAL(52, 6),  // "source"
        QT_MOC_LITERAL(59, 12),  // "removeSource"
        QT_MOC_LITERAL(72, 13),  // "setActiveView"
        QT_MOC_LITERAL(86, 7),  // "pqView*"
        QT_MOC_LITERAL(94, 4),  // "view"
        QT_MOC_LITERAL(99, 11),  // "dataUpdated"
        QT_MOC_LITERAL(111, 13),  // "changedSource"
        QT_MOC_LITERAL(125, 20)   // "refreshGeometrySizes"
    },
    "pqDataInformationModel",
    "addSource",
    "",
    "pqPipelineSource*",
    "source",
    "removeSource",
    "setActiveView",
    "pqView*",
    "view",
    "dataUpdated",
    "changedSource",
    "refreshGeometrySizes"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqDataInformationModel[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
       5,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       1,    1,   44,    2, 0x0a,    1 /* Public */,
       5,    1,   47,    2, 0x0a,    3 /* Public */,
       6,    1,   50,    2, 0x0a,    5 /* Public */,
       9,    1,   53,    2, 0x08,    7 /* Private */,
      11,    0,   56,    2, 0x08,    9 /* Private */,

 // slots: parameters
    QMetaType::Void, 0x80000000 | 3,    4,
    QMetaType::Void, 0x80000000 | 3,    4,
    QMetaType::Void, 0x80000000 | 7,    8,
    QMetaType::Void, 0x80000000 | 3,   10,
    QMetaType::Void,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqDataInformationModel::staticMetaObject = { {
    QMetaObject::SuperData::link<QAbstractTableModel::staticMetaObject>(),
    qt_meta_stringdata_pqDataInformationModel.offsetsAndSizes,
    qt_meta_data_pqDataInformationModel,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqDataInformationModel_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqDataInformationModel, std::true_type>,
        // method 'addSource'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqPipelineSource *, std::false_type>,
        // method 'removeSource'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqPipelineSource *, std::false_type>,
        // method 'setActiveView'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqView *, std::false_type>,
        // method 'dataUpdated'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqPipelineSource *, std::false_type>,
        // method 'refreshGeometrySizes'
        QtPrivate::TypeAndForceComplete<void, std::false_type>
    >,
    nullptr
} };

void pqDataInformationModel::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqDataInformationModel *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->addSource((*reinterpret_cast< std::add_pointer_t<pqPipelineSource*>>(_a[1]))); break;
        case 1: _t->removeSource((*reinterpret_cast< std::add_pointer_t<pqPipelineSource*>>(_a[1]))); break;
        case 2: _t->setActiveView((*reinterpret_cast< std::add_pointer_t<pqView*>>(_a[1]))); break;
        case 3: _t->dataUpdated((*reinterpret_cast< std::add_pointer_t<pqPipelineSource*>>(_a[1]))); break;
        case 4: _t->refreshGeometrySizes(); break;
        default: ;
        }
    }
}

const QMetaObject *pqDataInformationModel::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqDataInformationModel::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqDataInformationModel.stringdata0))
        return static_cast<void*>(this);
    return QAbstractTableModel::qt_metacast(_clname);
}

int pqDataInformationModel::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QAbstractTableModel::qt_metacall(_c, _id, _a);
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
QT_WARNING_POP
QT_END_MOC_NAMESPACE
