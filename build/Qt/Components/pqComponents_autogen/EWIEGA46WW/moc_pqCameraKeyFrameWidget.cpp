/****************************************************************************
** Meta object code from reading C++ file 'pqCameraKeyFrameWidget.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/Components/pqCameraKeyFrameWidget.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqCameraKeyFrameWidget.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqCameraKeyFrameWidget_t {
    uint offsetsAndSizes[40];
    char stringdata0[23];
    char stringdata1[17];
    char stringdata2[1];
    char stringdata3[20];
    char stringdata4[24];
    char stringdata5[12];
    char stringdata6[14];
    char stringdata7[22];
    char stringdata8[11];
    char stringdata9[7];
    char stringdata10[14];
    char stringdata11[20];
    char stringdata12[15];
    char stringdata13[18];
    char stringdata14[20];
    char stringdata15[15];
    char stringdata16[10];
    char stringdata17[10];
    char stringdata18[7];
    char stringdata19[18];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqCameraKeyFrameWidget_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqCameraKeyFrameWidget_t qt_meta_stringdata_pqCameraKeyFrameWidget = {
    {
        QT_MOC_LITERAL(0, 22),  // "pqCameraKeyFrameWidget"
        QT_MOC_LITERAL(23, 16),  // "useCurrentCamera"
        QT_MOC_LITERAL(40, 0),  // ""
        QT_MOC_LITERAL(41, 19),  // "updateCurrentCamera"
        QT_MOC_LITERAL(61, 23),  // "initializeUsingKeyFrame"
        QT_MOC_LITERAL(85, 11),  // "vtkSMProxy*"
        QT_MOC_LITERAL(97, 13),  // "keyframeProxy"
        QT_MOC_LITERAL(111, 21),  // "initializeUsingCamera"
        QT_MOC_LITERAL(133, 10),  // "vtkCamera*"
        QT_MOC_LITERAL(144, 6),  // "camera"
        QT_MOC_LITERAL(151, 13),  // "applyToCamera"
        QT_MOC_LITERAL(165, 19),  // "setUsePathBasedMode"
        QT_MOC_LITERAL(185, 14),  // "saveToKeyFrame"
        QT_MOC_LITERAL(200, 17),  // "setPositionPoints"
        QT_MOC_LITERAL(218, 19),  // "std::vector<double>"
        QT_MOC_LITERAL(238, 14),  // "setFocalPoints"
        QT_MOC_LITERAL(253, 9),  // "setViewUp"
        QT_MOC_LITERAL(263, 9),  // "double[3]"
        QT_MOC_LITERAL(273, 6),  // "viewUp"
        QT_MOC_LITERAL(280, 17)   // "changeCurrentPage"
    },
    "pqCameraKeyFrameWidget",
    "useCurrentCamera",
    "",
    "updateCurrentCamera",
    "initializeUsingKeyFrame",
    "vtkSMProxy*",
    "keyframeProxy",
    "initializeUsingCamera",
    "vtkCamera*",
    "camera",
    "applyToCamera",
    "setUsePathBasedMode",
    "saveToKeyFrame",
    "setPositionPoints",
    "std::vector<double>",
    "setFocalPoints",
    "setViewUp",
    "double[3]",
    "viewUp",
    "changeCurrentPage"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqCameraKeyFrameWidget[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
      11,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       2,       // signalCount

 // signals: name, argc, parameters, tag, flags, initial metatype offsets
       1,    0,   80,    2, 0x06,    1 /* Public */,
       3,    0,   81,    2, 0x06,    2 /* Public */,

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       4,    1,   82,    2, 0x0a,    3 /* Public */,
       7,    1,   85,    2, 0x0a,    5 /* Public */,
      10,    1,   88,    2, 0x0a,    7 /* Public */,
      11,    1,   91,    2, 0x0a,    9 /* Public */,
      12,    1,   94,    2, 0x0a,   11 /* Public */,
      13,    1,   97,    2, 0x0a,   13 /* Public */,
      15,    1,  100,    2, 0x0a,   15 /* Public */,
      16,    1,  103,    2, 0x0a,   17 /* Public */,
      19,    0,  106,    2, 0x08,   19 /* Private */,

 // signals: parameters
    QMetaType::Void,
    QMetaType::Void,

 // slots: parameters
    QMetaType::Void, 0x80000000 | 5,    6,
    QMetaType::Void, 0x80000000 | 8,    9,
    QMetaType::Void, 0x80000000 | 8,    9,
    QMetaType::Void, QMetaType::Bool,    2,
    QMetaType::Void, 0x80000000 | 5,    6,
    QMetaType::Void, 0x80000000 | 14,    2,
    QMetaType::Void, 0x80000000 | 14,    2,
    QMetaType::Void, 0x80000000 | 17,   18,
    QMetaType::Void,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqCameraKeyFrameWidget::staticMetaObject = { {
    QMetaObject::SuperData::link<QWidget::staticMetaObject>(),
    qt_meta_stringdata_pqCameraKeyFrameWidget.offsetsAndSizes,
    qt_meta_data_pqCameraKeyFrameWidget,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqCameraKeyFrameWidget_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqCameraKeyFrameWidget, std::true_type>,
        // method 'useCurrentCamera'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'updateCurrentCamera'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'initializeUsingKeyFrame'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<vtkSMProxy *, std::false_type>,
        // method 'initializeUsingCamera'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<vtkCamera *, std::false_type>,
        // method 'applyToCamera'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<vtkCamera *, std::false_type>,
        // method 'setUsePathBasedMode'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<bool, std::false_type>,
        // method 'saveToKeyFrame'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<vtkSMProxy *, std::false_type>,
        // method 'setPositionPoints'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const std::vector<double> &, std::false_type>,
        // method 'setFocalPoints'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const std::vector<double> &, std::false_type>,
        // method 'setViewUp'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<double, std::false_type>,
        // method 'changeCurrentPage'
        QtPrivate::TypeAndForceComplete<void, std::false_type>
    >,
    nullptr
} };

