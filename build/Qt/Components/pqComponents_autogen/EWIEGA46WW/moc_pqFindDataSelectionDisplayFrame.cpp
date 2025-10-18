/****************************************************************************
** Meta object code from reading C++ file 'pqFindDataSelectionDisplayFrame.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/Components/pqFindDataSelectionDisplayFrame.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqFindDataSelectionDisplayFrame.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqFindDataSelectionDisplayFrame_t {
    uint offsetsAndSizes[20];
    char stringdata0[32];
    char stringdata1[16];
    char stringdata2[1];
    char stringdata3[14];
    char stringdata4[8];
    char stringdata5[8];
    char stringdata6[12];
    char stringdata7[29];
    char stringdata8[40];
    char stringdata9[14];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqFindDataSelectionDisplayFrame_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqFindDataSelectionDisplayFrame_t qt_meta_stringdata_pqFindDataSelectionDisplayFrame = {
    {
        QT_MOC_LITERAL(0, 31),  // "pqFindDataSelectionDisplayFrame"
        QT_MOC_LITERAL(32, 15),  // "setSelectedPort"
        QT_MOC_LITERAL(48, 0),  // ""
        QT_MOC_LITERAL(49, 13),  // "pqOutputPort*"
        QT_MOC_LITERAL(63, 7),  // "setView"
        QT_MOC_LITERAL(71, 7),  // "pqView*"
        QT_MOC_LITERAL(79, 11),  // "updatePanel"
        QT_MOC_LITERAL(91, 28),  // "editLabelPropertiesSelection"
        QT_MOC_LITERAL(120, 39),  // "editLabelPropertiesInteractiv..."
        QT_MOC_LITERAL(160, 13)   // "onDataUpdated"
    },
    "pqFindDataSelectionDisplayFrame",
    "setSelectedPort",
    "",
    "pqOutputPort*",
    "setView",
    "pqView*",
    "updatePanel",
    "editLabelPropertiesSelection",
    "editLabelPropertiesInteractiveSelection",
    "onDataUpdated"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqFindDataSelectionDisplayFrame[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
       6,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       1,    1,   50,    2, 0x0a,    1 /* Public */,
       4,    1,   53,    2, 0x0a,    3 /* Public */,
       6,    0,   56,    2, 0x08,    5 /* Private */,
       7,    0,   57,    2, 0x08,    6 /* Private */,
       8,    0,   58,    2, 0x08,    7 /* Private */,
       9,    0,   59,    2, 0x08,    8 /* Private */,

 // slots: parameters
    QMetaType::Void, 0x80000000 | 3,    2,
    QMetaType::Void, 0x80000000 | 5,    2,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqFindDataSelectionDisplayFrame::staticMetaObject = { {
    QMetaObject::SuperData::link<QWidget::staticMetaObject>(),
    qt_meta_stringdata_pqFindDataSelectionDisplayFrame.offsetsAndSizes,
    qt_meta_data_pqFindDataSelectionDisplayFrame,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqFindDataSelectionDisplayFrame_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqFindDataSelectionDisplayFrame, std::true_type>,
        // method 'setSelectedPort'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqOutputPort *, std::false_type>,
        // method 'setView'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqView *, std::false_type>,
        // method 'updatePanel'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'editLabelPropertiesSelection'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'editLabelPropertiesInteractiveSelection'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'onDataUpdated'
        QtPrivate::TypeAndForceComplete<void, std::false_type>
    >,
    nullptr
} };

void pqFindDataSelectionDisplayFrame::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqFindDataSelectionDisplayFrame *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->setSelectedPort((*reinterpret_cast< std::add_pointer_t<pqOutputPort*>>(_a[1]))); break;
        case 1: _t->setView((*reinterpret_cast< std::add_pointer_t<pqView*>>(_a[1]))); break;
        case 2: _t->updatePanel(); break;
        case 3: _t->editLabelPropertiesSelection(); break;
        case 4: _t->editLabelPropertiesInteractiveSelection(); break;
        case 5: _t->onDataUpdated(); break;
        default: ;
        }
    }
}

const QMetaObject *pqFindDataSelectionDisplayFrame::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqFindDataSelectionDisplayFrame::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqFindDataSelectionDisplayFrame.stringdata0))
        return static_cast<void*>(this);
    return QWidget::qt_metacast(_clname);
}

int pqFindDataSelectionDisplayFrame::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QWidget::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 6)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 6;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 6)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 6;
    }
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
