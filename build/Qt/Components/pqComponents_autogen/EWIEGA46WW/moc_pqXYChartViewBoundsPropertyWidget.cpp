/****************************************************************************
** Meta object code from reading C++ file 'pqXYChartViewBoundsPropertyWidget.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/Components/pqXYChartViewBoundsPropertyWidget.h"
#include <QtCore/qmetatype.h>
#include <QtCore/QList>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqXYChartViewBoundsPropertyWidget.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqXYChartViewBoundsPropertyWidget_t {
    uint offsetsAndSizes[26];
    char stringdata0[34];
    char stringdata1[14];
    char stringdata2[1];
    char stringdata3[12];
    char stringdata4[14];
    char stringdata5[21];
    char stringdata6[10];
    char stringdata7[12];
    char stringdata8[6];
    char stringdata9[14];
    char stringdata10[8];
    char stringdata11[5];
    char stringdata12[7];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqXYChartViewBoundsPropertyWidget_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqXYChartViewBoundsPropertyWidget_t qt_meta_stringdata_pqXYChartViewBoundsPropertyWidget = {
    {
        QT_MOC_LITERAL(0, 33),  // "pqXYChartViewBoundsPropertyWi..."
        QT_MOC_LITERAL(34, 13),  // "boundsChanged"
        QT_MOC_LITERAL(48, 0),  // ""
        QT_MOC_LITERAL(49, 11),  // "resetBounds"
        QT_MOC_LITERAL(61, 13),  // "onTextChanged"
        QT_MOC_LITERAL(75, 20),  // "updateTextFromBounds"
        QT_MOC_LITERAL(96, 9),  // "showEvent"
        QT_MOC_LITERAL(106, 11),  // "QShowEvent*"
        QT_MOC_LITERAL(118, 5),  // "event"
        QT_MOC_LITERAL(124, 13),  // "connectToView"
        QT_MOC_LITERAL(138, 7),  // "pqView*"
        QT_MOC_LITERAL(146, 4),  // "view"
        QT_MOC_LITERAL(151, 6)   // "bounds"
    },
    "pqXYChartViewBoundsPropertyWidget",
    "boundsChanged",
    "",
    "resetBounds",
    "onTextChanged",
    "updateTextFromBounds",
    "showEvent",
    "QShowEvent*",
    "event",
    "connectToView",
    "pqView*",
    "view",
    "bounds"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqXYChartViewBoundsPropertyWidget[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
       6,   14, // methods
       1,   60, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       1,       // signalCount

 // signals: name, argc, parameters, tag, flags, initial metatype offsets
       1,    0,   50,    2, 0x06,    2 /* Public */,

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       3,    0,   51,    2, 0x09,    3 /* Protected */,
       4,    0,   52,    2, 0x09,    4 /* Protected */,
       5,    0,   53,    2, 0x09,    5 /* Protected */,
       6,    1,   54,    2, 0x09,    6 /* Protected */,
       9,    1,   57,    2, 0x09,    8 /* Protected */,

 // signals: parameters
    QMetaType::Void,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 7,    8,
    QMetaType::Void, 0x80000000 | 10,   11,

 // properties: name, type, flags
      12, QMetaType::QVariantList, 0x00015103, uint(0), 0,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqXYChartViewBoundsPropertyWidget::staticMetaObject = { {
    QMetaObject::SuperData::link<pqPropertyWidget::staticMetaObject>(),
    qt_meta_stringdata_pqXYChartViewBoundsPropertyWidget.offsetsAndSizes,
    qt_meta_data_pqXYChartViewBoundsPropertyWidget,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqXYChartViewBoundsPropertyWidget_t,
        // property 'bounds'
        QtPrivate::TypeAndForceComplete<QList<QVariant>, std::true_type>,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqXYChartViewBoundsPropertyWidget, std::true_type>,
        // method 'boundsChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'resetBounds'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'onTextChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'updateTextFromBounds'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'showEvent'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<QShowEvent *, std::false_type>,
        // method 'connectToView'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqView *, std::false_type>
    >,
    nullptr
} };

void pqXYChartViewBoundsPropertyWidget::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqXYChartViewBoundsPropertyWidget *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->boundsChanged(); break;
        case 1: _t->resetBounds(); break;
        case 2: _t->onTextChanged(); break;
        case 3: _t->updateTextFromBounds(); break;
        case 4: _t->showEvent((*reinterpret_cast< std::add_pointer_t<QShowEvent*>>(_a[1]))); break;
        case 5: _t->connectToView((*reinterpret_cast< std::add_pointer_t<pqView*>>(_a[1]))); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (pqXYChartViewBoundsPropertyWidget::*)();
            if (_t _q_method = &pqXYChartViewBoundsPropertyWidget::boundsChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 0;
                return;
            }
        }
    }else if (_c == QMetaObject::ReadProperty) {
        auto *_t = static_cast<pqXYChartViewBoundsPropertyWidget *>(_o);
        (void)_t;
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast< QList<QVariant>*>(_v) = _t->bounds(); break;
        default: break;
        }
    } else if (_c == QMetaObject::WriteProperty) {
        auto *_t = static_cast<pqXYChartViewBoundsPropertyWidget *>(_o);
        (void)_t;
        void *_v = _a[0];
        switch (_id) {
        case 0: _t->setBounds(*reinterpret_cast< QList<QVariant>*>(_v)); break;
        default: break;
        }
    } else if (_c == QMetaObject::ResetProperty) {
    } else if (_c == QMetaObject::BindableProperty) {
    }
}

const QMetaObject *pqXYChartViewBoundsPropertyWidget::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqXYChartViewBoundsPropertyWidget::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqXYChartViewBoundsPropertyWidget.stringdata0))
        return static_cast<void*>(this);
    return pqPropertyWidget::qt_metacast(_clname);
}

int pqXYChartViewBoundsPropertyWidget::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = pqPropertyWidget::qt_metacall(_c, _id, _a);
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
    }else if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty
            || _c == QMetaObject::ResetProperty || _c == QMetaObject::BindableProperty
            || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 1;
    }
    return _id;
}

// SIGNAL 0
void pqXYChartViewBoundsPropertyWidget::boundsChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
