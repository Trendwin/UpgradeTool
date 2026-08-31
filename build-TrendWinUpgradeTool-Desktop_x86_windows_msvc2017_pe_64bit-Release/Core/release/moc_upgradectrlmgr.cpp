/****************************************************************************
** Meta object code from reading C++ file 'upgradectrlmgr.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.12.12)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../Core/upgradectrlmgr.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'upgradectrlmgr.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.12.12. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_UpGradeCtrlMgr_t {
    QByteArrayData data[28];
    char stringdata0[401];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_UpGradeCtrlMgr_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_UpGradeCtrlMgr_t qt_meta_stringdata_UpGradeCtrlMgr = {
    {
QT_MOC_LITERAL(0, 0, 14), // "UpGradeCtrlMgr"
QT_MOC_LITERAL(1, 15, 22), // "sigComPortStateChanged"
QT_MOC_LITERAL(2, 38, 0), // ""
QT_MOC_LITERAL(3, 39, 8), // "QString&"
QT_MOC_LITERAL(4, 48, 8), // "portName"
QT_MOC_LITERAL(5, 57, 8), // "isOpened"
QT_MOC_LITERAL(6, 66, 16), // "sigUpGradeResult"
QT_MOC_LITERAL(7, 83, 18), // "UpGrade_Result_Def"
QT_MOC_LITERAL(8, 102, 9), // "up_result"
QT_MOC_LITERAL(9, 112, 17), // "sigUpdateProgress"
QT_MOC_LITERAL(10, 130, 10), // "percentage"
QT_MOC_LITERAL(11, 141, 20), // "sigUpdateUpgardeInfo"
QT_MOC_LITERAL(12, 162, 10), // "totalPacks"
QT_MOC_LITERAL(13, 173, 11), // "curSucPacks"
QT_MOC_LITERAL(14, 185, 14), // "sigArrivedMesg"
QT_MOC_LITERAL(15, 200, 3), // "msg"
QT_MOC_LITERAL(16, 204, 19), // "onStartInstrUpgrade"
QT_MOC_LITERAL(17, 224, 15), // "upgradeFileName"
QT_MOC_LITERAL(18, 240, 5), // "devId"
QT_MOC_LITERAL(19, 246, 18), // "onTerminateUpgrade"
QT_MOC_LITERAL(20, 265, 21), // "onQueryDevVersionInfo"
QT_MOC_LITERAL(21, 287, 7), // "UPG_SUC"
QT_MOC_LITERAL(22, 295, 14), // "UPG_DATA_TRANS"
QT_MOC_LITERAL(23, 310, 18), // "UPG_FILE_NOT_EXIST"
QT_MOC_LITERAL(24, 329, 20), // "UPG_FILE_OPEN_FAILED"
QT_MOC_LITERAL(25, 350, 11), // "UPG_TIMEOUT"
QT_MOC_LITERAL(26, 362, 18), // "UPG_COMPORT_CLOSED"
QT_MOC_LITERAL(27, 381, 19) // "UPG_USER_TERMINATED"

    },
    "UpGradeCtrlMgr\0sigComPortStateChanged\0"
    "\0QString&\0portName\0isOpened\0"
    "sigUpGradeResult\0UpGrade_Result_Def\0"
    "up_result\0sigUpdateProgress\0percentage\0"
    "sigUpdateUpgardeInfo\0totalPacks\0"
    "curSucPacks\0sigArrivedMesg\0msg\0"
    "onStartInstrUpgrade\0upgradeFileName\0"
    "devId\0onTerminateUpgrade\0onQueryDevVersionInfo\0"
    "UPG_SUC\0UPG_DATA_TRANS\0UPG_FILE_NOT_EXIST\0"
    "UPG_FILE_OPEN_FAILED\0UPG_TIMEOUT\0"
    "UPG_COMPORT_CLOSED\0UPG_USER_TERMINATED"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_UpGradeCtrlMgr[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       8,   14, // methods
       0,    0, // properties
       1,   82, // enums/sets
       0,    0, // constructors
       0,       // flags
       5,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    2,   54,    2, 0x06 /* Public */,
       6,    1,   59,    2, 0x06 /* Public */,
       9,    1,   62,    2, 0x06 /* Public */,
      11,    2,   65,    2, 0x06 /* Public */,
      14,    1,   70,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
      16,    2,   73,    2, 0x0a /* Public */,
      19,    0,   78,    2, 0x0a /* Public */,
      20,    1,   79,    2, 0x0a /* Public */,

 // signals: parameters
    QMetaType::Void, 0x80000000 | 3, QMetaType::Bool,    4,    5,
    QMetaType::Void, 0x80000000 | 7,    8,
    QMetaType::Void, QMetaType::UChar,   10,
    QMetaType::Void, QMetaType::UShort, QMetaType::UShort,   12,   13,
    QMetaType::Void, QMetaType::QByteArray,   15,

 // slots: parameters
    QMetaType::Void, QMetaType::QString, QMetaType::UChar,   17,   18,
    QMetaType::Void,
    QMetaType::Void, QMetaType::UChar,   18,

 // enums: name, alias, flags, count, data
       7,    7, 0x0,    7,   87,

 // enum data: key, value
      21, uint(UpGradeCtrlMgr::UPG_SUC),
      22, uint(UpGradeCtrlMgr::UPG_DATA_TRANS),
      23, uint(UpGradeCtrlMgr::UPG_FILE_NOT_EXIST),
      24, uint(UpGradeCtrlMgr::UPG_FILE_OPEN_FAILED),
      25, uint(UpGradeCtrlMgr::UPG_TIMEOUT),
      26, uint(UpGradeCtrlMgr::UPG_COMPORT_CLOSED),
      27, uint(UpGradeCtrlMgr::UPG_USER_TERMINATED),

       0        // eod
};

