/****************************************************************************
** Meta object code from reading C++ file 'vtkQtDebugLeaksView.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../../VTK/GUISupport/Qt/vtkQtDebugLeaksView.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'vtkQtDebugLeaksView.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_vtkQtDebugLeaksView_t {
    uint offsetsAndSizes[20];
    char stringdata0[20];
    char stringdata1[20];
    char stringdata2[1];
    char stringdata3[12];
    char stringdata4[8];
    char stringdata5[19];
    char stringdata6[20];
    char stringdata7[11];
    char stringdata8[16];
    char stringdata9[13];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_vtkQtDebugLeaksView_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_vtkQtDebugLeaksView_t qt_meta_stringdata_vtkQtDebugLeaksView = {
    {
        QT_MOC_LITERAL(0, 19),  // "vtkQtDebugLeaksView"
        QT_MOC_LITERAL(20, 19),  // "onCurrentRowChanged"
        QT_MOC_LITERAL(40, 0),  // ""
        QT_MOC_LITERAL(41, 11),  // "QModelIndex"
        QT_MOC_LITERAL(53, 7),  // "current"
        QT_MOC_LITERAL(61, 18),  // "onRowDoubleClicked"
        QT_MOC_LITERAL(80, 19),  // "onFilterTextChanged"
        QT_MOC_LITERAL(100, 10),  // "filterText"
        QT_MOC_LITERAL(111, 15),  // "onFilterToggled"
        QT_MOC_LITERAL(127, 12)   // "onFilterHelp"
    },
    "vtkQtDebugLeaksView",
    "onCurrentRowChanged",
    "",
    "QModelIndex",
    "current",
    "onRowDoubleClicked",
    "onFilterTextChanged",
    "filterText",
    "onFilterToggled",
    "onFilterHelp"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_vtkQtDebugLeaksView[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
       5,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       1,    1,   44,    2, 0x09,    1 /* Protected */,
       5,    1,   47,    2, 0x09,    3 /* Protected */,
       6,    1,   50,    2, 0x09,    5 /* Protected */,
       8,    0,   53,    2, 0x09,    7 /* Protected */,
       9,    0,   54,    2, 0x09,    8 /* Protected */,

 // slots: parameters
    QMetaType::Void, 0x80000000 | 3,    4,
    QMetaType::Void, 0x80000000 | 3,    2,
    QMetaType::Void, QMetaType::QString,    7,
    QMetaType::Void,
    QMetaType::Void,

       0        // eod
};

Q_CONSTINIT const QMetaObject vtkQtDebugLeaksView::staticMetaObject = { {
    QMetaObject::SuperData::link<QWidget::staticMetaObject>(),
    qt_meta_stringdata_vtkQtDebugLeaksView.offsetsAndSizes,
    qt_meta_data_vtkQtDebugLeaksView,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_vtkQtDebugLeaksView_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<vtkQtDebugLeaksView, std::true_type>,
        // method 'onCurrentRowChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QModelIndex &, std::false_type>,
        // method 'onRowDoubleClicked'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QModelIndex &, std::false_type>,
        // method 'onFilterTextChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        // method 'onFilterToggled'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'onFilterHelp'
        QtPrivate::TypeAndForceComplete<void, std::false_type>
    >,
    nullptr
} };

void vtkQtDebugLeaksView::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<vtkQtDebugLeaksView *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->onCurrentRowChanged((*reinterpret_cast< std::add_pointer_t<QModelIndex>>(_a[1]))); break;
        case 1: _t->onRowDoubleClicked((*reinterpret_cast< std::add_pointer_t<QModelIndex>>(_a[1]))); break;
        case 2: _t->onFilterTextChanged((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1]))); break;
        case 3: _t->onFilterToggled(); break;
        case 4: _t->onFilterHelp(); break;
        default: ;
        }
    }
}

const QMetaObject *vtkQtDebugLeaksView::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *vtkQtDebugLeaksView::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_vtkQtDebugLeaksView.stringdata0))
        return static_cast<void*>(this);
    return QWidget::qt_metacast(_clname);
}

int vtkQtDebugLeaksView::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QWidget::qt_metacall(_c, _id, _a);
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
QT_WARNING_POP
QT_END_MOC_NAMESPACE
