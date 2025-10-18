/****************************************************************************
** Meta object code from reading C++ file 'pqRenderViewSelectionReaction.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/ApplicationComponents/pqRenderViewSelectionReaction.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqRenderViewSelectionReaction.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqRenderViewSelectionReaction_t {
    uint offsetsAndSizes[54];
    char stringdata0[30];
    char stringdata1[18];
    char stringdata2[1];
    char stringdata3[5];
    char stringdata4[5];
    char stringdata5[5];
    char stringdata6[5];
    char stringdata7[13];
    char stringdata8[7];
    char stringdata9[22];
    char stringdata10[13];
    char stringdata11[8];
    char stringdata12[16];
    char stringdata13[4];
    char stringdata14[18];
    char stringdata15[8];
    char stringdata16[8];
    char stringdata17[5];
    char stringdata18[18];
    char stringdata19[22];
    char stringdata20[15];
    char stringdata21[15];
    char stringdata22[13];
    char stringdata23[13];
    char stringdata24[17];
    char stringdata25[12];
    char stringdata26[20];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqRenderViewSelectionReaction_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqRenderViewSelectionReaction_t qt_meta_stringdata_pqRenderViewSelectionReaction = {
    {
        QT_MOC_LITERAL(0, 29),  // "pqRenderViewSelectionReaction"
        QT_MOC_LITERAL(30, 17),  // "selectedCustomBox"
        QT_MOC_LITERAL(48, 0),  // ""
        QT_MOC_LITERAL(49, 4),  // "xmin"
        QT_MOC_LITERAL(54, 4),  // "ymin"
        QT_MOC_LITERAL(59, 4),  // "xmax"
        QT_MOC_LITERAL(64, 4),  // "ymax"
        QT_MOC_LITERAL(69, 12),  // "const int[4]"
        QT_MOC_LITERAL(82, 6),  // "region"
        QT_MOC_LITERAL(89, 21),  // "selectedCustomPolygon"
        QT_MOC_LITERAL(111, 12),  // "vtkIntArray*"
        QT_MOC_LITERAL(124, 7),  // "polygon"
        QT_MOC_LITERAL(132, 15),  // "actionTriggered"
        QT_MOC_LITERAL(148, 3),  // "val"
        QT_MOC_LITERAL(152, 17),  // "updateEnableState"
        QT_MOC_LITERAL(170, 7),  // "setView"
        QT_MOC_LITERAL(178, 7),  // "pqView*"
        QT_MOC_LITERAL(186, 4),  // "view"
        QT_MOC_LITERAL(191, 17),  // "setRepresentation"
        QT_MOC_LITERAL(209, 21),  // "pqDataRepresentation*"
        QT_MOC_LITERAL(231, 14),  // "representation"
        QT_MOC_LITERAL(246, 14),  // "beginSelection"
        QT_MOC_LITERAL(261, 12),  // "endSelection"
        QT_MOC_LITERAL(274, 12),  // "preSelection"
        QT_MOC_LITERAL(287, 16),  // "fastPreSelection"
        QT_MOC_LITERAL(304, 11),  // "onMouseStop"
        QT_MOC_LITERAL(316, 19)   // "clearSelectionCache"
    },
    "pqRenderViewSelectionReaction",
    "selectedCustomBox",
    "",
    "xmin",
    "ymin",
    "xmax",
    "ymax",
    "const int[4]",
    "region",
    "selectedCustomPolygon",
    "vtkIntArray*",
    "polygon",
    "actionTriggered",
    "val",
    "updateEnableState",
    "setView",
    "pqView*",
    "view",
    "setRepresentation",
    "pqDataRepresentation*",
    "representation",
    "beginSelection",
    "endSelection",
    "preSelection",
    "fastPreSelection",
    "onMouseStop",
    "clearSelectionCache"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqRenderViewSelectionReaction[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
      13,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       3,       // signalCount

 // signals: name, argc, parameters, tag, flags, initial metatype offsets
       1,    4,   92,    2, 0x06,    1 /* Public */,
       1,    1,  101,    2, 0x06,    6 /* Public */,
       9,    1,  104,    2, 0x06,    8 /* Public */,

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
      12,    1,  107,    2, 0x09,   10 /* Protected */,
      14,    0,  110,    2, 0x09,   12 /* Protected */,
      15,    1,  111,    2, 0x09,   13 /* Protected */,
      18,    1,  114,    2, 0x09,   15 /* Protected */,
      21,    0,  117,    2, 0x09,   17 /* Protected */,
      22,    0,  118,    2, 0x09,   18 /* Protected */,
      23,    0,  119,    2, 0x09,   19 /* Protected */,
      24,    0,  120,    2, 0x09,   20 /* Protected */,
      25,    0,  121,    2, 0x09,   21 /* Protected */,
      26,    0,  122,    2, 0x09,   22 /* Protected */,

 // signals: parameters
    QMetaType::Void, QMetaType::Int, QMetaType::Int, QMetaType::Int, QMetaType::Int,    3,    4,    5,    6,
    QMetaType::Void, 0x80000000 | 7,    8,
    QMetaType::Void, 0x80000000 | 10,   11,

 // slots: parameters
    QMetaType::Void, QMetaType::Bool,   13,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 16,   17,
    QMetaType::Void, 0x80000000 | 19,   20,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqRenderViewSelectionReaction::staticMetaObject = { {
    QMetaObject::SuperData::link<pqSelectionReaction::staticMetaObject>(),
    qt_meta_stringdata_pqRenderViewSelectionReaction.offsetsAndSizes,
    qt_meta_data_pqRenderViewSelectionReaction,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqRenderViewSelectionReaction_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqRenderViewSelectionReaction, std::true_type>,
        // method 'selectedCustomBox'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        // method 'selectedCustomBox'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const int, std::false_type>,
        // method 'selectedCustomPolygon'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<vtkIntArray *, std::false_type>,
        // method 'actionTriggered'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<bool, std::false_type>,
        // method 'updateEnableState'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'setView'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqView *, std::false_type>,
        // method 'setRepresentation'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqDataRepresentation *, std::false_type>,
        // method 'beginSelection'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'endSelection'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'preSelection'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'fastPreSelection'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'onMouseStop'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'clearSelectionCache'
        QtPrivate::TypeAndForceComplete<void, std::false_type>
    >,
    nullptr
} };

