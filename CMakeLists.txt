cmake_minimum_required(VERSION 3.21)
project(Antnest VERSION 0.1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

find_package(Qt6 6.5 REQUIRED COMPONENTS
    Quick
    QuickControls2
)
qt_standard_project_setup(REQUIRES 6.5)

qt_add_executable(antnest
    MACOSX_BUNDLE
    src/app/main.cpp
)

set_source_files_properties(
    src/ui/Main.qml
    PROPERTIES QT_RESOURCE_ALIAS Main.qml
)
qt_add_qml_module(antnest
    URI Antnest
    VERSION 1.0
    QML_FILES
        src/ui/Main.qml
)

target_link_libraries(antnest
    PRIVATE
        Qt6::Quick
        Qt6::QuickControls2
)

set_target_properties(antnest PROPERTIES
    MACOSX_BUNDLE TRUE
    MACOSX_BUNDLE_BUNDLE_VERSION "${PROJECT_VERSION}"
    MACOSX_BUNDLE_SHORT_VERSION_STRING "${PROJECT_VERSION}"
)

