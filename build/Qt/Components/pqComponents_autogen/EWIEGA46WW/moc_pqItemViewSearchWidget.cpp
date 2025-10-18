/****************************************************************************
** Meta object code from reading C++ file 'pqItemViewSearchWidget.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/Components/pqItemViewSearchWidget.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqItemViewSearchWidget.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqItemViewSearchWidget_t {
    uint offsetsAndSizes[20];
    char stringdata0[23];
    char stringdata1[17];
    char stringdata2[1];
    char stringdata3[13];
    char stringdata4[9];
    char stringdata5[13];
    char stringdata6[15];
    char stringdata7[8];
    char stringdata8[5];
    char stringdata9[9];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqItemViewSearchWidget_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqItemViewSearchWidget_t qt_meta_stringdata_pqItemViewSearchWidget = {
    {
        QT_MOC_LITERAL(0, 22),  // "pqItemViewSearchWidget"
        QT_MOC_LITERAL(23, 16),  // "showSearchWidget"
        QT_MOC_LITERAL(40, 0),  // ""
        QT_MOC_LITERAL(41, 12),  // "updateSearch"
        QT_MOC_LITERAL(54, 8),  // "findNext"
        QT_MOC_LITERAL(63, 12),  // "findPrevious"
        QT_MOC_LITERAL(76, 14),  // "ItemSearchType"
        QT_MOC_LITERAL(91, 7),  // "Current"
        QT_MOC_LITERAL(99, 4),  // "Next"
        QT_MOC_LITERAL(104, 8)   // "Previous"
    },
    "pqItemViewSearchWidget",
    "showSearchWidget",
    "",
    "updateSearch",
    "findNext",
    "findPrevious",
    "ItemSearchType",
    "Current",
    "Next",
    "Previous"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqItemViewSearchWidget[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
       5,   14, // methods
       0,    0, // properties
       1,   51, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       1,    0,   44,    2, 0x0a,    1 /* Public */,
       3,    1,   45,    2, 0x09,    2 /* Protected */,
       3,    0,   48,    2, 0x09,    4 /* Protected */,
       4,    0,   49,    2, 0x09,    5 /* Protected */,
       5,    0,   50,    2, 0x09,    6 /* Protected */,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString,    2,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

 // enums: name, alias, flags, count, data
       6,    6, 0x0,    3,   56,

 // enum data: key, value
       7, uint(pqItemViewSearchWidget::Current),
       8, uint(pqItemViewSearchWidget::Next),
       9, uint(pqItemViewSearchWidget::Previous),

       0        // eod
};

Q_CONSTINIT const QMetaObject pqItemViewSearchWidget::staticMetaObject = { {
    QMetaObject::SuperData::link<QDialog::staticMetaObject>(),
    qt_meta_stringdata_pqItemViewSearchWidget.offsetsAndSizes,
    qt_meta_data_pqItemViewSearchWidget,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqItemViewSearchWidget_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqItemViewSearchWidget, std::true_type>,
        // method 'showSearchWidget'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'updateSearch'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<QString, std::false_type>,
        // method 'updateSearch'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'findNext'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'findPrevious'
        QtPrivate::TypeAndForceComplete<void, std::false_type>
    >,
    nullptr
} };

void pqItemViewSearchWidget::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqItemViewSearchWidget *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->showSearchWidget(); break;
        case 1: _t->updateSearch((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1]))); break;
        case 2: _t->updateSearch(); break;
        case 3: _t->findNext(); break;
        case 4: _t->findPrevious(); break;
        default: ;
        }
    }
}

const QMetaObject *pqItemViewSearchWidget::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqItemViewSearchWidget::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqItemViewSearchWidget.stringdata0))
        return static_cast<void*>(this);
    return QDialog::qt_metacast(_clname);
}

int pqItemViewSearchWidget::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QDialog::qt_metacall(_c, _id, _a);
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
