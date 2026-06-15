/****************************************************************************
** Meta object code from reading C++ file 'uploaddialog.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.12.11)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../uploaddialog.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'uploaddialog.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.12.11. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_uploaddialog_t {
    QByteArrayData data[14];
    char stringdata0[151];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_uploaddialog_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_uploaddialog_t qt_meta_stringdata_uploaddialog = {
    {
QT_MOC_LITERAL(0, 0, 12), // "uploaddialog"
QT_MOC_LITERAL(1, 13, 17), // "SIG_GetOnePicture"
QT_MOC_LITERAL(2, 31, 0), // ""
QT_MOC_LITERAL(3, 32, 5), // "image"
QT_MOC_LITERAL(4, 38, 14), // "SIG_UploadFile"
QT_MOC_LITERAL(5, 53, 8), // "filepath"
QT_MOC_LITERAL(6, 62, 7), // "imaPath"
QT_MOC_LITERAL(7, 70, 5), // "Hobby"
QT_MOC_LITERAL(8, 76, 2), // "hy"
QT_MOC_LITERAL(9, 79, 18), // "on_pb_view_clicked"
QT_MOC_LITERAL(10, 98, 25), // "on_pb_beginUpload_clicked"
QT_MOC_LITERAL(11, 124, 18), // "slot_updateProcess"
QT_MOC_LITERAL(12, 143, 3), // "cur"
QT_MOC_LITERAL(13, 147, 3) // "max"

    },
    "uploaddialog\0SIG_GetOnePicture\0\0image\0"
    "SIG_UploadFile\0filepath\0imaPath\0Hobby\0"
    "hy\0on_pb_view_clicked\0on_pb_beginUpload_clicked\0"
    "slot_updateProcess\0cur\0max"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_uploaddialog[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       5,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       2,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    1,   39,    2, 0x06 /* Public */,
       4,    3,   42,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
       9,    0,   49,    2, 0x08 /* Private */,
      10,    0,   50,    2, 0x08 /* Private */,
      11,    2,   51,    2, 0x08 /* Private */,

 // signals: parameters
    QMetaType::Void, QMetaType::QImage,    3,
    QMetaType::Void, QMetaType::QString, QMetaType::QString, 0x80000000 | 7,    5,    6,    8,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::LongLong, QMetaType::LongLong,   12,   13,

       0        // eod
};

void uploaddialog::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<uploaddialog *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->SIG_GetOnePicture((*reinterpret_cast< QImage(*)>(_a[1]))); break;
        case 1: _t->SIG_UploadFile((*reinterpret_cast< QString(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2])),(*reinterpret_cast< Hobby(*)>(_a[3]))); break;
        case 2: _t->on_pb_view_clicked(); break;
        case 3: _t->on_pb_beginUpload_clicked(); break;
        case 4: _t->slot_updateProcess((*reinterpret_cast< qint64(*)>(_a[1])),(*reinterpret_cast< qint64(*)>(_a[2]))); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (uploaddialog::*)(QImage );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&uploaddialog::SIG_GetOnePicture)) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (uploaddialog::*)(QString , QString , Hobby );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&uploaddialog::SIG_UploadFile)) {
                *result = 1;
                return;
            }
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject uploaddialog::staticMetaObject = { {
    &QDialog::staticMetaObject,
    qt_meta_stringdata_uploaddialog.data,
    qt_meta_data_uploaddialog,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *uploaddialog::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *uploaddialog::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_uploaddialog.stringdata0))
        return static_cast<void*>(this);
    return QDialog::qt_metacast(_clname);
}

int uploaddialog::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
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
    return _id;
}

// SIGNAL 0
void uploaddialog::SIG_GetOnePicture(QImage _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}

// SIGNAL 1
void uploaddialog::SIG_UploadFile(QString _t1, QString _t2, Hobby _t3)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)), const_cast<void*>(reinterpret_cast<const void*>(&_t2)), const_cast<void*>(reinterpret_cast<const void*>(&_t3)) };
    QMetaObject::activate(this, &staticMetaObject, 1, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
