/****************************************************************************
** Meta object code from reading C++ file 'pqMultiBlockPropertiesStateWidget.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/Components/pqMultiBlockPropertiesStateWidget.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqMultiBlockPropertiesStateWidget.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqMultiBlockPropertiesStateWidget_t {
    uint offsetsAndSizes[22];
    char stringdata0[34];
    char stringdata1[13];
    char stringdata2[1];
    char stringdata3[19];
    char stringdata4[9];
    char stringdata5[30];
    char stringdata6[16];
    char stringdata7[14];
    char stringdata8[32];
    char stringdata9[20];
    char stringdata10[21];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqMultiBlockPropertiesStateWidget_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqMultiBlockPropertiesStateWidget_t qt_meta_stringdata_pqMultiBlockPropertiesStateWidget = {
    {
        QT_MOC_LITERAL(0, 33),  // "pqMultiBlockPropertiesStateWi..."
        QT_MOC_LITERAL(34, 12),  // "stateChanged"
        QT_MOC_LITERAL(47, 0),  // ""
        QT_MOC_LITERAL(48, 18),  // "BlockPropertyState"
        QT_MOC_LITERAL(67, 8),  // "newState"
        QT_MOC_LITERAL(76, 29),  // "selectedBlockSelectorsChanged"
        QT_MOC_LITERAL(106, 15),  // "startStateReset"
        QT_MOC_LITERAL(122, 13),  // "endStateReset"
        QT_MOC_LITERAL(136, 31),  // "onSelectedBlockSelectorsChanged"
        QT_MOC_LITERAL(168, 19),  // "onPropertiesChanged"
        QT_MOC_LITERAL(188, 20)   // "onResetButtonClicked"
    },
    "pqMultiBlockPropertiesStateWidget",
    "stateChanged",
    "",
    "BlockPropertyState",
    "newState",
    "selectedBlockSelectorsChanged",
    "startStateReset",
    "endStateReset",
    "onSelectedBlockSelectorsChanged",
    "onPropertiesChanged",
    "onResetButtonClicked"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqMultiBlockPropertiesStateWidget[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
       7,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       4,       // signalCount

 // signals: name, argc, parameters, tag, flags, initial metatype offsets
       1,    1,   56,    2, 0x06,    1 /* Public */,
       5,    0,   59,    2, 0x06,    3 /* Public */,
       6,    0,   60,    2, 0x06,    4 /* Public */,
       7,    0,   61,    2, 0x06,    5 /* Public */,

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       8,    0,   62,    2, 0x08,    6 /* Private */,
       9,    0,   63,    2, 0x08,    7 /* Private */,
      10,    0,   64,    2, 0x08,    8 /* Private */,

 // signals: parameters
    QMetaType::Void, 0x80000000 | 3,    4,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqMultiBlockPropertiesStateWidget::staticMetaObject = { {
    QMetaObject::SuperData::link<QWidget::staticMetaObject>(),
    qt_meta_stringdata_pqMultiBlockPropertiesStateWidget.offsetsAndSizes,
    qt_meta_data_pqMultiBlockPropertiesStateWidget,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqMultiBlockPropertiesStateWidget_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqMultiBlockPropertiesStateWidget, std::true_type>,
        // method 'stateChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<BlockPropertyState, std::false_type>,
        // method 'selectedBlockSelectorsChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'startStateReset'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'endStateReset'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'onSelectedBlockSelectorsChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'onPropertiesChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'onResetButtonClicked'
        QtPrivate::TypeAndForceComplete<void, std::false_type>
    >,
    nullptr
} };

void pqMultiBlockPropertiesStateWidget::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqMultiBlockPropertiesStateWidget *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->stateChanged((*reinterpret_cast< std::add_pointer_t<BlockPropertyState>>(_a[1]))); break;
        case 1: _t->selectedBlockSelectorsChanged(); break;
        case 2: _t->startStateReset(); break;
        case 3: _t->endStateReset(); break;
        case 4: _t->onSelectedBlockSelectorsChanged(); break;
        case 5: _t->onPropertiesChanged(); break;
        case 6: _t->onResetButtonClicked(); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (pqMultiBlockPropertiesStateWidget::*)(BlockPropertyState );
            if (_t _q_method = &pqMultiBlockPropertiesStateWidget::stateChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (pqMultiBlockPropertiesStateWidget::*)();
            if (_t _q_method = &pqMultiBlockPropertiesStateWidget::selectedBlockSelectorsChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (pqMultiBlockPropertiesStateWidget::*)();
            if (_t _q_method = &pqMultiBlockPropertiesStateWidget::startStateReset; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 2;
                return;
            }
        }
        {
            using _t = void (pqMultiBlockPropertiesStateWidget::*)();
            if (_t _q_method = &pqMultiBlockPropertiesStateWidget::endStateReset; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 3;
                return;
            }
        }
    }
}

const QMetaObject *pqMultiBlockPropertiesStateWidget::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqMultiBlockPropertiesStateWidget::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqMultiBlockPropertiesStateWidget.stringdata0))
        return static_cast<void*>(this);
    return QWidget::qt_metacast(_clname);
}

int pqMultiBlockPropertiesStateWidget::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QWidget::qt_metacall(_c, _id, _a);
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

// SIGNAL 0
void pqMultiBlockPropertiesStateWidget::stateChanged(BlockPropertyState _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}

// SIGNAL 1
void pqMultiBlockPropertiesStateWidget::selectedBlockSelectorsChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}

// SIGNAL 2
void pqMultiBlockPropertiesStateWidget::startStateReset()
{
    QMetaObject::activate(this, &staticMetaObject, 2, nullptr);
}

// SIGNAL 3
void pqMultiBlockPropertiesStateWidget::endStateReset()
{
    QMetaObject::activate(this, &staticMetaObject, 3, nullptr);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
