/****************************************************************************
** Meta object code from reading C++ file 'LoggerLevel.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.12.12)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../Logger/LoggerLevel.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'LoggerLevel.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.12.12. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_ErLevel_t {
    QByteArrayData data[7];
    char stringdata0[49];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_ErLevel_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_ErLevel_t qt_meta_stringdata_ErLevel = {
    {
QT_MOC_LITERAL(0, 0, 7), // "ErLevel"
QT_MOC_LITERAL(1, 8, 5), // "Level"
QT_MOC_LITERAL(2, 14, 6), // "eDebug"
QT_MOC_LITERAL(3, 21, 3), // "eAD"
QT_MOC_LITERAL(4, 25, 6), // "eTrace"
QT_MOC_LITERAL(5, 32, 6), // "eError"
QT_MOC_LITERAL(6, 39, 9) // "eCritical"

    },
    "ErLevel\0Level\0eDebug\0eAD\0eTrace\0eError\0"
    "eCritical"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_ErLevel[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       0,    0, // methods
       0,    0, // properties
       1,   14, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // enums: name, alias, flags, count, data
       1,    1, 0x0,    5,   19,

 // enum data: key, value
       2, uint(ErLevel::eDebug),
       3, uint(ErLevel::eAD),
       4, uint(ErLevel::eTrace),
       5, uint(ErLevel::eError),
       6, uint(ErLevel::eCritical),

       0        // eod
};

void ErLevel::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    Q_UNUSED(_o);
    Q_UNUSED(_id);
    Q_UNUSED(_c);
    Q_UNUSED(_a);
}

QT_INIT_METAOBJECT const QMetaObject ErLevel::staticMetaObject = { {
    &QObject::staticMetaObject,
    qt_meta_stringdata_ErLevel.data,
    qt_meta_data_ErLevel,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *ErLevel::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *ErLevel::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_ErLevel.stringdata0))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int ErLevel::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
