/****************************************************************************
** Meta object code from reading C++ file 'loginDlg.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.12.12)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../Gui_App/Login/loginDlg.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'loginDlg.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.12.12. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_LogInDlg_t {
    QByteArrayData data[15];
    char stringdata0[136];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_LogInDlg_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_LogInDlg_t qt_meta_stringdata_LogInDlg = {
    {
QT_MOC_LITERAL(0, 0, 8), // "LogInDlg"
QT_MOC_LITERAL(1, 9, 18), // "sigLogErMsgChanged"
QT_MOC_LITERAL(2, 28, 0), // ""
QT_MOC_LITERAL(3, 29, 11), // "onUserLogIn"
QT_MOC_LITERAL(4, 41, 7), // "usrname"
QT_MOC_LITERAL(5, 49, 6), // "passwd"
QT_MOC_LITERAL(6, 56, 6), // "onExit"
QT_MOC_LITERAL(7, 63, 9), // "logErType"
QT_MOC_LITERAL(8, 73, 9), // "LogErType"
QT_MOC_LITERAL(9, 83, 9), // "userLogin"
QT_MOC_LITERAL(10, 93, 8), // "logErMsg"
QT_MOC_LITERAL(11, 102, 5), // "LG_OK"
QT_MOC_LITERAL(12, 108, 8), // "LG_NM_Er"
QT_MOC_LITERAL(13, 117, 8), // "LG_PW_Er"
QT_MOC_LITERAL(14, 126, 9) // "LG_ALL_Er"

    },
    "LogInDlg\0sigLogErMsgChanged\0\0onUserLogIn\0"
    "usrname\0passwd\0onExit\0logErType\0"
    "LogErType\0userLogin\0logErMsg\0LG_OK\0"
    "LG_NM_Er\0LG_PW_Er\0LG_ALL_Er"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_LogInDlg[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       5,   14, // methods
       1,   52, // properties
       1,   56, // enums/sets
       0,    0, // constructors
       0,       // flags
       1,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    0,   39,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
       3,    2,   40,    2, 0x09 /* Protected */,
       6,    0,   45,    2, 0x09 /* Protected */,

 // methods: name, argc, parameters, tag, flags
       7,    0,   46,    2, 0x02 /* Public */,
       9,    2,   47,    2, 0x02 /* Public */,

 // signals: parameters
    QMetaType::Void,

 // slots: parameters
    QMetaType::Void, QMetaType::QString, QMetaType::QString,    4,    5,
    QMetaType::Void,

 // methods: parameters
    0x80000000 | 8,
    QMetaType::Bool, QMetaType::QString, QMetaType::QString,    4,    5,

 // properties: name, type, flags
      10, QMetaType::QString, 0x00495103,

 // properties: notify_signal_id
       0,

 // enums: name, alias, flags, count, data
       8,    8, 0x0,    4,   61,

 // enum data: key, value
      11, uint(LogInDlg::LG_OK),
      12, uint(LogInDlg::LG_NM_Er),
      13, uint(LogInDlg::LG_PW_Er),
      14, uint(LogInDlg::LG_ALL_Er),

       0        // eod
};

void LogInDlg::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<LogInDlg *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->sigLogErMsgChanged(); break;
        case 1: _t->onUserLogIn((*reinterpret_cast< QString(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2]))); break;
        case 2: _t->onExit(); break;
        case 3: { LogErType _r = _t->logErType();
            if (_a[0]) *reinterpret_cast< LogErType*>(_a[0]) = std::move(_r); }  break;
        case 4: { bool _r = _t->userLogin((*reinterpret_cast< QString(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2])));
            if (_a[0]) *reinterpret_cast< bool*>(_a[0]) = std::move(_r); }  break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (LogInDlg::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&LogInDlg::sigLogErMsgChanged)) {
                *result = 0;
                return;
            }
        }
    }
#ifndef QT_NO_PROPERTIES
    else if (_c == QMetaObject::ReadProperty) {
        auto *_t = static_cast<LogInDlg *>(_o);
        Q_UNUSED(_t)
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast< QString*>(_v) = _t->logErMsg(); break;
        default: break;
        }
    } else if (_c == QMetaObject::WriteProperty) {
        auto *_t = static_cast<LogInDlg *>(_o);
        Q_UNUSED(_t)
        void *_v = _a[0];
        switch (_id) {
        case 0: _t->setLogErMsg(*reinterpret_cast< QString*>(_v)); break;
        default: break;
        }
    } else if (_c == QMetaObject::ResetProperty) {
    }
#endif // QT_NO_PROPERTIES
}

QT_INIT_METAOBJECT const QMetaObject LogInDlg::staticMetaObject = { {
    &QDialog::staticMetaObject,
    qt_meta_stringdata_LogInDlg.data,
    qt_meta_data_LogInDlg,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *LogInDlg::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *LogInDlg::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_LogInDlg.stringdata0))
        return static_cast<void*>(this);
    return QDialog::qt_metacast(_clname);
}

int LogInDlg::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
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
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 5;
    }
#ifndef QT_NO_PROPERTIES
    else if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty
            || _c == QMetaObject::ResetProperty || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 1;
    } else if (_c == QMetaObject::QueryPropertyDesignable) {
        _id -= 1;
    } else if (_c == QMetaObject::QueryPropertyScriptable) {
        _id -= 1;
    } else if (_c == QMetaObject::QueryPropertyStored) {
        _id -= 1;
    } else if (_c == QMetaObject::QueryPropertyEditable) {
        _id -= 1;
    } else if (_c == QMetaObject::QueryPropertyUser) {
        _id -= 1;
    }
#endif // QT_NO_PROPERTIES
    return _id;
}

// SIGNAL 0
void LogInDlg::sigLogErMsgChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
