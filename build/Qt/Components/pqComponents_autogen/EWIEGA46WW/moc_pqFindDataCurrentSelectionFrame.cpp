/****************************************************************************
** Meta object code from reading C++ file 'pqFindDataCurrentSelectionFrame.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/Components/pqFindDataCurrentSelectionFrame.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqFindDataCurrentSelectionFrame.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqFindDataCurrentSelectionFrame_t {
    uint offsetsAndSizes[20];
    char stringdata0[32];
    char stringdata1[8];
    char stringdata2[1];
    char stringdata3[14];
    char stringdata4[17];
    char stringdata5[16];
    char stringdata6[14];
    char stringdata7[5];
    char stringdata8[16];
    char stringdata9[18];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqFindDataCurrentSelectionFrame_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqFindDataCurrentSelectionFrame_t qt_meta_stringdata_pqFindDataCurrentSelectionFrame = {
    {
        QT_MOC_LITERAL(0, 31),  // "pqFindDataCurrentSelectionFrame"
        QT_MOC_LITERAL(32, 7),  // "showing"
        QT_MOC_LITERAL(40, 0),  // ""
        QT_MOC_LITERAL(41, 13),  // "pqOutputPort*"
        QT_MOC_LITERAL(55, 16),  // "showSelectedData"
        QT_MOC_LITERAL(72, 15),  // "updateFieldType"
        QT_MOC_LITERAL(88, 13),  // "showFieldData"
        QT_MOC_LITERAL(102, 4),  // "show"
        QT_MOC_LITERAL(107, 15),  // "invertSelection"
        QT_MOC_LITERAL(123, 17)   // "updateSpreadSheet"
    },
    "pqFindDataCurrentSelectionFrame",
    "showing",
    "",
    "pqOutputPort*",
    "showSelectedData",
    "updateFieldType",
    "showFieldData",
    "show",
    "invertSelection",
    "updateSpreadSheet"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqFindDataCurrentSelectionFrame[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
       6,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       1,       // signalCount

 // signals: name, argc, parameters, tag, flags, initial metatype offsets
       1,    1,   50,    2, 0x06,    1 /* Public */,

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       4,    1,   53,    2, 0x08,    3 /* Private */,
       5,    0,   56,    2, 0x08,    5 /* Private */,
       6,    1,   57,    2, 0x08,    6 /* Private */,
       8,    1,   60,    2, 0x08,    8 /* Private */,
       9,    0,   63,    2, 0x08,   10 /* Private */,

 // signals: parameters
    QMetaType::Void, 0x80000000 | 3,    2,

 // slots: parameters
    QMetaType::Void, 0x80000000 | 3,    2,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Bool,    7,
    QMetaType::Void, QMetaType::Bool,    2,
    QMetaType::Void,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqFindDataCurrentSelectionFrame::staticMetaObject = { {
    QMetaObject::SuperData::link<QWidget::staticMetaObject>(),
    qt_meta_stringdata_pqFindDataCurrentSelectionFrame.offsetsAndSizes,
    qt_meta_data_pqFindDataCurrentSelectionFrame,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqFindDataCurrentSelectionFrame_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqFindDataCurrentSelectionFrame, std::true_type>,
        // method 'showing'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqOutputPort *, std::false_type>,
        // method 'showSelectedData'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqOutputPort *, std::false_type>,
        // method 'updateFieldType'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'showFieldData'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<bool, std::false_type>,
        // method 'invertSelection'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<bool, std::false_type>,
        // method 'updateSpreadSheet'
        QtPrivate::TypeAndForceComplete<void, std::false_type>
    >,
    nullptr
} };

void pqFindDataCurrentSelectionFrame::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqFindDataCurrentSelectionFrame *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->showing((*reinterpret_cast< std::add_pointer_t<pqOutputPort*>>(_a[1]))); break;
        case 1: _t->showSelectedData((*reinterpret_cast< std::add_pointer_t<pqOutputPort*>>(_a[1]))); break;
        case 2: _t->updateFieldType(); break;
        case 3: _t->showFieldData((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1]))); break;
        case 4: _t->invertSelection((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1]))); break;
        case 5: _t->updateSpreadSheet(); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (pqFindDataCurrentSelectionFrame::*)(pqOutputPort * );
            if (_t _q_method = &pqFindDataCurrentSelectionFrame::showing; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 0;
                return;
            }
        }
    }
}

const QMetaObject *pqFindDataCurrentSelectionFrame::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqFindDataCurrentSelectionFrame::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqFindDataCurrentSelectionFrame.stringdata0))
        return static_cast<void*>(this);
    return QWidget::qt_metacast(_clname);
}

int pqFindDataCurrentSelectionFrame::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QWidget::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 6)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 6;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 6)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 6;
    }
    return _id;
}

// SIGNAL 0
void pqFindDataCurrentSelectionFrame::showing(pqOutputPort * _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
