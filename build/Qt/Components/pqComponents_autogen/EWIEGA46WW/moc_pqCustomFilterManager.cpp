/****************************************************************************
** Meta object code from reading C++ file 'pqCustomFilterManager.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/Components/pqCustomFilterManager.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqCustomFilterManager.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqCustomFilterManager_t {
    uint offsetsAndSizes[24];
    char stringdata0[22];
    char stringdata1[19];
    char stringdata2[1];
    char stringdata3[5];
    char stringdata4[12];
    char stringdata5[6];
    char stringdata6[15];
    char stringdata7[15];
    char stringdata8[14];
    char stringdata9[15];
    char stringdata10[9];
    char stringdata11[11];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqCustomFilterManager_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqCustomFilterManager_t qt_meta_stringdata_pqCustomFilterManager = {
    {
        QT_MOC_LITERAL(0, 21),  // "pqCustomFilterManager"
        QT_MOC_LITERAL(22, 18),  // "selectCustomFilter"
        QT_MOC_LITERAL(41, 0),  // ""
        QT_MOC_LITERAL(42, 4),  // "name"
        QT_MOC_LITERAL(47, 11),  // "importFiles"
        QT_MOC_LITERAL(59, 5),  // "files"
        QT_MOC_LITERAL(65, 14),  // "exportSelected"
        QT_MOC_LITERAL(80, 14),  // "removeSelected"
        QT_MOC_LITERAL(95, 13),  // "updateButtons"
        QT_MOC_LITERAL(109, 14),  // "QItemSelection"
        QT_MOC_LITERAL(124, 8),  // "selected"
        QT_MOC_LITERAL(133, 10)   // "deselected"
    },
    "pqCustomFilterManager",
    "selectCustomFilter",
    "",
    "name",
    "importFiles",
    "files",
    "exportSelected",
    "removeSelected",
    "updateButtons",
    "QItemSelection",
    "selected",
    "deselected"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqCustomFilterManager[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
       7,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       1,    1,   56,    2, 0x0a,    1 /* Public */,
       4,    1,   59,    2, 0x0a,    3 /* Public */,
       6,    1,   62,    2, 0x0a,    5 /* Public */,
       4,    0,   65,    2, 0x08,    7 /* Private */,
       6,    0,   66,    2, 0x08,    8 /* Private */,
       7,    0,   67,    2, 0x08,    9 /* Private */,
       8,    2,   68,    2, 0x08,   10 /* Private */,

 // slots: parameters
    QMetaType::Void, QMetaType::QString,    3,
    QMetaType::Void, QMetaType::QStringList,    5,
    QMetaType::Void, QMetaType::QStringList,    5,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 9, 0x80000000 | 9,   10,   11,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqCustomFilterManager::staticMetaObject = { {
    QMetaObject::SuperData::link<QDialog::staticMetaObject>(),
    qt_meta_stringdata_pqCustomFilterManager.offsetsAndSizes,
    qt_meta_data_pqCustomFilterManager,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqCustomFilterManager_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqCustomFilterManager, std::true_type>,
        // method 'selectCustomFilter'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        // method 'importFiles'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QStringList &, std::false_type>,
        // method 'exportSelected'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QStringList &, std::false_type>,
        // method 'importFiles'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'exportSelected'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'removeSelected'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'updateButtons'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QItemSelection &, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QItemSelection &, std::false_type>
    >,
    nullptr
} };

void pqCustomFilterManager::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqCustomFilterManager *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->selectCustomFilter((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1]))); break;
        case 1: _t->importFiles((*reinterpret_cast< std::add_pointer_t<QStringList>>(_a[1]))); break;
        case 2: _t->exportSelected((*reinterpret_cast< std::add_pointer_t<QStringList>>(_a[1]))); break;
        case 3: _t->importFiles(); break;
        case 4: _t->exportSelected(); break;
        case 5: _t->removeSelected(); break;
        case 6: _t->updateButtons((*reinterpret_cast< std::add_pointer_t<QItemSelection>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<QItemSelection>>(_a[2]))); break;
        default: ;
        }
    }
}

const QMetaObject *pqCustomFilterManager::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqCustomFilterManager::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqCustomFilterManager.stringdata0))
        return static_cast<void*>(this);
    return QDialog::qt_metacast(_clname);
}

int pqCustomFilterManager::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QDialog::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 7)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 7;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 7)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 7;
    }
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
