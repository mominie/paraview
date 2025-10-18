/****************************************************************************
** Meta object code from reading C++ file 'pqHelpWindow.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/Components/pqHelpWindow.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqHelpWindow.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqHelpWindow_t {
    uint offsetsAndSizes[26];
    char stringdata0[13];
    char stringdata1[13];
    char stringdata2[1];
    char stringdata3[9];
    char stringdata4[4];
    char stringdata5[13];
    char stringdata6[20];
    char stringdata7[11];
    char stringdata8[10];
    char stringdata9[21];
    char stringdata10[13];
    char stringdata11[15];
    char stringdata12[7];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqHelpWindow_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqHelpWindow_t qt_meta_stringdata_pqHelpWindow = {
    {
        QT_MOC_LITERAL(0, 12),  // "pqHelpWindow"
        QT_MOC_LITERAL(13, 12),  // "helpWarnings"
        QT_MOC_LITERAL(26, 0),  // ""
        QT_MOC_LITERAL(27, 8),  // "showPage"
        QT_MOC_LITERAL(36, 3),  // "url"
        QT_MOC_LITERAL(40, 12),  // "showHomePage"
        QT_MOC_LITERAL(53, 19),  // "saveCurrentHomePage"
        QT_MOC_LITERAL(73, 10),  // "goBackward"
        QT_MOC_LITERAL(84, 9),  // "goForward"
        QT_MOC_LITERAL(94, 20),  // "updateHistoryButtons"
        QT_MOC_LITERAL(115, 12),  // "setNameSpace"
        QT_MOC_LITERAL(128, 14),  // "namespace_name"
        QT_MOC_LITERAL(143, 6)   // "search"
    },
    "pqHelpWindow",
    "helpWarnings",
    "",
    "showPage",
    "url",
    "showHomePage",
    "saveCurrentHomePage",
    "goBackward",
    "goForward",
    "updateHistoryButtons",
    "setNameSpace",
    "namespace_name",
    "search"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqHelpWindow[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
      10,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       1,       // signalCount

 // signals: name, argc, parameters, tag, flags, initial metatype offsets
       1,    1,   74,    2, 0x06,    1 /* Public */,

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       3,    1,   77,    2, 0x0a,    3 /* Public */,
       3,    1,   80,    2, 0x0a,    5 /* Public */,
       5,    0,   83,    2, 0x0a,    7 /* Public */,
       6,    0,   84,    2, 0x0a,    8 /* Public */,
       7,    0,   85,    2, 0x0a,    9 /* Public */,
       8,    0,   86,    2, 0x0a,   10 /* Public */,
       9,    0,   87,    2, 0x0a,   11 /* Public */,
      10,    1,   88,    2, 0x0a,   12 /* Public */,
      12,    0,   91,    2, 0x09,   14 /* Protected */,

 // signals: parameters
    QMetaType::Void, QMetaType::QString,    2,

 // slots: parameters
    QMetaType::Void, QMetaType::QString,    4,
    QMetaType::Void, QMetaType::QUrl,    4,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString,   11,
    QMetaType::Void,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqHelpWindow::staticMetaObject = { {
    QMetaObject::SuperData::link<QMainWindow::staticMetaObject>(),
    qt_meta_stringdata_pqHelpWindow.offsetsAndSizes,
    qt_meta_data_pqHelpWindow,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqHelpWindow_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqHelpWindow, std::true_type>,
        // method 'helpWarnings'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        // method 'showPage'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        // method 'showPage'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QUrl &, std::false_type>,
        // method 'showHomePage'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'saveCurrentHomePage'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'goBackward'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'goForward'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'updateHistoryButtons'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'setNameSpace'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        // method 'search'
        QtPrivate::TypeAndForceComplete<void, std::false_type>
    >,
    nullptr
} };

void pqHelpWindow::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqHelpWindow *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->helpWarnings((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1]))); break;
        case 1: _t->showPage((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1]))); break;
        case 2: _t->showPage((*reinterpret_cast< std::add_pointer_t<QUrl>>(_a[1]))); break;
        case 3: _t->showHomePage(); break;
        case 4: _t->saveCurrentHomePage(); break;
        case 5: _t->goBackward(); break;
        case 6: _t->goForward(); break;
        case 7: _t->updateHistoryButtons(); break;
        case 8: _t->setNameSpace((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1]))); break;
        case 9: _t->search(); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (pqHelpWindow::*)(const QString & );
            if (_t _q_method = &pqHelpWindow::helpWarnings; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 0;
                return;
            }
        }
    }
}

const QMetaObject *pqHelpWindow::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqHelpWindow::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqHelpWindow.stringdata0))
        return static_cast<void*>(this);
    return QMainWindow::qt_metacast(_clname);
}

int pqHelpWindow::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QMainWindow::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 10)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 10;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 10)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 10;
    }
    return _id;
}

// SIGNAL 0
void pqHelpWindow::helpWarnings(const QString & _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
