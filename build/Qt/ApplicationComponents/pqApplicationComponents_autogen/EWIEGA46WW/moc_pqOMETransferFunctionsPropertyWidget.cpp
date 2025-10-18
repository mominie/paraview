/****************************************************************************
** Meta object code from reading C++ file 'pqOMETransferFunctionsPropertyWidget.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/ApplicationComponents/pqOMETransferFunctionsPropertyWidget.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqOMETransferFunctionsPropertyWidget.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqOMETransferFunctionsPropertyWidget_t {
    uint offsetsAndSizes[18];
    char stringdata0[37];
    char stringdata1[18];
    char stringdata2[1];
    char stringdata3[18];
    char stringdata4[27];
    char stringdata5[11];
    char stringdata6[26];
    char stringdata7[4];
    char stringdata8[11];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqOMETransferFunctionsPropertyWidget_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqOMETransferFunctionsPropertyWidget_t qt_meta_stringdata_pqOMETransferFunctionsPropertyWidget = {
    {
        QT_MOC_LITERAL(0, 36),  // "pqOMETransferFunctionsPropert..."
        QT_MOC_LITERAL(37, 17),  // "xrgbPointsChanged"
        QT_MOC_LITERAL(55, 0),  // ""
        QT_MOC_LITERAL(56, 17),  // "xvmsPointsChanged"
        QT_MOC_LITERAL(74, 26),  // "channelVisibilitiesChanged"
        QT_MOC_LITERAL(101, 10),  // "stcChanged"
        QT_MOC_LITERAL(112, 25),  // "pqTransferFunctionWidget*"
        QT_MOC_LITERAL(138, 3),  // "src"
        QT_MOC_LITERAL(142, 10)   // "pwfChanged"
    },
    "pqOMETransferFunctionsPropertyWidget",
    "xrgbPointsChanged",
    "",
    "xvmsPointsChanged",
    "channelVisibilitiesChanged",
    "stcChanged",
    "pqTransferFunctionWidget*",
    "src",
    "pwfChanged"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqOMETransferFunctionsPropertyWidget[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
       7,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       2,       // signalCount

 // signals: name, argc, parameters, tag, flags, initial metatype offsets
       1,    0,   56,    2, 0x06,    1 /* Public */,
       3,    0,   57,    2, 0x06,    2 /* Public */,

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       4,    0,   58,    2, 0x08,    3 /* Private */,
       5,    1,   59,    2, 0x08,    4 /* Private */,
       5,    0,   62,    2, 0x28,    6 /* Private | MethodCloned */,
       8,    1,   63,    2, 0x08,    7 /* Private */,
       8,    0,   66,    2, 0x28,    9 /* Private | MethodCloned */,

 // signals: parameters
    QMetaType::Void,
    QMetaType::Void,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 6,    7,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 6,    7,
    QMetaType::Void,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqOMETransferFunctionsPropertyWidget::staticMetaObject = { {
    QMetaObject::SuperData::link<pqPropertyWidget::staticMetaObject>(),
    qt_meta_stringdata_pqOMETransferFunctionsPropertyWidget.offsetsAndSizes,
    qt_meta_data_pqOMETransferFunctionsPropertyWidget,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqOMETransferFunctionsPropertyWidget_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqOMETransferFunctionsPropertyWidget, std::true_type>,
        // method 'xrgbPointsChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'xvmsPointsChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'channelVisibilitiesChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'stcChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqTransferFunctionWidget *, std::false_type>,
        // method 'stcChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'pwfChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqTransferFunctionWidget *, std::false_type>,
        // method 'pwfChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>
    >,
    nullptr
} };

void pqOMETransferFunctionsPropertyWidget::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqOMETransferFunctionsPropertyWidget *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->xrgbPointsChanged(); break;
        case 1: _t->xvmsPointsChanged(); break;
        case 2: _t->channelVisibilitiesChanged(); break;
        case 3: _t->stcChanged((*reinterpret_cast< std::add_pointer_t<pqTransferFunctionWidget*>>(_a[1]))); break;
        case 4: _t->stcChanged(); break;
        case 5: _t->pwfChanged((*reinterpret_cast< std::add_pointer_t<pqTransferFunctionWidget*>>(_a[1]))); break;
        case 6: _t->pwfChanged(); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (pqOMETransferFunctionsPropertyWidget::*)();
            if (_t _q_method = &pqOMETransferFunctionsPropertyWidget::xrgbPointsChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (pqOMETransferFunctionsPropertyWidget::*)();
            if (_t _q_method = &pqOMETransferFunctionsPropertyWidget::xvmsPointsChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 1;
                return;
            }
        }
    }
}

const QMetaObject *pqOMETransferFunctionsPropertyWidget::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqOMETransferFunctionsPropertyWidget::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqOMETransferFunctionsPropertyWidget.stringdata0))
        return static_cast<void*>(this);
    return pqPropertyWidget::qt_metacast(_clname);
}

int pqOMETransferFunctionsPropertyWidget::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = pqPropertyWidget::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 7)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 7;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 7)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 7;
    }
    return _id;
}

// SIGNAL 0
void pqOMETransferFunctionsPropertyWidget::xrgbPointsChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void pqOMETransferFunctionsPropertyWidget::xvmsPointsChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
