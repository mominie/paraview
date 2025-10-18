/****************************************************************************
** Meta object code from reading C++ file 'pqDisplayColorWidget.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/Components/pqDisplayColorWidget.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqDisplayColorWidget.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqDisplayColorWidget_t {
    uint offsetsAndSizes[36];
    char stringdata0[21];
    char stringdata1[22];
    char stringdata2[1];
    char stringdata3[26];
    char stringdata4[5];
    char stringdata5[18];
    char stringdata6[22];
    char stringdata7[8];
    char stringdata8[23];
    char stringdata9[22];
    char stringdata10[26];
    char stringdata11[23];
    char stringdata12[17];
    char stringdata13[18];
    char stringdata14[28];
    char stringdata15[23];
    char stringdata16[24];
    char stringdata17[19];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqDisplayColorWidget_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqDisplayColorWidget_t qt_meta_stringdata_pqDisplayColorWidget = {
    {
        QT_MOC_LITERAL(0, 20),  // "pqDisplayColorWidget"
        QT_MOC_LITERAL(21, 21),  // "arraySelectionChanged"
        QT_MOC_LITERAL(43, 0),  // ""
        QT_MOC_LITERAL(44, 25),  // "representationTextChanged"
        QT_MOC_LITERAL(70, 4),  // "text"
        QT_MOC_LITERAL(75, 17),  // "setRepresentation"
        QT_MOC_LITERAL(93, 21),  // "pqDataRepresentation*"
        QT_MOC_LITERAL(115, 7),  // "display"
        QT_MOC_LITERAL(123, 22),  // "selectedPropertiesType"
        QT_MOC_LITERAL(146, 21),  // "setRepresentationText"
        QT_MOC_LITERAL(168, 25),  // "queryCurrentSelectedArray"
        QT_MOC_LITERAL(194, 22),  // "refreshColorArrayNames"
        QT_MOC_LITERAL(217, 16),  // "renderActiveView"
        QT_MOC_LITERAL(234, 17),  // "refreshComponents"
        QT_MOC_LITERAL(252, 27),  // "updateColorTransferFunction"
        QT_MOC_LITERAL(280, 22),  // "componentNumberChanged"
        QT_MOC_LITERAL(303, 23),  // "pruneOutOfDomainEntries"
        QT_MOC_LITERAL(327, 18)   // "representationText"
    },
    "pqDisplayColorWidget",
    "arraySelectionChanged",
    "",
    "representationTextChanged",
    "text",
    "setRepresentation",
    "pqDataRepresentation*",
    "display",
    "selectedPropertiesType",
    "setRepresentationText",
    "queryCurrentSelectedArray",
    "refreshColorArrayNames",
    "renderActiveView",
    "refreshComponents",
    "updateColorTransferFunction",
    "componentNumberChanged",
    "pruneOutOfDomainEntries",
    "representationText"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqDisplayColorWidget[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
      12,   14, // methods
       1,  108, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       2,       // signalCount

 // signals: name, argc, parameters, tag, flags, initial metatype offsets
       1,    0,   86,    2, 0x06,    2 /* Public */,
       3,    1,   87,    2, 0x06,    3 /* Public */,

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       5,    2,   90,    2, 0x0a,    5 /* Public */,
       5,    1,   95,    2, 0x0a,    8 /* Public */,
       9,    1,   98,    2, 0x0a,   10 /* Public */,
      10,    0,  101,    2, 0x0a,   12 /* Public */,
      11,    0,  102,    2, 0x08,   13 /* Private */,
      12,    0,  103,    2, 0x08,   14 /* Private */,
      13,    0,  104,    2, 0x08,   15 /* Private */,
      14,    0,  105,    2, 0x08,   16 /* Private */,
      15,    0,  106,    2, 0x08,   17 /* Private */,
      16,    0,  107,    2, 0x08,   18 /* Private */,

 // signals: parameters
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString,    4,

 // slots: parameters
    QMetaType::Void, 0x80000000 | 6, QMetaType::Int,    7,    8,
    QMetaType::Void, 0x80000000 | 6,    7,
    QMetaType::Void, QMetaType::QString,    4,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

 // properties: name, type, flags
      17, QMetaType::QString, 0x00015103, uint(-1), 0,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqDisplayColorWidget::staticMetaObject = { {
    QMetaObject::SuperData::link<QWidget::staticMetaObject>(),
    qt_meta_stringdata_pqDisplayColorWidget.offsetsAndSizes,
    qt_meta_data_pqDisplayColorWidget,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqDisplayColorWidget_t,
        // property 'representationText'
        QtPrivate::TypeAndForceComplete<QString, std::true_type>,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqDisplayColorWidget, std::true_type>,
        // method 'arraySelectionChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'representationTextChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        // method 'setRepresentation'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqDataRepresentation *, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        // method 'setRepresentation'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqDataRepresentation *, std::false_type>,
        // method 'setRepresentationText'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        // method 'queryCurrentSelectedArray'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'refreshColorArrayNames'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'renderActiveView'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'refreshComponents'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'updateColorTransferFunction'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'componentNumberChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'pruneOutOfDomainEntries'
        QtPrivate::TypeAndForceComplete<void, std::false_type>
    >,
    nullptr
} };

