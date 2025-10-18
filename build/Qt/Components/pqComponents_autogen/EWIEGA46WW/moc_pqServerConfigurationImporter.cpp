/****************************************************************************
** Meta object code from reading C++ file 'pqServerConfigurationImporter.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/Components/pqServerConfigurationImporter.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqServerConfigurationImporter.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqServerConfigurationImporter_t {
    uint offsetsAndSizes[24];
    char stringdata0[30];
    char stringdata1[18];
    char stringdata2[1];
    char stringdata3[22];
    char stringdata4[23];
    char stringdata5[15];
    char stringdata6[16];
    char stringdata7[20];
    char stringdata8[8];
    char stringdata9[20];
    char stringdata10[11];
    char stringdata11[16];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqServerConfigurationImporter_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqServerConfigurationImporter_t qt_meta_stringdata_pqServerConfigurationImporter = {
    {
        QT_MOC_LITERAL(0, 29),  // "pqServerConfigurationImporter"
        QT_MOC_LITERAL(30, 17),  // "incrementalUpdate"
        QT_MOC_LITERAL(48, 0),  // ""
        QT_MOC_LITERAL(49, 21),  // "configurationsUpdated"
        QT_MOC_LITERAL(71, 22),  // "authenticationRequired"
        QT_MOC_LITERAL(94, 14),  // "QNetworkReply*"
        QT_MOC_LITERAL(109, 15),  // "QAuthenticator*"
        QT_MOC_LITERAL(125, 19),  // "abortFetchTriggered"
        QT_MOC_LITERAL(145, 7),  // "message"
        QT_MOC_LITERAL(153, 19),  // "fetchConfigurations"
        QT_MOC_LITERAL(173, 10),  // "abortFetch"
        QT_MOC_LITERAL(184, 15)   // "readCurrentData"
    },
    "pqServerConfigurationImporter",
    "incrementalUpdate",
    "",
    "configurationsUpdated",
    "authenticationRequired",
    "QNetworkReply*",
    "QAuthenticator*",
    "abortFetchTriggered",
    "message",
    "fetchConfigurations",
    "abortFetch",
    "readCurrentData"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqServerConfigurationImporter[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
       8,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       5,       // signalCount

 // signals: name, argc, parameters, tag, flags, initial metatype offsets
       1,    0,   62,    2, 0x06,    1 /* Public */,
       3,    0,   63,    2, 0x06,    2 /* Public */,
       4,    2,   64,    2, 0x06,    3 /* Public */,
       7,    0,   69,    2, 0x06,    6 /* Public */,
       8,    1,   70,    2, 0x06,    7 /* Public */,

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       9,    0,   73,    2, 0x0a,    9 /* Public */,
      10,    0,   74,    2, 0x0a,   10 /* Public */,
      11,    0,   75,    2, 0x08,   11 /* Private */,

 // signals: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 5, 0x80000000 | 6,    2,    2,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString,    8,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqServerConfigurationImporter::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_meta_stringdata_pqServerConfigurationImporter.offsetsAndSizes,
    qt_meta_data_pqServerConfigurationImporter,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqServerConfigurationImporter_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqServerConfigurationImporter, std::true_type>,
        // method 'incrementalUpdate'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'configurationsUpdated'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'authenticationRequired'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<QNetworkReply *, std::false_type>,
        QtPrivate::TypeAndForceComplete<QAuthenticator *, std::false_type>,
        // method 'abortFetchTriggered'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'message'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        // method 'fetchConfigurations'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'abortFetch'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'readCurrentData'
        QtPrivate::TypeAndForceComplete<void, std::false_type>
    >,
    nullptr
} };

void pqServerConfigurationImporter::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqServerConfigurationImporter *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->incrementalUpdate(); break;
        case 1: _t->configurationsUpdated(); break;
        case 2: _t->authenticationRequired((*reinterpret_cast< std::add_pointer_t<QNetworkReply*>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<QAuthenticator*>>(_a[2]))); break;
        case 3: _t->abortFetchTriggered(); break;
        case 4: _t->message((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1]))); break;
        case 5: _t->fetchConfigurations(); break;
        case 6: _t->abortFetch(); break;
        case 7: _t->readCurrentData(); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (pqServerConfigurationImporter::*)();
            if (_t _q_method = &pqServerConfigurationImporter::incrementalUpdate; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (pqServerConfigurationImporter::*)();
            if (_t _q_method = &pqServerConfigurationImporter::configurationsUpdated; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (pqServerConfigurationImporter::*)(QNetworkReply * , QAuthenticator * );
            if (_t _q_method = &pqServerConfigurationImporter::authenticationRequired; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 2;
                return;
            }
        }
        {
            using _t = void (pqServerConfigurationImporter::*)();
            if (_t _q_method = &pqServerConfigurationImporter::abortFetchTriggered; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 3;
                return;
            }
        }
        {
            using _t = void (pqServerConfigurationImporter::*)(const QString & );
            if (_t _q_method = &pqServerConfigurationImporter::message; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 4;
                return;
            }
        }
    }
}

const QMetaObject *pqServerConfigurationImporter::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqServerConfigurationImporter::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqServerConfigurationImporter.stringdata0))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int pqServerConfigurationImporter::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 8)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 8;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 8)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 8;
    }
    return _id;
}

// SIGNAL 0
void pqServerConfigurationImporter::incrementalUpdate()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void pqServerConfigurationImporter::configurationsUpdated()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}

// SIGNAL 2
void pqServerConfigurationImporter::authenticationRequired(QNetworkReply * _t1, QAuthenticator * _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 2, _a);
}

// SIGNAL 3
void pqServerConfigurationImporter::abortFetchTriggered()
{
    QMetaObject::activate(this, &staticMetaObject, 3, nullptr);
}

// SIGNAL 4
void pqServerConfigurationImporter::message(const QString & _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 4, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
