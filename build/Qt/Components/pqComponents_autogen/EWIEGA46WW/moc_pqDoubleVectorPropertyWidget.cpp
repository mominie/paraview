/****************************************************************************
** Meta object code from reading C++ file 'pqDoubleVectorPropertyWidget.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/Components/pqDoubleVectorPropertyWidget.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqDoubleVectorPropertyWidget.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqDoubleVectorPropertyWidget_t {
    uint offsetsAndSizes[24];
    char stringdata0[29];
    char stringdata1[15];
    char stringdata2[1];
    char stringdata3[21];
    char stringdata4[19];
    char stringdata5[10];
    char stringdata6[11];
    char stringdata7[6];
    char stringdata8[24];
    char stringdata9[14];
    char stringdata10[16];
    char stringdata11[4];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqDoubleVectorPropertyWidget_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqDoubleVectorPropertyWidget_t qt_meta_stringdata_pqDoubleVectorPropertyWidget = {
    {
        QT_MOC_LITERAL(0, 28),  // "pqDoubleVectorPropertyWidget"
        QT_MOC_LITERAL(29, 14),  // "clearHighlight"
        QT_MOC_LITERAL(44, 0),  // ""
        QT_MOC_LITERAL(45, 20),  // "highlightResetButton"
        QT_MOC_LITERAL(66, 18),  // "resetButtonClicked"
        QT_MOC_LITERAL(85, 9),  // "scaleHalf"
        QT_MOC_LITERAL(95, 10),  // "scaleTwice"
        QT_MOC_LITERAL(106, 5),  // "scale"
        QT_MOC_LITERAL(112, 23),  // "resetToActiveDataBounds"
        QT_MOC_LITERAL(136, 13),  // "resetToBounds"
        QT_MOC_LITERAL(150, 15),  // "const double[6]"
        QT_MOC_LITERAL(166, 3)   // "bds"
    },
    "pqDoubleVectorPropertyWidget",
    "clearHighlight",
    "",
    "highlightResetButton",
    "resetButtonClicked",
    "scaleHalf",
    "scaleTwice",
    "scale",
    "resetToActiveDataBounds",
    "resetToBounds",
    "const double[6]",
    "bds"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqDoubleVectorPropertyWidget[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
       8,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       2,       // signalCount

 // signals: name, argc, parameters, tag, flags, initial metatype offsets
       1,    0,   62,    2, 0x06,    1 /* Public */,
       3,    0,   63,    2, 0x06,    2 /* Public */,

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       4,    0,   64,    2, 0x09,    3 /* Protected */,
       5,    0,   65,    2, 0x09,    4 /* Protected */,
       6,    0,   66,    2, 0x09,    5 /* Protected */,
       7,    1,   67,    2, 0x09,    6 /* Protected */,
       8,    0,   70,    2, 0x09,    8 /* Protected */,
       9,    1,   71,    2, 0x09,    9 /* Protected */,

 // signals: parameters
    QMetaType::Void,
    QMetaType::Void,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Double,    2,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 10,   11,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqDoubleVectorPropertyWidget::staticMetaObject = { {
    QMetaObject::SuperData::link<pqPropertyWidget::staticMetaObject>(),
    qt_meta_stringdata_pqDoubleVectorPropertyWidget.offsetsAndSizes,
    qt_meta_data_pqDoubleVectorPropertyWidget,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqDoubleVectorPropertyWidget_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqDoubleVectorPropertyWidget, std::true_type>,
        // method 'clearHighlight'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'highlightResetButton'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'resetButtonClicked'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'scaleHalf'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'scaleTwice'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'scale'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<double, std::false_type>,
        // method 'resetToActiveDataBounds'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'resetToBounds'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const double, std::false_type>
    >,
    nullptr
} };

void pqDoubleVectorPropertyWidget::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqDoubleVectorPropertyWidget *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->clearHighlight(); break;
        case 1: _t->highlightResetButton(); break;
        case 2: _t->resetButtonClicked(); break;
        case 3: _t->scaleHalf(); break;
        case 4: _t->scaleTwice(); break;
        case 5: _t->scale((*reinterpret_cast< std::add_pointer_t<double>>(_a[1]))); break;
        case 6: _t->resetToActiveDataBounds(); break;
        case 7: _t->resetToBounds((*reinterpret_cast< std::add_pointer_t<const double[6]>>(_a[1]))); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (pqDoubleVectorPropertyWidget::*)();
            if (_t _q_method = &pqDoubleVectorPropertyWidget::clearHighlight; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (pqDoubleVectorPropertyWidget::*)();
            if (_t _q_method = &pqDoubleVectorPropertyWidget::highlightResetButton; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 1;
                return;
            }
        }
    }
}

const QMetaObject *pqDoubleVectorPropertyWidget::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqDoubleVectorPropertyWidget::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqDoubleVectorPropertyWidget.stringdata0))
        return static_cast<void*>(this);
    return pqPropertyWidget::qt_metacast(_clname);
}

int pqDoubleVectorPropertyWidget::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = pqPropertyWidget::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 8)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 8;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 8)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 8;
    }
    return _id;
}

// SIGNAL 0
void pqDoubleVectorPropertyWidget::clearHighlight()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void pqDoubleVectorPropertyWidget::highlightResetButton()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
