/****************************************************************************
** Meta object code from reading C++ file 'playerdialog.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.12.11)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../playerdialog.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'playerdialog.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.12.11. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_PlayerDialog_t {
    QByteArrayData data[19];
    char stringdata0[230];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_PlayerDialog_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_PlayerDialog_t qt_meta_stringdata_PlayerDialog = {
    {
QT_MOC_LITERAL(0, 0, 12), // "PlayerDialog"
QT_MOC_LITERAL(1, 13, 13), // "slot_setImage"
QT_MOC_LITERAL(2, 27, 0), // ""
QT_MOC_LITERAL(3, 28, 3), // "img"
QT_MOC_LITERAL(4, 32, 19), // "on_pb_start_clicked"
QT_MOC_LITERAL(5, 52, 20), // "on_pb_resume_clicked"
QT_MOC_LITERAL(6, 73, 19), // "on_pb_pause_clicked"
QT_MOC_LITERAL(7, 93, 18), // "on_pb_stop_clicked"
QT_MOC_LITERAL(8, 112, 23), // "slot_PlayerStateChanged"
QT_MOC_LITERAL(9, 136, 5), // "state"
QT_MOC_LITERAL(10, 142, 17), // "slot_getTotalTime"
QT_MOC_LITERAL(11, 160, 4), // "uSec"
QT_MOC_LITERAL(12, 165, 17), // "slot_TimerTimeOut"
QT_MOC_LITERAL(13, 183, 12), // "slot_PlayUrl"
QT_MOC_LITERAL(14, 196, 3), // "url"
QT_MOC_LITERAL(15, 200, 11), // "eventFilter"
QT_MOC_LITERAL(16, 212, 3), // "obj"
QT_MOC_LITERAL(17, 216, 7), // "QEvent*"
QT_MOC_LITERAL(18, 224, 5) // "event"

    },
    "PlayerDialog\0slot_setImage\0\0img\0"
    "on_pb_start_clicked\0on_pb_resume_clicked\0"
    "on_pb_pause_clicked\0on_pb_stop_clicked\0"
    "slot_PlayerStateChanged\0state\0"
    "slot_getTotalTime\0uSec\0slot_TimerTimeOut\0"
    "slot_PlayUrl\0url\0eventFilter\0obj\0"
    "QEvent*\0event"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_PlayerDialog[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
      10,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags
       1,    1,   64,    2, 0x08 /* Private */,
       4,    0,   67,    2, 0x08 /* Private */,
       5,    0,   68,    2, 0x08 /* Private */,
       6,    0,   69,    2, 0x08 /* Private */,
       7,    0,   70,    2, 0x08 /* Private */,
       8,    1,   71,    2, 0x08 /* Private */,
      10,    1,   74,    2, 0x08 /* Private */,
      12,    0,   77,    2, 0x08 /* Private */,
      13,    1,   78,    2, 0x08 /* Private */,
      15,    2,   81,    2, 0x08 /* Private */,

 // slots: parameters
    QMetaType::Void, QMetaType::QImage,    3,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Int,    9,
    QMetaType::Void, QMetaType::LongLong,   11,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString,   14,
    QMetaType::Bool, QMetaType::QObjectStar, 0x80000000 | 17,   16,   18,

       0        // eod
};

void PlayerDialog::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<PlayerDialog *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->slot_setImage((*reinterpret_cast< QImage(*)>(_a[1]))); break;
        case 1: _t->on_pb_start_clicked(); break;
        case 2: _t->on_pb_resume_clicked(); break;
        case 3: _t->on_pb_pause_clicked(); break;
        case 4: _t->on_pb_stop_clicked(); break;
        case 5: _t->slot_PlayerStateChanged((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 6: _t->slot_getTotalTime((*reinterpret_cast< qint64(*)>(_a[1]))); break;
        case 7: _t->slot_TimerTimeOut(); break;
        case 8: _t->slot_PlayUrl((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 9: { bool _r = _t->eventFilter((*reinterpret_cast< QObject*(*)>(_a[1])),(*reinterpret_cast< QEvent*(*)>(_a[2])));
            if (_a[0]) *reinterpret_cast< bool*>(_a[0]) = std::move(_r); }  break;
        default: ;
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject PlayerDialog::staticMetaObject = { {
    &QDialog::staticMetaObject,
    qt_meta_stringdata_PlayerDialog.data,
    qt_meta_data_PlayerDialog,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *PlayerDialog::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *PlayerDialog::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_PlayerDialog.stringdata0))
        return static_cast<void*>(this);
    return QDialog::qt_metacast(_clname);
}

int PlayerDialog::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QDialog::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 10)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 10;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 10)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 10;
    }
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
