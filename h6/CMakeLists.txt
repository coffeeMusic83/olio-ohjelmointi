cmake_minimum_required(VERSION 3.19)
project(h6 LANGUAGES CXX)

find_package(Qt6 6.5 REQUIRED COMPONENTS Core)

qt_standard_project_setup()

qt_add_executable(h6
    main.cpp
    exampleclass.h exampleclass.cpp
)

target_link_libraries(h6
    PRIVATE
        Qt::Core
)

install(TARGETS h6
    BUNDLE  DESTINATION .
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
)
