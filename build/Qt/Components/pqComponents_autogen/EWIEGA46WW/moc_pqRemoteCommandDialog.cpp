/****************************************************************************
** Meta object code from reading C++ file 'pqRemoteCommandDialog.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/Components/pqRemoteCommandDialog.h"
#include <QtGui/qtextcursor.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqRemoteCommandDialog.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqRemoteCommandDialog_t {
    uint offsetsAndSizes[20];
    char stringdata0[22];
    char stringdata1[19];
    char stringdata2[1];
    char stringdata3[20];
    char stringdata4[22];
    char stringdata5[21];
    char stringdata6[18];
    char stringdata7[11];
    char stringdata8[20];
    char stringdata9[18];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqRemoteCommandDialog_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqRemoteCommandDialog_t qt_meta_stringdata_pqRemoteCommandDialog = {
    {
        QT_MOC_LITERAL(0, 21),  // "pqRemoteCommandDialog"
        QT_MOC_LITERAL(22, 18),  // "AddCommandTemplate"
        QT_MOC_LITERAL(41, 0),  // ""
        QT_MOC_LITERAL(42, 19),  // "EditCommandTemplate"
        QT_MOC_LITERAL(62, 21),  // "DeleteCommandTemplate"
        QT_MOC_LITERAL(84, 20),  // "UpdateCommandPreview"
        QT_MOC_LITERAL(105, 17),  // "UpdateTokenValues"
        QT_MOC_LITERAL(123, 10),  // "UpdateForm"
        QT_MOC_LITERAL(134, 19),  // "FindXTermExecutable"
        QT_MOC_LITERAL(154, 17)   // "FindSshExecutable"
    },
    "pqRemoteCommandDialog",
    "AddCommandTemplate",
    "",
    "EditCommandTemplate",
    "DeleteCommandTemplate",
    "UpdateCommandPreview",
    "UpdateTokenValues",
    "UpdateForm",
    "FindXTermExecutable",
    "FindSshExecutable"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqRemoteCommandDialog[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
       8,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       1,    0,   62,    2, 0x08,    1 /* Private */,
       3,    0,   63,    2, 0x08,    2 /* Private */,
       4,    0,   64,    2, 0x08,    3 /* Private */,
       5,    0,   65,    2, 0x08,    4 /* Private */,
       6,    0,   66,    2, 0x08,    5 /* Private */,
       7,    0,   67,    2, 0x08,    6 /* Private */,
       8,    0,   68,    2, 0x08,    7 /* Private */,
       9,    0,   69,    2, 0x08,    8 /* Private */,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqRemoteCommandDialog::staticMetaObject = { {
    QMetaObject::SuperData::link<QDialog::staticMetaObject>(),
    qt_meta_stringdata_pqRemoteCommandDialog.offsetsAndSizes,
    qt_meta_data_pqRemoteCommandDialog,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqRemoteCommandDialog_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqRemoteCommandDialog, std::true_type>,
        // method 'AddCommandTemplate'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'EditCommandTemplate'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'DeleteCommandTemplate'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'UpdateCommandPreview'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'UpdateTokenValues'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'UpdateForm'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'FindXTermExecutable'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'FindSshExecutable'
        QtPrivate::TypeAndForceComplete<void, std::false_type>
    >,
    nullptr
} };

void pqRemoteCommandDialog::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqRemoteCommandDialog *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->AddCommandTemplate(); break;
        case 1: _t->EditCommandTemplate(); break;
        case 2: _t->DeleteCommandTemplate(); break;
        case 3: _t->UpdateCommandPreview(); break;
        case 4: _t->UpdateTokenValues(); break;
        case 5: _t->UpdateForm(); break;
        case 6: _t->FindXTermExecutable(); break;
        case 7: _t->FindSshExecutable(); break;
        default: ;
        }
    }
    (void)_a;
}

const QMetaObject *pqRemoteCommandDialog::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqRemoteCommandDialog::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqRemoteCommandDialog.stringdata0))
        return static_cast<void*>(this);
    return QDialog::qt_metacast(_clname);
}

int pqRemoteCommandDialog::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QDialog::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 8)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 8;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 8)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 8;
    }
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
