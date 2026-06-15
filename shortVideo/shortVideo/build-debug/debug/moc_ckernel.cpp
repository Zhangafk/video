/****************************************************************************
** Meta object code from reading C++ file 'ckernel.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.12.11)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../ckernel.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'ckernel.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.12.11. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_UploadWorker_t {
    QByteArrayData data[7];
    char stringdata0[56];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_UploadWorker_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_UploadWorker_t qt_meta_stringdata_UploadWorker = {
    {
QT_MOC_LITERAL(0, 0, 12), // "UploadWorker"
QT_MOC_LITERAL(1, 13, 15), // "slot_UploadFile"
QT_MOC_LITERAL(2, 29, 0), // ""
QT_MOC_LITERAL(3, 30, 8), // "filepath"
QT_MOC_LITERAL(4, 39, 7), // "imgPath"
QT_MOC_LITERAL(5, 47, 5), // "Hobby"
QT_MOC_LITERAL(6, 53, 2) // "hy"

    },
    "UploadWorker\0slot_UploadFile\0\0filepath\0"
    "imgPath\0Hobby\0hy"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_UploadWorker[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       1,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags
       1,    3,   19,    2, 0x0a /* Public */,

 // slots: parameters
    QMetaType::Void, QMetaType::QString, QMetaType::QString, 0x80000000 | 5,    3,    4,    6,

       0        // eod
};

