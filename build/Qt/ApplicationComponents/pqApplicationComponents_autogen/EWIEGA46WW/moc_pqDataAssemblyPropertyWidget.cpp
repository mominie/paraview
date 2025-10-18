/****************************************************************************
** Meta object code from reading C++ file 'pqDataAssemblyPropertyWidget.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/ApplicationComponents/pqDataAssemblyPropertyWidget.h"
#include <QtCore/qmetatype.h>
#include <QtCore/QList>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqDataAssemblyPropertyWidget.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqDataAssemblyPropertyWidget_t {
    uint offsetsAndSizes[34];
    char stringdata0[29];
    char stringdata1[17];
    char stringdata2[1];
    char stringdata3[14];
    char stringdata4[17];
    char stringdata5[19];
    char stringdata6[11];
    char stringdata7[7];
    char stringdata8[21];
    char stringdata9[5];
    char stringdata10[23];
    char stringdata11[10];
    char stringdata12[17];
    char stringdata13[15];
    char stringdata14[21];
    char stringdata15[18];
    char stringdata16[24];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqDataAssemblyPropertyWidget_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqDataAssemblyPropertyWidget_t qt_meta_stringdata_pqDataAssemblyPropertyWidget = {
    {
        QT_MOC_LITERAL(0, 28),  // "pqDataAssemblyPropertyWidget"
        QT_MOC_LITERAL(29, 16),  // "selectorsChanged"
        QT_MOC_LITERAL(46, 0),  // ""
        QT_MOC_LITERAL(47, 13),  // "colorsChanged"
        QT_MOC_LITERAL(61, 16),  // "opacitiesChanged"
        QT_MOC_LITERAL(78, 18),  // "updateDataAssembly"
        QT_MOC_LITERAL(97, 10),  // "vtkObject*"
        QT_MOC_LITERAL(108, 6),  // "sender"
        QT_MOC_LITERAL(115, 20),  // "assemblyTreeModified"
        QT_MOC_LITERAL(136, 4),  // "role"
        QT_MOC_LITERAL(141, 22),  // "selectorsTableModified"
        QT_MOC_LITERAL(164, 9),  // "selectors"
        QT_MOC_LITERAL(174, 16),  // "compositeIndices"
        QT_MOC_LITERAL(191, 14),  // "selectorColors"
        QT_MOC_LITERAL(206, 20),  // "compositeIndexColors"
        QT_MOC_LITERAL(227, 17),  // "selectorOpacities"
        QT_MOC_LITERAL(245, 23)   // "compositeIndexOpacities"
    },
    "pqDataAssemblyPropertyWidget",
    "selectorsChanged",
    "",
    "colorsChanged",
    "opacitiesChanged",
    "updateDataAssembly",
    "vtkObject*",
    "sender",
    "assemblyTreeModified",
    "role",
    "selectorsTableModified",
    "selectors",
    "compositeIndices",
    "selectorColors",
    "compositeIndexColors",
    "selectorOpacities",
    "compositeIndexOpacities"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqDataAssemblyPropertyWidget[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
       6,   14, // methods
       6,   60, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       3,       // signalCount

 // signals: name, argc, parameters, tag, flags, initial metatype offsets
       1,    0,   50,    2, 0x06,    7 /* Public */,
       3,    0,   51,    2, 0x06,    8 /* Public */,
       4,    0,   52,    2, 0x06,    9 /* Public */,

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       5,    1,   53,    2, 0x08,   10 /* Private */,
       8,    1,   56,    2, 0x08,   12 /* Private */,
      10,    0,   59,    2, 0x08,   14 /* Private */,

 // signals: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

 // slots: parameters
    QMetaType::Void, 0x80000000 | 6,    7,
    QMetaType::Void, QMetaType::Int,    9,
    QMetaType::Void,

 // properties: name, type, flags
      11, QMetaType::QVariantList, 0x00015103, uint(0), 0,
      12, QMetaType::QVariantList, 0x00015103, uint(0), 0,
      13, QMetaType::QVariantList, 0x00015103, uint(1), 0,
      14, QMetaType::QVariantList, 0x00015103, uint(1), 0,
      15, QMetaType::QVariantList, 0x00015103, uint(2), 0,
      16, QMetaType::QVariantList, 0x00015103, uint(2), 0,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqDataAssemblyPropertyWidget::staticMetaObject = { {
    QMetaObject::SuperData::link<pqPropertyWidget::staticMetaObject>(),
    qt_meta_stringdata_pqDataAssemblyPropertyWidget.offsetsAndSizes,
    qt_meta_data_pqDataAssemblyPropertyWidget,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqDataAssemblyPropertyWidget_t,
        // property 'selectors'
        QtPrivate::TypeAndForceComplete<QList<QVariant>, std::true_type>,
        // property 'compositeIndices'
        QtPrivate::TypeAndForceComplete<QList<QVariant>, std::true_type>,
        // property 'selectorColors'
        QtPrivate::TypeAndForceComplete<QList<QVariant>, std::true_type>,
        // property 'compositeIndexColors'
        QtPrivate::TypeAndForceComplete<QList<QVariant>, std::true_type>,
        // property 'selectorOpacities'
        QtPrivate::TypeAndForceComplete<QList<QVariant>, std::true_type>,
        // property 'compositeIndexOpacities'
        QtPrivate::TypeAndForceComplete<QList<QVariant>, std::true_type>,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqDataAssemblyPropertyWidget, std::true_type>,
        // method 'selectorsChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'colorsChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'opacitiesChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'updateDataAssembly'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<vtkObject *, std::false_type>,
        // method 'assemblyTreeModified'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        // method 'selectorsTableModified'
        QtPrivate::TypeAndForceComplete<void, std::false_type>
    >,
    nullptr
} };

