/****************************************************************************
** Meta object code from reading C++ file 'pqPythonShell.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/Python/pqPythonShell.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqPythonShell.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqPythonShell_t {
    uint offsetsAndSizes[36];
    char stringdata0[14];
    char stringdata1[10];
    char stringdata2[1];
    char stringdata3[9];
    char stringdata4[13];
    char stringdata5[6];
    char stringdata6[14];
    char stringdata7[6];
    char stringdata8[12];
    char stringdata9[12];
    char stringdata10[10];
    char stringdata11[5];
    char stringdata12[12];
    char stringdata13[11];
    char stringdata14[9];
    char stringdata15[11];
    char stringdata16[11];
    char stringdata17[10];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqPythonShell_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqPythonShell_t qt_meta_stringdata_pqPythonShell = {
    {
        QT_MOC_LITERAL(0, 13),  // "pqPythonShell"
        QT_MOC_LITERAL(14, 9),  // "executing"
        QT_MOC_LITERAL(24, 0),  // ""
        QT_MOC_LITERAL(25, 8),  // "starting"
        QT_MOC_LITERAL(34, 12),  // "printMessage"
        QT_MOC_LITERAL(47, 5),  // "clear"
        QT_MOC_LITERAL(53, 13),  // "executeScript"
        QT_MOC_LITERAL(67, 5),  // "reset"
        QT_MOC_LITERAL(73, 11),  // "isExecuting"
        QT_MOC_LITERAL(85, 11),  // "printString"
        QT_MOC_LITERAL(97, 9),  // "PrintMode"
        QT_MOC_LITERAL(107, 4),  // "mode"
        QT_MOC_LITERAL(112, 11),  // "setPreamble"
        QT_MOC_LITERAL(124, 10),  // "statements"
        QT_MOC_LITERAL(135, 8),  // "preamble"
        QT_MOC_LITERAL(144, 10),  // "initialize"
        QT_MOC_LITERAL(155, 10),  // "pushScript"
        QT_MOC_LITERAL(166, 9)   // "runScript"
    },
    "pqPythonShell",
    "executing",
    "",
    "starting",
    "printMessage",
    "clear",
    "executeScript",
    "reset",
    "isExecuting",
    "printString",
    "PrintMode",
    "mode",
    "setPreamble",
    "statements",
    "preamble",
    "initialize",
    "pushScript",
    "runScript"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqPythonShell[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
      13,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       1,       // signalCount

 // signals: name, argc, parameters, tag, flags, initial metatype offsets
       1,    1,   92,    2, 0x06,    1 /* Public */,

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       4,    1,   95,    2, 0x0a,    3 /* Public */,
       5,    0,   98,    2, 0x0a,    5 /* Public */,
       6,    1,   99,    2, 0x0a,    6 /* Public */,
       7,    0,  102,    2, 0x0a,    8 /* Public */,
       8,    0,  103,    2, 0x10a,    9 /* Public | MethodIsConst  */,
       9,    2,  104,    2, 0x0a,   10 /* Public */,
       9,    1,  109,    2, 0x2a,   13 /* Public | MethodCloned */,
      12,    1,  112,    2, 0x0a,   15 /* Public */,
      14,    0,  115,    2, 0x0a,   17 /* Public */,
      15,    0,  116,    2, 0x0a,   18 /* Public */,
      16,    1,  117,    2, 0x09,   19 /* Protected */,
      17,    0,  120,    2, 0x09,   21 /* Protected */,

 // signals: parameters
    QMetaType::Void, QMetaType::Bool,    3,

 // slots: parameters
    QMetaType::Void, QMetaType::QString,    2,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString,    2,
    QMetaType::Void,
    QMetaType::Bool,
    QMetaType::Void, QMetaType::QString, 0x80000000 | 10,    2,   11,
    QMetaType::Void, QMetaType::QString,    2,
    QMetaType::Void, QMetaType::QStringList,   13,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString,    2,
    QMetaType::Void,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqPythonShell::staticMetaObject = { {
    QMetaObject::SuperData::link<QWidget::staticMetaObject>(),
    qt_meta_stringdata_pqPythonShell.offsetsAndSizes,
    qt_meta_data_pqPythonShell,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqPythonShell_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqPythonShell, std::true_type>,
        // method 'executing'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<bool, std::false_type>,
        // method 'printMessage'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        // method 'clear'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'executeScript'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        // method 'reset'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'isExecuting'
        QtPrivate::TypeAndForceComplete<bool, std::false_type>,
        // method 'printString'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        QtPrivate::TypeAndForceComplete<PrintMode, std::false_type>,
        // method 'printString'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        // method 'setPreamble'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QStringList &, std::false_type>,
        // method 'preamble'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'initialize'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'pushScript'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        // method 'runScript'
        QtPrivate::TypeAndForceComplete<void, std::false_type>
    >,
    nullptr
} };

void pqPythonShell::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqPythonShell *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->executing((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1]))); break;
        case 1: _t->printMessage((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1]))); break;
        case 2: _t->clear(); break;
        case 3: _t->executeScript((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1]))); break;
        case 4: _t->reset(); break;
        case 5: { bool _r = _t->isExecuting();
            if (_a[0]) *reinterpret_cast< bool*>(_a[0]) = std::move(_r); }  break;
        case 6: _t->printString((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<PrintMode>>(_a[2]))); break;
        case 7: _t->printString((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1]))); break;
        case 8: _t->setPreamble((*reinterpret_cast< std::add_pointer_t<QStringList>>(_a[1]))); break;
        case 9: _t->preamble(); break;
        case 10: _t->initialize(); break;
        case 11: _t->pushScript((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1]))); break;
        case 12: _t->runScript(); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (pqPythonShell::*)(bool );
            if (_t _q_method = &pqPythonShell::executing; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 0;
                return;
            }
        }
    }
}

const QMetaObject *pqPythonShell::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqPythonShell::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqPythonShell.stringdata0))
        return static_cast<void*>(this);
    return QWidget::qt_metacast(_clname);
}

int pqPythonShell::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QWidget::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 13)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 13;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 13)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 13;
    }
    return _id;
}

// SIGNAL 0
void pqPythonShell::executing(bool _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
