/****************************************************************************
** Meta object code from reading C++ file 'pqPropertyWidget.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/Components/pqPropertyWidget.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqPropertyWidget.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqPropertyWidget_t {
    uint offsetsAndSizes[20];
    char stringdata0[17];
    char stringdata1[12];
    char stringdata2[1];
    char stringdata3[8];
    char stringdata4[5];
    char stringdata5[16];
    char stringdata6[15];
    char stringdata7[16];
    char stringdata8[8];
    char stringdata9[18];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqPropertyWidget_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqPropertyWidget_t qt_meta_stringdata_pqPropertyWidget = {
    {
        QT_MOC_LITERAL(0, 16),  // "pqPropertyWidget"
        QT_MOC_LITERAL(17, 11),  // "viewChanged"
        QT_MOC_LITERAL(29, 0),  // ""
        QT_MOC_LITERAL(30, 7),  // "pqView*"
        QT_MOC_LITERAL(38, 4),  // "view"
        QT_MOC_LITERAL(43, 15),  // "changeAvailable"
        QT_MOC_LITERAL(59, 14),  // "changeFinished"
        QT_MOC_LITERAL(74, 15),  // "restartRequired"
        QT_MOC_LITERAL(90, 7),  // "setView"
        QT_MOC_LITERAL(98, 17)   // "onChangeAvailable"
    },
    "pqPropertyWidget",
    "viewChanged",
    "",
    "pqView*",
    "view",
    "changeAvailable",
    "changeFinished",
    "restartRequired",
    "setView",
    "onChangeAvailable"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqPropertyWidget[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
       6,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       4,       // signalCount

 // signals: name, argc, parameters, tag, flags, initial metatype offsets
       1,    1,   50,    2, 0x06,    1 /* Public */,
       5,    0,   53,    2, 0x06,    3 /* Public */,
       6,    0,   54,    2, 0x06,    4 /* Public */,
       7,    0,   55,    2, 0x06,    5 /* Public */,

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       8,    1,   56,    2, 0x0a,    6 /* Public */,
       9,    0,   59,    2, 0x08,    8 /* Private */,

 // signals: parameters
    QMetaType::Void, 0x80000000 | 3,    4,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

 // slots: parameters
    QMetaType::Void, 0x80000000 | 3,    2,
    QMetaType::Void,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqPropertyWidget::staticMetaObject = { {
    QMetaObject::SuperData::link<QFrame::staticMetaObject>(),
    qt_meta_stringdata_pqPropertyWidget.offsetsAndSizes,
    qt_meta_data_pqPropertyWidget,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqPropertyWidget_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqPropertyWidget, std::true_type>,
        // method 'viewChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqView *, std::false_type>,
        // method 'changeAvailable'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'changeFinished'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'restartRequired'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'setView'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqView *, std::false_type>,
        // method 'onChangeAvailable'
        QtPrivate::TypeAndForceComplete<void, std::false_type>
    >,
    nullptr
} };

void pqPropertyWidget::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqPropertyWidget *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->viewChanged((*reinterpret_cast< std::add_pointer_t<pqView*>>(_a[1]))); break;
        case 1: _t->changeAvailable(); break;
        case 2: _t->changeFinished(); break;
        case 3: _t->restartRequired(); break;
        case 4: _t->setView((*reinterpret_cast< std::add_pointer_t<pqView*>>(_a[1]))); break;
        case 5: _t->onChangeAvailable(); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (pqPropertyWidget::*)(pqView * );
            if (_t _q_method = &pqPropertyWidget::viewChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (pqPropertyWidget::*)();
            if (_t _q_method = &pqPropertyWidget::changeAvailable; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (pqPropertyWidget::*)();
            if (_t _q_method = &pqPropertyWidget::changeFinished; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 2;
                return;
            }
        }
        {
            using _t = void (pqPropertyWidget::*)();
            if (_t _q_method = &pqPropertyWidget::restartRequired; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 3;
                return;
            }
        }
    }
}

const QMetaObject *pqPropertyWidget::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqPropertyWidget::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqPropertyWidget.stringdata0))
        return static_cast<void*>(this);
    return QFrame::qt_metacast(_clname);
}

int pqPropertyWidget::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QFrame::qt_metacall(_c, _id, _a);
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
void pqPropertyWidget::viewChanged(pqView * _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}

// SIGNAL 1
void pqPropertyWidget::changeAvailable()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}

// SIGNAL 2
void pqPropertyWidget::changeFinished()
{
    QMetaObject::activate(this, &staticMetaObject, 2, nullptr);
}

// SIGNAL 3
void pqPropertyWidget::restartRequired()
{
    QMetaObject::activate(this, &staticMetaObject, 3, nullptr);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
