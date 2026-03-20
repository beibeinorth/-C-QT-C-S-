/****************************************************************************
** Meta object code from reading C++ file 'tcpmgr.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.8.0)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../ghtchat/tcpmgr.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'tcpmgr.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.8.0. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_TcpMgr_t {
    QByteArrayData data[22];
    char stringdata0[341];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_TcpMgr_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_TcpMgr_t qt_meta_stringdata_TcpMgr = {
    {
QT_MOC_LITERAL(0, 0, 6), // "TcpMgr"
QT_MOC_LITERAL(1, 7, 15), // "sig_con_success"
QT_MOC_LITERAL(2, 23, 0), // ""
QT_MOC_LITERAL(3, 24, 8), // "bsuccess"
QT_MOC_LITERAL(4, 33, 13), // "sig_send_data"
QT_MOC_LITERAL(5, 47, 5), // "ReqId"
QT_MOC_LITERAL(6, 53, 5), // "reqId"
QT_MOC_LITERAL(7, 59, 4), // "data"
QT_MOC_LITERAL(8, 64, 17), // "sig_swich_chatdlg"
QT_MOC_LITERAL(9, 82, 16), // "sig_login_failed"
QT_MOC_LITERAL(10, 99, 21), // "sig_connection_closed"
QT_MOC_LITERAL(11, 121, 15), // "sig_user_search"
QT_MOC_LITERAL(12, 137, 27), // "std::shared_ptr<SearchInfo>"
QT_MOC_LITERAL(13, 165, 16), // "sig_friend_apply"
QT_MOC_LITERAL(14, 182, 31), // "std::shared_ptr<AddFriendApply>"
QT_MOC_LITERAL(15, 214, 19), // "sig_add_auth_friend"
QT_MOC_LITERAL(16, 234, 25), // "std::shared_ptr<AuthInfo>"
QT_MOC_LITERAL(17, 260, 12), // "sig_auth_rsp"
QT_MOC_LITERAL(18, 273, 24), // "std::shared_ptr<AuthRsp>"
QT_MOC_LITERAL(19, 298, 16), // "slot_tcp_connect"
QT_MOC_LITERAL(20, 315, 10), // "ServerInfo"
QT_MOC_LITERAL(21, 326, 14) // "slot_send_data"

    },
    "TcpMgr\0sig_con_success\0\0bsuccess\0"
    "sig_send_data\0ReqId\0reqId\0data\0"
    "sig_swich_chatdlg\0sig_login_failed\0"
    "sig_connection_closed\0sig_user_search\0"
    "std::shared_ptr<SearchInfo>\0"
    "sig_friend_apply\0std::shared_ptr<AddFriendApply>\0"
    "sig_add_auth_friend\0std::shared_ptr<AuthInfo>\0"
    "sig_auth_rsp\0std::shared_ptr<AuthRsp>\0"
    "slot_tcp_connect\0ServerInfo\0slot_send_data"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_TcpMgr[] = {

 // content:
       7,       // revision
       0,       // classname
       0,    0, // classinfo
      11,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       9,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    1,   69,    2, 0x06 /* Public */,
       4,    2,   72,    2, 0x06 /* Public */,
       8,    0,   77,    2, 0x06 /* Public */,
       9,    1,   78,    2, 0x06 /* Public */,
      10,    0,   81,    2, 0x06 /* Public */,
      11,    1,   82,    2, 0x06 /* Public */,
      13,    1,   85,    2, 0x06 /* Public */,
      15,    1,   88,    2, 0x06 /* Public */,
      17,    1,   91,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
      19,    1,   94,    2, 0x0a /* Public */,
      21,    2,   97,    2, 0x0a /* Public */,

 // signals: parameters
    QMetaType::Void, QMetaType::Bool,    3,
    QMetaType::Void, 0x80000000 | 5, QMetaType::QByteArray,    6,    7,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Int,    2,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 12,    2,
    QMetaType::Void, 0x80000000 | 14,    2,
    QMetaType::Void, 0x80000000 | 16,    2,
    QMetaType::Void, 0x80000000 | 18,    2,

 // slots: parameters
    QMetaType::Void, 0x80000000 | 20,    2,
    QMetaType::Void, 0x80000000 | 5, QMetaType::QByteArray,    6,    7,

       0        // eod
};

