/****************************************************************************
** Meta object code from reading C++ file 'pqLinePropertyWidget.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/ApplicationComponents/pqLinePropertyWidget.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqLinePropertyWidget.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqLinePropertyWidget_t {
    uint offsetsAndSizes[42];
    char stringdata0[21];
    char stringdata1[9];
    char stringdata2[1];
    char stringdata3[9];
    char stringdata4[9];
    char stringdata5[7];
    char stringdata6[15];
    char stringdata7[13];
    char stringdata8[6];
    char stringdata9[12];
    char stringdata10[5];
    char stringdata11[2];
    char stringdata12[2];
    char stringdata13[2];
    char stringdata14[11];
    char stringdata15[11];
    char stringdata16[11];
    char stringdata17[3];
    char stringdata18[3];
    char stringdata19[3];
    char stringdata20[18];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqLinePropertyWidget_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqLinePropertyWidget_t qt_meta_stringdata_pqLinePropertyWidget = {
    {
        QT_MOC_LITERAL(0, 20),  // "pqLinePropertyWidget"
        QT_MOC_LITERAL(21, 8),  // "useXAxis"
        QT_MOC_LITERAL(30, 0),  // ""
        QT_MOC_LITERAL(31, 8),  // "useYAxis"
        QT_MOC_LITERAL(40, 8),  // "useZAxis"
        QT_MOC_LITERAL(49, 6),  // "flipP2"
        QT_MOC_LITERAL(56, 14),  // "centerOnBounds"
        QT_MOC_LITERAL(71, 12),  // "setLineColor"
        QT_MOC_LITERAL(84, 5),  // "color"
        QT_MOC_LITERAL(90, 11),  // "placeWidget"
        QT_MOC_LITERAL(102, 4),  // "pick"
        QT_MOC_LITERAL(107, 1),  // "x"
        QT_MOC_LITERAL(109, 1),  // "y"
        QT_MOC_LITERAL(111, 1),  // "z"
        QT_MOC_LITERAL(113, 10),  // "pickPoint1"
        QT_MOC_LITERAL(124, 10),  // "pickPoint2"
        QT_MOC_LITERAL(135, 10),  // "pickNormal"
        QT_MOC_LITERAL(146, 2),  // "nx"
        QT_MOC_LITERAL(149, 2),  // "ny"
        QT_MOC_LITERAL(152, 2),  // "nz"
        QT_MOC_LITERAL(155, 17)   // "updateLengthLabel"
    },
    "pqLinePropertyWidget",
    "useXAxis",
    "",
    "useYAxis",
    "useZAxis",
    "flipP2",
    "centerOnBounds",
    "setLineColor",
    "color",
    "placeWidget",
    "pick",
    "x",
    "y",
    "z",
    "pickPoint1",
    "pickPoint2",
    "pickNormal",
    "nx",
    "ny",
    "nz",
    "updateLengthLabel"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqLinePropertyWidget[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
      12,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       1,    0,   86,    2, 0x0a,    1 /* Public */,
       3,    0,   87,    2, 0x0a,    2 /* Public */,
       4,    0,   88,    2, 0x0a,    3 /* Public */,
       5,    0,   89,    2, 0x0a,    4 /* Public */,
       6,    0,   90,    2, 0x0a,    5 /* Public */,
       7,    1,   91,    2, 0x0a,    6 /* Public */,
       9,    0,   94,    2, 0x09,    8 /* Protected */,
      10,    3,   95,    2, 0x09,    9 /* Protected */,
      14,    3,  102,    2, 0x09,   13 /* Protected */,
      15,    3,  109,    2, 0x09,   17 /* Protected */,
      16,    6,  116,    2, 0x09,   21 /* Protected */,
      20,    0,  129,    2, 0x09,   28 /* Protected */,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QColor,    8,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Double, QMetaType::Double, QMetaType::Double,   11,   12,   13,
    QMetaType::Void, QMetaType::Double, QMetaType::Double, QMetaType::Double,   11,   12,   13,
    QMetaType::Void, QMetaType::Double, QMetaType::Double, QMetaType::Double,   11,   12,   13,
    QMetaType::Void, QMetaType::Double, QMetaType::Double, QMetaType::Double, QMetaType::Double, QMetaType::Double, QMetaType::Double,   11,   12,   13,   17,   18,   19,
    QMetaType::Void,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqLinePropertyWidget::staticMetaObject = { {
    QMetaObject::SuperData::link<pqInteractivePropertyWidget::staticMetaObject>(),
    qt_meta_stringdata_pqLinePropertyWidget.offsetsAndSizes,
    qt_meta_data_pqLinePropertyWidget,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqLinePropertyWidget_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqLinePropertyWidget, std::true_type>,
        // method 'useXAxis'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'useYAxis'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'useZAxis'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'flipP2'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'centerOnBounds'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'setLineColor'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QColor &, std::false_type>,
        // method 'placeWidget'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'pick'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<double, std::false_type>,
        QtPrivate::TypeAndForceComplete<double, std::false_type>,
        QtPrivate::TypeAndForceComplete<double, std::false_type>,
        // method 'pickPoint1'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<double, std::false_type>,
        QtPrivate::TypeAndForceComplete<double, std::false_type>,
        QtPrivate::TypeAndForceComplete<double, std::false_type>,
        // method 'pickPoint2'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<double, std::false_type>,
        QtPrivate::TypeAndForceComplete<double, std::false_type>,
        QtPrivate::TypeAndForceComplete<double, std::false_type>,
        // method 'pickNormal'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<double, std::false_type>,
        QtPrivate::TypeAndForceComplete<double, std::false_type>,
        QtPrivate::TypeAndForceComplete<double, std::false_type>,
        QtPrivate::TypeAndForceComplete<double, std::false_type>,
        QtPrivate::TypeAndForceComplete<double, std::false_type>,
        QtPrivate::TypeAndForceComplete<double, std::false_type>,
        // method 'updateLengthLabel'
        QtPrivate::TypeAndForceComplete<void, std::false_type>
    >,
    nullptr
} };

