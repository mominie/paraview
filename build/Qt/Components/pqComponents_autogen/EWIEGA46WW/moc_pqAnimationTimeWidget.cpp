/****************************************************************************
** Meta object code from reading C++ file 'pqAnimationTimeWidget.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/Components/pqAnimationTimeWidget.h"
#include <QtGui/qtextcursor.h>
#include <QtCore/qmetatype.h>
#include <QtCore/QList>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqAnimationTimeWidget.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqAnimationTimeWidget_t {
    uint offsetsAndSizes[26];
    char stringdata0[22];
    char stringdata1[16];
    char stringdata2[1];
    char stringdata3[12];
    char stringdata4[7];
    char stringdata5[18];
    char stringdata6[2];
    char stringdata7[9];
    char stringdata8[15];
    char stringdata9[10];
    char stringdata10[8];
    char stringdata11[10];
    char stringdata12[15];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqAnimationTimeWidget_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqAnimationTimeWidget_t qt_meta_stringdata_pqAnimationTimeWidget = {
    {
        QT_MOC_LITERAL(0, 21),  // "pqAnimationTimeWidget"
        QT_MOC_LITERAL(22, 15),  // "playModeChanged"
        QT_MOC_LITERAL(38, 0),  // ""
        QT_MOC_LITERAL(39, 11),  // "dummySignal"
        QT_MOC_LITERAL(51, 6),  // "render"
        QT_MOC_LITERAL(58, 17),  // "updateCurrentTime"
        QT_MOC_LITERAL(76, 1),  // "t"
        QT_MOC_LITERAL(78, 8),  // "playMode"
        QT_MOC_LITERAL(87, 14),  // "numberOfFrames"
        QT_MOC_LITERAL(102, 9),  // "startTime"
        QT_MOC_LITERAL(112, 7),  // "endTime"
        QT_MOC_LITERAL(120, 9),  // "timeLabel"
        QT_MOC_LITERAL(130, 14)   // "timestepValues"
    },
    "pqAnimationTimeWidget",
    "playModeChanged",
    "",
    "dummySignal",
    "render",
    "updateCurrentTime",
    "t",
    "playMode",
    "numberOfFrames",
    "startTime",
    "endTime",
    "timeLabel",
    "timestepValues"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqAnimationTimeWidget[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
       4,   14, // methods
       6,   44, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       2,       // signalCount

 // signals: name, argc, parameters, tag, flags, initial metatype offsets
       1,    0,   38,    2, 0x06,    7 /* Public */,
       3,    0,   39,    2, 0x06,    8 /* Public */,

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       4,    0,   40,    2, 0x0a,    9 /* Public */,
       5,    1,   41,    2, 0x09,   10 /* Protected */,

 // signals: parameters
    QMetaType::Void,
    QMetaType::Void,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void, QMetaType::Double,    6,

 // properties: name, type, flags
       7, QMetaType::QString, 0x00015103, uint(0), 0,
       8, QMetaType::Int, 0x00015103, uint(-1), 0,
       9, QMetaType::Double, 0x00015103, uint(-1), 0,
      10, QMetaType::Double, 0x00015103, uint(-1), 0,
      11, QMetaType::QString, 0x00015103, uint(-1), 0,
      12, QMetaType::QVariantList, 0x00015103, uint(-1), 0,

 // enums: name, alias, flags, count, data

 // enum data: key, value

       0        // eod
};

Q_CONSTINIT const QMetaObject pqAnimationTimeWidget::staticMetaObject = { {
    QMetaObject::SuperData::link<QWidget::staticMetaObject>(),
    qt_meta_stringdata_pqAnimationTimeWidget.offsetsAndSizes,
    qt_meta_data_pqAnimationTimeWidget,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqAnimationTimeWidget_t,
        // property 'playMode'
        QtPrivate::TypeAndForceComplete<QString, std::true_type>,
        // property 'numberOfFrames'
        QtPrivate::TypeAndForceComplete<int, std::true_type>,
        // property 'startTime'
        QtPrivate::TypeAndForceComplete<double, std::true_type>,
        // property 'endTime'
        QtPrivate::TypeAndForceComplete<double, std::true_type>,
        // property 'timeLabel'
        QtPrivate::TypeAndForceComplete<QString, std::true_type>,
        // property 'timestepValues'
        QtPrivate::TypeAndForceComplete<QList<QVariant>, std::true_type>,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqAnimationTimeWidget, std::true_type>,
        // method 'playModeChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'dummySignal'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'render'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'updateCurrentTime'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<double, std::false_type>
    >,
    nullptr
} };

void pqAnimationTimeWidget::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqAnimationTimeWidget *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->playModeChanged(); break;
        case 1: _t->dummySignal(); break;
        case 2: _t->render(); break;
        case 3: _t->updateCurrentTime((*reinterpret_cast< std::add_pointer_t<double>>(_a[1]))); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (pqAnimationTimeWidget::*)();
            if (_t _q_method = &pqAnimationTimeWidget::playModeChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (pqAnimationTimeWidget::*)();
            if (_t _q_method = &pqAnimationTimeWidget::dummySignal; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 1;
                return;
            }
        }
    }else if (_c == QMetaObject::ReadProperty) {
        auto *_t = static_cast<pqAnimationTimeWidget *>(_o);
        (void)_t;
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast< QString*>(_v) = _t->playMode(); break;
        case 1: *reinterpret_cast< int*>(_v) = _t->numberOfFrames(); break;
        case 2: *reinterpret_cast< double*>(_v) = _t->startTime(); break;
        case 3: *reinterpret_cast< double*>(_v) = _t->endTime(); break;
        case 4: *reinterpret_cast< QString*>(_v) = _t->timeLabel(); break;
        case 5: *reinterpret_cast< QList<QVariant>*>(_v) = _t->timestepValues(); break;
        default: break;
        }
    } else if (_c == QMetaObject::WriteProperty) {
        auto *_t = static_cast<pqAnimationTimeWidget *>(_o);
        (void)_t;
        void *_v = _a[0];
        switch (_id) {
        case 0: _t->setPlayMode(*reinterpret_cast< QString*>(_v)); break;
        case 1: _t->setNumberOfFrames(*reinterpret_cast< int*>(_v)); break;
        case 2: _t->setStartTime(*reinterpret_cast< double*>(_v)); break;
        case 3: _t->setEndTime(*reinterpret_cast< double*>(_v)); break;
        case 4: _t->setTimeLabel(*reinterpret_cast< QString*>(_v)); break;
        case 5: _t->setTimestepValues(*reinterpret_cast< QList<QVariant>*>(_v)); break;
        default: break;
        }
    } else if (_c == QMetaObject::ResetProperty) {
    } else if (_c == QMetaObject::BindableProperty) {
    }
}

const QMetaObject *pqAnimationTimeWidget::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqAnimationTimeWidget::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqAnimationTimeWidget.stringdata0))
        return static_cast<void*>(this);
    return QWidget::qt_metacast(_clname);
}

int pqAnimationTimeWidget::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QWidget::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 4)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 4;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 4)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 4;
    }else if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty
            || _c == QMetaObject::ResetProperty || _c == QMetaObject::BindableProperty
            || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 6;
    }
    return _id;
}

// SIGNAL 0
void pqAnimationTimeWidget::playModeChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void pqAnimationTimeWidget::dummySignal()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
