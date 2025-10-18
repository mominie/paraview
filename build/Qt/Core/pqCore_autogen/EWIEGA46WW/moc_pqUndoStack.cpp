/****************************************************************************
** Meta object code from reading C++ file 'pqUndoStack.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/Core/pqUndoStack.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqUndoStack.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqUndoStack_t {
    uint offsetsAndSizes[50];
    char stringdata0[12];
    char stringdata1[13];
    char stringdata2[1];
    char stringdata3[8];
    char stringdata4[10];
    char stringdata5[8];
    char stringdata6[10];
    char stringdata7[15];
    char stringdata8[15];
    char stringdata9[17];
    char stringdata10[17];
    char stringdata11[7];
    char stringdata12[7];
    char stringdata13[13];
    char stringdata14[6];
    char stringdata15[11];
    char stringdata16[5];
    char stringdata17[5];
    char stringdata18[6];
    char stringdata19[24];
    char stringdata20[22];
    char stringdata21[19];
    char stringdata22[16];
    char stringdata23[8];
    char stringdata24[15];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqUndoStack_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqUndoStack_t qt_meta_stringdata_pqUndoStack = {
    {
        QT_MOC_LITERAL(0, 11),  // "pqUndoStack"
        QT_MOC_LITERAL(12, 12),  // "stackChanged"
        QT_MOC_LITERAL(25, 0),  // ""
        QT_MOC_LITERAL(26, 7),  // "canUndo"
        QT_MOC_LITERAL(34, 9),  // "undoLabel"
        QT_MOC_LITERAL(44, 7),  // "canRedo"
        QT_MOC_LITERAL(52, 9),  // "redoLabel"
        QT_MOC_LITERAL(62, 14),  // "canUndoChanged"
        QT_MOC_LITERAL(77, 14),  // "canRedoChanged"
        QT_MOC_LITERAL(92, 16),  // "undoLabelChanged"
        QT_MOC_LITERAL(109, 16),  // "redoLabelChanged"
        QT_MOC_LITERAL(126, 6),  // "undone"
        QT_MOC_LITERAL(133, 6),  // "redone"
        QT_MOC_LITERAL(140, 12),  // "beginUndoSet"
        QT_MOC_LITERAL(153, 5),  // "label"
        QT_MOC_LITERAL(159, 10),  // "endUndoSet"
        QT_MOC_LITERAL(170, 4),  // "undo"
        QT_MOC_LITERAL(175, 4),  // "redo"
        QT_MOC_LITERAL(180, 5),  // "clear"
        QT_MOC_LITERAL(186, 23),  // "beginNonUndoableChanges"
        QT_MOC_LITERAL(210, 21),  // "endNonUndoableChanges"
        QT_MOC_LITERAL(232, 18),  // "addToActiveUndoSet"
        QT_MOC_LITERAL(251, 15),  // "vtkUndoElement*"
        QT_MOC_LITERAL(267, 7),  // "element"
        QT_MOC_LITERAL(275, 14)   // "onStackChanged"
    },
    "pqUndoStack",
    "stackChanged",
    "",
    "canUndo",
    "undoLabel",
    "canRedo",
    "redoLabel",
    "canUndoChanged",
    "canRedoChanged",
    "undoLabelChanged",
    "redoLabelChanged",
    "undone",
    "redone",
    "beginUndoSet",
    "label",
    "endUndoSet",
    "undo",
    "redo",
    "clear",
    "beginNonUndoableChanges",
    "endNonUndoableChanges",
    "addToActiveUndoSet",
    "vtkUndoElement*",
    "element",
    "onStackChanged"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqUndoStack[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
      16,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       7,       // signalCount

 // signals: name, argc, parameters, tag, flags, initial metatype offsets
       1,    4,  110,    2, 0x06,    1 /* Public */,
       7,    1,  119,    2, 0x06,    6 /* Public */,
       8,    1,  122,    2, 0x06,    8 /* Public */,
       9,    1,  125,    2, 0x06,   10 /* Public */,
      10,    1,  128,    2, 0x06,   12 /* Public */,
      11,    0,  131,    2, 0x06,   14 /* Public */,
      12,    0,  132,    2, 0x06,   15 /* Public */,

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
      13,    1,  133,    2, 0x0a,   16 /* Public */,
      15,    0,  136,    2, 0x0a,   18 /* Public */,
      16,    0,  137,    2, 0x0a,   19 /* Public */,
      17,    0,  138,    2, 0x0a,   20 /* Public */,
      18,    0,  139,    2, 0x0a,   21 /* Public */,
      19,    0,  140,    2, 0x0a,   22 /* Public */,
      20,    0,  141,    2, 0x0a,   23 /* Public */,
      21,    1,  142,    2, 0x0a,   24 /* Public */,
      24,    0,  145,    2, 0x08,   26 /* Private */,

 // signals: parameters
    QMetaType::Void, QMetaType::Bool, QMetaType::QString, QMetaType::Bool, QMetaType::QString,    3,    4,    5,    6,
    QMetaType::Void, QMetaType::Bool,    2,
    QMetaType::Void, QMetaType::Bool,    2,
    QMetaType::Void, QMetaType::QString,    2,
    QMetaType::Void, QMetaType::QString,    2,
    QMetaType::Void,
    QMetaType::Void,

 // slots: parameters
    QMetaType::Void, QMetaType::QString,   14,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 22,   23,
    QMetaType::Void,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqUndoStack::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_meta_stringdata_pqUndoStack.offsetsAndSizes,
    qt_meta_data_pqUndoStack,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqUndoStack_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqUndoStack, std::true_type>,
        // method 'stackChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<bool, std::false_type>,
        QtPrivate::TypeAndForceComplete<QString, std::false_type>,
        QtPrivate::TypeAndForceComplete<bool, std::false_type>,
        QtPrivate::TypeAndForceComplete<QString, std::false_type>,
        // method 'canUndoChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<bool, std::false_type>,
        // method 'canRedoChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<bool, std::false_type>,
        // method 'undoLabelChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        // method 'redoLabelChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        // method 'undone'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'redone'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'beginUndoSet'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<QString, std::false_type>,
        // method 'endUndoSet'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'undo'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'redo'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'clear'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'beginNonUndoableChanges'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'endNonUndoableChanges'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'addToActiveUndoSet'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<vtkUndoElement *, std::false_type>,
        // method 'onStackChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>
    >,
    nullptr
} };

