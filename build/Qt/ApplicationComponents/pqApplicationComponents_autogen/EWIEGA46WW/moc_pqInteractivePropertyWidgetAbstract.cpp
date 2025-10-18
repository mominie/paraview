/****************************************************************************
** Meta object code from reading C++ file 'pqInteractivePropertyWidgetAbstract.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/ApplicationComponents/pqInteractivePropertyWidgetAbstract.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqInteractivePropertyWidgetAbstract.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqInteractivePropertyWidgetAbstract_t {
    uint offsetsAndSizes[32];
    char stringdata0[36];
    char stringdata1[24];
    char stringdata2[1];
    char stringdata3[24];
    char stringdata4[17];
    char stringdata5[12];
    char stringdata6[15];
    char stringdata7[17];
    char stringdata8[4];
    char stringdata9[14];
    char stringdata10[12];
    char stringdata11[11];
    char stringdata12[12];
    char stringdata13[7];
    char stringdata14[23];
    char stringdata15[10];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqInteractivePropertyWidgetAbstract_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqInteractivePropertyWidgetAbstract_t qt_meta_stringdata_pqInteractivePropertyWidgetAbstract = {
    {
        QT_MOC_LITERAL(0, 35),  // "pqInteractivePropertyWidgetAb..."
        QT_MOC_LITERAL(36, 23),  // "widgetVisibilityToggled"
        QT_MOC_LITERAL(60, 0),  // ""
        QT_MOC_LITERAL(61, 23),  // "widgetVisibilityUpdated"
        QT_MOC_LITERAL(85, 16),  // "startInteraction"
        QT_MOC_LITERAL(102, 11),  // "interaction"
        QT_MOC_LITERAL(114, 14),  // "endInteraction"
        QT_MOC_LITERAL(129, 16),  // "setWidgetVisible"
        QT_MOC_LITERAL(146, 3),  // "val"
        QT_MOC_LITERAL(150, 13),  // "setDataSource"
        QT_MOC_LITERAL(164, 11),  // "vtkSMProxy*"
        QT_MOC_LITERAL(176, 10),  // "dataSource"
        QT_MOC_LITERAL(187, 11),  // "placeWidget"
        QT_MOC_LITERAL(199, 6),  // "render"
        QT_MOC_LITERAL(206, 22),  // "updateWidgetVisibility"
        QT_MOC_LITERAL(229, 9)   // "pqSMProxy"
    },
    "pqInteractivePropertyWidgetAbstract",
    "widgetVisibilityToggled",
    "",
    "widgetVisibilityUpdated",
    "startInteraction",
    "interaction",
    "endInteraction",
    "setWidgetVisible",
    "val",
    "setDataSource",
    "vtkSMProxy*",
    "dataSource",
    "placeWidget",
    "render",
    "updateWidgetVisibility",
    "pqSMProxy"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqInteractivePropertyWidgetAbstract[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
      10,   14, // methods
       1,   92, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       5,       // signalCount

 // signals: name, argc, parameters, tag, flags, initial metatype offsets
       1,    1,   74,    2, 0x06,    2 /* Public */,
       3,    1,   77,    2, 0x06,    4 /* Public */,
       4,    0,   80,    2, 0x06,    6 /* Public */,
       5,    0,   81,    2, 0x06,    7 /* Public */,
       6,    0,   82,    2, 0x06,    8 /* Public */,

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       7,    1,   83,    2, 0x0a,    9 /* Public */,
       9,    1,   86,    2, 0x0a,   11 /* Public */,
      12,    0,   89,    2, 0x09,   13 /* Protected */,
      13,    0,   90,    2, 0x09,   14 /* Protected */,
      14,    0,   91,    2, 0x09,   15 /* Protected */,

 // signals: parameters
    QMetaType::Void, QMetaType::Bool,    2,
    QMetaType::Void, QMetaType::Bool,    2,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

 // slots: parameters
    QMetaType::Void, QMetaType::Bool,    8,
    QMetaType::Void, 0x80000000 | 10,   11,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

 // properties: name, type, flags
      11, 0x80000000 | 15, 0x0001510b, uint(-1), 0,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqInteractivePropertyWidgetAbstract::staticMetaObject = { {
    QMetaObject::SuperData::link<pqPropertyWidget::staticMetaObject>(),
    qt_meta_stringdata_pqInteractivePropertyWidgetAbstract.offsetsAndSizes,
    qt_meta_data_pqInteractivePropertyWidgetAbstract,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqInteractivePropertyWidgetAbstract_t,
        // property 'dataSource'
        QtPrivate::TypeAndForceComplete<pqSMProxy, std::true_type>,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqInteractivePropertyWidgetAbstract, std::true_type>,
        // method 'widgetVisibilityToggled'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<bool, std::false_type>,
        // method 'widgetVisibilityUpdated'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<bool, std::false_type>,
        // method 'startInteraction'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'interaction'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'endInteraction'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'setWidgetVisible'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<bool, std::false_type>,
        // method 'setDataSource'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<vtkSMProxy *, std::false_type>,
        // method 'placeWidget'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'render'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'updateWidgetVisibility'
        QtPrivate::TypeAndForceComplete<void, std::false_type>
    >,
    nullptr
} };