void pqCameraKeyFrameWidget::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqCameraKeyFrameWidget *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->useCurrentCamera(); break;
        case 1: _t->updateCurrentCamera(); break;
        case 2: _t->initializeUsingKeyFrame((*reinterpret_cast< std::add_pointer_t<vtkSMProxy*>>(_a[1]))); break;
        case 3: _t->initializeUsingCamera((*reinterpret_cast< std::add_pointer_t<vtkCamera*>>(_a[1]))); break;
        case 4: _t->applyToCamera((*reinterpret_cast< std::add_pointer_t<vtkCamera*>>(_a[1]))); break;
        case 5: _t->setUsePathBasedMode((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1]))); break;
        case 6: _t->saveToKeyFrame((*reinterpret_cast< std::add_pointer_t<vtkSMProxy*>>(_a[1]))); break;
        case 7: _t->setPositionPoints((*reinterpret_cast< std::add_pointer_t<std::vector<double>>>(_a[1]))); break;
        case 8: _t->setFocalPoints((*reinterpret_cast< std::add_pointer_t<std::vector<double>>>(_a[1]))); break;
        case 9: _t->setViewUp((*reinterpret_cast< std::add_pointer_t<double[3]>>(_a[1]))); break;
        case 10: _t->changeCurrentPage(); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (pqCameraKeyFrameWidget::*)();
            if (_t _q_method = &pqCameraKeyFrameWidget::useCurrentCamera; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (pqCameraKeyFrameWidget::*)();
            if (_t _q_method = &pqCameraKeyFrameWidget::updateCurrentCamera; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 1;
                return;
            }
        }
    }
}

const QMetaObject *pqCameraKeyFrameWidget::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqCameraKeyFrameWidget::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqCameraKeyFrameWidget.stringdata0))
        return static_cast<void*>(this);
    return QWidget::qt_metacast(_clname);
}

int pqCameraKeyFrameWidget::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QWidget::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 11)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 11;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 11)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 11;
    }
    return _id;
}

// SIGNAL 0
void pqCameraKeyFrameWidget::useCurrentCamera()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void pqCameraKeyFrameWidget::updateCurrentCamera()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