void UploadWorker::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<UploadWorker *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->slot_UploadFile((*reinterpret_cast< QString(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2])),(*reinterpret_cast< Hobby(*)>(_a[3]))); break;
        default: ;
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject UploadWorker::staticMetaObject = { {
    &QObject::staticMetaObject,
    qt_meta_stringdata_UploadWorker.data,
    qt_meta_data_UploadWorker,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *UploadWorker::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *UploadWorker::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_UploadWorker.stringdata0))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int UploadWorker::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 1)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 1;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 1)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 1;
    }
    return _id;
}
struct qt_meta_stringdata_CKernel_t {
    QByteArrayData data[30];
    char stringdata0[336];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_CKernel_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_CKernel_t qt_meta_stringdata_CKernel = {
    {
QT_MOC_LITERAL(0, 0, 7), // "CKernel"
QT_MOC_LITERAL(1, 8, 11), // "SIG_setName"
QT_MOC_LITERAL(2, 20, 0), // ""
QT_MOC_LITERAL(3, 21, 4), // "name"
QT_MOC_LITERAL(4, 26, 17), // "SIG_updateProcess"
QT_MOC_LITERAL(5, 44, 13), // "SIG_setPbplay"
QT_MOC_LITERAL(6, 58, 12), // "slot_destroy"
QT_MOC_LITERAL(7, 71, 19), // "slot_dealClientData"
QT_MOC_LITERAL(8, 91, 7), // "lSendIP"
QT_MOC_LITERAL(9, 99, 5), // "char*"
QT_MOC_LITERAL(10, 105, 3), // "buf"
QT_MOC_LITERAL(11, 109, 4), // "nlen"
QT_MOC_LITERAL(12, 114, 16), // "slot_loginCommit"
QT_MOC_LITERAL(13, 131, 8), // "password"
QT_MOC_LITERAL(14, 140, 19), // "slot_registerCommit"
QT_MOC_LITERAL(15, 160, 5), // "Hobby"
QT_MOC_LITERAL(16, 166, 15), // "slot_registerRs"
QT_MOC_LITERAL(17, 182, 12), // "slot_loginRs"
QT_MOC_LITERAL(18, 195, 13), // "slot_uploadRs"
QT_MOC_LITERAL(19, 209, 15), // "slot_downloadRs"
QT_MOC_LITERAL(20, 225, 16), // "slot_fileBlockRq"
QT_MOC_LITERAL(21, 242, 15), // "slot_UploadShow"
QT_MOC_LITERAL(22, 258, 15), // "slot_UploadFile"
QT_MOC_LITERAL(23, 274, 8), // "filepath"
QT_MOC_LITERAL(24, 283, 7), // "imgPath"
QT_MOC_LITERAL(25, 291, 2), // "hy"
QT_MOC_LITERAL(26, 294, 10), // "UploadFile"
QT_MOC_LITERAL(27, 305, 8), // "filePath"
QT_MOC_LITERAL(28, 314, 7), // "gifName"
QT_MOC_LITERAL(29, 322, 13) // "slot_GetVideo"

    },
    "CKernel\0SIG_setName\0\0name\0SIG_updateProcess\0"
    "SIG_setPbplay\0slot_destroy\0"
    "slot_dealClientData\0lSendIP\0char*\0buf\0"
    "nlen\0slot_loginCommit\0password\0"
    "slot_registerCommit\0Hobby\0slot_registerRs\0"
    "slot_loginRs\0slot_uploadRs\0slot_downloadRs\0"
    "slot_fileBlockRq\0slot_UploadShow\0"
    "slot_UploadFile\0filepath\0imgPath\0hy\0"
    "UploadFile\0filePath\0gifName\0slot_GetVideo"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_CKernel[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
      17,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       3,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    1,   99,    2, 0x06 /* Public */,
       4,    2,  102,    2, 0x06 /* Public */,
       5,    3,  107,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
       6,    0,  114,    2, 0x08 /* Private */,
       7,    3,  115,    2, 0x08 /* Private */,
      12,    2,  122,    2, 0x08 /* Private */,
      14,    3,  127,    2, 0x08 /* Private */,
      16,    2,  134,    2, 0x08 /* Private */,
      17,    2,  139,    2, 0x08 /* Private */,
      18,    2,  144,    2, 0x08 /* Private */,
      19,    2,  149,    2, 0x08 /* Private */,
      20,    2,  154,    2, 0x08 /* Private */,
      21,    0,  159,    2, 0x08 /* Private */,
      22,    3,  160,    2, 0x08 /* Private */,
      26,    3,  167,    2, 0x08 /* Private */,
      26,    2,  174,    2, 0x28 /* Private | MethodCloned */,
      29,    0,  179,    2, 0x08 /* Private */,

 // signals: parameters
    QMetaType::Void, QMetaType::QString,    3,
    QMetaType::Void, QMetaType::LongLong, QMetaType::LongLong,    2,    2,
    QMetaType::Void, QMetaType::QString, QMetaType::QString, QMetaType::QString,    2,    2,    2,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void, QMetaType::UInt, 0x80000000 | 9, QMetaType::Int,    8,   10,   11,
    QMetaType::Void, QMetaType::QString, QMetaType::QString,    3,   13,
    QMetaType::Void, QMetaType::QString, QMetaType::QString, 0x80000000 | 15,    3,   13,    2,
    QMetaType::Void, 0x80000000 | 9, QMetaType::Int,   10,   11,
    QMetaType::Void, 0x80000000 | 9, QMetaType::Int,   10,   11,
    QMetaType::Void, 0x80000000 | 9, QMetaType::Int,   10,   11,
    QMetaType::Void, 0x80000000 | 9, QMetaType::Int,   10,   11,
    QMetaType::Void, 0x80000000 | 9, QMetaType::Int,   10,   11,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString, QMetaType::QString, 0x80000000 | 15,   23,   24,   25,
    QMetaType::Void, QMetaType::QString, 0x80000000 | 15, QMetaType::QString,   27,   25,   28,
    QMetaType::Void, QMetaType::QString, 0x80000000 | 15,   27,   25,
    QMetaType::Void,

       0        // eod
};

void CKernel::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<CKernel *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->SIG_setName((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 1: _t->SIG_updateProcess((*reinterpret_cast< qint64(*)>(_a[1])),(*reinterpret_cast< qint64(*)>(_a[2]))); break;
        case 2: _t->SIG_setPbplay((*reinterpret_cast< QString(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2])),(*reinterpret_cast< QString(*)>(_a[3]))); break;
        case 3: _t->slot_destroy(); break;
        case 4: _t->slot_dealClientData((*reinterpret_cast< uint(*)>(_a[1])),(*reinterpret_cast< char*(*)>(_a[2])),(*reinterpret_cast< int(*)>(_a[3]))); break;
        case 5: _t->slot_loginCommit((*reinterpret_cast< QString(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2]))); break;
        case 6: _t->slot_registerCommit((*reinterpret_cast< QString(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2])),(*reinterpret_cast< Hobby(*)>(_a[3]))); break;
        case 7: _t->slot_registerRs((*reinterpret_cast< char*(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 8: _t->slot_loginRs((*reinterpret_cast< char*(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 9: _t->slot_uploadRs((*reinterpret_cast< char*(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 10: _t->slot_downloadRs((*reinterpret_cast< char*(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 11: _t->slot_fileBlockRq((*reinterpret_cast< char*(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 12: _t->slot_UploadShow(); break;
        case 13: _t->slot_UploadFile((*reinterpret_cast< QString(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2])),(*reinterpret_cast< Hobby(*)>(_a[3]))); break;
        case 14: _t->UploadFile((*reinterpret_cast< QString(*)>(_a[1])),(*reinterpret_cast< Hobby(*)>(_a[2])),(*reinterpret_cast< QString(*)>(_a[3]))); break;
        case 15: _t->UploadFile((*reinterpret_cast< QString(*)>(_a[1])),(*reinterpret_cast< Hobby(*)>(_a[2]))); break;
        case 16: _t->slot_GetVideo(); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (CKernel::*)(QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&CKernel::SIG_setName)) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (CKernel::*)(qint64 , qint64 );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&CKernel::SIG_updateProcess)) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (CKernel::*)(QString , QString , QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&CKernel::SIG_setPbplay)) {
                *result = 2;
                return;
            }
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject CKernel::staticMetaObject = { {
    &QObject::staticMetaObject,
    qt_meta_stringdata_CKernel.data,
    qt_meta_data_CKernel,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *CKernel::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *CKernel::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_CKernel.stringdata0))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int CKernel::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 17)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 17;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 17)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 17;
    }
    return _id;
}

// SIGNAL 0
void CKernel::SIG_setName(QString _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}

// SIGNAL 1
void CKernel::SIG_updateProcess(qint64 _t1, qint64 _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)), const_cast<void*>(reinterpret_cast<const void*>(&_t2)) };
    QMetaObject::activate(this, &staticMetaObject, 1, _a);
}

// SIGNAL 2
void CKernel::SIG_setPbplay(QString _t1, QString _t2, QString _t3)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)), const_cast<void*>(reinterpret_cast<const void*>(&_t2)), const_cast<void*>(reinterpret_cast<const void*>(&_t3)) };
    QMetaObject::activate(this, &staticMetaObject, 2, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
