/****************************************************************************
** Meta object code from reading C++ file 'user.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.12.12)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../UserLogin/user.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'user.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.12.12. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_User_t {
    QByteArrayData data[12];
    char stringdata0[126];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_User_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_User_t qt_meta_stringdata_User = {
    {
QT_MOC_LITERAL(0, 0, 4), // "User"
QT_MOC_LITERAL(1, 5, 8), // "UserType"
QT_MOC_LITERAL(2, 14, 11), // "eSuperAdmin"
QT_MOC_LITERAL(3, 26, 10), // "eProducter"
QT_MOC_LITERAL(4, 37, 9), // "eEngineer"
QT_MOC_LITERAL(5, 47, 6), // "eAdmin"
QT_MOC_LITERAL(6, 54, 5), // "eUser"
QT_MOC_LITERAL(7, 60, 8), // "RoleType"
QT_MOC_LITERAL(8, 69, 13), // "eR_Ad_Setting"
QT_MOC_LITERAL(9, 83, 15), // "eR_View_ATFocus"
QT_MOC_LITERAL(10, 99, 17), // "eR_SKIP_Boot_Step"
QT_MOC_LITERAL(11, 117, 8) // "eR_Audit"

    },
    "User\0UserType\0eSuperAdmin\0eProducter\0"
    "eEngineer\0eAdmin\0eUser\0RoleType\0"
    "eR_Ad_Setting\0eR_View_ATFocus\0"
    "eR_SKIP_Boot_Step\0eR_Audit"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_User[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       0,    0, // methods
       0,    0, // properties
       2,   14, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // enums: name, alias, flags, count, data
       1,    1, 0x0,    5,   24,
       7,    7, 0x0,    4,   34,

 // enum data: key, value
       2, uint(User::eSuperAdmin),
       3, uint(User::eProducter),
       4, uint(User::eEngineer),
       5, uint(User::eAdmin),
       6, uint(User::eUser),
       8, uint(User::eR_Ad_Setting),
       9, uint(User::eR_View_ATFocus),
      10, uint(User::eR_SKIP_Boot_Step),
      11, uint(User::eR_Audit),

       0        // eod
};

void User::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    Q_UNUSED(_o);
    Q_UNUSED(_id);
    Q_UNUSED(_c);
    Q_UNUSED(_a);
}

QT_INIT_METAOBJECT const QMetaObject User::staticMetaObject = { {
    &QObject::staticMetaObject,
    qt_meta_stringdata_User.data,
    qt_meta_data_User,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *User::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *User::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_User.stringdata0))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int User::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
