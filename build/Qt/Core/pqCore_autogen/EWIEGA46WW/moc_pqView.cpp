/****************************************************************************
** Meta object code from reading C++ file 'pqView.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/Core/pqView.h"
#include <QtCore/qmetatype.h>
#include <QtCore/QList>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqView.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqView_t {
    uint offsetsAndSizes[76];
    char stringdata0[7];
    char stringdata1[16];
    char stringdata2[1];
    char stringdata3[20];
    char stringdata4[18];
    char stringdata5[22];
    char stringdata6[12];
    char stringdata7[10];
    char stringdata8[32];
    char stringdata9[5];
    char stringdata10[8];
    char stringdata11[15];
    char stringdata12[15];
    char stringdata13[9];
    char stringdata14[14];
    char stringdata15[7];
    char stringdata16[7];
    char stringdata17[14];
    char stringdata18[12];
    char stringdata19[9];
    char stringdata20[8];
    char stringdata21[17];
    char stringdata22[17];
    char stringdata23[21];
    char stringdata24[8];
    char stringdata25[7];
    char stringdata26[12];
    char stringdata27[21];
    char stringdata28[5];
    char stringdata29[5];
    char stringdata30[13];
    char stringdata31[8];
    char stringdata32[25];
    char stringdata33[34];
    char stringdata34[22];
    char stringdata35[10];
    char stringdata36[14];
    char stringdata37[12];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqView_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqView_t qt_meta_stringdata_pqView = {
    {
        QT_MOC_LITERAL(0, 6),  // "pqView"
        QT_MOC_LITERAL(7, 15),  // "updateDataEvent"
        QT_MOC_LITERAL(23, 0),  // ""
        QT_MOC_LITERAL(24, 19),  // "representationAdded"
        QT_MOC_LITERAL(44, 17),  // "pqRepresentation*"
        QT_MOC_LITERAL(62, 21),  // "representationRemoved"
        QT_MOC_LITERAL(84, 11),  // "beginRender"
        QT_MOC_LITERAL(96, 9),  // "endRender"
        QT_MOC_LITERAL(106, 31),  // "representationVisibilityChanged"
        QT_MOC_LITERAL(138, 4),  // "repr"
        QT_MOC_LITERAL(143, 7),  // "visible"
        QT_MOC_LITERAL(151, 14),  // "canUndoChanged"
        QT_MOC_LITERAL(166, 14),  // "canRedoChanged"
        QT_MOC_LITERAL(181, 8),  // "selected"
        QT_MOC_LITERAL(190, 13),  // "pqOutputPort*"
        QT_MOC_LITERAL(204, 6),  // "opport"
        QT_MOC_LITERAL(211, 6),  // "picked"
        QT_MOC_LITERAL(218, 13),  // "beginProgress"
        QT_MOC_LITERAL(232, 11),  // "endProgress"
        QT_MOC_LITERAL(244, 8),  // "progress"
        QT_MOC_LITERAL(253, 7),  // "message"
        QT_MOC_LITERAL(261, 16),  // "percent_progress"
        QT_MOC_LITERAL(278, 16),  // "multipleSelected"
        QT_MOC_LITERAL(295, 20),  // "QList<pqOutputPort*>"
        QT_MOC_LITERAL(316, 7),  // "opports"
        QT_MOC_LITERAL(324, 6),  // "render"
        QT_MOC_LITERAL(331, 11),  // "forceRender"
        QT_MOC_LITERAL(343, 20),  // "cancelPendingRenders"
        QT_MOC_LITERAL(364, 4),  // "undo"
        QT_MOC_LITERAL(369, 4),  // "redo"
        QT_MOC_LITERAL(374, 12),  // "resetDisplay"
        QT_MOC_LITERAL(387, 7),  // "closest"
        QT_MOC_LITERAL(395, 24),  // "onRepresentationsChanged"
        QT_MOC_LITERAL(420, 33),  // "onRepresentationVisibilityCha..."
        QT_MOC_LITERAL(454, 21),  // "representationCreated"
        QT_MOC_LITERAL(476, 9),  // "tryRender"
        QT_MOC_LITERAL(486, 13),  // "onBeginRender"
        QT_MOC_LITERAL(500, 11)   // "onEndRender"
    },
    "pqView",
    "updateDataEvent",
    "",
    "representationAdded",
    "pqRepresentation*",
    "representationRemoved",
    "beginRender",
    "endRender",
    "representationVisibilityChanged",
    "repr",
    "visible",
    "canUndoChanged",
    "canRedoChanged",
    "selected",
    "pqOutputPort*",
    "opport",
    "picked",
    "beginProgress",
    "endProgress",
    "progress",
    "message",
    "percent_progress",
    "multipleSelected",
    "QList<pqOutputPort*>",
    "opports",
    "render",
    "forceRender",
    "cancelPendingRenders",
    "undo",
    "redo",
    "resetDisplay",
    "closest",
    "onRepresentationsChanged",
    "onRepresentationVisibilityChanged",
    "representationCreated",
    "tryRender",
    "onBeginRender",
    "onEndRender"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqView[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
      27,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
      14,       // signalCount

 // signals: name, argc, parameters, tag, flags, initial metatype offsets
       1,    0,  176,    2, 0x06,    1 /* Public */,
       3,    1,  177,    2, 0x06,    2 /* Public */,
       5,    1,  180,    2, 0x06,    4 /* Public */,
       6,    0,  183,    2, 0x06,    6 /* Public */,
       7,    0,  184,    2, 0x06,    7 /* Public */,
       8,    2,  185,    2, 0x06,    8 /* Public */,
      11,    1,  190,    2, 0x06,   11 /* Public */,
      12,    1,  193,    2, 0x06,   13 /* Public */,
      13,    1,  196,    2, 0x06,   15 /* Public */,
      16,    1,  199,    2, 0x06,   17 /* Public */,
      17,    0,  202,    2, 0x06,   19 /* Public */,
      18,    0,  203,    2, 0x06,   20 /* Public */,
      19,    2,  204,    2, 0x06,   21 /* Public */,
      22,    1,  209,    2, 0x06,   24 /* Public */,

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
      25,    0,  212,    2, 0x0a,   26 /* Public */,
      26,    0,  213,    2, 0x0a,   27 /* Public */,
      27,    0,  214,    2, 0x0a,   28 /* Public */,
      28,    0,  215,    2, 0x0a,   29 /* Public */,
      29,    0,  216,    2, 0x0a,   30 /* Public */,
      30,    1,  217,    2, 0x0a,   31 /* Public */,
      30,    0,  220,    2, 0x2a,   33 /* Public | MethodCloned */,
      32,    0,  221,    2, 0x08,   34 /* Private */,
      33,    1,  222,    2, 0x08,   35 /* Private */,
      34,    1,  225,    2, 0x08,   37 /* Private */,
      35,    0,  228,    2, 0x08,   39 /* Private */,
      36,    0,  229,    2, 0x08,   40 /* Private */,
      37,    0,  230,    2, 0x08,   41 /* Private */,

 // signals: parameters
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 4,    2,
    QMetaType::Void, 0x80000000 | 4,    2,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 4, QMetaType::Bool,    9,   10,
    QMetaType::Void, QMetaType::Bool,    2,
    QMetaType::Void, QMetaType::Bool,    2,
    QMetaType::Void, 0x80000000 | 14,   15,
    QMetaType::Void, 0x80000000 | 14,   15,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString, QMetaType::Int,   20,   21,
    QMetaType::Void, 0x80000000 | 23,   24,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Bool,   31,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Bool,    2,
    QMetaType::Void, 0x80000000 | 4,    9,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqView::staticMetaObject = { {
    QMetaObject::SuperData::link<pqProxy::staticMetaObject>(),
    qt_meta_stringdata_pqView.offsetsAndSizes,
    qt_meta_data_pqView,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqView_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqView, std::true_type>,
        // method 'updateDataEvent'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'representationAdded'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqRepresentation *, std::false_type>,
        // method 'representationRemoved'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqRepresentation *, std::false_type>,
        // method 'beginRender'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'endRender'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'representationVisibilityChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqRepresentation *, std::false_type>,
        QtPrivate::TypeAndForceComplete<bool, std::false_type>,
        // method 'canUndoChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<bool, std::false_type>,
        // method 'canRedoChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<bool, std::false_type>,
        // method 'selected'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqOutputPort *, std::false_type>,
        // method 'picked'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqOutputPort *, std::false_type>,
        // method 'beginProgress'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'endProgress'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'progress'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        // method 'multipleSelected'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<QList<pqOutputPort*>, std::false_type>,
        // method 'render'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'forceRender'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'cancelPendingRenders'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'undo'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'redo'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'resetDisplay'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<bool, std::false_type>,
        // method 'resetDisplay'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'onRepresentationsChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'onRepresentationVisibilityChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<bool, std::false_type>,
        // method 'representationCreated'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqRepresentation *, std::false_type>,
        // method 'tryRender'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'onBeginRender'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'onEndRender'
        QtPrivate::TypeAndForceComplete<void, std::false_type>
    >,
    nullptr
} };

