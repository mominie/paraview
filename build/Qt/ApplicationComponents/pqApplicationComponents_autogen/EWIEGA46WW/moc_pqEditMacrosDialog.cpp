/****************************************************************************
** Meta object code from reading C++ file 'pqEditMacrosDialog.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/ApplicationComponents/pqEditMacrosDialog.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqEditMacrosDialog.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqEditMacrosDialog_t {
    uint offsetsAndSizes[18];
    char stringdata0[19];
    char stringdata1[13];
    char stringdata2[1];
    char stringdata3[14];
    char stringdata4[17];
    char stringdata5[16];
    char stringdata6[19];
    char stringdata7[20];
    char stringdata8[8];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqEditMacrosDialog_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqEditMacrosDialog_t qt_meta_stringdata_pqEditMacrosDialog = {
    {
        QT_MOC_LITERAL(0, 18),  // "pqEditMacrosDialog"
        QT_MOC_LITERAL(19, 12),  // "onAddPressed"
        QT_MOC_LITERAL(32, 0),  // ""
        QT_MOC_LITERAL(33, 13),  // "onEditPressed"
        QT_MOC_LITERAL(47, 16),  // "onSetIconPressed"
        QT_MOC_LITERAL(64, 15),  // "onRemovePressed"
        QT_MOC_LITERAL(80, 18),  // "onRemoveAllPressed"
        QT_MOC_LITERAL(99, 19),  // "onSearchTextChanged"
        QT_MOC_LITERAL(119, 7)   // "pattern"
    },
    "pqEditMacrosDialog",
    "onAddPressed",
    "",
    "onEditPressed",
    "onSetIconPressed",
    "onRemovePressed",
    "onRemoveAllPressed",
    "onSearchTextChanged",
    "pattern"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqEditMacrosDialog[] = {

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
       7,    1,   55,    2, 0x08,    6 /* Private */,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString,    8,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqEditMacrosDialog::staticMetaObject = { {
    QMetaObject::SuperData::link<QDialog::staticMetaObject>(),
    qt_meta_stringdata_pqEditMacrosDialog.offsetsAndSizes,
    qt_meta_data_pqEditMacrosDialog,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqEditMacrosDialog_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqEditMacrosDialog, std::true_type>,
        // method 'onAddPressed'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'onEditPressed'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'onSetIconPressed'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'onRemovePressed'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'onRemoveAllPressed'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'onSearchTextChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>
    >,
    nullptr
} };

void pqEditMacrosDialog::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqEditMacrosDialog *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->onAddPressed(); break;
        case 1: _t->onEditPressed(); break;
        case 2: _t->onSetIconPressed(); break;
        case 3: _t->onRemovePressed(); break;
        case 4: _t->onRemoveAllPressed(); break;
        case 5: _t->onSearchTextChanged((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1]))); break;
        default: ;
        }
    }
}

const QMetaObject *pqEditMacrosDialog::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqEditMacrosDialog::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqEditMacrosDialog.stringdata0))
        return static_cast<void*>(this);
    return QDialog::qt_metacast(_clname);
}

int pqEditMacrosDialog::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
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
