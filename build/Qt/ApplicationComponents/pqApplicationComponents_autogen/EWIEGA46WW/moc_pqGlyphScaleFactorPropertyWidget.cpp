/****************************************************************************
** Meta object code from reading C++ file 'pqGlyphScaleFactorPropertyWidget.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/ApplicationComponents/pqGlyphScaleFactorPropertyWidget.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqGlyphScaleFactorPropertyWidget.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqGlyphScaleFactorPropertyWidget_t {
    uint offsetsAndSizes[6];
    char stringdata0[33];
    char stringdata1[19];
    char stringdata2[1];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqGlyphScaleFactorPropertyWidget_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqGlyphScaleFactorPropertyWidget_t qt_meta_stringdata_pqGlyphScaleFactorPropertyWidget = {
    {
        QT_MOC_LITERAL(0, 32),  // "pqGlyphScaleFactorPropertyWidget"
        QT_MOC_LITERAL(33, 18),  // "resetButtonClicked"
        QT_MOC_LITERAL(52, 0)   // ""
    },
    "pqGlyphScaleFactorPropertyWidget",
    "resetButtonClicked",
    ""
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqGlyphScaleFactorPropertyWidget[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
       1,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       1,    0,   20,    2, 0x09,    1 /* Protected */,

 // slots: parameters
    QMetaType::Void,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqGlyphScaleFactorPropertyWidget::staticMetaObject = { {
    QMetaObject::SuperData::link<pqDoubleVectorPropertyWidget::staticMetaObject>(),
    qt_meta_stringdata_pqGlyphScaleFactorPropertyWidget.offsetsAndSizes,
    qt_meta_data_pqGlyphScaleFactorPropertyWidget,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqGlyphScaleFactorPropertyWidget_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqGlyphScaleFactorPropertyWidget, std::true_type>,
        // method 'resetButtonClicked'
        QtPrivate::TypeAndForceComplete<void, std::false_type>
    >,
    nullptr
} };

void pqGlyphScaleFactorPropertyWidget::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqGlyphScaleFactorPropertyWidget *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->resetButtonClicked(); break;
        default: ;
        }
    }
    (void)_a;
}

const QMetaObject *pqGlyphScaleFactorPropertyWidget::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqGlyphScaleFactorPropertyWidget::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqGlyphScaleFactorPropertyWidget.stringdata0))
        return static_cast<void*>(this);
    return pqDoubleVectorPropertyWidget::qt_metacast(_clname);
}

int pqGlyphScaleFactorPropertyWidget::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = pqDoubleVectorPropertyWidget::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 1)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 1;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 1)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 1;
    }
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
