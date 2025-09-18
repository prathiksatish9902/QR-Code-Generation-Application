cmake_minimum_required(VERSION 3.16)

project(QRCodeApp LANGUAGES CXX)

# Require C++17
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Find Qt6
find_package(Qt6 6.2 REQUIRED COMPONENTS Quick)

# Sources
set(SOURCES
    main.cpp
    qrcodegen.cpp
    qrimageprovider.cpp
)

set(HEADERS
    qrcodegen.hpp
    qrimageprovider.h
)

qt_add_resources(QML_RESOURCES qml.qrc)

qt_add_executable(${PROJECT_NAME}
    ${SOURCES}
    ${HEADERS}
    ${QML_RESOURCES}
)

# Link against Qt Quick
target_link_libraries(${PROJECT_NAME}
    PRIVATE Qt6::Quick
)

# Deployment rules (optional, similar to your .pro)
if(UNIX AND NOT ANDROID)
    install(TARGETS ${PROJECT_NAME}
        RUNTIME DESTINATION /opt/${PROJECT_NAME}/bin
    )
endif()

