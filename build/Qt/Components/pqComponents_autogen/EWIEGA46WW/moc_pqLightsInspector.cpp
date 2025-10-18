/****************************************************************************
** Meta object code from reading C++ file 'pqLightsInspector.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/Components/pqLightsInspector.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqLightsInspector.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqLightsInspector_t {
    uint offsetsAndSizes[22];
    char stringdata0[18];
    char stringdata1[9];
    char stringdata2[1];
    char stringdata3[12];
    char stringdata4[12];
    char stringdata5[18];
    char stringdata6[11];
    char stringdata7[14];
    char stringdata8[8];
    char stringdata9[7];
    char stringdata10[16];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqLightsInspector_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqLightsInspector_t qt_meta_stringdata_pqLightsInspector = {
    {
        QT_MOC_LITERAL(0, 17),  // "pqLightsInspector"
        QT_MOC_LITERAL(18, 8),  // "addLight"
        QT_MOC_LITERAL(27, 0),  // ""
        QT_MOC_LITERAL(28, 11),  // "removeLight"
        QT_MOC_LITERAL(40, 11),  // "vtkSMProxy*"
        QT_MOC_LITERAL(52, 17),  // "syncLightToCamera"
        QT_MOC_LITERAL(70, 10),  // "resetLight"
        QT_MOC_LITERAL(81, 13),  // "setActiveView"
        QT_MOC_LITERAL(95, 7),  // "pqView*"
        QT_MOC_LITERAL(103, 6),  // "render"
        QT_MOC_LITERAL(110, 15)   // "updateAndRender"
    },
    "pqLightsInspector",
    "addLight",
    "",
    "removeLight",
    "vtkSMProxy*",
    "syncLightToCamera",
    "resetLight",
    "setActiveView",
    "pqView*",
    "render",
    "updateAndRender"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqLightsInspector[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
      10,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       1,    0,   74,    2, 0x0a,    1 /* Public */,
       3,    1,   75,    2, 0x0a,    2 /* Public */,
       3,    0,   78,    2, 0x2a,    4 /* Public | MethodCloned */,
       5,    1,   79,    2, 0x0a,    5 /* Public */,
       5,    0,   82,    2, 0x2a,    7 /* Public | MethodCloned */,
       6,    1,   83,    2, 0x0a,    8 /* Public */,
       6,    0,   86,    2, 0x2a,   10 /* Public | MethodCloned */,
       7,    1,   87,    2, 0x0a,   11 /* Public */,
       9,    0,   90,    2, 0x0a,   13 /* Public */,
      10,    0,   91,    2, 0x0a,   14 /* Public */,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 4,    2,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 4,    2,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 4,    2,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 8,    2,
    QMetaType::Void,
    QMetaType::Void,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqLightsInspector::staticMetaObject = { {
    QMetaObject::SuperData::link<QWidget::staticMetaObject>(),
    qt_meta_stringdata_pqLightsInspector.offsetsAndSizes,
    qt_meta_data_pqLightsInspector,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqLightsInspector_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqLightsInspector, std::true_type>,
        // method 'addLight'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'removeLight'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<vtkSMProxy *, std::false_type>,
        // method 'removeLight'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'syncLightToCamera'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<vtkSMProxy *, std::false_type>,
        // method 'syncLightToCamera'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'resetLight'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<vtkSMProxy *, std::false_type>,
        // method 'resetLight'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'setActiveView'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqView *, std::false_type>,
        // method 'render'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'updateAndRender'
        QtPrivate::TypeAndForceComplete<void, std::false_type>
    >,
    nullptr
} };

void pqLightsInspector::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqLightsInspector *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->addLight(); break;
        case 1: _t->removeLight((*reinterpret_cast< std::add_pointer_t<vtkSMProxy*>>(_a[1]))); break;
        case 2: _t->removeLight(); break;
        case 3: _t->syncLightToCamera((*reinterpret_cast< std::add_pointer_t<vtkSMProxy*>>(_a[1]))); break;
        case 4: _t->syncLightToCamera(); break;
        case 5: _t->resetLight((*reinterpret_cast< std::add_pointer_t<vtkSMProxy*>>(_a[1]))); break;
        case 6: _t->resetLight(); break;
        case 7: _t->setActiveView((*reinterpret_cast< std::add_pointer_t<pqView*>>(_a[1]))); break;
        case 8: _t->render(); break;
        case 9: _t->updateAndRender(); break;
        default: ;
        }
    }
}

const QMetaObject *pqLightsInspector::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqLightsInspector::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqLightsInspector.stringdata0))
        return static_cast<void*>(this);
    return QWidget::qt_metacast(_clname);
}

int pqLightsInspector::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QWidget::qt_metacall(_c, _id, _a);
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
    }
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
