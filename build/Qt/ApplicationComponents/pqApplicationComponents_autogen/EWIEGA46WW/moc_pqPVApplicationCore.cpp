/****************************************************************************
** Meta object code from reading C++ file 'pqPVApplicationCore.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/ApplicationComponents/pqPVApplicationCore.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqPVApplicationCore.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqPVApplicationCore_t {
    uint offsetsAndSizes[14];
    char stringdata0[20];
    char stringdata1[23];
    char stringdata2[1];
    char stringdata3[13];
    char stringdata4[14];
    char stringdata5[12];
    char stringdata6[12];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqPVApplicationCore_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqPVApplicationCore_t qt_meta_stringdata_pqPVApplicationCore = {
    {
        QT_MOC_LITERAL(0, 19),  // "pqPVApplicationCore"
        QT_MOC_LITERAL(20, 22),  // "aboutToShowQuickLaunch"
        QT_MOC_LITERAL(43, 0),  // ""
        QT_MOC_LITERAL(44, 12),  // "triggerApply"
        QT_MOC_LITERAL(57, 13),  // "applyPipeline"
        QT_MOC_LITERAL(71, 11),  // "quickLaunch"
        QT_MOC_LITERAL(83, 11)   // "startSearch"
    },
    "pqPVApplicationCore",
    "aboutToShowQuickLaunch",
    "",
    "triggerApply",
    "applyPipeline",
    "quickLaunch",
    "startSearch"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqPVApplicationCore[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
       5,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       2,       // signalCount

 // signals: name, argc, parameters, tag, flags, initial metatype offsets
       1,    0,   44,    2, 0x06,    1 /* Public */,
       3,    0,   45,    2, 0x06,    2 /* Public */,

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       4,    0,   46,    2, 0x0a,    3 /* Public */,
       5,    0,   47,    2, 0x0a,    4 /* Public */,
       6,    0,   48,    2, 0x0a,    5 /* Public */,

 // signals: parameters
    QMetaType::Void,
    QMetaType::Void,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqPVApplicationCore::staticMetaObject = { {
    QMetaObject::SuperData::link<pqApplicationCore::staticMetaObject>(),
    qt_meta_stringdata_pqPVApplicationCore.offsetsAndSizes,
    qt_meta_data_pqPVApplicationCore,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqPVApplicationCore_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqPVApplicationCore, std::true_type>,
        // method 'aboutToShowQuickLaunch'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'triggerApply'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'applyPipeline'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'quickLaunch'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'startSearch'
        QtPrivate::TypeAndForceComplete<void, std::false_type>
    >,
    nullptr
} };

void pqPVApplicationCore::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqPVApplicationCore *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->aboutToShowQuickLaunch(); break;
        case 1: _t->triggerApply(); break;
        case 2: _t->applyPipeline(); break;
        case 3: _t->quickLaunch(); break;
        case 4: _t->startSearch(); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (pqPVApplicationCore::*)();
            if (_t _q_method = &pqPVApplicationCore::aboutToShowQuickLaunch; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (pqPVApplicationCore::*)();
            if (_t _q_method = &pqPVApplicationCore::triggerApply; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 1;
                return;
            }
        }
    }
    (void)_a;
}

const QMetaObject *pqPVApplicationCore::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqPVApplicationCore::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqPVApplicationCore.stringdata0))
        return static_cast<void*>(this);
    return pqApplicationCore::qt_metacast(_clname);
}

int pqPVApplicationCore::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = pqApplicationCore::qt_metacall(_c, _id, _a);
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
    }
    return _id;
}

// SIGNAL 0
void pqPVApplicationCore::aboutToShowQuickLaunch()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void pqPVApplicationCore::triggerApply()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
