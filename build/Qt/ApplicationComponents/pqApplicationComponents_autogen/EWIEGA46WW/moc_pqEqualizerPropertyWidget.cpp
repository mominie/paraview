/****************************************************************************
** Meta object code from reading C++ file 'pqEqualizerPropertyWidget.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/ApplicationComponents/pqEqualizerPropertyWidget.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqEqualizerPropertyWidget.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqEqualizerPropertyWidget_t {
    uint offsetsAndSizes[14];
    char stringdata0[26];
    char stringdata1[12];
    char stringdata2[1];
    char stringdata3[15];
    char stringdata4[14];
    char stringdata5[14];
    char stringdata6[15];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqEqualizerPropertyWidget_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqEqualizerPropertyWidget_t qt_meta_stringdata_pqEqualizerPropertyWidget = {
    {
        QT_MOC_LITERAL(0, 25),  // "pqEqualizerPropertyWidget"
        QT_MOC_LITERAL(26, 11),  // "placeWidget"
        QT_MOC_LITERAL(38, 0),  // ""
        QT_MOC_LITERAL(39, 14),  // "updatePosition"
        QT_MOC_LITERAL(54, 13),  // "saveEqualizer"
        QT_MOC_LITERAL(68, 13),  // "loadEqualizer"
        QT_MOC_LITERAL(82, 14)   // "resetEqualizer"
    },
    "pqEqualizerPropertyWidget",
    "placeWidget",
    "",
    "updatePosition",
    "saveEqualizer",
    "loadEqualizer",
    "resetEqualizer"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqEqualizerPropertyWidget[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
       5,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       1,    0,   44,    2, 0x09,    1 /* Protected */,
       3,    0,   45,    2, 0x09,    2 /* Protected */,
       4,    0,   46,    2, 0x08,    3 /* Private */,
       5,    0,   47,    2, 0x08,    4 /* Private */,
       6,    0,   48,    2, 0x08,    5 /* Private */,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqEqualizerPropertyWidget::staticMetaObject = { {
    QMetaObject::SuperData::link<pqInteractiveProperty2DWidget::staticMetaObject>(),
    qt_meta_stringdata_pqEqualizerPropertyWidget.offsetsAndSizes,
    qt_meta_data_pqEqualizerPropertyWidget,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqEqualizerPropertyWidget_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqEqualizerPropertyWidget, std::true_type>,
        // method 'placeWidget'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'updatePosition'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'saveEqualizer'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'loadEqualizer'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'resetEqualizer'
        QtPrivate::TypeAndForceComplete<void, std::false_type>
    >,
    nullptr
} };

void pqEqualizerPropertyWidget::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqEqualizerPropertyWidget *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->placeWidget(); break;
        case 1: _t->updatePosition(); break;
        case 2: _t->saveEqualizer(); break;
        case 3: _t->loadEqualizer(); break;
        case 4: _t->resetEqualizer(); break;
        default: ;
        }
    }
    (void)_a;
}

const QMetaObject *pqEqualizerPropertyWidget::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqEqualizerPropertyWidget::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqEqualizerPropertyWidget.stringdata0))
        return static_cast<void*>(this);
    return pqInteractiveProperty2DWidget::qt_metacast(_clname);
}

int pqEqualizerPropertyWidget::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = pqInteractiveProperty2DWidget::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 5)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 5;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 5)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 5;
    }
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
