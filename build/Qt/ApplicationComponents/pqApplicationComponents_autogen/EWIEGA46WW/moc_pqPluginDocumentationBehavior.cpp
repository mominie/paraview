/****************************************************************************
** Meta object code from reading C++ file 'pqPluginDocumentationBehavior.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/ApplicationComponents/pqPluginDocumentationBehavior.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqPluginDocumentationBehavior.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqPluginDocumentationBehavior_t {
    uint offsetsAndSizes[12];
    char stringdata0[30];
    char stringdata1[13];
    char stringdata2[1];
    char stringdata3[13];
    char stringdata4[14];
    char stringdata5[18];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqPluginDocumentationBehavior_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqPluginDocumentationBehavior_t qt_meta_stringdata_pqPluginDocumentationBehavior = {
    {
        QT_MOC_LITERAL(0, 29),  // "pqPluginDocumentationBehavior"
        QT_MOC_LITERAL(30, 12),  // "updatePlugin"
        QT_MOC_LITERAL(43, 0),  // ""
        QT_MOC_LITERAL(44, 12),  // "vtkPVPlugin*"
        QT_MOC_LITERAL(57, 13),  // "updatePlugins"
        QT_MOC_LITERAL(71, 17)   // "refreshHelpEngine"
    },
    "pqPluginDocumentationBehavior",
    "updatePlugin",
    "",
    "vtkPVPlugin*",
    "updatePlugins",
    "refreshHelpEngine"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqPluginDocumentationBehavior[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
       3,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       1,    1,   32,    2, 0x09,    1 /* Protected */,
       4,    0,   35,    2, 0x09,    3 /* Protected */,
       5,    0,   36,    2, 0x09,    4 /* Protected */,

 // slots: parameters
    QMetaType::Void, 0x80000000 | 3,    2,
    QMetaType::Void,
    QMetaType::Void,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqPluginDocumentationBehavior::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_meta_stringdata_pqPluginDocumentationBehavior.offsetsAndSizes,
    qt_meta_data_pqPluginDocumentationBehavior,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqPluginDocumentationBehavior_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqPluginDocumentationBehavior, std::true_type>,
        // method 'updatePlugin'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<vtkPVPlugin *, std::false_type>,
        // method 'updatePlugins'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'refreshHelpEngine'
        QtPrivate::TypeAndForceComplete<void, std::false_type>
    >,
    nullptr
} };

void pqPluginDocumentationBehavior::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqPluginDocumentationBehavior *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->updatePlugin((*reinterpret_cast< std::add_pointer_t<vtkPVPlugin*>>(_a[1]))); break;
        case 1: _t->updatePlugins(); break;
        case 2: _t->refreshHelpEngine(); break;
        default: ;
        }
    }
}

const QMetaObject *pqPluginDocumentationBehavior::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqPluginDocumentationBehavior::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqPluginDocumentationBehavior.stringdata0))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int pqPluginDocumentationBehavior::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 3)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 3;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 3)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 3;
    }
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
