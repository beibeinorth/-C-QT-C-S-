#-------------------------------------------------
#
# Project created by QtCreator 2026-03-09T21:50:42
#
#-------------------------------------------------

QT       += core gui network

greaterThan(QT_MAJOR_VERSION, 4): QT += widgets

TARGET = ghtchat
TEMPLATE = app
RC_ICONS = icon.ico
DESTDIR = ./bin
# The following define makes your compiler emit warnings if you use
# any feature of Qt which as been marked as deprecated (the exact warnings
# depend on your compiler). Please consult the documentation of the
# deprecated API in order to know how to port your code away from it.
DEFINES += QT_DEPRECATED_WARNINGS

# You can also make your code fail to compile if you use deprecated APIs.
# In order to do so, uncomment the following line.
# You can also select to disable deprecated APIs only up to a certain version of Qt.
#DEFINES += QT_DISABLE_DEPRECATED_BEFORE=0x060000    # disables all the APIs deprecated before Qt 6.0.0


SOURCES += main.cpp\
        mainwindow.cpp \
    logindialog.cpp \
    registerdialog.cpp \
    global.cpp \
    httpmgr.cpp \
    timerbtn.cpp \
    clickedlabel.cpp \
    resetdialog.cpp \
    tcpmgr.cpp \
    usermgr.cpp \
    chatdialog.cpp \
    clickedbtn.cpp \
    customizeedit.cpp \
    chatuserlist.cpp \
    chatuserwid.cpp \
    listitembase.cpp \
    loadingdlg.cpp \
    chatpage.cpp \
    chatview.cpp \
    chatitembase.cpp \
    bubbleframe.cpp \
    textbubble.cpp \
    picturebubble.cpp \
    messagetextedit.cpp \
    statewidget.cpp \
    searchlist.cpp \
    userdata.cpp \
    adduseritem.cpp \
    findsuccessdlg.cpp \
    applyfriend.cpp \
    clickedoncelabel.cpp \
    friendlabel.cpp \
    contactuserlist.cpp \
    conuseritem.cpp \
    grouptipitem.cpp \
    applyfriendpage.cpp \
    applyfrienditem.cpp \
    applyfriendlist.cpp \
    findfaildlg.cpp \
    authenfriend.cpp

HEADERS  += mainwindow.h \
    logindialog.h \
    registerdialog.h \
    global.h \
    singleton.h \
    httpmgr.h \
    timerbtn.h \
    clickedlabel.h \
    resetdialog.h \
    tcpmgr.h \
    usermgr.h \
    chatdialog.h \
    clickedbtn.h \
    customizeedit.h \
    chatuserlist.h \
    chatuserwid.h \
    listitembase.h \
    loadingdlg.h \
    chatpage.h \
    chatview.h \
    chatitembase.h \
    bubbleframe.h \
    textbubble.h \
    picturebubble.h \
    messagetextedit.h \
    statewidget.h \
    searchlist.h \
    userdata.h \
    adduseritem.h \
    findsuccessdlg.h \
    applyfriend.h \
    clickedoncelabel.h \
    friendlabel.h \
    contactuserlist.h \
    conuseritem.h \
    grouptipitem.h \
    applyfriendpage.h \
    applyfrienditem.h \
    applyfriendlist.h \
    findfaildlg.h \
    authenfriend.h

FORMS    += mainwindow.ui \
    logindialog.ui \
    registerdialog.ui \
    resetdialog.ui \
    chatdialog.ui \
    chatuserwid.ui \
    loadingdlg.ui \
    chatpage.ui \
    adduseritem.ui \
    findsuccessdlg.ui \
    applyfriend.ui \
    friendlabel.ui \
    conuseritem.ui \
    grouptipitem.ui \
    applyfriendpage.ui \
    applyfrienditem.ui \
    findfaildlg.ui \
    authenfriend.ui

RESOURCES += \
    rc.qrc

DISTFILES += \
    config.ini

CONFIG(debug, debug | release) {
    #指定要拷贝的文件目录为工程目录下release目录下的所有dll、lib文件，例如工程目录在D:\QT\Test
    #PWD就为D:/QT/Test，DllFile = D:/QT/Test/release/*.dll
    TargetConfig = $${PWD}/config.ini
    #将输入目录中的"/"替换为"\"
    TargetConfig = $$replace(TargetConfig, /, \\)
    #将输出目录中的"/"替换为"\"
    OutputDir =  $${OUT_PWD}/$${DESTDIR}
    OutputDir = $$replace(OutputDir, /, \\)
    //执行copy命令
    QMAKE_POST_LINK += copy /Y \"$$TargetConfig\" \"$$OutputDir\" &

    StaticDir = $${PWD}/static
    StaticDir = $$replace(StaticDir, /, \\)
    QMAKE_POST_LINK += xcopy /Y /E /I \"$$StaticDir\" \"$$OutputDir\\static\\\"
} else {
    message("release mode")
    #指定要拷贝的文件目录为工程目录下release目录下的所有dll、lib文件，例如工程目录在D:\QT\Test
    #PWD就为D:/QT/Test，DllFile = D:/QT/Test/release/*.dll
    TargetConfig = $${PWD}/config.ini
    #将输入目录中的"/"替换为"\"
    TargetConfig = $$replace(TargetConfig, /, \\)
    #将输出目录中的"/"替换为"\"
    OutputDir =  $${OUT_PWD}/$${DESTDIR}
    OutputDir = $$replace(OutputDir, /, \\)
    //执行copy命令
    QMAKE_POST_LINK += copy /Y \"$$TargetConfig\" \"$$OutputDir\" &

    StaticDir = $${PWD}/static
    StaticDir = $$replace(StaticDir, /, \\)
    QMAKE_POST_LINK += xcopy /Y /E /I \"$$StaticDir\" \"$$OutputDir\\static\\\"
}