void UpGradeCtrlMgr::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<UpGradeCtrlMgr *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->sigComPortStateChanged((*reinterpret_cast< QString(*)>(_a[1])),(*reinterpret_cast< bool(*)>(_a[2]))); break;
        case 1: _t->sigUpGradeResult((*reinterpret_cast< UpGrade_Result_Def(*)>(_a[1]))); break;
        case 2: _t->sigUpdateProgress((*reinterpret_cast< quint8(*)>(_a[1]))); break;
        case 3: _t->sigUpdateUpgardeInfo((*reinterpret_cast< quint16(*)>(_a[1])),(*reinterpret_cast< quint16(*)>(_a[2]))); break;
        case 4: _t->sigArrivedMesg((*reinterpret_cast< QByteArray(*)>(_a[1]))); break;
        case 5: _t->onStartInstrUpgrade((*reinterpret_cast< QString(*)>(_a[1])),(*reinterpret_cast< quint8(*)>(_a[2]))); break;
        case 6: _t->onTerminateUpgrade(); break;
        case 7: _t->onQueryDevVersionInfo((*reinterpret_cast< quint8(*)>(_a[1]))); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (UpGradeCtrlMgr::*)(QString & , bool );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&UpGradeCtrlMgr::sigComPortStateChanged)) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (UpGradeCtrlMgr::*)(UpGrade_Result_Def );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&UpGradeCtrlMgr::sigUpGradeResult)) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (UpGradeCtrlMgr::*)(quint8 );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&UpGradeCtrlMgr::sigUpdateProgress)) {
                *result = 2;
                return;
            }
        }
        {
            using _t = void (UpGradeCtrlMgr::*)(quint16 , quint16 );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&UpGradeCtrlMgr::sigUpdateUpgardeInfo)) {
                *result = 3;
                return;
            }
        }
        {
            using _t = void (UpGradeCtrlMgr::*)(QByteArray );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&UpGradeCtrlMgr::sigArrivedMesg)) {
                *result = 4;
                return;
            }
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject UpGradeCtrlMgr::staticMetaObject = { {
    &QObject::staticMetaObject,
    qt_meta_stringdata_UpGradeCtrlMgr.data,
    qt_meta_data_UpGradeCtrlMgr,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *UpGradeCtrlMgr::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *UpGradeCtrlMgr::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_UpGradeCtrlMgr.stringdata0))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int UpGradeCtrlMgr::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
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
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 8;
    }
    return _id;
}

// SIGNAL 0
void UpGradeCtrlMgr::sigComPortStateChanged(QString & _t1, bool _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)), const_cast<void*>(reinterpret_cast<const void*>(&_t2)) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}

// SIGNAL 1
void UpGradeCtrlMgr::sigUpGradeResult(UpGrade_Result_Def _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)) };
    QMetaObject::activate(this, &staticMetaObject, 1, _a);
}

// SIGNAL 2
void UpGradeCtrlMgr::sigUpdateProgress(quint8 _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)) };
    QMetaObject::activate(this, &staticMetaObject, 2, _a);
}

// SIGNAL 3
void UpGradeCtrlMgr::sigUpdateUpgardeInfo(quint16 _t1, quint16 _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)), const_cast<void*>(reinterpret_cast<const void*>(&_t2)) };
    QMetaObject::activate(this, &staticMetaObject, 3, _a);
}

// SIGNAL 4
void UpGradeCtrlMgr::sigArrivedMesg(QByteArray _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)) };
    QMetaObject::activate(this, &staticMetaObject, 4, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
