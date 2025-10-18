/****************************************************************************
** Meta object code from reading C++ file 'pqViewResolutionPropertyWidget.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/ApplicationComponents/pqViewResolutionPropertyWidget.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqViewResolutionPropertyWidget.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqViewResolutionPropertyWidget_t {
    uint offsetsAndSizes[24];
    char stringdata0[31];
    char stringdata1[21];
    char stringdata2[1];
    char stringdata3[15];
    char stringdata4[19];
    char stringdata5[6];
    char stringdata6[7];
    char stringdata7[12];
    char stringdata8[12];
    char stringdata9[16];
    char stringdata10[17];
    char stringdata11[23];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqViewResolutionPropertyWidget_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqViewResolutionPropertyWidget_t qt_meta_stringdata_pqViewResolutionPropertyWidget = {
    {
        QT_MOC_LITERAL(0, 30),  // "pqViewResolutionPropertyWidget"
        QT_MOC_LITERAL(31, 20),  // "highlightResetButton"
        QT_MOC_LITERAL(52, 0),  // ""
        QT_MOC_LITERAL(53, 14),  // "clearHighlight"
        QT_MOC_LITERAL(68, 18),  // "resetButtonClicked"
        QT_MOC_LITERAL(87, 5),  // "scale"
        QT_MOC_LITERAL(93, 6),  // "factor"
        QT_MOC_LITERAL(100, 11),  // "applyPreset"
        QT_MOC_LITERAL(112, 11),  // "applyRecent"
        QT_MOC_LITERAL(124, 15),  // "widthTextEdited"
        QT_MOC_LITERAL(140, 16),  // "heightTextEdited"
        QT_MOC_LITERAL(157, 22)   // "lockAspectRatioToggled"
    },
    "pqViewResolutionPropertyWidget",
    "highlightResetButton",
    "",
    "clearHighlight",
    "resetButtonClicked",
    "scale",
    "factor",
    "applyPreset",
    "applyRecent",
    "widthTextEdited",
    "heightTextEdited",
    "lockAspectRatioToggled"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqViewResolutionPropertyWidget[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
       9,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       2,       // signalCount

 // signals: name, argc, parameters, tag, flags, initial metatype offsets
       1,    0,   68,    2, 0x06,    1 /* Public */,
       3,    0,   69,    2, 0x06,    2 /* Public */,

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       4,    0,   70,    2, 0x08,    3 /* Private */,
       5,    1,   71,    2, 0x08,    4 /* Private */,
       7,    0,   74,    2, 0x08,    6 /* Private */,
       8,    0,   75,    2, 0x08,    7 /* Private */,
       9,    1,   76,    2, 0x08,    8 /* Private */,
      10,    1,   79,    2, 0x08,   10 /* Private */,
      11,    1,   82,    2, 0x08,   12 /* Private */,

 // signals: parameters
    QMetaType::Void,
    QMetaType::Void,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void, QMetaType::Double,    6,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString,    2,
    QMetaType::Void, QMetaType::QString,    2,
    QMetaType::Void, QMetaType::Bool,    2,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqViewResolutionPropertyWidget::staticMetaObject = { {
    QMetaObject::SuperData::link<pqPropertyWidget::staticMetaObject>(),
    qt_meta_stringdata_pqViewResolutionPropertyWidget.offsetsAndSizes,
    qt_meta_data_pqViewResolutionPropertyWidget,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqViewResolutionPropertyWidget_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqViewResolutionPropertyWidget, std::true_type>,
        // method 'highlightResetButton'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'clearHighlight'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'resetButtonClicked'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'scale'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<double, std::false_type>,
        // method 'applyPreset'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'applyRecent'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'widthTextEdited'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        // method 'heightTextEdited'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        // method 'lockAspectRatioToggled'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<bool, std::false_type>
    >,
    nullptr
} };

void pqViewResolutionPropertyWidget::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqViewResolutionPropertyWidget *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->highlightResetButton(); break;
        case 1: _t->clearHighlight(); break;
        case 2: _t->resetButtonClicked(); break;
        case 3: _t->scale((*reinterpret_cast< std::add_pointer_t<double>>(_a[1]))); break;
        case 4: _t->applyPreset(); break;
        case 5: _t->applyRecent(); break;
        case 6: _t->widthTextEdited((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1]))); break;
        case 7: _t->heightTextEdited((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1]))); break;
        case 8: _t->lockAspectRatioToggled((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1]))); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (pqViewResolutionPropertyWidget::*)();
            if (_t _q_method = &pqViewResolutionPropertyWidget::highlightResetButton; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (pqViewResolutionPropertyWidget::*)();
            if (_t _q_method = &pqViewResolutionPropertyWidget::clearHighlight; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 1;
                return;
            }
        }
    }
}

const QMetaObject *pqViewResolutionPropertyWidget::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqViewResolutionPropertyWidget::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqViewResolutionPropertyWidget.stringdata0))
        return static_cast<void*>(this);
    return pqPropertyWidget::qt_metacast(_clname);
}

int pqViewResolutionPropertyWidget::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = pqPropertyWidget::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 9)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 9;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 9)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 9;
    }
    return _id;
}

// SIGNAL 0
void pqViewResolutionPropertyWidget::highlightResetButton()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void pqViewResolutionPropertyWidget::clearHighlight()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
