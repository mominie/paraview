/****************************************************************************
** Meta object code from reading C++ file 'pqSpreadSheetView.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/Core/pqSpreadSheetView.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqSpreadSheetView.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqSpreadSheetView_t {
    uint offsetsAndSizes[36];
    char stringdata0[18];
    char stringdata1[8];
    char stringdata2[1];
    char stringdata3[22];
    char stringdata4[5];
    char stringdata5[16];
    char stringdata6[20];
    char stringdata7[18];
    char stringdata8[31];
    char stringdata9[8];
    char stringdata10[12];
    char stringdata11[18];
    char stringdata12[18];
    char stringdata13[10];
    char stringdata14[16];
    char stringdata15[18];
    char stringdata16[13];
    char stringdata17[9];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqSpreadSheetView_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqSpreadSheetView_t qt_meta_stringdata_pqSpreadSheetView = {
    {
        QT_MOC_LITERAL(0, 17),  // "pqSpreadSheetView"
        QT_MOC_LITERAL(18, 7),  // "showing"
        QT_MOC_LITERAL(26, 0),  // ""
        QT_MOC_LITERAL(27, 21),  // "pqDataRepresentation*"
        QT_MOC_LITERAL(49, 4),  // "repr"
        QT_MOC_LITERAL(54, 15),  // "viewportUpdated"
        QT_MOC_LITERAL(70, 19),  // "onAddRepresentation"
        QT_MOC_LITERAL(90, 17),  // "pqRepresentation*"
        QT_MOC_LITERAL(108, 30),  // "updateRepresentationVisibility"
        QT_MOC_LITERAL(139, 7),  // "visible"
        QT_MOC_LITERAL(147, 11),  // "onEndRender"
        QT_MOC_LITERAL(159, 17),  // "onCreateSelection"
        QT_MOC_LITERAL(177, 17),  // "vtkSMSourceProxy*"
        QT_MOC_LITERAL(195, 9),  // "selSource"
        QT_MOC_LITERAL(205, 15),  // "onSelectionOnly"
        QT_MOC_LITERAL(221, 17),  // "onFontSizeChanged"
        QT_MOC_LITERAL(239, 12),  // "createWidget"
        QT_MOC_LITERAL(252, 8)   // "QWidget*"
    },
    "pqSpreadSheetView",
    "showing",
    "",
    "pqDataRepresentation*",
    "repr",
    "viewportUpdated",
    "onAddRepresentation",
    "pqRepresentation*",
    "updateRepresentationVisibility",
    "visible",
    "onEndRender",
    "onCreateSelection",
    "vtkSMSourceProxy*",
    "selSource",
    "onSelectionOnly",
    "onFontSizeChanged",
    "createWidget",
    "QWidget*"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqSpreadSheetView[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
       9,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       2,       // signalCount

 // signals: name, argc, parameters, tag, flags, initial metatype offsets
       1,    1,   68,    2, 0x06,    1 /* Public */,
       5,    0,   71,    2, 0x06,    3 /* Public */,

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       6,    1,   72,    2, 0x0a,    4 /* Public */,
       8,    2,   75,    2, 0x09,    6 /* Protected */,
      10,    0,   80,    2, 0x09,    9 /* Protected */,
      11,    1,   81,    2, 0x09,   10 /* Protected */,
      14,    0,   84,    2, 0x09,   12 /* Protected */,
      15,    0,   85,    2, 0x09,   13 /* Protected */,
      16,    0,   86,    2, 0x09,   14 /* Protected */,

 // signals: parameters
    QMetaType::Void, 0x80000000 | 3,    4,
    QMetaType::Void,

 // slots: parameters
    QMetaType::Void, 0x80000000 | 7,    2,
    QMetaType::Void, 0x80000000 | 7, QMetaType::Bool,    4,    9,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 12,   13,
    QMetaType::Void,
    QMetaType::Void,
    0x80000000 | 17,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqSpreadSheetView::staticMetaObject = { {
    QMetaObject::SuperData::link<pqView::staticMetaObject>(),
    qt_meta_stringdata_pqSpreadSheetView.offsetsAndSizes,
    qt_meta_data_pqSpreadSheetView,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqSpreadSheetView_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqSpreadSheetView, std::true_type>,
        // method 'showing'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqDataRepresentation *, std::false_type>,
        // method 'viewportUpdated'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'onAddRepresentation'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqRepresentation *, std::false_type>,
        // method 'updateRepresentationVisibility'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqRepresentation *, std::false_type>,
        QtPrivate::TypeAndForceComplete<bool, std::false_type>,
        // method 'onEndRender'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'onCreateSelection'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<vtkSMSourceProxy *, std::false_type>,
        // method 'onSelectionOnly'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'onFontSizeChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'createWidget'
        QtPrivate::TypeAndForceComplete<QWidget *, std::false_type>
    >,
    nullptr
} };

void pqSpreadSheetView::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqSpreadSheetView *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->showing((*reinterpret_cast< std::add_pointer_t<pqDataRepresentation*>>(_a[1]))); break;
        case 1: _t->viewportUpdated(); break;
        case 2: _t->onAddRepresentation((*reinterpret_cast< std::add_pointer_t<pqRepresentation*>>(_a[1]))); break;
        case 3: _t->updateRepresentationVisibility((*reinterpret_cast< std::add_pointer_t<pqRepresentation*>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<bool>>(_a[2]))); break;
        case 4: _t->onEndRender(); break;
        case 5: _t->onCreateSelection((*reinterpret_cast< std::add_pointer_t<vtkSMSourceProxy*>>(_a[1]))); break;
        case 6: _t->onSelectionOnly(); break;
        case 7: _t->onFontSizeChanged(); break;
        case 8: { QWidget* _r = _t->createWidget();
            if (_a[0]) *reinterpret_cast< QWidget**>(_a[0]) = std::move(_r); }  break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (pqSpreadSheetView::*)(pqDataRepresentation * );
            if (_t _q_method = &pqSpreadSheetView::showing; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (pqSpreadSheetView::*)();
            if (_t _q_method = &pqSpreadSheetView::viewportUpdated; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 1;
                return;
            }
        }
    }
}

const QMetaObject *pqSpreadSheetView::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqSpreadSheetView::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqSpreadSheetView.stringdata0))
        return static_cast<void*>(this);
    return pqView::qt_metacast(_clname);
}

int pqSpreadSheetView::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = pqView::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 9)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 9;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 9)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 9;
    }
    return _id;
}

// SIGNAL 0
void pqSpreadSheetView::showing(pqDataRepresentation * _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}

// SIGNAL 1
void pqSpreadSheetView::viewportUpdated()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