void pqUndoStack::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqUndoStack *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->stackChanged((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<QString>>(_a[2])),(*reinterpret_cast< std::add_pointer_t<bool>>(_a[3])),(*reinterpret_cast< std::add_pointer_t<QString>>(_a[4]))); break;
        case 1: _t->canUndoChanged((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1]))); break;
        case 2: _t->canRedoChanged((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1]))); break;
        case 3: _t->undoLabelChanged((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1]))); break;
        case 4: _t->redoLabelChanged((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1]))); break;
        case 5: _t->undone(); break;
        case 6: _t->redone(); break;
        case 7: _t->beginUndoSet((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1]))); break;
        case 8: _t->endUndoSet(); break;
        case 9: _t->undo(); break;
        case 10: _t->redo(); break;
        case 11: _t->clear(); break;
        case 12: _t->beginNonUndoableChanges(); break;
        case 13: _t->endNonUndoableChanges(); break;
        case 14: _t->addToActiveUndoSet((*reinterpret_cast< std::add_pointer_t<vtkUndoElement*>>(_a[1]))); break;
        case 15: _t->onStackChanged(); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (pqUndoStack::*)(bool , QString , bool , QString );
            if (_t _q_method = &pqUndoStack::stackChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (pqUndoStack::*)(bool );
            if (_t _q_method = &pqUndoStack::canUndoChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (pqUndoStack::*)(bool );
            if (_t _q_method = &pqUndoStack::canRedoChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 2;
                return;
            }
        }
        {
            using _t = void (pqUndoStack::*)(const QString & );
            if (_t _q_method = &pqUndoStack::undoLabelChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 3;
                return;
            }
        }
        {
            using _t = void (pqUndoStack::*)(const QString & );
            if (_t _q_method = &pqUndoStack::redoLabelChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 4;
                return;
            }
        }
        {
            using _t = void (pqUndoStack::*)();
            if (_t _q_method = &pqUndoStack::undone; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 5;
                return;
            }
        }
        {
            using _t = void (pqUndoStack::*)();
            if (_t _q_method = &pqUndoStack::redone; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 6;
                return;
            }
        }
    }
}

const QMetaObject *pqUndoStack::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqUndoStack::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqUndoStack.stringdata0))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int pqUndoStack::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 16)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 16;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 16)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 16;
    }
    return _id;
}

// SIGNAL 0
void pqUndoStack::stackChanged(bool _t1, QString _t2, bool _t3, QString _t4)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t3))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t4))) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}

// SIGNAL 1
void pqUndoStack::canUndoChanged(bool _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 1, _a);
}

// SIGNAL 2
void pqUndoStack::canRedoChanged(bool _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 2, _a);
}

// SIGNAL 3
void pqUndoStack::undoLabelChanged(const QString & _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 3, _a);
}

// SIGNAL 4
void pqUndoStack::redoLabelChanged(const QString & _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 4, _a);
}

// SIGNAL 5
void pqUndoStack::undone()
{
    QMetaObject::activate(this, &staticMetaObject, 5, nullptr);
}

// SIGNAL 6
void pqUndoStack::redone()
{
    QMetaObject::activate(this, &staticMetaObject, 6, nullptr);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
