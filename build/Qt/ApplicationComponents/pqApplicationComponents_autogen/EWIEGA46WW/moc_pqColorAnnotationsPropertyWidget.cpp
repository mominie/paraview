/****************************************************************************
** Meta object code from reading C++ file 'pqColorAnnotationsPropertyWidget.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/ApplicationComponents/pqColorAnnotationsPropertyWidget.h"
#include <QtCore/qmetatype.h>
#include <QtCore/QList>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqColorAnnotationsPropertyWidget.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqColorAnnotationsPropertyWidget_t {
    uint offsetsAndSizes[22];
    char stringdata0[33];
    char stringdata1[19];
    char stringdata2[1];
    char stringdata3[21];
    char stringdata4[24];
    char stringdata5[22];
    char stringdata6[25];
    char stringdata7[12];
    char stringdata8[14];
    char stringdata9[17];
    char stringdata10[15];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqColorAnnotationsPropertyWidget_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqColorAnnotationsPropertyWidget_t qt_meta_stringdata_pqColorAnnotationsPropertyWidget = {
    {
        QT_MOC_LITERAL(0, 32),  // "pqColorAnnotationsPropertyWidget"
        QT_MOC_LITERAL(33, 18),  // "annotationsChanged"
        QT_MOC_LITERAL(52, 0),  // ""
        QT_MOC_LITERAL(53, 20),  // "indexedColorsChanged"
        QT_MOC_LITERAL(74, 23),  // "indexedOpacitiesChanged"
        QT_MOC_LITERAL(98, 21),  // "opacityMappingChanged"
        QT_MOC_LITERAL(120, 24),  // "updateIndexedLookupState"
        QT_MOC_LITERAL(145, 11),  // "annotations"
        QT_MOC_LITERAL(157, 13),  // "indexedColors"
        QT_MOC_LITERAL(171, 16),  // "indexedOpacities"
        QT_MOC_LITERAL(188, 14)   // "opacityMapping"
    },
    "pqColorAnnotationsPropertyWidget",
    "annotationsChanged",
    "",
    "indexedColorsChanged",
    "indexedOpacitiesChanged",
    "opacityMappingChanged",
    "updateIndexedLookupState",
    "annotations",
    "indexedColors",
    "indexedOpacities",
    "opacityMapping"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqColorAnnotationsPropertyWidget[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
       5,   14, // methods
       4,   49, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       4,       // signalCount

 // signals: name, argc, parameters, tag, flags, initial metatype offsets
       1,    0,   44,    2, 0x06,    5 /* Public */,
       3,    0,   45,    2, 0x06,    6 /* Public */,
       4,    0,   46,    2, 0x06,    7 /* Public */,
       5,    0,   47,    2, 0x06,    8 /* Public */,

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       6,    0,   48,    2, 0x08,    9 /* Private */,

 // signals: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

 // slots: parameters
    QMetaType::Void,

 // properties: name, type, flags
       7, QMetaType::QVariantList, 0x00015103, uint(-1), 0,
       8, QMetaType::QVariantList, 0x00015103, uint(-1), 0,
       9, QMetaType::QVariantList, 0x00015103, uint(-1), 0,
      10, QMetaType::QVariant, 0x00015103, uint(-1), 0,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqColorAnnotationsPropertyWidget::staticMetaObject = { {
    QMetaObject::SuperData::link<pqPropertyWidget::staticMetaObject>(),
    qt_meta_stringdata_pqColorAnnotationsPropertyWidget.offsetsAndSizes,
    qt_meta_data_pqColorAnnotationsPropertyWidget,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqColorAnnotationsPropertyWidget_t,
        // property 'annotations'
        QtPrivate::TypeAndForceComplete<QList<QVariant>, std::true_type>,
        // property 'indexedColors'
        QtPrivate::TypeAndForceComplete<QList<QVariant>, std::true_type>,
        // property 'indexedOpacities'
        QtPrivate::TypeAndForceComplete<QList<QVariant>, std::true_type>,
        // property 'opacityMapping'
        QtPrivate::TypeAndForceComplete<QVariant, std::true_type>,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqColorAnnotationsPropertyWidget, std::true_type>,
        // method 'annotationsChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'indexedColorsChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'indexedOpacitiesChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'opacityMappingChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'updateIndexedLookupState'
        QtPrivate::TypeAndForceComplete<void, std::false_type>
    >,
    nullptr
} };

