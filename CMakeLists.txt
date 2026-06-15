cmake_minimum_required(VERSION 3.16)
project(QtDemo LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTOUIC ON)

find_package(Qt6 REQUIRED COMPONENTS Widgets)

add_executable(QtDemo
    main.cpp
    mainwindow.ui
    dialog1.ui
    MainWindow.h
    MainWindow.cpp
    Dialog1.h
    Dialog1.cpp
    Dialog2.h
    Dialog2.cpp
    GaugeWidget.h
    GaugeWidget.cpp
)

target_link_libraries(QtDemo PRIVATE Qt6::Widgets)