void pqInteractivePropertyWidgetAbstract::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqInteractivePropertyWidgetAbstract *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->widgetVisibilityToggled((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1]))); break;
        case 1: _t->widgetVisibilityUpdated((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1]))); break;
        case 2: _t->startInteraction(); break;
        case 3: _t->interaction(); break;
        case 4: _t->endInteraction(); break;
        case 5: _t->setWidgetVisible((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1]))); break;
        case 6: _t->setDataSource((*reinterpret_cast< std::add_pointer_t<vtkSMProxy*>>(_a[1]))); break;
        case 7: _t->placeWidget(); break;
        case 8: _t->render(); break;
        case 9: _t->updateWidgetVisibility(); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (pqInteractivePropertyWidgetAbstract::*)(bool );
            if (_t _q_method = &pqInteractivePropertyWidgetAbstract::widgetVisibilityToggled; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (pqInteractivePropertyWidgetAbstract::*)(bool );
            if (_t _q_method = &pqInteractivePropertyWidgetAbstract::widgetVisibilityUpdated; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (pqInteractivePropertyWidgetAbstract::*)();
            if (_t _q_method = &pqInteractivePropertyWidgetAbstract::startInteraction; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 2;
                return;
            }
        }
        {
            using _t = void (pqInteractivePropertyWidgetAbstract::*)();
            if (_t _q_method = &pqInteractivePropertyWidgetAbstract::interaction; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 3;
                return;
            }
        }
        {
            using _t = void (pqInteractivePropertyWidgetAbstract::*)();
            if (_t _q_method = &pqInteractivePropertyWidgetAbstract::endInteraction; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 4;
                return;
            }
        }
    } else if (_c == QMetaObject::RegisterPropertyMetaType) {
        switch (_id) {
        default: *reinterpret_cast<int*>(_a[0]) = -1; break;
        case 0:
            *reinterpret_cast<int*>(_a[0]) = qRegisterMetaType< pqSMProxy >(); break;
        }
    }
else if (_c == QMetaObject::ReadProperty) {
        auto *_t = static_cast<pqInteractivePropertyWidgetAbstract *>(_o);
        (void)_t;
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast< pqSMProxy*>(_v) = _t->dataSource(); break;
        default: break;
        }
    } else if (_c == QMetaObject::WriteProperty) {
        auto *_t = static_cast<pqInteractivePropertyWidgetAbstract *>(_o);
        (void)_t;
        void *_v = _a[0];
        switch (_id) {
        case 0: _t->setDataSource(*reinterpret_cast< pqSMProxy*>(_v)); break;
        default: break;
        }
    } else if (_c == QMetaObject::ResetProperty) {
    } else if (_c == QMetaObject::BindableProperty) {
    }
}

const QMetaObject *pqInteractivePropertyWidgetAbstract::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqInteractivePropertyWidgetAbstract::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqInteractivePropertyWidgetAbstract.stringdata0))
        return static_cast<void*>(this);
    return pqPropertyWidget::qt_metacast(_clname);
}

int pqInteractivePropertyWidgetAbstract::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = pqPropertyWidget::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 10)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 10;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 10)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 10;
    }else if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty
            || _c == QMetaObject::ResetProperty || _c == QMetaObject::BindableProperty
            || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 1;
    }
    return _id;
}

// SIGNAL 0
void pqInteractivePropertyWidgetAbstract::widgetVisibilityToggled(bool _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}

// SIGNAL 1
void pqInteractivePropertyWidgetAbstract::widgetVisibilityUpdated(bool _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 1, _a);
}

// SIGNAL 2
void pqInteractivePropertyWidgetAbstract::startInteraction()
{
    QMetaObject::activate(this, &staticMetaObject, 2, nullptr);
}

// SIGNAL 3
void pqInteractivePropertyWidgetAbstract::interaction()
{
    QMetaObject::activate(this, &staticMetaObject, 3, nullptr);
}

// SIGNAL 4
void pqInteractivePropertyWidgetAbstract::endInteraction()
{
    QMetaObject::activate(this, &staticMetaObject, 4, nullptr);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
