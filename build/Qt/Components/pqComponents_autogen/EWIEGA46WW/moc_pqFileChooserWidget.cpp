/****************************************************************************
** Meta object code from reading C++ file 'pqFileChooserWidget.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../Qt/Components/pqFileChooserWidget.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pqFileChooserWidget.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_pqFileChooserWidget_t {
    uint offsetsAndSizes[26];
    char stringdata0[20];
    char stringdata1[17];
    char stringdata2[1];
    char stringdata3[16];
    char stringdata4[11];
    char stringdata5[26];
    char stringdata6[11];
    char stringdata7[10];
    char stringdata8[15];
    char stringdata9[10];
    char stringdata10[17];
    char stringdata11[16];
    char stringdata12[14];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_pqFileChooserWidget_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_pqFileChooserWidget_t qt_meta_stringdata_pqFileChooserWidget = {
    {
        QT_MOC_LITERAL(0, 19),  // "pqFileChooserWidget"
        QT_MOC_LITERAL(20, 16),  // "filenamesChanged"
        QT_MOC_LITERAL(37, 0),  // ""
        QT_MOC_LITERAL(38, 15),  // "filenameChanged"
        QT_MOC_LITERAL(54, 10),  // "chooseFile"
        QT_MOC_LITERAL(65, 25),  // "handleFileLineEditChanged"
        QT_MOC_LITERAL(91, 10),  // "fileString"
        QT_MOC_LITERAL(102, 9),  // "filenames"
        QT_MOC_LITERAL(112, 14),  // "singleFilename"
        QT_MOC_LITERAL(127, 9),  // "extension"
        QT_MOC_LITERAL(137, 16),  // "useDirectoryMode"
        QT_MOC_LITERAL(154, 15),  // "forceSingleFile"
        QT_MOC_LITERAL(170, 13)   // "acceptAnyFile"
    },
    "pqFileChooserWidget",
    "filenamesChanged",
    "",
    "filenameChanged",
    "chooseFile",
    "handleFileLineEditChanged",
    "fileString",
    "filenames",
    "singleFilename",
    "extension",
    "useDirectoryMode",
    "forceSingleFile",
    "acceptAnyFile"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_pqFileChooserWidget[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
       4,   14, // methods
       6,   48, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       2,       // signalCount

 // signals: name, argc, parameters, tag, flags, initial metatype offsets
       1,    1,   38,    2, 0x06,    7 /* Public */,
       3,    1,   41,    2, 0x06,    9 /* Public */,

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       4,    0,   44,    2, 0x09,   11 /* Protected */,
       5,    1,   45,    2, 0x09,   12 /* Protected */,

 // signals: parameters
    QMetaType::Void, QMetaType::QStringList,    2,
    QMetaType::Void, QMetaType::QString,    2,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString,    6,

 // properties: name, type, flags
       7, QMetaType::QStringList, 0x00115103, uint(-1), 0,
       8, QMetaType::QString, 0x00015103, uint(-1), 0,
       9, QMetaType::QString, 0x00015103, uint(-1), 0,
      10, QMetaType::Bool, 0x00015103, uint(-1), 0,
      11, QMetaType::Bool, 0x00015103, uint(-1), 0,
      12, QMetaType::Bool, 0x00015103, uint(-1), 0,

       0        // eod
};

Q_CONSTINIT const QMetaObject pqFileChooserWidget::staticMetaObject = { {
    QMetaObject::SuperData::link<QWidget::staticMetaObject>(),
    qt_meta_stringdata_pqFileChooserWidget.offsetsAndSizes,
    qt_meta_data_pqFileChooserWidget,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_pqFileChooserWidget_t,
        // property 'filenames'
        QtPrivate::TypeAndForceComplete<QStringList, std::true_type>,
        // property 'singleFilename'
        QtPrivate::TypeAndForceComplete<QString, std::true_type>,
        // property 'extension'
        QtPrivate::TypeAndForceComplete<QString, std::true_type>,
        // property 'useDirectoryMode'
        QtPrivate::TypeAndForceComplete<bool, std::true_type>,
        // property 'forceSingleFile'
        QtPrivate::TypeAndForceComplete<bool, std::true_type>,
        // property 'acceptAnyFile'
        QtPrivate::TypeAndForceComplete<bool, std::true_type>,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<pqFileChooserWidget, std::true_type>,
        // method 'filenamesChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QStringList &, std::false_type>,
        // method 'filenameChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        // method 'chooseFile'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'handleFileLineEditChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>
    >,
    nullptr
} };

void pqFileChooserWidget::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<pqFileChooserWidget *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->filenamesChanged((*reinterpret_cast< std::add_pointer_t<QStringList>>(_a[1]))); break;
        case 1: _t->filenameChanged((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1]))); break;
        case 2: _t->chooseFile(); break;
        case 3: _t->handleFileLineEditChanged((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1]))); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (pqFileChooserWidget::*)(const QStringList & );
            if (_t _q_method = &pqFileChooserWidget::filenamesChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (pqFileChooserWidget::*)(const QString & );
            if (_t _q_method = &pqFileChooserWidget::filenameChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 1;
                return;
            }
        }
    }else if (_c == QMetaObject::ReadProperty) {
        auto *_t = static_cast<pqFileChooserWidget *>(_o);
        (void)_t;
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast< QStringList*>(_v) = _t->filenames(); break;
        case 1: *reinterpret_cast< QString*>(_v) = _t->singleFilename(); break;
        case 2: *reinterpret_cast< QString*>(_v) = _t->extension(); break;
        case 3: *reinterpret_cast< bool*>(_v) = _t->useDirectoryMode(); break;
        case 4: *reinterpret_cast< bool*>(_v) = _t->forceSingleFile(); break;
        case 5: *reinterpret_cast< bool*>(_v) = _t->acceptAnyFile(); break;
        default: break;
        }
    } else if (_c == QMetaObject::WriteProperty) {
        auto *_t = static_cast<pqFileChooserWidget *>(_o);
        (void)_t;
        void *_v = _a[0];
        switch (_id) {
        case 0: _t->setFilenames(*reinterpret_cast< QStringList*>(_v)); break;
        case 1: _t->setSingleFilename(*reinterpret_cast< QString*>(_v)); break;
        case 2: _t->setExtension(*reinterpret_cast< QString*>(_v)); break;
        case 3: _t->setUseDirectoryMode(*reinterpret_cast< bool*>(_v)); break;
        case 4: _t->setForceSingleFile(*reinterpret_cast< bool*>(_v)); break;
        case 5: _t->setAcceptAnyFile(*reinterpret_cast< bool*>(_v)); break;
        default: break;
        }
    } else if (_c == QMetaObject::ResetProperty) {
    } else if (_c == QMetaObject::BindableProperty) {
    }
}

const QMetaObject *pqFileChooserWidget::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *pqFileChooserWidget::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_pqFileChooserWidget.stringdata0))
        return static_cast<void*>(this);
    return QWidget::qt_metacast(_clname);
}

int pqFileChooserWidget::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QWidget::qt_metacall(_c, _id, _a);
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
    }else if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty
            || _c == QMetaObject::ResetProperty || _c == QMetaObject::BindableProperty
            || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 6;
    }
    return _id;
}

// SIGNAL 0
void pqFileChooserWidget::filenamesChanged(const QStringList & _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}

// SIGNAL 1
void pqFileChooserWidget::filenameChanged(const QString & _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 1, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