void pqLinePropertyWidget::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqLinePropertyWidget *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->useXAxis(); break;
        case 1: _t->useYAxis(); break;
        case 2: _t->useZAxis(); break;
        case 3: _t->flipP2(); break;
        case 4: _t->centerOnBounds(); break;
        case 5: _t->setLineColor((*reinterpret_cast< std::add_pointer_t<QColor>>(_a[1]))); break;
        case 6: _t->placeWidget(); break;
        case 7: _t->pick((*reinterpret_cast< std::add_pointer_t<double>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<double>>(_a[2])),(*reinterpret_cast< std::add_pointer_t<double>>(_a[3]))); break;
        case 8: _t->pickPoint1((*reinterpret_cast< std::add_pointer_t<double>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<double>>(_a[2])),(*reinterpret_cast< std::add_pointer_t<double>>(_a[3]))); break;
        case 9: _t->pickPoint2((*reinterpret_cast< std::add_pointer_t<double>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<double>>(_a[2])),(*reinterpret_cast< std::add_pointer_t<double>>(_a[3]))); break;
        case 10: _t->pickNormal((*reinterpret_cast< std::add_pointer_t<double>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<double>>(_a[2])),(*reinterpret_cast< std::add_pointer_t<double>>(_a[3])),(*reinterpret_cast< std::add_pointer_t<double>>(_a[4])),(*reinterpret_cast< std::add_pointer_t<double>>(_a[5])),(*reinterpret_cast< std::add_pointer_t<double>>(_a[6]))); break;
        case 11: _t->updateLengthLabel(); break;
        default: ;
        }
    }
}

const QMetaObject *pqLinePropertyWidget::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqLinePropertyWidget::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqLinePropertyWidget.stringdata0))
        return static_cast<void*>(this);
    return pqInteractivePropertyWidget::qt_metacast(_clname);
}

int pqLinePropertyWidget::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = pqInteractivePropertyWidget::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 12)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 12;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 12)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 12;
    }
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