void TcpMgr::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        TcpMgr *_t = static_cast<TcpMgr *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->sig_con_success((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 1: _t->sig_send_data((*reinterpret_cast< ReqId(*)>(_a[1])),(*reinterpret_cast< QByteArray(*)>(_a[2]))); break;
        case 2: _t->sig_swich_chatdlg(); break;
        case 3: _t->sig_login_failed((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 4: _t->sig_connection_closed(); break;
        case 5: _t->sig_user_search((*reinterpret_cast< std::shared_ptr<SearchInfo>(*)>(_a[1]))); break;
        case 6: _t->sig_friend_apply((*reinterpret_cast< std::shared_ptr<AddFriendApply>(*)>(_a[1]))); break;
        case 7: _t->sig_add_auth_friend((*reinterpret_cast< std::shared_ptr<AuthInfo>(*)>(_a[1]))); break;
        case 8: _t->sig_auth_rsp((*reinterpret_cast< std::shared_ptr<AuthRsp>(*)>(_a[1]))); break;
        case 9: _t->slot_tcp_connect((*reinterpret_cast< ServerInfo(*)>(_a[1]))); break;
        case 10: _t->slot_send_data((*reinterpret_cast< ReqId(*)>(_a[1])),(*reinterpret_cast< QByteArray(*)>(_a[2]))); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        void **func = reinterpret_cast<void **>(_a[1]);
        {
            typedef void (TcpMgr::*_t)(bool );
            if (*reinterpret_cast<_t *>(func) == static_cast<_t>(&TcpMgr::sig_con_success)) {
                *result = 0;
                return;
            }
        }
        {
            typedef void (TcpMgr::*_t)(ReqId , QByteArray );
            if (*reinterpret_cast<_t *>(func) == static_cast<_t>(&TcpMgr::sig_send_data)) {
                *result = 1;
                return;
            }
        }
        {
            typedef void (TcpMgr::*_t)();
            if (*reinterpret_cast<_t *>(func) == static_cast<_t>(&TcpMgr::sig_swich_chatdlg)) {
                *result = 2;
                return;
            }
        }
        {
            typedef void (TcpMgr::*_t)(int );
            if (*reinterpret_cast<_t *>(func) == static_cast<_t>(&TcpMgr::sig_login_failed)) {
                *result = 3;
                return;
            }
        }
        {
            typedef void (TcpMgr::*_t)();
            if (*reinterpret_cast<_t *>(func) == static_cast<_t>(&TcpMgr::sig_connection_closed)) {
                *result = 4;
                return;
            }
        }
        {
            typedef void (TcpMgr::*_t)(std::shared_ptr<SearchInfo> );
            if (*reinterpret_cast<_t *>(func) == static_cast<_t>(&TcpMgr::sig_user_search)) {
                *result = 5;
                return;
            }
        }
        {
            typedef void (TcpMgr::*_t)(std::shared_ptr<AddFriendApply> );
            if (*reinterpret_cast<_t *>(func) == static_cast<_t>(&TcpMgr::sig_friend_apply)) {
                *result = 6;
                return;
            }
        }
        {
            typedef void (TcpMgr::*_t)(std::shared_ptr<AuthInfo> );
            if (*reinterpret_cast<_t *>(func) == static_cast<_t>(&TcpMgr::sig_add_auth_friend)) {
                *result = 7;
                return;
            }
        }
        {
            typedef void (TcpMgr::*_t)(std::shared_ptr<AuthRsp> );
            if (*reinterpret_cast<_t *>(func) == static_cast<_t>(&TcpMgr::sig_auth_rsp)) {
                *result = 8;
                return;
            }
        }
    }
}

const QMetaObject TcpMgr::staticMetaObject = {
    { &QObject::staticMetaObject, qt_meta_stringdata_TcpMgr.data,
      qt_meta_data_TcpMgr,  qt_static_metacall, Q_NULLPTR, Q_NULLPTR}
};


const QMetaObject *TcpMgr::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *TcpMgr::qt_metacast(const char *_clname)
{
    if (!_clname) return Q_NULLPTR;
    if (!strcmp(_clname, qt_meta_stringdata_TcpMgr.stringdata0))
        return static_cast<void*>(const_cast< TcpMgr*>(this));
    if (!strcmp(_clname, "Singleton<TcpMgr>"))
        return static_cast< Singleton<TcpMgr>*>(const_cast< TcpMgr*>(this));
    if (!strcmp(_clname, "std::enable_shared_from_this<TcpMgr>"))
        return static_cast< std::enable_shared_from_this<TcpMgr>*>(const_cast< TcpMgr*>(this));
    return QObject::qt_metacast(_clname);
}

int TcpMgr::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 11)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 11;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 11)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 11;
    }
    return _id;
}

