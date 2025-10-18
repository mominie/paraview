/****************************************************************************
** Meta object code from reading C++ file 'pqBackgroundEditorWidget.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/ApplicationComponents/pqBackgroundEditorWidget.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqBackgroundEditorWidget.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqBackgroundEditorWidget_t {
    uint offsetsAndSizes[28];
    char stringdata0[25];
    char stringdata1[26];
    char stringdata2[1];
    char stringdata3[23];
    char stringdata4[24];
    char stringdata5[27];
    char stringdata6[34];
    char stringdata7[5];
    char stringdata8[27];
    char stringdata9[28];
    char stringdata10[19];
    char stringdata11[16];
    char stringdata12[17];
    char stringdata13[20];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqBackgroundEditorWidget_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqBackgroundEditorWidget_t qt_meta_stringdata_pqBackgroundEditorWidget = {
    {
        QT_MOC_LITERAL(0, 24),  // "pqBackgroundEditorWidget"
        QT_MOC_LITERAL(25, 25),  // "gradientBackgroundChanged"
        QT_MOC_LITERAL(51, 0),  // ""
        QT_MOC_LITERAL(52, 22),  // "imageBackgroundChanged"
        QT_MOC_LITERAL(75, 23),  // "skyboxBackgroundChanged"
        QT_MOC_LITERAL(99, 26),  // "environmentLightingChanged"
        QT_MOC_LITERAL(126, 33),  // "currentIndexChangedBackground..."
        QT_MOC_LITERAL(160, 4),  // "type"
        QT_MOC_LITERAL(165, 26),  // "clickedRestoreDefaultColor"
        QT_MOC_LITERAL(192, 27),  // "clickedRestoreDefaultColor2"
        QT_MOC_LITERAL(220, 18),  // "gradientBackground"
        QT_MOC_LITERAL(239, 15),  // "imageBackground"
        QT_MOC_LITERAL(255, 16),  // "skyboxBackground"
        QT_MOC_LITERAL(272, 19)   // "environmentLighting"
    },
    "pqBackgroundEditorWidget",
    "gradientBackgroundChanged",
    "",
    "imageBackgroundChanged",
    "skyboxBackgroundChanged",
    "environmentLightingChanged",
    "currentIndexChangedBackgroundType",
    "type",
    "clickedRestoreDefaultColor",
    "clickedRestoreDefaultColor2",
    "gradientBackground",
    "imageBackground",
    "skyboxBackground",
    "environmentLighting"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqBackgroundEditorWidget[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
       7,   14, // methods
       4,   65, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       4,       // signalCount

 // signals: name, argc, parameters, tag, flags, initial metatype offsets
       1,    0,   56,    2, 0x06,    5 /* Public */,
       3,    0,   57,    2, 0x06,    6 /* Public */,
       4,    0,   58,    2, 0x06,    7 /* Public */,
       5,    0,   59,    2, 0x06,    8 /* Public */,

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       6,    1,   60,    2, 0x09,    9 /* Protected */,
       8,    0,   63,    2, 0x09,   11 /* Protected */,
       9,    0,   64,    2, 0x09,   12 /* Protected */,

 // signals: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

 // slots: parameters
    QMetaType::Void, QMetaType::Int,    7,
    QMetaType::Void,
    QMetaType::Void,

 // properties: name, type, flags
      10, QMetaType::Bool, 0x00015103, uint(-1), 0,
      11, QMetaType::Bool, 0x00015103, uint(-1), 0,
      12, QMetaType::Bool, 0x00015103, uint(-1), 0,
      13, QMetaType::Bool, 0x00015103, uint(-1), 0,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqBackgroundEditorWidget::staticMetaObject = { {
    QMetaObject::SuperData::link<pqPropertyGroupWidget::staticMetaObject>(),
    qt_meta_stringdata_pqBackgroundEditorWidget.offsetsAndSizes,
    qt_meta_data_pqBackgroundEditorWidget,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqBackgroundEditorWidget_t,
        // property 'gradientBackground'
        QtPrivate::TypeAndForceComplete<bool, std::true_type>,
        // property 'imageBackground'
        QtPrivate::TypeAndForceComplete<bool, std::true_type>,
        // property 'skyboxBackground'
        QtPrivate::TypeAndForceComplete<bool, std::true_type>,
        // property 'environmentLighting'
        QtPrivate::TypeAndForceComplete<bool, std::true_type>,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqBackgroundEditorWidget, std::true_type>,
        // method 'gradientBackgroundChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'imageBackgroundChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'skyboxBackgroundChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'environmentLightingChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'currentIndexChangedBackgroundType'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        // method 'clickedRestoreDefaultColor'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'clickedRestoreDefaultColor2'
        QtPrivate::TypeAndForceComplete<void, std::false_type>
    >,
    nullptr
} };

