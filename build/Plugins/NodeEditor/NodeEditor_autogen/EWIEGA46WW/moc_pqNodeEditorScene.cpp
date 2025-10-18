/****************************************************************************
** Meta object code from reading C++ file 'pqNodeEditorScene.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Plugins/NodeEditor/pqNodeEditorScene.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqNodeEditorScene.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqNodeEditorScene_t {
    uint offsetsAndSizes[26];
    char stringdata0[18];
    char stringdata1[23];
    char stringdata2[1];
    char stringdata3[10];
    char stringdata4[9];
    char stringdata5[9];
    char stringdata6[7];
    char stringdata7[7];
    char stringdata8[14];
    char stringdata9[48];
    char stringdata10[6];
    char stringdata11[62];
    char stringdata12[6];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqNodeEditorScene_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqNodeEditorScene_t qt_meta_stringdata_pqNodeEditorScene = {
    {
        QT_MOC_LITERAL(0, 17),  // "pqNodeEditorScene"
        QT_MOC_LITERAL(18, 22),  // "edgeDragAndDropRelease"
        QT_MOC_LITERAL(41, 0),  // ""
        QT_MOC_LITERAL(42, 9),  // "vtkIdType"
        QT_MOC_LITERAL(52, 8),  // "fromNode"
        QT_MOC_LITERAL(61, 8),  // "fromPort"
        QT_MOC_LITERAL(70, 6),  // "toNode"
        QT_MOC_LITERAL(77, 6),  // "toPort"
        QT_MOC_LITERAL(84, 13),  // "computeLayout"
        QT_MOC_LITERAL(98, 47),  // "std::unordered_map<vtkIdType,..."
        QT_MOC_LITERAL(146, 5),  // "nodes"
        QT_MOC_LITERAL(152, 61),  // "std::unordered_map<vtkIdType,..."
        QT_MOC_LITERAL(214, 5)   // "edges"
    },
    "pqNodeEditorScene",
    "edgeDragAndDropRelease",
    "",
    "vtkIdType",
    "fromNode",
    "fromPort",
    "toNode",
    "toPort",
    "computeLayout",
    "std::unordered_map<vtkIdType,pqNodeEditorNode*>",
    "nodes",
    "std::unordered_map<vtkIdType,std::vector<pqNodeEditorEdge*>>&",
    "edges"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqNodeEditorScene[] = {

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
       1,    4,   26,    2, 0x06,    1 /* Public */,

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       8,    2,   35,    2, 0x0a,    6 /* Public */,

 // signals: parameters
    QMetaType::Void, 0x80000000 | 3, QMetaType::Int, 0x80000000 | 3, QMetaType::Int,    4,    5,    6,    7,

 // slots: parameters
    QMetaType::Int, 0x80000000 | 9, 0x80000000 | 11,   10,   12,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqNodeEditorScene::staticMetaObject = { {
    QMetaObject::SuperData::link<QGraphicsScene::staticMetaObject>(),
    qt_meta_stringdata_pqNodeEditorScene.offsetsAndSizes,
    qt_meta_data_pqNodeEditorScene,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqNodeEditorScene_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqNodeEditorScene, std::true_type>,
        // method 'edgeDragAndDropRelease'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<vtkIdType, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        QtPrivate::TypeAndForceComplete<vtkIdType, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        // method 'computeLayout'
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        QtPrivate::TypeAndForceComplete<const std::unordered_map<vtkIdType,pqNodeEditorNode*> &, std::false_type>,
        QtPrivate::TypeAndForceComplete<std::unordered_map<vtkIdType,std::vector<pqNodeEditorEdge*>> &, std::false_type>
    >,
    nullptr
} };

void pqNodeEditorScene::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqNodeEditorScene *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->edgeDragAndDropRelease((*reinterpret_cast< std::add_pointer_t<vtkIdType>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<int>>(_a[2])),(*reinterpret_cast< std::add_pointer_t<vtkIdType>>(_a[3])),(*reinterpret_cast< std::add_pointer_t<int>>(_a[4]))); break;
        case 1: { int _r = _t->computeLayout((*reinterpret_cast< std::add_pointer_t<std::unordered_map<vtkIdType,pqNodeEditorNode*>>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<std::unordered_map<vtkIdType,std::vector<pqNodeEditorEdge*>>&>>(_a[2])));
            if (_a[0]) *reinterpret_cast< int*>(_a[0]) = std::move(_r); }  break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (pqNodeEditorScene::*)(vtkIdType , int , vtkIdType , int );
            if (_t _q_method = &pqNodeEditorScene::edgeDragAndDropRelease; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 0;
                return;
            }
        }
    }
}

const QMetaObject *pqNodeEditorScene::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqNodeEditorScene::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqNodeEditorScene.stringdata0))
        return static_cast<void*>(this);
    return QGraphicsScene::qt_metacast(_clname);
}

int pqNodeEditorScene::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QGraphicsScene::qt_metacall(_c, _id, _a);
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
void pqNodeEditorScene::edgeDragAndDropRelease(vtkIdType _t1, int _t2, vtkIdType _t3, int _t4)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t3))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t4))) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