void pqDataAssemblyPropertyWidget::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqDataAssemblyPropertyWidget *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->selectorsChanged(); break;
        case 1: _t->colorsChanged(); break;
        case 2: _t->opacitiesChanged(); break;
        case 3: _t->updateDataAssembly((*reinterpret_cast< std::add_pointer_t<vtkObject*>>(_a[1]))); break;
        case 4: _t->assemblyTreeModified((*reinterpret_cast< std::add_pointer_t<int>>(_a[1]))); break;
        case 5: _t->selectorsTableModified(); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (pqDataAssemblyPropertyWidget::*)();
            if (_t _q_method = &pqDataAssemblyPropertyWidget::selectorsChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (pqDataAssemblyPropertyWidget::*)();
            if (_t _q_method = &pqDataAssemblyPropertyWidget::colorsChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (pqDataAssemblyPropertyWidget::*)();
            if (_t _q_method = &pqDataAssemblyPropertyWidget::opacitiesChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 2;
                return;
            }
        }
    }else if (_c == QMetaObject::ReadProperty) {
        auto *_t = static_cast<pqDataAssemblyPropertyWidget *>(_o);
        (void)_t;
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast< QList<QVariant>*>(_v) = _t->selectorsAsVariantList(); break;
        case 1: *reinterpret_cast< QList<QVariant>*>(_v) = _t->compositeIndicesAsVariantList(); break;
        case 2: *reinterpret_cast< QList<QVariant>*>(_v) = _t->selectorColorsAsVariantList(); break;
        case 3: *reinterpret_cast< QList<QVariant>*>(_v) = _t->compositeIndexColorsAsVariantList(); break;
        case 4: *reinterpret_cast< QList<QVariant>*>(_v) = _t->selectorOpacitiesAsVariantList(); break;
        case 5: *reinterpret_cast< QList<QVariant>*>(_v) = _t->compositeIndexOpacitiesAsVariantList(); break;
        default: break;
        }
    } else if (_c == QMetaObject::WriteProperty) {
        auto *_t = static_cast<pqDataAssemblyPropertyWidget *>(_o);
        (void)_t;
        void *_v = _a[0];
        switch (_id) {
        case 0: _t->setSelectors(*reinterpret_cast< QList<QVariant>*>(_v)); break;
        case 1: _t->setCompositeIndices(*reinterpret_cast< QList<QVariant>*>(_v)); break;
        case 2: _t->setSelectorColors(*reinterpret_cast< QList<QVariant>*>(_v)); break;
        case 3: _t->setCompositeIndexColors(*reinterpret_cast< QList<QVariant>*>(_v)); break;
        case 4: _t->setSelectorOpacities(*reinterpret_cast< QList<QVariant>*>(_v)); break;
        case 5: _t->setCompositeIndexOpacities(*reinterpret_cast< QList<QVariant>*>(_v)); break;
        default: break;
        }
    } else if (_c == QMetaObject::ResetProperty) {
    } else if (_c == QMetaObject::BindableProperty) {
    }
}

const QMetaObject *pqDataAssemblyPropertyWidget::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqDataAssemblyPropertyWidget::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqDataAssemblyPropertyWidget.stringdata0))
        return static_cast<void*>(this);
    return pqPropertyWidget::qt_metacast(_clname);
}

int pqDataAssemblyPropertyWidget::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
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
        _id -= 6;
    }
    return _id;
}

// SIGNAL 0
void pqDataAssemblyPropertyWidget::selectorsChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void pqDataAssemblyPropertyWidget::colorsChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}

// SIGNAL 2
void pqDataAssemblyPropertyWidget::opacitiesChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 2, nullptr);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
