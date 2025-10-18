/****************************************************************************
** Meta object code from reading C++ file 'pqPythonMacroSupervisor.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/Python/pqPythonMacroSupervisor.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqPythonMacroSupervisor.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqPythonMacroSupervisor_t {
    uint offsetsAndSizes[28];
    char stringdata0[24];
    char stringdata1[23];
    char stringdata2[1];
    char stringdata3[9];
    char stringdata4[13];
    char stringdata5[12];
    char stringdata6[9];
    char stringdata7[10];
    char stringdata8[4];
    char stringdata9[12];
    char stringdata10[16];
    char stringdata11[17];
    char stringdata12[23];
    char stringdata13[21];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqPythonMacroSupervisor_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqPythonMacroSupervisor_t qt_meta_stringdata_pqPythonMacroSupervisor = {
    {
        QT_MOC_LITERAL(0, 23),  // "pqPythonMacroSupervisor"
        QT_MOC_LITERAL(24, 22),  // "executeScriptRequested"
        QT_MOC_LITERAL(47, 0),  // ""
        QT_MOC_LITERAL(48, 8),  // "fileName"
        QT_MOC_LITERAL(57, 12),  // "onAddedMacro"
        QT_MOC_LITERAL(70, 11),  // "onEditMacro"
        QT_MOC_LITERAL(82, 8),  // "addMacro"
        QT_MOC_LITERAL(91, 9),  // "macroName"
        QT_MOC_LITERAL(101, 3),  // "tip"
        QT_MOC_LITERAL(105, 11),  // "removeMacro"
        QT_MOC_LITERAL(117, 15),  // "updateMacroList"
        QT_MOC_LITERAL(133, 16),  // "onMacroTriggered"
        QT_MOC_LITERAL(150, 22),  // "onDeleteMacroTriggered"
        QT_MOC_LITERAL(173, 20)   // "onEditMacroTriggered"
    },
    "pqPythonMacroSupervisor",
    "executeScriptRequested",
    "",
    "fileName",
    "onAddedMacro",
    "onEditMacro",
    "addMacro",
    "macroName",
    "tip",
    "removeMacro",
    "updateMacroList",
    "onMacroTriggered",
    "onDeleteMacroTriggered",
    "onEditMacroTriggered"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqPythonMacroSupervisor[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
      11,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       3,       // signalCount

 // signals: name, argc, parameters, tag, flags, initial metatype offsets
       1,    1,   80,    2, 0x06,    1 /* Public */,
       4,    0,   83,    2, 0x06,    3 /* Public */,
       5,    1,   84,    2, 0x06,    4 /* Public */,

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       6,    3,   87,    2, 0x0a,    6 /* Public */,
       6,    2,   94,    2, 0x0a,   10 /* Public */,
       6,    1,   99,    2, 0x0a,   13 /* Public */,
       9,    1,  102,    2, 0x0a,   15 /* Public */,
      10,    0,  105,    2, 0x0a,   17 /* Public */,
      11,    0,  106,    2, 0x09,   18 /* Protected */,
      12,    0,  107,    2, 0x09,   19 /* Protected */,
      13,    0,  108,    2, 0x09,   20 /* Protected */,

 // signals: parameters
    QMetaType::Void, QMetaType::QString,    3,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString,    3,

 // slots: parameters
    QMetaType::Void, QMetaType::QString, QMetaType::QString, QMetaType::QString,    7,    8,    3,
    QMetaType::Void, QMetaType::QString, QMetaType::QString,    7,    3,
    QMetaType::Void, QMetaType::QString,    3,
    QMetaType::Void, QMetaType::QString,    3,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqPythonMacroSupervisor::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_meta_stringdata_pqPythonMacroSupervisor.offsetsAndSizes,
    qt_meta_data_pqPythonMacroSupervisor,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqPythonMacroSupervisor_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqPythonMacroSupervisor, std::true_type>,
        // method 'executeScriptRequested'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        // method 'onAddedMacro'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'onEditMacro'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        // method 'addMacro'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        // method 'addMacro'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        // method 'addMacro'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        // method 'removeMacro'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        // method 'updateMacroList'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'onMacroTriggered'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'onDeleteMacroTriggered'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'onEditMacroTriggered'
        QtPrivate::TypeAndForceComplete<void, std::false_type>
    >,
    nullptr
} };

void pqPythonMacroSupervisor::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqPythonMacroSupervisor *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->executeScriptRequested((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1]))); break;
        case 1: _t->onAddedMacro(); break;
        case 2: _t->onEditMacro((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1]))); break;
        case 3: _t->addMacro((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<QString>>(_a[2])),(*reinterpret_cast< std::add_pointer_t<QString>>(_a[3]))); break;
        case 4: _t->addMacro((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<QString>>(_a[2]))); break;
        case 5: _t->addMacro((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1]))); break;
        case 6: _t->removeMacro((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1]))); break;
        case 7: _t->updateMacroList(); break;
        case 8: _t->onMacroTriggered(); break;
        case 9: _t->onDeleteMacroTriggered(); break;
        case 10: _t->onEditMacroTriggered(); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (pqPythonMacroSupervisor::*)(const QString & );
            if (_t _q_method = &pqPythonMacroSupervisor::executeScriptRequested; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (pqPythonMacroSupervisor::*)();
            if (_t _q_method = &pqPythonMacroSupervisor::onAddedMacro; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (pqPythonMacroSupervisor::*)(const QString & );
            if (_t _q_method = &pqPythonMacroSupervisor::onEditMacro; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 2;
                return;
            }
        }
    }
}

const QMetaObject *pqPythonMacroSupervisor::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqPythonMacroSupervisor::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqPythonMacroSupervisor.stringdata0))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int pqPythonMacroSupervisor::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 11)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 11;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 11)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 11;
    }
    return _id;
}

// SIGNAL 0
void pqPythonMacroSupervisor::executeScriptRequested(const QString & _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}

// SIGNAL 1
void pqPythonMacroSupervisor::onAddedMacro()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}

// SIGNAL 2
void pqPythonMacroSupervisor::onEditMacro(const QString & _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 2, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
