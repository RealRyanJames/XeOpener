cmake_minimum_required(VERSION 3.16)

project(NotepadExe VERSION 0.1 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(Qt6 REQUIRED COMPONENTS Quick)
find_package(Qt6 REQUIRED COMPONENTS Widgets)

qt_standard_project_setup(REQUIRES 6.10)

qt_add_executable(appNotepadExe
    main.cpp
        main.cpp
)

qt_add_qml_module(appNotepadExe
    URI NotepadExe
    QML_FILES
        Main.qml
        SOURCES Functions.hpp
    RESOURCES ReleaseNotes0.2.md
)

# Qt for iOS sets MACOSX_BUNDLE_GUI_IDENTIFIER automatically since Qt 6.1.
# If you are developing for iOS or macOS you should consider setting an
# explicit, fixed bundle identifier manually though.
set_target_properties(appNotepadExe PROPERTIES
    #    MACOSX_BUNDLE_GUI_IDENTIFIER com.example.appNotepadExe
    MACOSX_BUNDLE_BUNDLE_VERSION ${PROJECT_VERSION}
    MACOSX_BUNDLE_SHORT_VERSION_STRING ${PROJECT_VERSION_MAJOR}.${PROJECT_VERSION_MINOR}
    MACOSX_BUNDLE TRUE
    WIN32_EXECUTABLE TRUE
)

target_link_libraries(appNotepadExe
    PRIVATE Qt6::Quick
)
target_link_libraries(appNotepadExe PRIVATE Qt6::Widgets)

install(TARGETS appNotepadExe
    BUNDLE DESTINATION .
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
)
