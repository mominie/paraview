/****************************************************************************
** Meta object code from reading C++ file 'pqCustomViewpointButtonDialog.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/Components/pqCustomViewpointButtonDialog.h"
#include <QtGui/qtextcursor.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqCustomViewpointButtonDialog.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqCustomViewpointButtonDialog_t {
    uint offsetsAndSizes[16];
    char stringdata0[30];
    char stringdata1[10];
    char stringdata2[1];
    char stringdata3[21];
    char stringdata4[21];
    char stringdata5[9];
    char stringdata6[23];
    char stringdata7[10];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqCustomViewpointButtonDialog_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqCustomViewpointButtonDialog_t qt_meta_stringdata_pqCustomViewpointButtonDialog = {
    {
        QT_MOC_LITERAL(0, 29),  // "pqCustomViewpointButtonDialog"
        QT_MOC_LITERAL(30, 9),  // "appendRow"
        QT_MOC_LITERAL(40, 0),  // ""
        QT_MOC_LITERAL(41, 20),  // "importConfigurations"
        QT_MOC_LITERAL(62, 20),  // "exportConfigurations"
        QT_MOC_LITERAL(83, 8),  // "clearAll"
        QT_MOC_LITERAL(92, 22),  // "assignCurrentViewpoint"
        QT_MOC_LITERAL(115, 9)   // "deleteRow"
    },
    "pqCustomViewpointButtonDialog",
    "appendRow",
    "",
    "importConfigurations",
    "exportConfigurations",
    "clearAll",
    "assignCurrentViewpoint",
    "deleteRow"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqCustomViewpointButtonDialog[] = {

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
       1,    0,   50,    2, 0x08,    1 /* Private */,
       3,    0,   51,    2, 0x08,    2 /* Private */,
       4,    0,   52,    2, 0x08,    3 /* Private */,
       5,    0,   53,    2, 0x08,    4 /* Private */,
       6,    0,   54,    2, 0x08,    5 /* Private */,
       7,    0,   55,    2, 0x08,    6 /* Private */,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqCustomViewpointButtonDialog::staticMetaObject = { {
    QMetaObject::SuperData::link<QDialog::staticMetaObject>(),
    qt_meta_stringdata_pqCustomViewpointButtonDialog.offsetsAndSizes,
    qt_meta_data_pqCustomViewpointButtonDialog,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqCustomViewpointButtonDialog_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqCustomViewpointButtonDialog, std::true_type>,
        // method 'appendRow'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'importConfigurations'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'exportConfigurations'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'clearAll'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'assignCurrentViewpoint'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'deleteRow'
        QtPrivate::TypeAndForceComplete<void, std::false_type>
    >,
    nullptr
} };

void pqCustomViewpointButtonDialog::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqCustomViewpointButtonDialog *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->appendRow(); break;
        case 1: _t->importConfigurations(); break;
        case 2: _t->exportConfigurations(); break;
        case 3: _t->clearAll(); break;
        case 4: _t->assignCurrentViewpoint(); break;
        case 5: _t->deleteRow(); break;
        default: ;
        }
    }
    (void)_a;
}

const QMetaObject *pqCustomViewpointButtonDialog::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqCustomViewpointButtonDialog::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqCustomViewpointButtonDialog.stringdata0))
        return static_cast<void*>(this);
    return QDialog::qt_metacast(_clname);
}

int pqCustomViewpointButtonDialog::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QDialog::qt_metacall(_c, _id, _a);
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