void pqColorAnnotationsPropertyWidget::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqColorAnnotationsPropertyWidget *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->annotationsChanged(); break;
        case 1: _t->indexedColorsChanged(); break;
        case 2: _t->indexedOpacitiesChanged(); break;
        case 3: _t->opacityMappingChanged(); break;
        case 4: _t->updateIndexedLookupState(); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (pqColorAnnotationsPropertyWidget::*)();
            if (_t _q_method = &pqColorAnnotationsPropertyWidget::annotationsChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (pqColorAnnotationsPropertyWidget::*)();
            if (_t _q_method = &pqColorAnnotationsPropertyWidget::indexedColorsChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (pqColorAnnotationsPropertyWidget::*)();
            if (_t _q_method = &pqColorAnnotationsPropertyWidget::indexedOpacitiesChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 2;
                return;
            }
        }
        {
            using _t = void (pqColorAnnotationsPropertyWidget::*)();
            if (_t _q_method = &pqColorAnnotationsPropertyWidget::opacityMappingChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 3;
                return;
            }
        }
    }else if (_c == QMetaObject::ReadProperty) {
        auto *_t = static_cast<pqColorAnnotationsPropertyWidget *>(_o);
        (void)_t;
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast< QList<QVariant>*>(_v) = _t->annotations(); break;
        case 1: *reinterpret_cast< QList<QVariant>*>(_v) = _t->indexedColors(); break;
        case 2: *reinterpret_cast< QList<QVariant>*>(_v) = _t->indexedOpacities(); break;
        case 3: *reinterpret_cast< QVariant*>(_v) = _t->opacityMapping(); break;
        default: break;
        }
    } else if (_c == QMetaObject::WriteProperty) {
        auto *_t = static_cast<pqColorAnnotationsPropertyWidget *>(_o);
        (void)_t;
        void *_v = _a[0];
        switch (_id) {
        case 0: _t->setAnnotations(*reinterpret_cast< QList<QVariant>*>(_v)); break;
        case 1: _t->setIndexedColors(*reinterpret_cast< QList<QVariant>*>(_v)); break;
        case 2: _t->setIndexedOpacities(*reinterpret_cast< QList<QVariant>*>(_v)); break;
        case 3: _t->setOpacityMapping(*reinterpret_cast< QVariant*>(_v)); break;
        default: break;
        }
    } else if (_c == QMetaObject::ResetProperty) {
    } else if (_c == QMetaObject::BindableProperty) {
    }
    (void)_a;
}

const QMetaObject *pqColorAnnotationsPropertyWidget::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqColorAnnotationsPropertyWidget::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqColorAnnotationsPropertyWidget.stringdata0))
        return static_cast<void*>(this);
    return pqPropertyWidget::qt_metacast(_clname);
}

int pqColorAnnotationsPropertyWidget::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = pqPropertyWidget::qt_metacall(_c, _id, _a);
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
    }else if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty
            || _c == QMetaObject::ResetProperty || _c == QMetaObject::BindableProperty
            || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 4;
    }
    return _id;
}

// SIGNAL 0
void pqColorAnnotationsPropertyWidget::annotationsChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void pqColorAnnotationsPropertyWidget::indexedColorsChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}

// SIGNAL 2
void pqColorAnnotationsPropertyWidget::indexedOpacitiesChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 2, nullptr);
}

// SIGNAL 3
void pqColorAnnotationsPropertyWidget::opacityMappingChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 3, nullptr);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