// SIGNAL 0
void TcpMgr::sig_con_success(bool _t1)
{
    void *_a[] = { Q_NULLPTR, const_cast<void*>(reinterpret_cast<const void*>(&_t1)) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}

// SIGNAL 1
void TcpMgr::sig_send_data(ReqId _t1, QByteArray _t2)
{
    void *_a[] = { Q_NULLPTR, const_cast<void*>(reinterpret_cast<const void*>(&_t1)), const_cast<void*>(reinterpret_cast<const void*>(&_t2)) };
    QMetaObject::activate(this, &staticMetaObject, 1, _a);
}

// SIGNAL 2
void TcpMgr::sig_swich_chatdlg()
{
    QMetaObject::activate(this, &staticMetaObject, 2, Q_NULLPTR);
}

// SIGNAL 3
void TcpMgr::sig_login_failed(int _t1)
{
    void *_a[] = { Q_NULLPTR, const_cast<void*>(reinterpret_cast<const void*>(&_t1)) };
    QMetaObject::activate(this, &staticMetaObject, 3, _a);
}

// SIGNAL 4
void TcpMgr::sig_connection_closed()
{
    QMetaObject::activate(this, &staticMetaObject, 4, Q_NULLPTR);
}

// SIGNAL 5
void TcpMgr::sig_user_search(std::shared_ptr<SearchInfo> _t1)
{
    void *_a[] = { Q_NULLPTR, const_cast<void*>(reinterpret_cast<const void*>(&_t1)) };
    QMetaObject::activate(this, &staticMetaObject, 5, _a);
}

// SIGNAL 6
void TcpMgr::sig_friend_apply(std::shared_ptr<AddFriendApply> _t1)
{
    void *_a[] = { Q_NULLPTR, const_cast<void*>(reinterpret_cast<const void*>(&_t1)) };
    QMetaObject::activate(this, &staticMetaObject, 6, _a);
}

// SIGNAL 7
void TcpMgr::sig_add_auth_friend(std::shared_ptr<AuthInfo> _t1)
{
    void *_a[] = { Q_NULLPTR, const_cast<void*>(reinterpret_cast<const void*>(&_t1)) };
    QMetaObject::activate(this, &staticMetaObject, 7, _a);
}

// SIGNAL 8
void TcpMgr::sig_auth_rsp(std::shared_ptr<AuthRsp> _t1)
{
    void *_a[] = { Q_NULLPTR, const_cast<void*>(reinterpret_cast<const void*>(&_t1)) };
    QMetaObject::activate(this, &staticMetaObject, 8, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
