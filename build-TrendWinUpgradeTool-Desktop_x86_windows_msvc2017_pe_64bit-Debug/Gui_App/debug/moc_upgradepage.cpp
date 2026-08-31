/****************************************************************************
** Meta object code from reading C++ file 'upgradepage.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.12.12)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../Gui_App/Page/CtrlPage/upgradepage.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'upgradepage.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.12.12. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_UpgradePage_t {
    QByteArrayData data[24];
    char stringdata0[430];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_UpgradePage_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_UpgradePage_t qt_meta_stringdata_UpgradePage = {
    {
QT_MOC_LITERAL(0, 0, 11), // "UpgradePage"
QT_MOC_LITERAL(1, 12, 15), // "sigStartUpgrade"
QT_MOC_LITERAL(2, 28, 0), // ""
QT_MOC_LITERAL(3, 29, 15), // "upgradeFilePath"
QT_MOC_LITERAL(4, 45, 5), // "devId"
QT_MOC_LITERAL(5, 51, 22), // "sigTermination_upgrade"
QT_MOC_LITERAL(6, 74, 15), // "sigQueryVersion"
QT_MOC_LITERAL(7, 90, 20), // "on_RefreshCtrlStatus"
QT_MOC_LITERAL(8, 111, 8), // "com_name"
QT_MOC_LITERAL(9, 120, 9), // "comStatus"
QT_MOC_LITERAL(10, 130, 16), // "On_HandleMessage"
QT_MOC_LITERAL(11, 147, 3), // "msg"
QT_MOC_LITERAL(12, 151, 32), // "on_btnRefreshUpgradeFile_clicked"
QT_MOC_LITERAL(13, 184, 35), // "on_upobj_combox_currentIndexC..."
QT_MOC_LITERAL(14, 220, 5), // "index"
QT_MOC_LITERAL(15, 226, 27), // "on_btn_StartUpgrade_clicked"
QT_MOC_LITERAL(16, 254, 25), // "on_btnStopUpgrade_clicked"
QT_MOC_LITERAL(17, 280, 30), // "on_UpdateUpGradeProcentageInfo"
QT_MOC_LITERAL(18, 311, 10), // "totalPacks"
QT_MOC_LITERAL(19, 322, 11), // "curSucPacks"
QT_MOC_LITERAL(20, 334, 23), // "on_RefreshUpGradeResult"
QT_MOC_LITERAL(21, 358, 34), // "UpGradeCtrlMgr::UpGrade_Resul..."
QT_MOC_LITERAL(22, 393, 9), // "up_result"
QT_MOC_LITERAL(23, 403, 26) // "on_btnQueryVersion_clicked"

    },
    "UpgradePage\0sigStartUpgrade\0\0"
    "upgradeFilePath\0devId\0sigTermination_upgrade\0"
    "sigQueryVersion\0on_RefreshCtrlStatus\0"
    "com_name\0comStatus\0On_HandleMessage\0"
    "msg\0on_btnRefreshUpgradeFile_clicked\0"
    "on_upobj_combox_currentIndexChanged\0"
    "index\0on_btn_StartUpgrade_clicked\0"
    "on_btnStopUpgrade_clicked\0"
    "on_UpdateUpGradeProcentageInfo\0"
    "totalPacks\0curSucPacks\0on_RefreshUpGradeResult\0"
    "UpGradeCtrlMgr::UpGrade_Result_Def\0"
    "up_result\0on_btnQueryVersion_clicked"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_UpgradePage[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
      12,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       3,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    2,   74,    2, 0x06 /* Public */,
       5,    0,   79,    2, 0x06 /* Public */,
       6,    1,   80,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
       7,    2,   83,    2, 0x0a /* Public */,
      10,    1,   88,    2, 0x0a /* Public */,
      12,    0,   91,    2, 0x08 /* Private */,
      13,    1,   92,    2, 0x08 /* Private */,
      15,    0,   95,    2, 0x08 /* Private */,
      16,    0,   96,    2, 0x08 /* Private */,
      17,    2,   97,    2, 0x08 /* Private */,
      20,    1,  102,    2, 0x08 /* Private */,
      23,    0,  105,    2, 0x08 /* Private */,

 // signals: parameters
    QMetaType::Void, QMetaType::QString, QMetaType::UChar,    3,    4,
    QMetaType::Void,
    QMetaType::Void, QMetaType::UChar,    4,

 // slots: parameters
    QMetaType::Void, QMetaType::QString, QMetaType::Bool,    8,    9,
    QMetaType::Void, QMetaType::QByteArray,   11,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Int,   14,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::UShort, QMetaType::UShort,   18,   19,
    QMetaType::Void, 0x80000000 | 21,   22,
    QMetaType::Void,

       0        // eod
};

void UpgradePage::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<UpgradePage *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->sigStartUpgrade((*reinterpret_cast< QString(*)>(_a[1])),(*reinterpret_cast< quint8(*)>(_a[2]))); break;
        case 1: _t->sigTermination_upgrade(); break;
        case 2: _t->sigQueryVersion((*reinterpret_cast< quint8(*)>(_a[1]))); break;
        case 3: _t->on_RefreshCtrlStatus((*reinterpret_cast< QString(*)>(_a[1])),(*reinterpret_cast< bool(*)>(_a[2]))); break;
        case 4: _t->On_HandleMessage((*reinterpret_cast< QByteArray(*)>(_a[1]))); break;
        case 5: _t->on_btnRefreshUpgradeFile_clicked(); break;
        case 6: _t->on_upobj_combox_currentIndexChanged((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 7: _t->on_btn_StartUpgrade_clicked(); break;
        case 8: _t->on_btnStopUpgrade_clicked(); break;
        case 9: _t->on_UpdateUpGradeProcentageInfo((*reinterpret_cast< quint16(*)>(_a[1])),(*reinterpret_cast< quint16(*)>(_a[2]))); break;
        case 10: _t->on_RefreshUpGradeResult((*reinterpret_cast< UpGradeCtrlMgr::UpGrade_Result_Def(*)>(_a[1]))); break;
        case 11: _t->on_btnQueryVersion_clicked(); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (UpgradePage::*)(QString , quint8 );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&UpgradePage::sigStartUpgrade)) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (UpgradePage::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&UpgradePage::sigTermination_upgrade)) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (UpgradePage::*)(quint8 );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&UpgradePage::sigQueryVersion)) {
                *result = 2;
                return;
            }
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject UpgradePage::staticMetaObject = { {
    &QWidget::staticMetaObject,
    qt_meta_stringdata_UpgradePage.data,
    qt_meta_data_UpgradePage,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *UpgradePage::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *UpgradePage::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_UpgradePage.stringdata0))
        return static_cast<void*>(this);
    return QWidget::qt_metacast(_clname);
}

int UpgradePage::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QWidget::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 12)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 12;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 12)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 12;
    }
    return _id;
}

// SIGNAL 0
void UpgradePage::sigStartUpgrade(QString _t1, quint8 _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)), const_cast<void*>(reinterpret_cast<const void*>(&_t2)) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}

// SIGNAL 1
void UpgradePage::sigTermination_upgrade()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}

// SIGNAL 2
void UpgradePage::sigQueryVersion(quint8 _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)) };
    QMetaObject::activate(this, &staticMetaObject, 2, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
