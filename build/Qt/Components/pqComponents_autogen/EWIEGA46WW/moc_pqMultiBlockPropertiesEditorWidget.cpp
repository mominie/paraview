/****************************************************************************
** Meta object code from reading C++ file 'pqMultiBlockPropertiesEditorWidget.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/Components/pqMultiBlockPropertiesEditorWidget.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqMultiBlockPropertiesEditorWidget.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqMultiBlockPropertiesEditorWidget_t {
    uint offsetsAndSizes[10];
    char stringdata0[35];
    char stringdata1[23];
    char stringdata2[1];
    char stringdata3[44];
    char stringdata4[20];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqMultiBlockPropertiesEditorWidget_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqMultiBlockPropertiesEditorWidget_t qt_meta_stringdata_pqMultiBlockPropertiesEditorWidget = {
    {
        QT_MOC_LITERAL(0, 34),  // "pqMultiBlockPropertiesEditorW..."
        QT_MOC_LITERAL(35, 22),  // "updateMapScalarsWidget"
        QT_MOC_LITERAL(58, 0),  // ""
        QT_MOC_LITERAL(59, 43),  // "updateInterpolateScalarsBefor..."
        QT_MOC_LITERAL(103, 19)   // "updateOpacityWidget"
    },
    "pqMultiBlockPropertiesEditorWidget",
    "updateMapScalarsWidget",
    "",
    "updateInterpolateScalarsBeforeMappingWidget",
    "updateOpacityWidget"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqMultiBlockPropertiesEditorWidget[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
       3,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       1,    0,   32,    2, 0x08,    1 /* Private */,
       3,    0,   33,    2, 0x08,    2 /* Private */,
       4,    0,   34,    2, 0x08,    3 /* Private */,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqMultiBlockPropertiesEditorWidget::staticMetaObject = { {
    QMetaObject::SuperData::link<pqPropertyGroupWidget::staticMetaObject>(),
    qt_meta_stringdata_pqMultiBlockPropertiesEditorWidget.offsetsAndSizes,
    qt_meta_data_pqMultiBlockPropertiesEditorWidget,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqMultiBlockPropertiesEditorWidget_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqMultiBlockPropertiesEditorWidget, std::true_type>,
        // method 'updateMapScalarsWidget'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'updateInterpolateScalarsBeforeMappingWidget'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'updateOpacityWidget'
        QtPrivate::TypeAndForceComplete<void, std::false_type>
    >,
    nullptr
} };

void pqMultiBlockPropertiesEditorWidget::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqMultiBlockPropertiesEditorWidget *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->updateMapScalarsWidget(); break;
        case 1: _t->updateInterpolateScalarsBeforeMappingWidget(); break;
        case 2: _t->updateOpacityWidget(); break;
        default: ;
        }
    }
    (void)_a;
}

const QMetaObject *pqMultiBlockPropertiesEditorWidget::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqMultiBlockPropertiesEditorWidget::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqMultiBlockPropertiesEditorWidget.stringdata0))
        return static_cast<void*>(this);
    return pqPropertyGroupWidget::qt_metacast(_clname);
}

int pqMultiBlockPropertiesEditorWidget::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = pqPropertyGroupWidget::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 3)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 3;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 3)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 3;
    }
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
