/****************************************************************************
** Meta object code from reading C++ file 'pqStandardServerManagerModelInterface.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/Core/pqStandardServerManagerModelInterface.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqStandardServerManagerModelInterface.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqStandardServerManagerModelInterface_t {
    uint offsetsAndSizes[2];
    char stringdata0[38];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqStandardServerManagerModelInterface_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqStandardServerManagerModelInterface_t qt_meta_stringdata_pqStandardServerManagerModelInterface = {
    {
        QT_MOC_LITERAL(0, 37)   // "pqStandardServerManagerModelI..."
    },
    "pqStandardServerManagerModelInterface"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqStandardServerManagerModelInterface[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
       0,    0, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

       0        // eod
};

Q_CONSTINIT const QMetaObject pqStandardServerManagerModelInterface::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_meta_stringdata_pqStandardServerManagerModelInterface.offsetsAndSizes,
    qt_meta_data_pqStandardServerManagerModelInterface,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqStandardServerManagerModelInterface_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqStandardServerManagerModelInterface, std::true_type>
    >,
    nullptr
} };

void pqStandardServerManagerModelInterface::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    (void)_o;
    (void)_id;
    (void)_c;
    (void)_a;
}

const QMetaObject *pqStandardServerManagerModelInterface::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqStandardServerManagerModelInterface::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqStandardServerManagerModelInterface.stringdata0))
        return static_cast<void*>(this);
    if (!strcmp(_clname, "pqServerManagerModelInterface"))
        return static_cast< pqServerManagerModelInterface*>(this);
    if (!strcmp(_clname, "com.kitware/paraview/servermanagermodel"))
        return static_cast< pqServerManagerModelInterface*>(this);
    return QObject::qt_metacast(_clname);
}

int pqStandardServerManagerModelInterface::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
