/****************************************************************************
** Meta object code from reading C++ file 'pqMultiSliceView.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/Core/pqMultiSliceView.h"
#include <QtGui/qtextcursor.h>
#include <QScreen>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqMultiSliceView.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqMultiSliceView_t {
    uint offsetsAndSizes[38];
    char stringdata0[17];
    char stringdata1[11];
    char stringdata2[1];
    char stringdata3[10];
    char stringdata4[11];
    char stringdata5[13];
    char stringdata6[14];
    char stringdata7[13];
    char stringdata8[18];
    char stringdata9[7];
    char stringdata10[9];
    char stringdata11[13];
    char stringdata12[17];
    char stringdata13[13];
    char stringdata14[17];
    char stringdata15[15];
    char stringdata16[16];
    char stringdata17[15];
    char stringdata18[6];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqMultiSliceView_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqMultiSliceView_t qt_meta_stringdata_pqMultiSliceView = {
    {
        QT_MOC_LITERAL(0, 16),  // "pqMultiSliceView"
        QT_MOC_LITERAL(17, 10),  // "sliceAdded"
        QT_MOC_LITERAL(28, 0),  // ""
        QT_MOC_LITERAL(29, 9),  // "axisIndex"
        QT_MOC_LITERAL(39, 10),  // "sliceIndex"
        QT_MOC_LITERAL(50, 12),  // "sliceRemoved"
        QT_MOC_LITERAL(63, 13),  // "sliceModified"
        QT_MOC_LITERAL(77, 12),  // "sliceClicked"
        QT_MOC_LITERAL(90, 17),  // "sliceOffsetOnAxis"
        QT_MOC_LITERAL(108, 6),  // "button"
        QT_MOC_LITERAL(115, 8),  // "modifier"
        QT_MOC_LITERAL(124, 12),  // "updateSlices"
        QT_MOC_LITERAL(137, 16),  // "updateAxisBounds"
        QT_MOC_LITERAL(154, 12),  // "onSliceAdded"
        QT_MOC_LITERAL(167, 16),  // "activeSliceIndex"
        QT_MOC_LITERAL(184, 14),  // "onSliceRemoved"
        QT_MOC_LITERAL(199, 15),  // "onSliceModified"
        QT_MOC_LITERAL(215, 14),  // "onSliceClicked"
        QT_MOC_LITERAL(230, 5)   // "value"
    },
    "pqMultiSliceView",
    "sliceAdded",
    "",
    "axisIndex",
    "sliceIndex",
    "sliceRemoved",
    "sliceModified",
    "sliceClicked",
    "sliceOffsetOnAxis",
    "button",
    "modifier",
    "updateSlices",
    "updateAxisBounds",
    "onSliceAdded",
    "activeSliceIndex",
    "onSliceRemoved",
    "onSliceModified",
    "onSliceClicked",
    "value"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqMultiSliceView[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
      10,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       4,       // signalCount

 // signals: name, argc, parameters, tag, flags, initial metatype offsets
       1,    2,   74,    2, 0x06,    1 /* Public */,
       5,    2,   79,    2, 0x06,    4 /* Public */,
       6,    2,   84,    2, 0x06,    7 /* Public */,
       7,    4,   89,    2, 0x06,   10 /* Public */,

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
      11,    0,   98,    2, 0x0a,   15 /* Public */,
      12,    0,   99,    2, 0x08,   16 /* Private */,
      13,    1,  100,    2, 0x08,   17 /* Private */,
      15,    1,  103,    2, 0x08,   19 /* Private */,
      16,    1,  106,    2, 0x08,   21 /* Private */,
      17,    3,  109,    2, 0x09,   23 /* Protected */,

 // signals: parameters
    QMetaType::Void, QMetaType::Int, QMetaType::Int,    3,    4,
    QMetaType::Void, QMetaType::Int, QMetaType::Int,    3,    4,
    QMetaType::Void, QMetaType::Int, QMetaType::Int,    3,    4,
    QMetaType::Void, QMetaType::Int, QMetaType::Double, QMetaType::Int, QMetaType::Int,    3,    8,    9,   10,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Int,   14,
    QMetaType::Void, QMetaType::Int,   14,
    QMetaType::Void, QMetaType::Int,   14,
    QMetaType::Void, QMetaType::Int, QMetaType::Int, QMetaType::Double,    9,   10,   18,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqMultiSliceView::staticMetaObject = { {
    QMetaObject::SuperData::link<pqRenderView::staticMetaObject>(),
    qt_meta_stringdata_pqMultiSliceView.offsetsAndSizes,
    qt_meta_data_pqMultiSliceView,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqMultiSliceView_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqMultiSliceView, std::true_type>,
        // method 'sliceAdded'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        // method 'sliceRemoved'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        // method 'sliceModified'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        // method 'sliceClicked'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        QtPrivate::TypeAndForceComplete<double, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        // method 'updateSlices'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'updateAxisBounds'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'onSliceAdded'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        // method 'onSliceRemoved'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        // method 'onSliceModified'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        // method 'onSliceClicked'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        QtPrivate::TypeAndForceComplete<double, std::false_type>
    >,
    nullptr
} };

