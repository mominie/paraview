/****************************************************************************
** Meta object code from reading C++ file 'pqRenderViewBase.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/Core/pqRenderViewBase.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqRenderViewBase.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqRenderViewBase_t {
    uint offsetsAndSizes[12];
    char stringdata0[17];
    char stringdata1[30];
    char stringdata2[1];
    char stringdata3[28];
    char stringdata4[26];
    char stringdata5[20];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqRenderViewBase_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqRenderViewBase_t qt_meta_stringdata_pqRenderViewBase = {
    {
        QT_MOC_LITERAL(0, 16),  // "pqRenderViewBase"
        QT_MOC_LITERAL(17, 29),  // "initializeAfterObjectsCreated"
        QT_MOC_LITERAL(47, 0),  // ""
        QT_MOC_LITERAL(48, 27),  // "beginDelayInteractiveRender"
        QT_MOC_LITERAL(76, 25),  // "endDelayInteractiveRender"
        QT_MOC_LITERAL(102, 19)   // "updateStatusMessage"
    },
    "pqRenderViewBase",
    "initializeAfterObjectsCreated",
    "",
    "beginDelayInteractiveRender",
    "endDelayInteractiveRender",
    "updateStatusMessage"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqRenderViewBase[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
       4,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       1,    0,   38,    2, 0x09,    1 /* Protected */,
       3,    0,   39,    2, 0x09,    2 /* Protected */,
       4,    0,   40,    2, 0x09,    3 /* Protected */,
       5,    0,   41,    2, 0x09,    4 /* Protected */,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqRenderViewBase::staticMetaObject = { {
    QMetaObject::SuperData::link<pqView::staticMetaObject>(),
    qt_meta_stringdata_pqRenderViewBase.offsetsAndSizes,
    qt_meta_data_pqRenderViewBase,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqRenderViewBase_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqRenderViewBase, std::true_type>,
        // method 'initializeAfterObjectsCreated'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'beginDelayInteractiveRender'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'endDelayInteractiveRender'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'updateStatusMessage'
        QtPrivate::TypeAndForceComplete<void, std::false_type>
    >,
    nullptr
} };

void pqRenderViewBase::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqRenderViewBase *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->initializeAfterObjectsCreated(); break;
        case 1: _t->beginDelayInteractiveRender(); break;
        case 2: _t->endDelayInteractiveRender(); break;
        case 3: _t->updateStatusMessage(); break;
        default: ;
        }
    }
    (void)_a;
}

const QMetaObject *pqRenderViewBase::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqRenderViewBase::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqRenderViewBase.stringdata0))
        return static_cast<void*>(this);
    return pqView::qt_metacast(_clname);
}

int pqRenderViewBase::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = pqView::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 4)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 4;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 4)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 4;
    }
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