void pqView::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqView *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->updateDataEvent(); break;
        case 1: _t->representationAdded((*reinterpret_cast< std::add_pointer_t<pqRepresentation*>>(_a[1]))); break;
        case 2: _t->representationRemoved((*reinterpret_cast< std::add_pointer_t<pqRepresentation*>>(_a[1]))); break;
        case 3: _t->beginRender(); break;
        case 4: _t->endRender(); break;
        case 5: _t->representationVisibilityChanged((*reinterpret_cast< std::add_pointer_t<pqRepresentation*>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<bool>>(_a[2]))); break;
        case 6: _t->canUndoChanged((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1]))); break;
        case 7: _t->canRedoChanged((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1]))); break;
        case 8: _t->selected((*reinterpret_cast< std::add_pointer_t<pqOutputPort*>>(_a[1]))); break;
        case 9: _t->picked((*reinterpret_cast< std::add_pointer_t<pqOutputPort*>>(_a[1]))); break;
        case 10: _t->beginProgress(); break;
        case 11: _t->endProgress(); break;
        case 12: _t->progress((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<int>>(_a[2]))); break;
        case 13: _t->multipleSelected((*reinterpret_cast< std::add_pointer_t<QList<pqOutputPort*>>>(_a[1]))); break;
        case 14: _t->render(); break;
        case 15: _t->forceRender(); break;
        case 16: _t->cancelPendingRenders(); break;
        case 17: _t->undo(); break;
        case 18: _t->redo(); break;
        case 19: _t->resetDisplay((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1]))); break;
        case 20: _t->resetDisplay(); break;
        case 21: _t->onRepresentationsChanged(); break;
        case 22: _t->onRepresentationVisibilityChanged((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1]))); break;
        case 23: _t->representationCreated((*reinterpret_cast< std::add_pointer_t<pqRepresentation*>>(_a[1]))); break;
        case 24: _t->tryRender(); break;
        case 25: _t->onBeginRender(); break;
        case 26: _t->onEndRender(); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (pqView::*)();
            if (_t _q_method = &pqView::updateDataEvent; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (pqView::*)(pqRepresentation * );
            if (_t _q_method = &pqView::representationAdded; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (pqView::*)(pqRepresentation * );
            if (_t _q_method = &pqView::representationRemoved; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 2;
                return;
            }
        }
        {
            using _t = void (pqView::*)();
            if (_t _q_method = &pqView::beginRender; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 3;
                return;
            }
        }
        {
            using _t = void (pqView::*)();
            if (_t _q_method = &pqView::endRender; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 4;
                return;
            }
        }
        {
            using _t = void (pqView::*)(pqRepresentation * , bool );
            if (_t _q_method = &pqView::representationVisibilityChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 5;
                return;
            }
        }
        {
            using _t = void (pqView::*)(bool );
            if (_t _q_method = &pqView::canUndoChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 6;
                return;
            }
        }
        {
            using _t = void (pqView::*)(bool );
            if (_t _q_method = &pqView::canRedoChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 7;
                return;
            }
        }
        {
            using _t = void (pqView::*)(pqOutputPort * );
            if (_t _q_method = &pqView::selected; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 8;
                return;
            }
        }
        {
            using _t = void (pqView::*)(pqOutputPort * );
            if (_t _q_method = &pqView::picked; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 9;
                return;
            }
        }
        {
            using _t = void (pqView::*)();
            if (_t _q_method = &pqView::beginProgress; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 10;
                return;
            }
        }
        {
            using _t = void (pqView::*)();
            if (_t _q_method = &pqView::endProgress; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 11;
                return;
            }
        }
        {
            using _t = void (pqView::*)(const QString & , int );
            if (_t _q_method = &pqView::progress; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 12;
                return;
            }
        }
        {
            using _t = void (pqView::*)(QList<pqOutputPort*> );
            if (_t _q_method = &pqView::multipleSelected; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 13;
                return;
            }
        }
    }
}

