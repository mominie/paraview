/****************************************************************************
** Meta object code from reading C++ file 'pqTreeWidget.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/Widgets/pqTreeWidget.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqTreeWidget.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqTreeWidget_t {
    uint offsetsAndSizes[20];
    char stringdata0[13];
    char stringdata1[17];
    char stringdata2[1];
    char stringdata3[6];
    char stringdata4[7];
    char stringdata5[9];
    char stringdata6[4];
    char stringdata7[17];
    char stringdata8[17];
    char stringdata9[25];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqTreeWidget_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqTreeWidget_t qt_meta_stringdata_pqTreeWidget = {
    {
        QT_MOC_LITERAL(0, 12),  // "pqTreeWidget"
        QT_MOC_LITERAL(13, 16),  // "navigatedPastEnd"
        QT_MOC_LITERAL(30, 0),  // ""
        QT_MOC_LITERAL(31, 5),  // "allOn"
        QT_MOC_LITERAL(37, 6),  // "allOff"
        QT_MOC_LITERAL(44, 8),  // "doToggle"
        QT_MOC_LITERAL(53, 3),  // "col"
        QT_MOC_LITERAL(57, 16),  // "updateCheckState"
        QT_MOC_LITERAL(74, 16),  // "invalidateLayout"
        QT_MOC_LITERAL(91, 24)   // "updateCheckStateInternal"
    },
    "pqTreeWidget",
    "navigatedPastEnd",
    "",
    "allOn",
    "allOff",
    "doToggle",
    "col",
    "updateCheckState",
    "invalidateLayout",
    "updateCheckStateInternal"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqTreeWidget[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
       7,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       1,       // signalCount

 // signals: name, argc, parameters, tag, flags, initial metatype offsets
       1,    0,   56,    2, 0x06,    1 /* Public */,

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       3,    0,   57,    2, 0x0a,    2 /* Public */,
       4,    0,   58,    2, 0x0a,    3 /* Public */,
       5,    1,   59,    2, 0x09,    4 /* Protected */,
       7,    0,   62,    2, 0x09,    6 /* Protected */,
       8,    0,   63,    2, 0x09,    7 /* Protected */,
       9,    0,   64,    2, 0x08,    8 /* Private */,

 // signals: parameters
    QMetaType::Void,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Int,    6,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqTreeWidget::staticMetaObject = { {
    QMetaObject::SuperData::link<QTreeWidget::staticMetaObject>(),
    qt_meta_stringdata_pqTreeWidget.offsetsAndSizes,
    qt_meta_data_pqTreeWidget,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqTreeWidget_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqTreeWidget, std::true_type>,
        // method 'navigatedPastEnd'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'allOn'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'allOff'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'doToggle'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        // method 'updateCheckState'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'invalidateLayout'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'updateCheckStateInternal'
        QtPrivate::TypeAndForceComplete<void, std::false_type>
    >,
    nullptr
} };

void pqTreeWidget::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqTreeWidget *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->navigatedPastEnd(); break;
        case 1: _t->allOn(); break;
        case 2: _t->allOff(); break;
        case 3: _t->doToggle((*reinterpret_cast< std::add_pointer_t<int>>(_a[1]))); break;
        case 4: _t->updateCheckState(); break;
        case 5: _t->invalidateLayout(); break;
        case 6: _t->updateCheckStateInternal(); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (pqTreeWidget::*)();
            if (_t _q_method = &pqTreeWidget::navigatedPastEnd; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 0;
                return;
            }
        }
    }
}

const QMetaObject *pqTreeWidget::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqTreeWidget::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqTreeWidget.stringdata0))
        return static_cast<void*>(this);
    return QTreeWidget::qt_metacast(_clname);
}

int pqTreeWidget::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QTreeWidget::qt_metacall(_c, _id, _a);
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
    }
    return _id;
}

// SIGNAL 0
void pqTreeWidget::navigatedPastEnd()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