void pqDisplayColorWidget::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqDisplayColorWidget *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->arraySelectionChanged(); break;
        case 1: _t->representationTextChanged((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1]))); break;
        case 2: _t->setRepresentation((*reinterpret_cast< std::add_pointer_t<pqDataRepresentation*>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<int>>(_a[2]))); break;
        case 3: _t->setRepresentation((*reinterpret_cast< std::add_pointer_t<pqDataRepresentation*>>(_a[1]))); break;
        case 4: _t->setRepresentationText((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1]))); break;
        case 5: _t->queryCurrentSelectedArray(); break;
        case 6: _t->refreshColorArrayNames(); break;
        case 7: _t->renderActiveView(); break;
        case 8: _t->refreshComponents(); break;
        case 9: _t->updateColorTransferFunction(); break;
        case 10: _t->componentNumberChanged(); break;
        case 11: _t->pruneOutOfDomainEntries(); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (pqDisplayColorWidget::*)();
            if (_t _q_method = &pqDisplayColorWidget::arraySelectionChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (pqDisplayColorWidget::*)(const QString & );
            if (_t _q_method = &pqDisplayColorWidget::representationTextChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 1;
                return;
            }
        }
    }else if (_c == QMetaObject::ReadProperty) {
        auto *_t = static_cast<pqDisplayColorWidget *>(_o);
        (void)_t;
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast< QString*>(_v) = _t->representationText(); break;
        default: break;
        }
    } else if (_c == QMetaObject::WriteProperty) {
        auto *_t = static_cast<pqDisplayColorWidget *>(_o);
        (void)_t;
        void *_v = _a[0];
        switch (_id) {
        case 0: _t->setRepresentationText(*reinterpret_cast< QString*>(_v)); break;
        default: break;
        }
    } else if (_c == QMetaObject::ResetProperty) {
    } else if (_c == QMetaObject::BindableProperty) {
    }
}

const QMetaObject *pqDisplayColorWidget::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqDisplayColorWidget::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqDisplayColorWidget.stringdata0))
        return static_cast<void*>(this);
    return QWidget::qt_metacast(_clname);
}

int pqDisplayColorWidget::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QWidget::qt_metacall(_c, _id, _a);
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
    }else if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty
            || _c == QMetaObject::ResetProperty || _c == QMetaObject::BindableProperty
            || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 1;
    }
    return _id;
}

// SIGNAL 0
void pqDisplayColorWidget::arraySelectionChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void pqDisplayColorWidget::representationTextChanged(const QString & _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 1, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
