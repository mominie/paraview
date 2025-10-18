/****************************************************************************
** Meta object code from reading C++ file 'pqPythonManager.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/Python/pqPythonManager.h"
#include <QtCore/qmetatype.h>
#include <QtCore/QList>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqPythonManager.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqPythonManager_t {
    uint offsetsAndSizes[26];
    char stringdata0[16];
    char stringdata1[12];
    char stringdata2[1];
    char stringdata3[5];
    char stringdata4[9];
    char stringdata5[10];
    char stringdata6[14];
    char stringdata7[9];
    char stringdata8[14];
    char stringdata9[9];
    char stringdata10[23];
    char stringdata11[10];
    char stringdata12[9];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqPythonManager_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqPythonManager_t qt_meta_stringdata_pqPythonManager = {
    {
        QT_MOC_LITERAL(0, 15),  // "pqPythonManager"
        QT_MOC_LITERAL(16, 11),  // "executeCode"
        QT_MOC_LITERAL(28, 0),  // ""
        QT_MOC_LITERAL(29, 4),  // "code"
        QT_MOC_LITERAL(34, 8),  // "pre_push"
        QT_MOC_LITERAL(43, 9),  // "post_push"
        QT_MOC_LITERAL(53, 13),  // "executeScript"
        QT_MOC_LITERAL(67, 8),  // "filename"
        QT_MOC_LITERAL(76, 13),  // "vtkTypeUInt32"
        QT_MOC_LITERAL(90, 8),  // "location"
        QT_MOC_LITERAL(99, 22),  // "executeScriptAndRender"
        QT_MOC_LITERAL(122, 9),  // "editMacro"
        QT_MOC_LITERAL(132, 8)   // "fileName"
    },
    "pqPythonManager",
    "executeCode",
    "",
    "code",
    "pre_push",
    "post_push",
    "executeScript",
    "filename",
    "vtkTypeUInt32",
    "location",
    "executeScriptAndRender",
    "editMacro",
    "fileName"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqPythonManager[] = {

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
       1,    3,   62,    2, 0x0a,    1 /* Public */,
       1,    2,   69,    2, 0x2a,    5 /* Public | MethodCloned */,
       1,    1,   74,    2, 0x2a,    8 /* Public | MethodCloned */,
       6,    2,   77,    2, 0x0a,   10 /* Public */,
       6,    1,   82,    2, 0x2a,   13 /* Public | MethodCloned */,
      10,    2,   85,    2, 0x0a,   15 /* Public */,
      10,    1,   90,    2, 0x2a,   18 /* Public | MethodCloned */,
      11,    1,   93,    2, 0x0a,   20 /* Public */,

 // slots: parameters
    QMetaType::Void, QMetaType::QByteArray, QMetaType::QByteArrayList, QMetaType::QByteArrayList,    3,    4,    5,
    QMetaType::Void, QMetaType::QByteArray, QMetaType::QByteArrayList,    3,    4,
    QMetaType::Void, QMetaType::QByteArray,    3,
    QMetaType::Void, QMetaType::QString, 0x80000000 | 8,    7,    9,
    QMetaType::Void, QMetaType::QString,    7,
    QMetaType::Void, QMetaType::QString, 0x80000000 | 8,    7,    9,
    QMetaType::Void, QMetaType::QString,    7,
    QMetaType::Void, QMetaType::QString,   12,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqPythonManager::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_meta_stringdata_pqPythonManager.offsetsAndSizes,
    qt_meta_data_pqPythonManager,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqPythonManager_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqPythonManager, std::true_type>,
        // method 'executeCode'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QVector<QByteArray> &, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QVector<QByteArray> &, std::false_type>,
        // method 'executeCode'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QVector<QByteArray> &, std::false_type>,
        // method 'executeCode'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>,
        // method 'executeScript'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        QtPrivate::TypeAndForceComplete<vtkTypeUInt32, std::false_type>,
        // method 'executeScript'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        // method 'executeScriptAndRender'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        QtPrivate::TypeAndForceComplete<vtkTypeUInt32, std::false_type>,
        // method 'executeScriptAndRender'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        // method 'editMacro'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>
    >,
    nullptr
} };

void pqPythonManager::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqPythonManager *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->executeCode((*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<QList<QByteArray>>>(_a[2])),(*reinterpret_cast< std::add_pointer_t<QList<QByteArray>>>(_a[3]))); break;
        case 1: _t->executeCode((*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<QList<QByteArray>>>(_a[2]))); break;
        case 2: _t->executeCode((*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[1]))); break;
        case 3: _t->executeScript((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<vtkTypeUInt32>>(_a[2]))); break;
        case 4: _t->executeScript((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1]))); break;
        case 5: _t->executeScriptAndRender((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<vtkTypeUInt32>>(_a[2]))); break;
        case 6: _t->executeScriptAndRender((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1]))); break;
        case 7: _t->editMacro((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1]))); break;
        default: ;
        }
    }
}

const QMetaObject *pqPythonManager::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqPythonManager::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqPythonManager.stringdata0))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int pqPythonManager::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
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
