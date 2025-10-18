/****************************************************************************
** Meta object code from reading C++ file 'pqArraySelectionWidget.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/Components/pqArraySelectionWidget.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqArraySelectionWidget.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqArraySelectionWidget_t {
    uint offsetsAndSizes[8];
    char stringdata0[23];
    char stringdata1[15];
    char stringdata2[1];
    char stringdata3[25];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqArraySelectionWidget_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqArraySelectionWidget_t qt_meta_stringdata_pqArraySelectionWidget = {
    {
        QT_MOC_LITERAL(0, 22),  // "pqArraySelectionWidget"
        QT_MOC_LITERAL(23, 14),  // "widgetModified"
        QT_MOC_LITERAL(38, 0),  // ""
        QT_MOC_LITERAL(39, 24)   // "resizeSectionsToContents"
    },
    "pqArraySelectionWidget",
    "widgetModified",
    "",
    "resizeSectionsToContents"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqArraySelectionWidget[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
       2,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       1,       // signalCount

 // signals: name, argc, parameters, tag, flags, initial metatype offsets
       1,    0,   26,    2, 0x06,    1 /* Public */,

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       3,    0,   27,    2, 0x08,    2 /* Private */,

 // signals: parameters
    QMetaType::Void,

 // slots: parameters
    QMetaType::Void,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqArraySelectionWidget::staticMetaObject = { {
    QMetaObject::SuperData::link<pqTreeView::staticMetaObject>(),
    qt_meta_stringdata_pqArraySelectionWidget.offsetsAndSizes,
    qt_meta_data_pqArraySelectionWidget,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqArraySelectionWidget_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqArraySelectionWidget, std::true_type>,
        // method 'widgetModified'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'resizeSectionsToContents'
        QtPrivate::TypeAndForceComplete<void, std::false_type>
    >,
    nullptr
} };

void pqArraySelectionWidget::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqArraySelectionWidget *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->widgetModified(); break;
        case 1: _t->resizeSectionsToContents(); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (pqArraySelectionWidget::*)();
            if (_t _q_method = &pqArraySelectionWidget::widgetModified; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 0;
                return;
            }
        }
    }
    (void)_a;
}

const QMetaObject *pqArraySelectionWidget::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqArraySelectionWidget::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqArraySelectionWidget.stringdata0))
        return static_cast<void*>(this);
    return pqTreeView::qt_metacast(_clname);
}

int pqArraySelectionWidget::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = pqTreeView::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 2)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 2;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 2)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 2;
    }
    return _id;
}

// SIGNAL 0
void pqArraySelectionWidget::widgetModified()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
