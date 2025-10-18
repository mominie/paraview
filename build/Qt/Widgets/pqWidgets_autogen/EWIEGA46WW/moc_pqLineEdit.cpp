/****************************************************************************
** Meta object code from reading C++ file 'pqLineEdit.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/Widgets/pqLineEdit.h"
#include <QtGui/qtextcursor.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqLineEdit.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqLineEdit_t {
    uint offsetsAndSizes[24];
    char stringdata0[11];
    char stringdata1[30];
    char stringdata2[1];
    char stringdata3[6];
    char stringdata4[22];
    char stringdata5[5];
    char stringdata6[40];
    char stringdata7[4];
    char stringdata8[13];
    char stringdata9[18];
    char stringdata10[6];
    char stringdata11[37];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqLineEdit_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqLineEdit_t qt_meta_stringdata_pqLineEdit = {
    {
        QT_MOC_LITERAL(0, 10),  // "pqLineEdit"
        QT_MOC_LITERAL(11, 29),  // "textChangedAndEditingFinished"
        QT_MOC_LITERAL(41, 0),  // ""
        QT_MOC_LITERAL(42, 5),  // "blank"
        QT_MOC_LITERAL(48, 21),  // "setTextAndResetCursor"
        QT_MOC_LITERAL(70, 4),  // "text"
        QT_MOC_LITERAL(75, 39),  // "setResetCursorPositionOnEditi..."
        QT_MOC_LITERAL(115, 3),  // "val"
        QT_MOC_LITERAL(119, 12),  // "onTextEdited"
        QT_MOC_LITERAL(132, 17),  // "onEditingFinished"
        QT_MOC_LITERAL(150, 5),  // "text2"
        QT_MOC_LITERAL(156, 36)   // "resetCursorPositionOnEditingF..."
    },
    "pqLineEdit",
    "textChangedAndEditingFinished",
    "",
    "blank",
    "setTextAndResetCursor",
    "text",
    "setResetCursorPositionOnEditingFinished",
    "val",
    "onTextEdited",
    "onEditingFinished",
    "text2",
    "resetCursorPositionOnEditingFinished"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqLineEdit[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
       6,   14, // methods
       2,   60, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       2,       // signalCount

 // signals: name, argc, parameters, tag, flags, initial metatype offsets
       1,    0,   50,    2, 0x06,    3 /* Public */,
       3,    0,   51,    2, 0x06,    4 /* Public */,

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       4,    1,   52,    2, 0x0a,    5 /* Public */,
       6,    1,   55,    2, 0x0a,    7 /* Public */,
       8,    0,   58,    2, 0x08,    9 /* Private */,
       9,    0,   59,    2, 0x08,   10 /* Private */,

 // signals: parameters
    QMetaType::Void,
    QMetaType::Void,

 // slots: parameters
    QMetaType::Void, QMetaType::QString,    5,
    QMetaType::Void, QMetaType::Bool,    7,
    QMetaType::Void,
    QMetaType::Void,

 // properties: name, type, flags
      10, QMetaType::QString, 0x00015003, uint(-1), 0,
      11, QMetaType::Bool, 0x00015103, uint(-1), 0,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqLineEdit::staticMetaObject = { {
    QMetaObject::SuperData::link<QLineEdit::staticMetaObject>(),
    qt_meta_stringdata_pqLineEdit.offsetsAndSizes,
    qt_meta_data_pqLineEdit,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqLineEdit_t,
        // property 'text2'
        QtPrivate::TypeAndForceComplete<QString, std::true_type>,
        // property 'resetCursorPositionOnEditingFinished'
        QtPrivate::TypeAndForceComplete<bool, std::true_type>,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqLineEdit, std::true_type>,
        // method 'textChangedAndEditingFinished'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'blank'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'setTextAndResetCursor'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        // method 'setResetCursorPositionOnEditingFinished'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<bool, std::false_type>,
        // method 'onTextEdited'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'onEditingFinished'
        QtPrivate::TypeAndForceComplete<void, std::false_type>
    >,
    nullptr
} };

void pqLineEdit::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqLineEdit *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->textChangedAndEditingFinished(); break;
        case 1: _t->blank(); break;
        case 2: _t->setTextAndResetCursor((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1]))); break;
        case 3: _t->setResetCursorPositionOnEditingFinished((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1]))); break;
        case 4: _t->onTextEdited(); break;
        case 5: _t->onEditingFinished(); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (pqLineEdit::*)();
            if (_t _q_method = &pqLineEdit::textChangedAndEditingFinished; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (pqLineEdit::*)();
            if (_t _q_method = &pqLineEdit::blank; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 1;
                return;
            }
        }
    }else if (_c == QMetaObject::ReadProperty) {
        auto *_t = static_cast<pqLineEdit *>(_o);
        (void)_t;
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast< QString*>(_v) = _t->text(); break;
        case 1: *reinterpret_cast< bool*>(_v) = _t->resetCursorPositionOnEditingFinished(); break;
        default: break;
        }
    } else if (_c == QMetaObject::WriteProperty) {
        auto *_t = static_cast<pqLineEdit *>(_o);
        (void)_t;
        void *_v = _a[0];
        switch (_id) {
        case 0: _t->setTextAndResetCursor(*reinterpret_cast< QString*>(_v)); break;
        case 1: _t->setResetCursorPositionOnEditingFinished(*reinterpret_cast< bool*>(_v)); break;
        default: break;
        }
    } else if (_c == QMetaObject::ResetProperty) {
    } else if (_c == QMetaObject::BindableProperty) {
    }
}

const QMetaObject *pqLineEdit::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqLineEdit::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqLineEdit.stringdata0))
        return static_cast<void*>(this);
    return QLineEdit::qt_metacast(_clname);
}

int pqLineEdit::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QLineEdit::qt_metacall(_c, _id, _a);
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
    }else if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty
            || _c == QMetaObject::ResetProperty || _c == QMetaObject::BindableProperty
            || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 2;
    }
    return _id;
}

// SIGNAL 0
void pqLineEdit::textChangedAndEditingFinished()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void pqLineEdit::blank()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
