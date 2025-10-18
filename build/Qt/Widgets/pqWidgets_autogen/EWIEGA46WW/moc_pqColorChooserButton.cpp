/****************************************************************************
** Meta object code from reading C++ file 'pqColorChooserButton.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/Widgets/pqColorChooserButton.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqColorChooserButton.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqColorChooserButton_t {
    uint offsetsAndSizes[24];
    char stringdata0[21];
    char stringdata1[19];
    char stringdata2[1];
    char stringdata3[17];
    char stringdata4[15];
    char stringdata5[19];
    char stringdata6[20];
    char stringdata7[12];
    char stringdata8[12];
    char stringdata9[16];
    char stringdata10[17];
    char stringdata11[17];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqColorChooserButton_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqColorChooserButton_t qt_meta_stringdata_pqColorChooserButton = {
    {
        QT_MOC_LITERAL(0, 20),  // "pqColorChooserButton"
        QT_MOC_LITERAL(21, 18),  // "chosenColorChanged"
        QT_MOC_LITERAL(40, 0),  // ""
        QT_MOC_LITERAL(41, 16),  // "validColorChosen"
        QT_MOC_LITERAL(58, 14),  // "setChosenColor"
        QT_MOC_LITERAL(73, 18),  // "setChosenColorRgbF"
        QT_MOC_LITERAL(92, 19),  // "setChosenColorRgbaF"
        QT_MOC_LITERAL(112, 11),  // "chooseColor"
        QT_MOC_LITERAL(124, 11),  // "chosenColor"
        QT_MOC_LITERAL(136, 15),  // "chosenColorRgbF"
        QT_MOC_LITERAL(152, 16),  // "chosenColorRgbaF"
        QT_MOC_LITERAL(169, 16)   // "showAlphaChannel"
    },
    "pqColorChooserButton",
    "chosenColorChanged",
    "",
    "validColorChosen",
    "setChosenColor",
    "setChosenColorRgbF",
    "setChosenColorRgbaF",
    "chooseColor",
    "chosenColor",
    "chosenColorRgbF",
    "chosenColorRgbaF",
    "showAlphaChannel"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqColorChooserButton[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
       6,   14, // methods
       4,   66, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       2,       // signalCount

 // signals: name, argc, parameters, tag, flags, initial metatype offsets
       1,    1,   50,    2, 0x06,    5 /* Public */,
       3,    1,   53,    2, 0x06,    7 /* Public */,

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       4,    1,   56,    2, 0x0a,    9 /* Public */,
       5,    1,   59,    2, 0x0a,   11 /* Public */,
       6,    1,   62,    2, 0x0a,   13 /* Public */,
       7,    0,   65,    2, 0x0a,   15 /* Public */,

 // signals: parameters
    QMetaType::Void, QMetaType::QColor,    2,
    QMetaType::Void, QMetaType::QColor,    2,

 // slots: parameters
    QMetaType::Void, QMetaType::QColor,    2,
    QMetaType::Void, QMetaType::QVariantList,    2,
    QMetaType::Void, QMetaType::QVariantList,    2,
    QMetaType::Void,

 // properties: name, type, flags
       8, QMetaType::QColor, 0x00115103, uint(-1), 0,
       9, QMetaType::QVariantList, 0x00015103, uint(-1), 0,
      10, QMetaType::QVariantList, 0x00015103, uint(-1), 0,
      11, QMetaType::Bool, 0x00015103, uint(-1), 0,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqColorChooserButton::staticMetaObject = { {
    QMetaObject::SuperData::link<QToolButton::staticMetaObject>(),
    qt_meta_stringdata_pqColorChooserButton.offsetsAndSizes,
    qt_meta_data_pqColorChooserButton,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqColorChooserButton_t,
        // property 'chosenColor'
        QtPrivate::TypeAndForceComplete<QColor, std::true_type>,
        // property 'chosenColorRgbF'
        QtPrivate::TypeAndForceComplete<QVariantList, std::true_type>,
        // property 'chosenColorRgbaF'
        QtPrivate::TypeAndForceComplete<QVariantList, std::true_type>,
        // property 'showAlphaChannel'
        QtPrivate::TypeAndForceComplete<bool, std::true_type>,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqColorChooserButton, std::true_type>,
        // method 'chosenColorChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QColor &, std::false_type>,
        // method 'validColorChosen'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QColor &, std::false_type>,
        // method 'setChosenColor'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QColor &, std::false_type>,
        // method 'setChosenColorRgbF'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QVariantList &, std::false_type>,
        // method 'setChosenColorRgbaF'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QVariantList &, std::false_type>,
        // method 'chooseColor'
        QtPrivate::TypeAndForceComplete<void, std::false_type>
    >,
    nullptr
} };

void pqColorChooserButton::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqColorChooserButton *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->chosenColorChanged((*reinterpret_cast< std::add_pointer_t<QColor>>(_a[1]))); break;
        case 1: _t->validColorChosen((*reinterpret_cast< std::add_pointer_t<QColor>>(_a[1]))); break;
        case 2: _t->setChosenColor((*reinterpret_cast< std::add_pointer_t<QColor>>(_a[1]))); break;
        case 3: _t->setChosenColorRgbF((*reinterpret_cast< std::add_pointer_t<QVariantList>>(_a[1]))); break;
        case 4: _t->setChosenColorRgbaF((*reinterpret_cast< std::add_pointer_t<QVariantList>>(_a[1]))); break;
        case 5: _t->chooseColor(); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (pqColorChooserButton::*)(const QColor & );
            if (_t _q_method = &pqColorChooserButton::chosenColorChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (pqColorChooserButton::*)(const QColor & );
            if (_t _q_method = &pqColorChooserButton::validColorChosen; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 1;
                return;
            }
        }
    }else if (_c == QMetaObject::ReadProperty) {
        auto *_t = static_cast<pqColorChooserButton *>(_o);
        (void)_t;
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast< QColor*>(_v) = _t->chosenColor(); break;
        case 1: *reinterpret_cast< QVariantList*>(_v) = _t->chosenColorRgbF(); break;
        case 2: *reinterpret_cast< QVariantList*>(_v) = _t->chosenColorRgbaF(); break;
        case 3: *reinterpret_cast< bool*>(_v) = _t->showAlphaChannel(); break;
        default: break;
        }
    } else if (_c == QMetaObject::WriteProperty) {
        auto *_t = static_cast<pqColorChooserButton *>(_o);
        (void)_t;
        void *_v = _a[0];
        switch (_id) {
        case 0: _t->setChosenColor(*reinterpret_cast< QColor*>(_v)); break;
        case 1: _t->setChosenColorRgbF(*reinterpret_cast< QVariantList*>(_v)); break;
        case 2: _t->setChosenColorRgbaF(*reinterpret_cast< QVariantList*>(_v)); break;
        case 3: _t->setShowAlphaChannel(*reinterpret_cast< bool*>(_v)); break;
        default: break;
        }
    } else if (_c == QMetaObject::ResetProperty) {
    } else if (_c == QMetaObject::BindableProperty) {
    }
}

const QMetaObject *pqColorChooserButton::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqColorChooserButton::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqColorChooserButton.stringdata0))
        return static_cast<void*>(this);
    return QToolButton::qt_metacast(_clname);
}

int pqColorChooserButton::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QToolButton::qt_metacall(_c, _id, _a);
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
        _id -= 4;
    }
    return _id;
}

// SIGNAL 0
void pqColorChooserButton::chosenColorChanged(const QColor & _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}

// SIGNAL 1
void pqColorChooserButton::validColorChosen(const QColor & _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 1, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
