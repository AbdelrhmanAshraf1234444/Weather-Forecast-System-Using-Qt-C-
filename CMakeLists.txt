cmake_minimum_required(VERSION 3.19)
project(App1 LANGUAGES CXX)

#find_package(Qt6 6.5 REQUIRED COMPONENTS Core Widgets)
#find_package(Qt6 6.5 REQUIRED COMPONENTS Core Widgets Charts)
#find_package(Qt6 REQUIRED COMPONENTS Core Widgets)
find_package(Qt6 REQUIRED COMPONENTS Core Widgets Charts)

include_directories(
    "D:/programing/curl/curl-8.20.0_2-win64-mingw/include"
)
link_directories(
    "D:/programing/curl/curl-8.20.0_2-win64-mingw/lib"
)

qt_standard_project_setup()

qt_add_executable(APP2
    WIN32 MACOSX_BUNDLE
    main.cpp
    GUI/mainwindow.cpp
    GUI/mainwindow.h
    GUI/mainwindow.ui

    Cities/Cities.h
    Cities/Cities.cpp
    Data/DataAbstract.h
    Data/Data.h
    Data/Data.cpp
    Networking/CurlAbstract.h
    Networking/Curl.h
    Networking/Curl.cpp
    Json/RapidjsonAbstract.h
    Json/Rapidjson.h
    Json/Rapidjson.cpp



)

target_include_directories(APP2  PRIVATE
    "D:/programing/rapidjson-master/rapidjson-master/include"
    "D:/programing/curl/curl-8.20.0_2-win64-mingw/include"
)

target_link_directories(APP2  PRIVATE
    "D:/programing/curl/curl-8.20.0_2-win64-mingw/lib"
)

target_link_libraries(APP2
    PRIVATE
        Qt::Core
        Qt::Widgets
        Qt6::Charts
        curl
)

install(TARGETS APP2
    BUNDLE  DESTINATION .
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
)

qt_generate_deploy_app_script(
    TARGET APP2
    OUTPUT_SCRIPT deploy_script
    NO_UNSUPPORTED_PLATFORM_ERROR
)
install(SCRIPT ${deploy_script})
