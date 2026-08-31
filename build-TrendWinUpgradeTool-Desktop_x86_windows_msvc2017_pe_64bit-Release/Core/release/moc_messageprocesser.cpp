/****************************************************************************
** Meta object code from reading C++ file 'messageprocesser.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.12.12)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../Core/messageprocesser.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'messageprocesser.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.12.12. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_MessageProcesser_t {
    QByteArrayData data[8];
    char stringdata0[92];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_MessageProcesser_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_MessageProcesser_t qt_meta_stringdata_MessageProcesser = {
    {
QT_MOC_LITERAL(0, 0, 16), // "MessageProcesser"
QT_MOC_LITERAL(1, 17, 8), // "sigParse"
QT_MOC_LITERAL(2, 26, 0), // ""
QT_MOC_LITERAL(3, 27, 17), // "sigMessageArrived"
QT_MOC_LITERAL(4, 45, 9), // "recvArray"
QT_MOC_LITERAL(5, 55, 21), // "sigInterestMsgArrived"
QT_MOC_LITERAL(6, 77, 3), // "ack"
QT_MOC_LITERAL(7, 81, 10) // "OnReadData"

    },
    "MessageProcesser\0sigParse\0\0sigMessageArrived\0"
    "recvArray\0sigInterestMsgArrived\0ack\0"
    "OnReadData"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_MessageProcesser[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       4,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       3,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    0,   34,    2, 0x06 /* Public */,
       3,    1,   35,    2, 0x06 /* Public */,
       5,    1,   38,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
       7,    0,   41,    2, 0x09 /* Protected */,

 // signals: parameters
    QMetaType::Void,
    QMetaType::Void, QMetaType::QByteArray,    4,
    QMetaType::Void, QMetaType::UChar,    6,

 // slots: parameters
    QMetaType::Void,

       0        // eod
};

void MessageProcesser::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<MessageProcesser *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->sigParse(); break;
        case 1: _t->sigMessageArrived((*reinterpret_cast< QByteArray(*)>(_a[1]))); break;
        case 2: _t->sigInterestMsgArrived((*reinterpret_cast< quint8(*)>(_a[1]))); break;
        case 3: _t->OnReadData(); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (MessageProcesser::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MessageProcesser::sigParse)) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (MessageProcesser::*)(QByteArray );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MessageProcesser::sigMessageArrived)) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (MessageProcesser::*)(quint8 );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MessageProcesser::sigInterestMsgArrived)) {
                *result = 2;
                return;
            }
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject MessageProcesser::staticMetaObject = { {
    &QThread::staticMetaObject,
    qt_meta_stringdata_MessageProcesser.data,
    qt_meta_data_MessageProcesser,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *MessageProcesser::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *MessageProcesser::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_MessageProcesser.stringdata0))
        return static_cast<void*>(this);
    return QThread::qt_metacast(_clname);
}

int MessageProcesser::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QThread::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 4)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 4;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 4)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 4;
    }
    return _id;
}

// SIGNAL 0
void MessageProcesser::sigParse()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void MessageProcesser::sigMessageArrived(QByteArray _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)) };
    QMetaObject::activate(this, &staticMetaObject, 1, _a);
}

// SIGNAL 2
void MessageProcesser::sigInterestMsgArrived(quint8 _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)) };
    QMetaObject::activate(this, &staticMetaObject, 2, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