void pqRenderViewSelectionReaction::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqRenderViewSelectionReaction *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->selectedCustomBox((*reinterpret_cast< std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<int>>(_a[2])),(*reinterpret_cast< std::add_pointer_t<int>>(_a[3])),(*reinterpret_cast< std::add_pointer_t<int>>(_a[4]))); break;
        case 1: _t->selectedCustomBox((*reinterpret_cast< std::add_pointer_t<const int[4]>>(_a[1]))); break;
        case 2: _t->selectedCustomPolygon((*reinterpret_cast< std::add_pointer_t<vtkIntArray*>>(_a[1]))); break;
        case 3: _t->actionTriggered((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1]))); break;
        case 4: _t->updateEnableState(); break;
        case 5: _t->setView((*reinterpret_cast< std::add_pointer_t<pqView*>>(_a[1]))); break;
        case 6: _t->setRepresentation((*reinterpret_cast< std::add_pointer_t<pqDataRepresentation*>>(_a[1]))); break;
        case 7: _t->beginSelection(); break;
        case 8: _t->endSelection(); break;
        case 9: _t->preSelection(); break;
        case 10: _t->fastPreSelection(); break;
        case 11: _t->onMouseStop(); break;
        case 12: _t->clearSelectionCache(); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (pqRenderViewSelectionReaction::*)(int , int , int , int );
            if (_t _q_method = &pqRenderViewSelectionReaction::selectedCustomBox; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (pqRenderViewSelectionReaction::*)(const int [4]);
            if (_t _q_method = &pqRenderViewSelectionReaction::selectedCustomBox; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (pqRenderViewSelectionReaction::*)(vtkIntArray * );
            if (_t _q_method = &pqRenderViewSelectionReaction::selectedCustomPolygon; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 2;
                return;
            }
        }
    }
}

const QMetaObject *pqRenderViewSelectionReaction::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqRenderViewSelectionReaction::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqRenderViewSelectionReaction.stringdata0))
        return static_cast<void*>(this);
    return pqSelectionReaction::qt_metacast(_clname);
}

int pqRenderViewSelectionReaction::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = pqSelectionReaction::qt_metacall(_c, _id, _a);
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
void pqRenderViewSelectionReaction::selectedCustomBox(int _t1, int _t2, int _t3, int _t4)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t3))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t4))) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}

// SIGNAL 1
void pqRenderViewSelectionReaction::selectedCustomBox(const int _t1[4])
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 1, _a);
}

// SIGNAL 2
void pqRenderViewSelectionReaction::selectedCustomPolygon(vtkIntArray * _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 2, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
