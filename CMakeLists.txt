cmake_minimum_required(VERSION 3.20)
project(BmiProjekt)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTORCC ON)
set(CMAKE_AUTOUIC ON)

find_package(Qt6 COMPONENTS Widgets REQUIRED)

# Hier müssen deine erstellten Dateien stehen
add_executable(BmiProjekt
    main.cpp
    bmifenster.cpp
    bmifenster.h
    bmifenster.ui
)

target_link_libraries(BmiProjekt PRIVATE Qt6::Widgets)
