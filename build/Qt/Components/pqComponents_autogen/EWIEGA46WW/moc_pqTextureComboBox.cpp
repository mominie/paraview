/****************************************************************************
** Meta object code from reading C++ file 'pqTextureComboBox.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/Components/pqTextureComboBox.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqTextureComboBox.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqTextureComboBox_t {
    uint offsetsAndSizes[24];
    char stringdata0[18];
    char stringdata1[15];
    char stringdata2[1];
    char stringdata3[12];
    char stringdata4[8];
    char stringdata5[22];
    char stringdata6[6];
    char stringdata7[15];
    char stringdata8[16];
    char stringdata9[6];
    char stringdata10[6];
    char stringdata11[18];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqTextureComboBox_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqTextureComboBox_t qt_meta_stringdata_pqTextureComboBox = {
    {
        QT_MOC_LITERAL(0, 17),  // "pqTextureComboBox"
        QT_MOC_LITERAL(18, 14),  // "textureChanged"
        QT_MOC_LITERAL(33, 0),  // ""
        QT_MOC_LITERAL(34, 11),  // "vtkSMProxy*"
        QT_MOC_LITERAL(46, 7),  // "texture"
        QT_MOC_LITERAL(54, 21),  // "onCurrentIndexChanged"
        QT_MOC_LITERAL(76, 5),  // "index"
        QT_MOC_LITERAL(82, 14),  // "updateTextures"
        QT_MOC_LITERAL(97, 15),  // "proxyRegistered"
        QT_MOC_LITERAL(113, 5),  // "group"
        QT_MOC_LITERAL(119, 5),  // "proxy"
        QT_MOC_LITERAL(125, 17)   // "proxyUnRegistered"
    },
    "pqTextureComboBox",
    "textureChanged",
    "",
    "vtkSMProxy*",
    "texture",
    "onCurrentIndexChanged",
    "index",
    "updateTextures",
    "proxyRegistered",
    "group",
    "proxy",
    "proxyUnRegistered"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqTextureComboBox[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
       5,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       1,       // signalCount

 // signals: name, argc, parameters, tag, flags, initial metatype offsets
       1,    1,   44,    2, 0x06,    1 /* Public */,

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       5,    1,   47,    2, 0x09,    3 /* Protected */,
       7,    0,   50,    2, 0x09,    5 /* Protected */,
       8,    3,   51,    2, 0x09,    6 /* Protected */,
      11,    3,   58,    2, 0x09,   10 /* Protected */,

 // signals: parameters
    QMetaType::Void, 0x80000000 | 3,    4,

 // slots: parameters
    QMetaType::Void, QMetaType::Int,    6,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString, QMetaType::QString, 0x80000000 | 3,    9,    2,   10,
    QMetaType::Void, QMetaType::QString, QMetaType::QString, 0x80000000 | 3,    9,    2,   10,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqTextureComboBox::staticMetaObject = { {
    QMetaObject::SuperData::link<QComboBox::staticMetaObject>(),
    qt_meta_stringdata_pqTextureComboBox.offsetsAndSizes,
    qt_meta_data_pqTextureComboBox,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqTextureComboBox_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqTextureComboBox, std::true_type>,
        // method 'textureChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<vtkSMProxy *, std::false_type>,
        // method 'onCurrentIndexChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        // method 'updateTextures'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'proxyRegistered'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        QtPrivate::TypeAndForceComplete<vtkSMProxy *, std::false_type>,
        // method 'proxyUnRegistered'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        QtPrivate::TypeAndForceComplete<vtkSMProxy *, std::false_type>
    >,
    nullptr
} };

void pqTextureComboBox::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqTextureComboBox *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->textureChanged((*reinterpret_cast< std::add_pointer_t<vtkSMProxy*>>(_a[1]))); break;
        case 1: _t->onCurrentIndexChanged((*reinterpret_cast< std::add_pointer_t<int>>(_a[1]))); break;
        case 2: _t->updateTextures(); break;
        case 3: _t->proxyRegistered((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<QString>>(_a[2])),(*reinterpret_cast< std::add_pointer_t<vtkSMProxy*>>(_a[3]))); break;
        case 4: _t->proxyUnRegistered((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<QString>>(_a[2])),(*reinterpret_cast< std::add_pointer_t<vtkSMProxy*>>(_a[3]))); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (pqTextureComboBox::*)(vtkSMProxy * );
            if (_t _q_method = &pqTextureComboBox::textureChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 0;
                return;
            }
        }
    }
}

const QMetaObject *pqTextureComboBox::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqTextureComboBox::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqTextureComboBox.stringdata0))
        return static_cast<void*>(this);
    return QComboBox::qt_metacast(_clname);
}

int pqTextureComboBox::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QComboBox::qt_metacall(_c, _id, _a);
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

// SIGNAL 0
void pqTextureComboBox::textureChanged(vtkSMProxy * _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
