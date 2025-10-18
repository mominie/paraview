/****************************************************************************
** Meta object code from reading C++ file 'pqPipelineBrowserWidget.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/Components/pqPipelineBrowserWidget.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqPipelineBrowserWidget.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqPipelineBrowserWidget_t {
    uint offsetsAndSizes[18];
    char stringdata0[24];
    char stringdata1[10];
    char stringdata2[1];
    char stringdata3[14];
    char stringdata4[8];
    char stringdata5[19];
    char stringdata6[12];
    char stringdata7[6];
    char stringdata8[32];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqPipelineBrowserWidget_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqPipelineBrowserWidget_t qt_meta_stringdata_pqPipelineBrowserWidget = {
    {
        QT_MOC_LITERAL(0, 23),  // "pqPipelineBrowserWidget"
        QT_MOC_LITERAL(24, 9),  // "deleteKey"
        QT_MOC_LITERAL(34, 0),  // ""
        QT_MOC_LITERAL(35, 13),  // "setActiveView"
        QT_MOC_LITERAL(49, 7),  // "pqView*"
        QT_MOC_LITERAL(57, 18),  // "handleIndexClicked"
        QT_MOC_LITERAL(76, 11),  // "QModelIndex"
        QT_MOC_LITERAL(88, 5),  // "index"
        QT_MOC_LITERAL(94, 31)   // "expandWithModelIndexTranslation"
    },
    "pqPipelineBrowserWidget",
    "deleteKey",
    "",
    "setActiveView",
    "pqView*",
    "handleIndexClicked",
    "QModelIndex",
    "index",
    "expandWithModelIndexTranslation"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqPipelineBrowserWidget[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
       4,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       1,       // signalCount

 // signals: name, argc, parameters, tag, flags, initial metatype offsets
       1,    0,   38,    2, 0x06,    1 /* Public */,

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       3,    1,   39,    2, 0x0a,    2 /* Public */,
       5,    1,   42,    2, 0x09,    4 /* Protected */,
       8,    1,   45,    2, 0x09,    6 /* Protected */,

 // signals: parameters
    QMetaType::Void,

 // slots: parameters
    QMetaType::Void, 0x80000000 | 4,    2,
    QMetaType::Void, 0x80000000 | 6,    7,
    QMetaType::Void, 0x80000000 | 6,    2,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqPipelineBrowserWidget::staticMetaObject = { {
    QMetaObject::SuperData::link<pqFlatTreeView::staticMetaObject>(),
    qt_meta_stringdata_pqPipelineBrowserWidget.offsetsAndSizes,
    qt_meta_data_pqPipelineBrowserWidget,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqPipelineBrowserWidget_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqPipelineBrowserWidget, std::true_type>,
        // method 'deleteKey'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'setActiveView'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<pqView *, std::false_type>,
        // method 'handleIndexClicked'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QModelIndex &, std::false_type>,
        // method 'expandWithModelIndexTranslation'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QModelIndex &, std::false_type>
    >,
    nullptr
} };

void pqPipelineBrowserWidget::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqPipelineBrowserWidget *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->deleteKey(); break;
        case 1: _t->setActiveView((*reinterpret_cast< std::add_pointer_t<pqView*>>(_a[1]))); break;
        case 2: _t->handleIndexClicked((*reinterpret_cast< std::add_pointer_t<QModelIndex>>(_a[1]))); break;
        case 3: _t->expandWithModelIndexTranslation((*reinterpret_cast< std::add_pointer_t<QModelIndex>>(_a[1]))); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (pqPipelineBrowserWidget::*)();
            if (_t _q_method = &pqPipelineBrowserWidget::deleteKey; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 0;
                return;
            }
        }
    }
}

const QMetaObject *pqPipelineBrowserWidget::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqPipelineBrowserWidget::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqPipelineBrowserWidget.stringdata0))
        return static_cast<void*>(this);
    return pqFlatTreeView::qt_metacast(_clname);
}

int pqPipelineBrowserWidget::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = pqFlatTreeView::qt_metacall(_c, _id, _a);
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
    }
    return _id;
}

// SIGNAL 0
void pqPipelineBrowserWidget::deleteKey()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
