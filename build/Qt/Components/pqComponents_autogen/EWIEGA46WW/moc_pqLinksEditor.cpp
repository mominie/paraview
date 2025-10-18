/****************************************************************************
** Meta object code from reading C++ file 'pqLinksEditor.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/Components/pqLinksEditor.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqLinksEditor.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqLinksEditor_t {
    uint offsetsAndSizes[24];
    char stringdata0[14];
    char stringdata1[21];
    char stringdata2[1];
    char stringdata3[12];
    char stringdata4[4];
    char stringdata5[21];
    char stringdata6[24];
    char stringdata7[17];
    char stringdata8[5];
    char stringdata9[24];
    char stringdata10[22];
    char stringdata11[19];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqLinksEditor_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqLinksEditor_t qt_meta_stringdata_pqLinksEditor = {
    {
        QT_MOC_LITERAL(0, 13),  // "pqLinksEditor"
        QT_MOC_LITERAL(14, 20),  // "currentProxy1Changed"
        QT_MOC_LITERAL(35, 0),  // ""
        QT_MOC_LITERAL(36, 11),  // "QModelIndex"
        QT_MOC_LITERAL(48, 3),  // "cur"
        QT_MOC_LITERAL(52, 20),  // "currentProxy2Changed"
        QT_MOC_LITERAL(73, 23),  // "currentProperty1Changed"
        QT_MOC_LITERAL(97, 16),  // "QListWidgetItem*"
        QT_MOC_LITERAL(114, 4),  // "item"
        QT_MOC_LITERAL(119, 23),  // "currentProperty2Changed"
        QT_MOC_LITERAL(143, 21),  // "updateSelectedProxies"
        QT_MOC_LITERAL(165, 18)   // "updateEnabledState"
    },
    "pqLinksEditor",
    "currentProxy1Changed",
    "",
    "QModelIndex",
    "cur",
    "currentProxy2Changed",
    "currentProperty1Changed",
    "QListWidgetItem*",
    "item",
    "currentProperty2Changed",
    "updateSelectedProxies",
    "updateEnabledState"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqLinksEditor[] = {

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
       1,    2,   50,    2, 0x08,    1 /* Private */,
       5,    2,   55,    2, 0x08,    4 /* Private */,
       6,    1,   60,    2, 0x08,    7 /* Private */,
       9,    1,   63,    2, 0x08,    9 /* Private */,
      10,    0,   66,    2, 0x08,   11 /* Private */,
      11,    0,   67,    2, 0x08,   12 /* Private */,

 // slots: parameters
    QMetaType::Void, 0x80000000 | 3, 0x80000000 | 3,    4,    2,
    QMetaType::Void, 0x80000000 | 3, 0x80000000 | 3,    4,    2,
    QMetaType::Void, 0x80000000 | 7,    8,
    QMetaType::Void, 0x80000000 | 7,    8,
    QMetaType::Void,
    QMetaType::Void,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqLinksEditor::staticMetaObject = { {
    QMetaObject::SuperData::link<QDialog::staticMetaObject>(),
    qt_meta_stringdata_pqLinksEditor.offsetsAndSizes,
    qt_meta_data_pqLinksEditor,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqLinksEditor_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqLinksEditor, std::true_type>,
        // method 'currentProxy1Changed'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QModelIndex &, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QModelIndex &, std::false_type>,
        // method 'currentProxy2Changed'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QModelIndex &, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QModelIndex &, std::false_type>,
        // method 'currentProperty1Changed'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<QListWidgetItem *, std::false_type>,
        // method 'currentProperty2Changed'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<QListWidgetItem *, std::false_type>,
        // method 'updateSelectedProxies'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'updateEnabledState'
        QtPrivate::TypeAndForceComplete<void, std::false_type>
    >,
    nullptr
} };

void pqLinksEditor::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqLinksEditor *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->currentProxy1Changed((*reinterpret_cast< std::add_pointer_t<QModelIndex>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<QModelIndex>>(_a[2]))); break;
        case 1: _t->currentProxy2Changed((*reinterpret_cast< std::add_pointer_t<QModelIndex>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<QModelIndex>>(_a[2]))); break;
        case 2: _t->currentProperty1Changed((*reinterpret_cast< std::add_pointer_t<QListWidgetItem*>>(_a[1]))); break;
        case 3: _t->currentProperty2Changed((*reinterpret_cast< std::add_pointer_t<QListWidgetItem*>>(_a[1]))); break;
        case 4: _t->updateSelectedProxies(); break;
        case 5: _t->updateEnabledState(); break;
        default: ;
        }
    }
}

const QMetaObject *pqLinksEditor::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqLinksEditor::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqLinksEditor.stringdata0))
        return static_cast<void*>(this);
    return QDialog::qt_metacast(_clname);
}

int pqLinksEditor::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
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
