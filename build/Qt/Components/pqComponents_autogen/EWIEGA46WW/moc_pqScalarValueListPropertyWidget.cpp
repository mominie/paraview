/****************************************************************************
** Meta object code from reading C++ file 'pqScalarValueListPropertyWidget.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/Components/pqScalarValueListPropertyWidget.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqScalarValueListPropertyWidget.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqScalarValueListPropertyWidget_t {
    uint offsetsAndSizes[22];
    char stringdata0[32];
    char stringdata1[15];
    char stringdata2[1];
    char stringdata3[16];
    char stringdata4[4];
    char stringdata5[9];
    char stringdata6[7];
    char stringdata7[10];
    char stringdata8[16];
    char stringdata9[16];
    char stringdata10[8];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqScalarValueListPropertyWidget_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqScalarValueListPropertyWidget_t qt_meta_stringdata_pqScalarValueListPropertyWidget = {
    {
        QT_MOC_LITERAL(0, 31),  // "pqScalarValueListPropertyWidget"
        QT_MOC_LITERAL(32, 14),  // "scalarsChanged"
        QT_MOC_LITERAL(47, 0),  // ""
        QT_MOC_LITERAL(48, 15),  // "smRangeModified"
        QT_MOC_LITERAL(64, 3),  // "add"
        QT_MOC_LITERAL(68, 8),  // "addRange"
        QT_MOC_LITERAL(77, 6),  // "remove"
        QT_MOC_LITERAL(84, 9),  // "removeAll"
        QT_MOC_LITERAL(94, 15),  // "editPastLastRow"
        QT_MOC_LITERAL(110, 15),  // "restoreDefaults"
        QT_MOC_LITERAL(126, 7)   // "scalars"
    },
    "pqScalarValueListPropertyWidget",
    "scalarsChanged",
    "",
    "smRangeModified",
    "add",
    "addRange",
    "remove",
    "removeAll",
    "editPastLastRow",
    "restoreDefaults",
    "scalars"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqScalarValueListPropertyWidget[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
       8,   14, // methods
       1,   70, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       1,       // signalCount

 // signals: name, argc, parameters, tag, flags, initial metatype offsets
       1,    0,   62,    2, 0x06,    2 /* Public */,

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       3,    0,   63,    2, 0x08,    3 /* Private */,
       4,    0,   64,    2, 0x08,    4 /* Private */,
       5,    0,   65,    2, 0x08,    5 /* Private */,
       6,    0,   66,    2, 0x08,    6 /* Private */,
       7,    0,   67,    2, 0x08,    7 /* Private */,
       8,    0,   68,    2, 0x08,    8 /* Private */,
       9,    0,   69,    2, 0x08,    9 /* Private */,

 // signals: parameters
    QMetaType::Void,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

 // properties: name, type, flags
      10, QMetaType::QVariantList, 0x00015103, uint(-1), 0,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqScalarValueListPropertyWidget::staticMetaObject = { {
    QMetaObject::SuperData::link<pqPropertyWidget::staticMetaObject>(),
    qt_meta_stringdata_pqScalarValueListPropertyWidget.offsetsAndSizes,
    qt_meta_data_pqScalarValueListPropertyWidget,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqScalarValueListPropertyWidget_t,
        // property 'scalars'
        QtPrivate::TypeAndForceComplete<QVariantList, std::true_type>,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqScalarValueListPropertyWidget, std::true_type>,
        // method 'scalarsChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'smRangeModified'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'add'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'addRange'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'remove'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'removeAll'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'editPastLastRow'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'restoreDefaults'
        QtPrivate::TypeAndForceComplete<void, std::false_type>
    >,
    nullptr
} };

void pqScalarValueListPropertyWidget::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqScalarValueListPropertyWidget *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->scalarsChanged(); break;
        case 1: _t->smRangeModified(); break;
        case 2: _t->add(); break;
        case 3: _t->addRange(); break;
        case 4: _t->remove(); break;
        case 5: _t->removeAll(); break;
        case 6: _t->editPastLastRow(); break;
        case 7: _t->restoreDefaults(); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (pqScalarValueListPropertyWidget::*)();
            if (_t _q_method = &pqScalarValueListPropertyWidget::scalarsChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 0;
                return;
            }
        }
    }else if (_c == QMetaObject::ReadProperty) {
        auto *_t = static_cast<pqScalarValueListPropertyWidget *>(_o);
        (void)_t;
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast< QVariantList*>(_v) = _t->scalars(); break;
        default: break;
        }
    } else if (_c == QMetaObject::WriteProperty) {
        auto *_t = static_cast<pqScalarValueListPropertyWidget *>(_o);
        (void)_t;
        void *_v = _a[0];
        switch (_id) {
        case 0: _t->setScalars(*reinterpret_cast< QVariantList*>(_v)); break;
        default: break;
        }
    } else if (_c == QMetaObject::ResetProperty) {
    } else if (_c == QMetaObject::BindableProperty) {
    }
    (void)_a;
}

const QMetaObject *pqScalarValueListPropertyWidget::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqScalarValueListPropertyWidget::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqScalarValueListPropertyWidget.stringdata0))
        return static_cast<void*>(this);
    return pqPropertyWidget::qt_metacast(_clname);
}

int pqScalarValueListPropertyWidget::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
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
    }else if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty
            || _c == QMetaObject::ResetProperty || _c == QMetaObject::BindableProperty
            || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 1;
    }
    return _id;
}

// SIGNAL 0
void pqScalarValueListPropertyWidget::scalarsChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
