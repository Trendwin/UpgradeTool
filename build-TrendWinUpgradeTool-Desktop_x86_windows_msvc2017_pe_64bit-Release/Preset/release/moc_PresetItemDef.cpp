/****************************************************************************
** Meta object code from reading C++ file 'PresetItemDef.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.12.12)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../Preset/PresetItemDef.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'PresetItemDef.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.12.12. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_CPreset_t {
    QByteArrayData data[11];
    char stringdata0[117];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_CPreset_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_CPreset_t qt_meta_stringdata_CPreset = {
    {
QT_MOC_LITERAL(0, 0, 7), // "CPreset"
QT_MOC_LITERAL(1, 8, 3), // "Key"
QT_MOC_LITERAL(2, 12, 14), // "PRT_ST_MCU_BEG"
QT_MOC_LITERAL(3, 27, 10), // "PRT_Bright"
QT_MOC_LITERAL(4, 38, 12), // "PRT_Exposure"
QT_MOC_LITERAL(5, 51, 8), // "PRT_Gain"
QT_MOC_LITERAL(6, 60, 7), // "PRT_LEN"
QT_MOC_LITERAL(7, 68, 14), // "PRT_ST_MCU_END"
QT_MOC_LITERAL(8, 83, 8), // "PRT_COMM"
QT_MOC_LITERAL(9, 92, 11), // "PRT_AD_COMM"
QT_MOC_LITERAL(10, 104, 12) // "PRT_Language"

    },
    "CPreset\0Key\0PRT_ST_MCU_BEG\0PRT_Bright\0"
    "PRT_Exposure\0PRT_Gain\0PRT_LEN\0"
    "PRT_ST_MCU_END\0PRT_COMM\0PRT_AD_COMM\0"
    "PRT_Language"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_CPreset[] = {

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
       1,    1, 0x0,    9,   19,

 // enum data: key, value
       2, uint(CPreset::PRT_ST_MCU_BEG),
       3, uint(CPreset::PRT_Bright),
       4, uint(CPreset::PRT_Exposure),
       5, uint(CPreset::PRT_Gain),
       6, uint(CPreset::PRT_LEN),
       7, uint(CPreset::PRT_ST_MCU_END),
       8, uint(CPreset::PRT_COMM),
       9, uint(CPreset::PRT_AD_COMM),
      10, uint(CPreset::PRT_Language),

       0        // eod
};

void CPreset::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    Q_UNUSED(_o);
    Q_UNUSED(_id);
    Q_UNUSED(_c);
    Q_UNUSED(_a);
}

QT_INIT_METAOBJECT const QMetaObject CPreset::staticMetaObject = { {
    &QObject::staticMetaObject,
    qt_meta_stringdata_CPreset.data,
    qt_meta_data_CPreset,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *CPreset::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *CPreset::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_CPreset.stringdata0))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int CPreset::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
