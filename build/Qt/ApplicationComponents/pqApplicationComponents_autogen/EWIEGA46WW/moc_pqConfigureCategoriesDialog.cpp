/****************************************************************************
** Meta object code from reading C++ file 'pqConfigureCategoriesDialog.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/ApplicationComponents/pqConfigureCategoriesDialog.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqConfigureCategoriesDialog.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqConfigureCategoriesDialog_t {
    uint offsetsAndSizes[26];
    char stringdata0[28];
    char stringdata1[18];
    char stringdata2[1];
    char stringdata3[13];
    char stringdata4[16];
    char stringdata5[29];
    char stringdata6[17];
    char stringdata7[11];
    char stringdata8[20];
    char stringdata9[8];
    char stringdata10[14];
    char stringdata11[17];
    char stringdata12[19];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqConfigureCategoriesDialog_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqConfigureCategoriesDialog_t qt_meta_stringdata_pqConfigureCategoriesDialog = {
    {
        QT_MOC_LITERAL(0, 27),  // "pqConfigureCategoriesDialog"
        QT_MOC_LITERAL(28, 17),  // "createNewCategory"
        QT_MOC_LITERAL(46, 0),  // ""
        QT_MOC_LITERAL(47, 12),  // "onAddPressed"
        QT_MOC_LITERAL(60, 15),  // "onRemovePressed"
        QT_MOC_LITERAL(76, 28),  // "resetToApplicationCategories"
        QT_MOC_LITERAL(105, 16),  // "onSetIconPressed"
        QT_MOC_LITERAL(122, 10),  // "onAccepted"
        QT_MOC_LITERAL(133, 19),  // "onSearchTextChanged"
        QT_MOC_LITERAL(153, 7),  // "pattern"
        QT_MOC_LITERAL(161, 13),  // "onItemChanged"
        QT_MOC_LITERAL(175, 16),  // "QTreeWidgetItem*"
        QT_MOC_LITERAL(192, 18)   // "updateToolbarState"
    },
    "pqConfigureCategoriesDialog",
    "createNewCategory",
    "",
    "onAddPressed",
    "onRemovePressed",
    "resetToApplicationCategories",
    "onSetIconPressed",
    "onAccepted",
    "onSearchTextChanged",
    "pattern",
    "onItemChanged",
    "QTreeWidgetItem*",
    "updateToolbarState"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqConfigureCategoriesDialog[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
       9,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       1,    0,   68,    2, 0x09,    1 /* Protected */,
       3,    0,   69,    2, 0x09,    2 /* Protected */,
       4,    0,   70,    2, 0x09,    3 /* Protected */,
       5,    0,   71,    2, 0x09,    4 /* Protected */,
       6,    0,   72,    2, 0x09,    5 /* Protected */,
       7,    0,   73,    2, 0x09,    6 /* Protected */,
       8,    1,   74,    2, 0x09,    7 /* Protected */,
      10,    2,   77,    2, 0x09,    9 /* Protected */,
      12,    0,   82,    2, 0x09,   12 /* Protected */,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString,    9,
    QMetaType::Void, 0x80000000 | 11, QMetaType::Int,    2,    2,
    QMetaType::Void,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqConfigureCategoriesDialog::staticMetaObject = { {
    QMetaObject::SuperData::link<QDialog::staticMetaObject>(),
    qt_meta_stringdata_pqConfigureCategoriesDialog.offsetsAndSizes,
    qt_meta_data_pqConfigureCategoriesDialog,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqConfigureCategoriesDialog_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqConfigureCategoriesDialog, std::true_type>,
        // method 'createNewCategory'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'onAddPressed'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'onRemovePressed'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'resetToApplicationCategories'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'onSetIconPressed'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'onAccepted'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'onSearchTextChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        // method 'onItemChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<QTreeWidgetItem *, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        // method 'updateToolbarState'
        QtPrivate::TypeAndForceComplete<void, std::false_type>
    >,
    nullptr
} };

void pqConfigureCategoriesDialog::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqConfigureCategoriesDialog *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->createNewCategory(); break;
        case 1: _t->onAddPressed(); break;
        case 2: _t->onRemovePressed(); break;
        case 3: _t->resetToApplicationCategories(); break;
        case 4: _t->onSetIconPressed(); break;
        case 5: _t->onAccepted(); break;
        case 6: _t->onSearchTextChanged((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1]))); break;
        case 7: _t->onItemChanged((*reinterpret_cast< std::add_pointer_t<QTreeWidgetItem*>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<int>>(_a[2]))); break;
        case 8: _t->updateToolbarState(); break;
        default: ;
        }
    }
}

const QMetaObject *pqConfigureCategoriesDialog::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqConfigureCategoriesDialog::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqConfigureCategoriesDialog.stringdata0))
        return static_cast<void*>(this);
    return QDialog::qt_metacast(_clname);
}

int pqConfigureCategoriesDialog::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QDialog::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 9)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 9;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 9)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 9;
    }
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
