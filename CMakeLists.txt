cmake_minimum_required(VERSION 3.16)

project(kursovaya)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

set(CMAKE_AUTOUIC ON)
set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTORCC ON)

find_package(Qt6 REQUIRED COMPONENTS Core Widgets)

set(SOURCES
    main.cpp
    computerclub.cpp
    login_dialog.cpp
    register_dialog.cpp
    session_dialog.cpp
    computer_dialog.cpp
    tariff_dialog.cpp
    managers/datamanager.cpp
    models/computer.cpp
    models/session.cpp
    models/tariff.cpp
    models/user.cpp
    user_manager_dialog.cpp
    session_manager_dialog.cpp
    session_details_dialog.cpp
)

set(HEADERS
    computerclub.h
    login_dialog.h
    register_dialog.h
    session_dialog.h
    computer_dialog.h
    tariff_dialog.h
    user_manager_dialog.h
    managers/datamanager.h
    models/computer.h
    models/session.h
    models/tariff.h
    models/user.h
    strategies/pricestrategy.h
    session_manager_dialog.h
    session_details_dialog.h
)

set(FORMS
    computerclub.ui
    login_dialog.ui
    register_dialog.ui
    session_dialog.ui
    computer_dialog.ui
    tariff_dialog.ui
    user_manager_dialog.ui
    session_manager_dialog.ui
    session_details_dialog.ui
)

add_executable(kursovaya ${SOURCES} ${HEADERS} ${FORMS}
    user_manager_dialog.h
    user_manager_dialog.cpp
    user_manager_dialog.ui
    session_manager_dialog.h
    session_manager_dialog.cpp
    session_manager_dialog.ui
    session_details_dialog.h
    session_details_dialog.cpp
    session_details_dialog.ui)

target_link_libraries(kursovaya Qt6::Core Qt6::Widgets)
target_include_directories(kursovaya PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}
    ${CMAKE_CURRENT_SOURCE_DIR}/managers
    ${CMAKE_CURRENT_SOURCE_DIR}/models
    ${CMAKE_CURRENT_SOURCE_DIR}/strategies
)