void pqBackgroundEditorWidget::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqBackgroundEditorWidget *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->gradientBackgroundChanged(); break;
        case 1: _t->imageBackgroundChanged(); break;
        case 2: _t->skyboxBackgroundChanged(); break;
        case 3: _t->environmentLightingChanged(); break;
        case 4: _t->currentIndexChangedBackgroundType((*reinterpret_cast< std::add_pointer_t<int>>(_a[1]))); break;
        case 5: _t->clickedRestoreDefaultColor(); break;
        case 6: _t->clickedRestoreDefaultColor2(); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (pqBackgroundEditorWidget::*)();
            if (_t _q_method = &pqBackgroundEditorWidget::gradientBackgroundChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (pqBackgroundEditorWidget::*)();
            if (_t _q_method = &pqBackgroundEditorWidget::imageBackgroundChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (pqBackgroundEditorWidget::*)();
            if (_t _q_method = &pqBackgroundEditorWidget::skyboxBackgroundChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 2;
                return;
            }
        }
        {
            using _t = void (pqBackgroundEditorWidget::*)();
            if (_t _q_method = &pqBackgroundEditorWidget::environmentLightingChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 3;
                return;
            }
        }
    }else if (_c == QMetaObject::ReadProperty) {
        auto *_t = static_cast<pqBackgroundEditorWidget *>(_o);
        (void)_t;
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast< bool*>(_v) = _t->gradientBackground(); break;
        case 1: *reinterpret_cast< bool*>(_v) = _t->imageBackground(); break;
        case 2: *reinterpret_cast< bool*>(_v) = _t->skyboxBackground(); break;
        case 3: *reinterpret_cast< bool*>(_v) = _t->environmentLighting(); break;
        default: break;
        }
    } else if (_c == QMetaObject::WriteProperty) {
        auto *_t = static_cast<pqBackgroundEditorWidget *>(_o);
        (void)_t;
        void *_v = _a[0];
        switch (_id) {
        case 0: _t->setGradientBackground(*reinterpret_cast< bool*>(_v)); break;
        case 1: _t->setImageBackground(*reinterpret_cast< bool*>(_v)); break;
        case 2: _t->setSkyboxBackground(*reinterpret_cast< bool*>(_v)); break;
        case 3: _t->setEnvironmentLighting(*reinterpret_cast< bool*>(_v)); break;
        default: break;
        }
    } else if (_c == QMetaObject::ResetProperty) {
    } else if (_c == QMetaObject::BindableProperty) {
    }
}

const QMetaObject *pqBackgroundEditorWidget::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqBackgroundEditorWidget::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqBackgroundEditorWidget.stringdata0))
        return static_cast<void*>(this);
    return pqPropertyGroupWidget::qt_metacast(_clname);
}

int pqBackgroundEditorWidget::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = pqPropertyGroupWidget::qt_metacall(_c, _id, _a);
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
    }else if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty
            || _c == QMetaObject::ResetProperty || _c == QMetaObject::BindableProperty
            || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 4;
    }
    return _id;
}

// SIGNAL 0
void pqBackgroundEditorWidget::gradientBackgroundChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void pqBackgroundEditorWidget::imageBackgroundChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}

// SIGNAL 2
void pqBackgroundEditorWidget::skyboxBackgroundChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 2, nullptr);
}

// SIGNAL 3
void pqBackgroundEditorWidget::environmentLightingChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 3, nullptr);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