void pqMultiSliceView::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqMultiSliceView *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->sliceAdded((*reinterpret_cast< std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<int>>(_a[2]))); break;
        case 1: _t->sliceRemoved((*reinterpret_cast< std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<int>>(_a[2]))); break;
        case 2: _t->sliceModified((*reinterpret_cast< std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<int>>(_a[2]))); break;
        case 3: _t->sliceClicked((*reinterpret_cast< std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<double>>(_a[2])),(*reinterpret_cast< std::add_pointer_t<int>>(_a[3])),(*reinterpret_cast< std::add_pointer_t<int>>(_a[4]))); break;
        case 4: _t->updateSlices(); break;
        case 5: _t->updateAxisBounds(); break;
        case 6: _t->onSliceAdded((*reinterpret_cast< std::add_pointer_t<int>>(_a[1]))); break;
        case 7: _t->onSliceRemoved((*reinterpret_cast< std::add_pointer_t<int>>(_a[1]))); break;
        case 8: _t->onSliceModified((*reinterpret_cast< std::add_pointer_t<int>>(_a[1]))); break;
        case 9: _t->onSliceClicked((*reinterpret_cast< std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<int>>(_a[2])),(*reinterpret_cast< std::add_pointer_t<double>>(_a[3]))); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (pqMultiSliceView::*)(int , int );
            if (_t _q_method = &pqMultiSliceView::sliceAdded; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (pqMultiSliceView::*)(int , int );
            if (_t _q_method = &pqMultiSliceView::sliceRemoved; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (pqMultiSliceView::*)(int , int );
            if (_t _q_method = &pqMultiSliceView::sliceModified; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 2;
                return;
            }
        }
        {
            using _t = void (pqMultiSliceView::*)(int , double , int , int );
            if (_t _q_method = &pqMultiSliceView::sliceClicked; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 3;
                return;
            }
        }
    }
}

const QMetaObject *pqMultiSliceView::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqMultiSliceView::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqMultiSliceView.stringdata0))
        return static_cast<void*>(this);
    return pqRenderView::qt_metacast(_clname);
}

int pqMultiSliceView::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = pqRenderView::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 10)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 10;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 10)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 10;
    }
    return _id;
}

// SIGNAL 0
void pqMultiSliceView::sliceAdded(int _t1, int _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}

// SIGNAL 1
void pqMultiSliceView::sliceRemoved(int _t1, int _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 1, _a);
}

// SIGNAL 2
void pqMultiSliceView::sliceModified(int _t1, int _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 2, _a);
}

// SIGNAL 3
void pqMultiSliceView::sliceClicked(int _t1, double _t2, int _t3, int _t4)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t3))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t4))) };
    QMetaObject::activate(this, &staticMetaObject, 3, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
