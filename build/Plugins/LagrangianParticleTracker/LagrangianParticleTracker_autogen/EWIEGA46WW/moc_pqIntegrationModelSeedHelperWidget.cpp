/****************************************************************************
** Meta object code from reading C++ file 'pqIntegrationModelSeedHelperWidget.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Plugins/LagrangianParticleTracker/pqIntegrationModelSeedHelperWidget.h"
#include <QtCore/qmetatype.h>
#include <QtCore/QList>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqIntegrationModelSeedHelperWidget.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqIntegrationModelSeedHelperWidget_t {
    uint offsetsAndSizes[16];
    char stringdata0[35];
    char stringdata1[23];
    char stringdata2[1];
    char stringdata3[19];
    char stringdata4[12];
    char stringdata5[21];
    char stringdata6[19];
    char stringdata7[16];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqIntegrationModelSeedHelperWidget_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqIntegrationModelSeedHelperWidget_t qt_meta_stringdata_pqIntegrationModelSeedHelperWidget = {
    {
        QT_MOC_LITERAL(0, 34),  // "pqIntegrationModelSeedHelperW..."
        QT_MOC_LITERAL(35, 22),  // "arrayToGenerateChanged"
        QT_MOC_LITERAL(58, 0),  // ""
        QT_MOC_LITERAL(59, 18),  // "setArrayToGenerate"
        QT_MOC_LITERAL(78, 11),  // "resetWidget"
        QT_MOC_LITERAL(90, 20),  // "forceResetSeedWidget"
        QT_MOC_LITERAL(111, 18),  // "updateEnabledState"
        QT_MOC_LITERAL(130, 15)   // "arrayToGenerate"
    },
    "pqIntegrationModelSeedHelperWidget",
    "arrayToGenerateChanged",
    "",
    "setArrayToGenerate",
    "resetWidget",
    "forceResetSeedWidget",
    "updateEnabledState",
    "arrayToGenerate"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqIntegrationModelSeedHelperWidget[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
       5,   14, // methods
       1,   51, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       1,       // signalCount

 // signals: name, argc, parameters, tag, flags, initial metatype offsets
       1,    0,   44,    2, 0x06,    2 /* Public */,

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       3,    1,   45,    2, 0x0a,    3 /* Public */,
       4,    0,   48,    2, 0x09,    5 /* Protected */,
       5,    0,   49,    2, 0x09,    6 /* Protected */,
       6,    0,   50,    2, 0x09,    7 /* Protected */,

 // signals: parameters
    QMetaType::Void,

 // slots: parameters
    QMetaType::Void, QMetaType::QVariantList,    2,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

 // properties: name, type, flags
       7, QMetaType::QVariantList, 0x00015103, uint(-1), 0,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqIntegrationModelSeedHelperWidget::staticMetaObject = { {
    QMetaObject::SuperData::link<pqIntegrationModelHelperWidget::staticMetaObject>(),
    qt_meta_stringdata_pqIntegrationModelSeedHelperWidget.offsetsAndSizes,
    qt_meta_data_pqIntegrationModelSeedHelperWidget,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqIntegrationModelSeedHelperWidget_t,
        // property 'arrayToGenerate'
        QtPrivate::TypeAndForceComplete<QList<QVariant>, std::true_type>,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqIntegrationModelSeedHelperWidget, std::true_type>,
        // method 'arrayToGenerateChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'setArrayToGenerate'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QList<QVariant> &, std::false_type>,
        // method 'resetWidget'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'forceResetSeedWidget'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'updateEnabledState'
        QtPrivate::TypeAndForceComplete<void, std::false_type>
    >,
    nullptr
} };

void pqIntegrationModelSeedHelperWidget::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqIntegrationModelSeedHelperWidget *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->arrayToGenerateChanged(); break;
        case 1: _t->setArrayToGenerate((*reinterpret_cast< std::add_pointer_t<QList<QVariant>>>(_a[1]))); break;
        case 2: _t->resetWidget(); break;
        case 3: _t->forceResetSeedWidget(); break;
        case 4: _t->updateEnabledState(); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (pqIntegrationModelSeedHelperWidget::*)();
            if (_t _q_method = &pqIntegrationModelSeedHelperWidget::arrayToGenerateChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 0;
                return;
            }
        }
    }else if (_c == QMetaObject::ReadProperty) {
        auto *_t = static_cast<pqIntegrationModelSeedHelperWidget *>(_o);
        (void)_t;
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast< QList<QVariant>*>(_v) = _t->arrayToGenerate(); break;
        default: break;
        }
    } else if (_c == QMetaObject::WriteProperty) {
        auto *_t = static_cast<pqIntegrationModelSeedHelperWidget *>(_o);
        (void)_t;
        void *_v = _a[0];
        switch (_id) {
        case 0: _t->setArrayToGenerate(*reinterpret_cast< QList<QVariant>*>(_v)); break;
        default: break;
        }
    } else if (_c == QMetaObject::ResetProperty) {
    } else if (_c == QMetaObject::BindableProperty) {
    }
}

const QMetaObject *pqIntegrationModelSeedHelperWidget::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqIntegrationModelSeedHelperWidget::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqIntegrationModelSeedHelperWidget.stringdata0))
        return static_cast<void*>(this);
    return pqIntegrationModelHelperWidget::qt_metacast(_clname);
}

int pqIntegrationModelSeedHelperWidget::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = pqIntegrationModelHelperWidget::qt_metacall(_c, _id, _a);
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
        _id -= 1;
    }
    return _id;
}

// SIGNAL 0
void pqIntegrationModelSeedHelperWidget::arrayToGenerateChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
