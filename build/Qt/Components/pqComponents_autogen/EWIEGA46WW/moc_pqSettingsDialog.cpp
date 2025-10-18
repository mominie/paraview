/****************************************************************************
** Meta object code from reading C++ file 'pqSettingsDialog.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/Components/pqSettingsDialog.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqSettingsDialog.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqSettingsDialog_t {
    uint offsetsAndSizes[32];
    char stringdata0[17];
    char stringdata1[14];
    char stringdata2[1];
    char stringdata3[13];
    char stringdata4[5];
    char stringdata5[8];
    char stringdata6[17];
    char stringdata7[11];
    char stringdata8[11];
    char stringdata9[18];
    char stringdata10[6];
    char stringdata11[18];
    char stringdata12[27];
    char stringdata13[19];
    char stringdata14[14];
    char stringdata15[10];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqSettingsDialog_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqSettingsDialog_t qt_meta_stringdata_pqSettingsDialog = {
    {
        QT_MOC_LITERAL(0, 16),  // "pqSettingsDialog"
        QT_MOC_LITERAL(17, 13),  // "filterWidgets"
        QT_MOC_LITERAL(31, 0),  // ""
        QT_MOC_LITERAL(32, 12),  // "showAdvanced"
        QT_MOC_LITERAL(45, 4),  // "text"
        QT_MOC_LITERAL(50, 7),  // "clicked"
        QT_MOC_LITERAL(58, 16),  // "QAbstractButton*"
        QT_MOC_LITERAL(75, 10),  // "onAccepted"
        QT_MOC_LITERAL(86, 10),  // "onRejected"
        QT_MOC_LITERAL(97, 17),  // "onTabIndexChanged"
        QT_MOC_LITERAL(115, 5),  // "index"
        QT_MOC_LITERAL(121, 17),  // "onChangeAvailable"
        QT_MOC_LITERAL(139, 26),  // "showRestartRequiredMessage"
        QT_MOC_LITERAL(166, 18),  // "filterPanelWidgets"
        QT_MOC_LITERAL(185, 13),  // "serverRemoved"
        QT_MOC_LITERAL(199, 9)   // "pqServer*"
    },
    "pqSettingsDialog",
    "filterWidgets",
    "",
    "showAdvanced",
    "text",
    "clicked",
    "QAbstractButton*",
    "onAccepted",
    "onRejected",
    "onTabIndexChanged",
    "index",
    "onChangeAvailable",
    "showRestartRequiredMessage",
    "filterPanelWidgets",
    "serverRemoved",
    "pqServer*"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqSettingsDialog[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
       9,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       1,       // signalCount

 // signals: name, argc, parameters, tag, flags, initial metatype offsets
       1,    2,   68,    2, 0x06,    1 /* Public */,

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       5,    1,   73,    2, 0x08,    4 /* Private */,
       7,    0,   76,    2, 0x08,    6 /* Private */,
       8,    0,   77,    2, 0x08,    7 /* Private */,
       9,    1,   78,    2, 0x08,    8 /* Private */,
      11,    0,   81,    2, 0x08,   10 /* Private */,
      12,    0,   82,    2, 0x08,   11 /* Private */,
      13,    0,   83,    2, 0x08,   12 /* Private */,
      14,    1,   84,    2, 0x08,   13 /* Private */,

 // signals: parameters
    QMetaType::Void, QMetaType::Bool, QMetaType::QString,    3,    4,

 // slots: parameters
    QMetaType::Void, 0x80000000 | 6,    2,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Int,   10,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 15,    2,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqSettingsDialog::staticMetaObject = { {
    QMetaObject::SuperData::link<QDialog::staticMetaObject>(),
    qt_meta_stringdata_pqSettingsDialog.offsetsAndSizes,
    qt_meta_data_pqSettingsDialog,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqSettingsDialog_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqSettingsDialog, std::true_type>,
        // method 'filterWidgets'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<bool, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        // method 'clicked'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<QAbstractButton *, std::false_type>,
        // method 'onAccepted'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'onRejected'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'onTabIndexChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        // method 'onChangeAvailable'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'showRestartRequiredMessage'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'filterPanelWidgets'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'serverRemoved'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqServer *, std::false_type>
    >,
    nullptr
} };

void pqSettingsDialog::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqSettingsDialog *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->filterWidgets((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<QString>>(_a[2]))); break;
        case 1: _t->clicked((*reinterpret_cast< std::add_pointer_t<QAbstractButton*>>(_a[1]))); break;
        case 2: _t->onAccepted(); break;
        case 3: _t->onRejected(); break;
        case 4: _t->onTabIndexChanged((*reinterpret_cast< std::add_pointer_t<int>>(_a[1]))); break;
        case 5: _t->onChangeAvailable(); break;
        case 6: _t->showRestartRequiredMessage(); break;
        case 7: _t->filterPanelWidgets(); break;
        case 8: _t->serverRemoved((*reinterpret_cast< std::add_pointer_t<pqServer*>>(_a[1]))); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (pqSettingsDialog::*)(bool , const QString & );
            if (_t _q_method = &pqSettingsDialog::filterWidgets; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 0;
                return;
            }
        }
    }
}

const QMetaObject *pqSettingsDialog::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqSettingsDialog::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqSettingsDialog.stringdata0))
        return static_cast<void*>(this);
    return QDialog::qt_metacast(_clname);
}

int pqSettingsDialog::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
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

// SIGNAL 0
void pqSettingsDialog::filterWidgets(bool _t1, const QString & _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