const QMetaObject *pqView::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqView::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqView.stringdata0))
        return static_cast<void*>(this);
    return pqProxy::qt_metacast(_clname);
}

int pqView::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = pqProxy::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 27)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 27;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 27)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 27;
    }
    return _id;
}

// SIGNAL 0
void pqView::updateDataEvent()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void pqView::representationAdded(pqRepresentation * _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 1, _a);
}

// SIGNAL 2
void pqView::representationRemoved(pqRepresentation * _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 2, _a);
}

// SIGNAL 3
void pqView::beginRender()
{
    QMetaObject::activate(this, &staticMetaObject, 3, nullptr);
}

// SIGNAL 4
void pqView::endRender()
{
    QMetaObject::activate(this, &staticMetaObject, 4, nullptr);
}

// SIGNAL 5
void pqView::representationVisibilityChanged(pqRepresentation * _t1, bool _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 5, _a);
}

// SIGNAL 6
void pqView::canUndoChanged(bool _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 6, _a);
}

// SIGNAL 7
void pqView::canRedoChanged(bool _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 7, _a);
}

// SIGNAL 8
void pqView::selected(pqOutputPort * _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 8, _a);
}

// SIGNAL 9
void pqView::picked(pqOutputPort * _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 9, _a);
}

// SIGNAL 10
void pqView::beginProgress()
{
    QMetaObject::activate(this, &staticMetaObject, 10, nullptr);
}

// SIGNAL 11
void pqView::endProgress()
{
    QMetaObject::activate(this, &staticMetaObject, 11, nullptr);
}

// SIGNAL 12
void pqView::progress(const QString & _t1, int _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 12, _a);
}

// SIGNAL 13
void pqView::multipleSelected(QList<pqOutputPort*> _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 13, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
