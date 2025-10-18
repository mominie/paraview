/****************************************************************************
** Meta object code from reading C++ file 'pqPresetDialog.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/Components/pqPresetDialog.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqPresetDialog.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqPresetDialog_t {
    uint offsetsAndSizes[36];
    char stringdata0[15];
    char stringdata1[12];
    char stringdata2[1];
    char stringdata3[15];
    char stringdata4[7];
    char stringdata5[31];
    char stringdata6[23];
    char stringdata7[12];
    char stringdata8[11];
    char stringdata9[13];
    char stringdata10[13];
    char stringdata11[4];
    char stringdata12[14];
    char stringdata13[14];
    char stringdata14[20];
    char stringdata15[9];
    char stringdata16[13];
    char stringdata17[16];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqPresetDialog_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqPresetDialog_t qt_meta_stringdata_pqPresetDialog = {
    {
        QT_MOC_LITERAL(0, 14),  // "pqPresetDialog"
        QT_MOC_LITERAL(15, 11),  // "applyPreset"
        QT_MOC_LITERAL(27, 0),  // ""
        QT_MOC_LITERAL(28, 14),  // "vtkJson::Value"
        QT_MOC_LITERAL(43, 6),  // "preset"
        QT_MOC_LITERAL(50, 30),  // "updateEnabledStateForSelection"
        QT_MOC_LITERAL(81, 22),  // "updateForSelectedIndex"
        QT_MOC_LITERAL(104, 11),  // "QModelIndex"
        QT_MOC_LITERAL(116, 10),  // "proxyIndex"
        QT_MOC_LITERAL(127, 12),  // "triggerApply"
        QT_MOC_LITERAL(140, 12),  // "removePreset"
        QT_MOC_LITERAL(153, 3),  // "idx"
        QT_MOC_LITERAL(157, 13),  // "importPresets"
        QT_MOC_LITERAL(171, 13),  // "exportPresets"
        QT_MOC_LITERAL(185, 19),  // "setPresetIsAdvanced"
        QT_MOC_LITERAL(205, 8),  // "newState"
        QT_MOC_LITERAL(214, 12),  // "updateGroups"
        QT_MOC_LITERAL(227, 15)   // "updateFiltering"
    },
    "pqPresetDialog",
    "applyPreset",
    "",
    "vtkJson::Value",
    "preset",
    "updateEnabledStateForSelection",
    "updateForSelectedIndex",
    "QModelIndex",
    "proxyIndex",
    "triggerApply",
    "removePreset",
    "idx",
    "importPresets",
    "exportPresets",
    "setPresetIsAdvanced",
    "newState",
    "updateGroups",
    "updateFiltering"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqPresetDialog[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
      12,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       1,       // signalCount

 // signals: name, argc, parameters, tag, flags, initial metatype offsets
       1,    1,   86,    2, 0x06,    1 /* Public */,

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       5,    0,   89,    2, 0x09,    3 /* Protected */,
       6,    1,   90,    2, 0x09,    4 /* Protected */,
       9,    1,   93,    2, 0x09,    6 /* Protected */,
       9,    0,   96,    2, 0x29,    8 /* Protected | MethodCloned */,
      10,    1,   97,    2, 0x09,    9 /* Protected */,
      10,    0,  100,    2, 0x29,   11 /* Protected | MethodCloned */,
      12,    0,  101,    2, 0x09,   12 /* Protected */,
      13,    0,  102,    2, 0x09,   13 /* Protected */,
      14,    1,  103,    2, 0x09,   14 /* Protected */,
      16,    0,  106,    2, 0x08,   16 /* Private */,
      17,    0,  107,    2, 0x08,   17 /* Private */,

 // signals: parameters
    QMetaType::Void, 0x80000000 | 3,    4,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 7,    8,
    QMetaType::Void, 0x80000000 | 7,    8,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 7,   11,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Int,   15,
    QMetaType::Void,
    QMetaType::Void,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqPresetDialog::staticMetaObject = { {
    QMetaObject::SuperData::link<QDialog::staticMetaObject>(),
    qt_meta_stringdata_pqPresetDialog.offsetsAndSizes,
    qt_meta_data_pqPresetDialog,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqPresetDialog_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqPresetDialog, std::true_type>,
        // method 'applyPreset'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const vtkJson::Value &, std::false_type>,
        // method 'updateEnabledStateForSelection'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'updateForSelectedIndex'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QModelIndex &, std::false_type>,
        // method 'triggerApply'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QModelIndex &, std::false_type>,
        // method 'triggerApply'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'removePreset'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QModelIndex &, std::false_type>,
        // method 'removePreset'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'importPresets'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'exportPresets'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'setPresetIsAdvanced'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        // method 'updateGroups'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'updateFiltering'
        QtPrivate::TypeAndForceComplete<void, std::false_type>
    >,
    nullptr
} };

void pqPresetDialog::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqPresetDialog *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->applyPreset((*reinterpret_cast< std::add_pointer_t<vtkJson::Value>>(_a[1]))); break;
        case 1: _t->updateEnabledStateForSelection(); break;
        case 2: _t->updateForSelectedIndex((*reinterpret_cast< std::add_pointer_t<QModelIndex>>(_a[1]))); break;
        case 3: _t->triggerApply((*reinterpret_cast< std::add_pointer_t<QModelIndex>>(_a[1]))); break;
        case 4: _t->triggerApply(); break;
        case 5: _t->removePreset((*reinterpret_cast< std::add_pointer_t<QModelIndex>>(_a[1]))); break;
        case 6: _t->removePreset(); break;
        case 7: _t->importPresets(); break;
        case 8: _t->exportPresets(); break;
        case 9: _t->setPresetIsAdvanced((*reinterpret_cast< std::add_pointer_t<int>>(_a[1]))); break;
        case 10: _t->updateGroups(); break;
        case 11: _t->updateFiltering(); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (pqPresetDialog::*)(const vtkJson::Value & );
            if (_t _q_method = &pqPresetDialog::applyPreset; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 0;
                return;
            }
        }
    }
}

const QMetaObject *pqPresetDialog::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqPresetDialog::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqPresetDialog.stringdata0))
        return static_cast<void*>(this);
    return QDialog::qt_metacast(_clname);
}

int pqPresetDialog::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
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

// SIGNAL 0
void pqPresetDialog::applyPreset(const vtkJson::Value & _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
