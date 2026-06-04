cmake_minimum_required(VERSION 3.16)
project(skysurf-browser VERSION 1.0.0 LANGUAGES CXX)

# Set C++ standard
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Build options
option(BUILD_TESTS "Build unit tests" ON)
option(BUILD_SHARED_LIBS "Build shared libraries" OFF)
option(ENABLE_TOR "Enable Tor integration" ON)
option(ENABLE_SANITIZERS "Enable address sanitizer" OFF)

# Output directories
set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/bin)
set(CMAKE_LIBRARY_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/lib)
set(CMAKE_ARCHIVE_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/lib)

# Compiler flags
if(MSVC)
    add_compile_options(/W4 /WX)
else()
    add_compile_options(-Wall -Wextra -Wpedantic)
    if(ENABLE_SANITIZERS)
        add_compile_options(-fsanitize=address -fno-omit-frame-pointer)
        add_link_options(-fsanitize=address)
    endif()
endif()

# Find required packages
find_package(Threads REQUIRED)
find_package(OpenSSL REQUIRED)
find_package(CURL REQUIRED)

# Optional packages for GTK UI
find_package(PkgConfig)
if(PkgConfig_FOUND)
    pkg_check_modules(GTK gtk+-3.0)
endif()

# Source files - Core
set(SKYSURF_CORE_SOURCES
    src/core/main.cc
    src/core/browser.cc
    src/core/browser.h
    src/core/command_line.cc
    src/core/command_line.h
    src/core/window.cc
    src/core/window.h
)

# Source files - Tor
set(SKYSURF_TOR_SOURCES
    src/tor/tor_manager.cc
    src/tor/tor_manager.h
)

# Source files - Security
set(SKYSURF_SECURITY_SOURCES
    src/security/security_manager.cc
    src/security/security_manager.h
)

# Source files - Networking
set(SKYSURF_NETWORKING_SOURCES
    src/networking/http_client.cc
    src/networking/http_client.h
    src/networking/proxy_manager.cc
    src/networking/proxy_manager.h
    src/networking/certificate_validator.cc
    src/networking/certificate_validator.h
)

# Source files - Storage
set(SKYSURF_STORAGE_SOURCES
    src/storage/storage_manager.cc
    src/storage/storage_manager.h
    src/storage/cache_manager.cc
    src/storage/cache_manager.h
    src/storage/database.cc
    src/storage/database.h
)

# Combine all sources
set(SKYSURF_SOURCES
    ${SKYSURF_CORE_SOURCES}
    ${SKYSURF_TOR_SOURCES}
    ${SKYSURF_SECURITY_SOURCES}
    ${SKYSURF_NETWORKING_SOURCES}
    ${SKYSURF_STORAGE_SOURCES}
)

# Create main executable
add_executable(skysurf ${SKYSURF_SOURCES})

# Link libraries
target_link_libraries(skysurf PRIVATE
    Threads::Threads
    OpenSSL::SSL
    OpenSSL::Crypto
    CURL::libcurl
)

# Link GTK if available
if(GTK_FOUND)
    target_link_libraries(skysurf PRIVATE ${GTK_LIBRARIES})
    target_include_directories(skysurf PRIVATE ${GTK_INCLUDE_DIRS})
endif()

# Include directories
target_include_directories(skysurf PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}
    ${CMAKE_CURRENT_SOURCE_DIR}/src
)

# Testing
if(BUILD_TESTS)
    enable_testing()
    find_package(GTest QUIET)
    
    if(GTest_FOUND)
        # Add test subdirectory
        add_subdirectory(tests)
    else()
        message(STATUS "GTest not found. Skipping tests.")
    endif()
endif()

# Installation
install(TARGETS skysurf DESTINATION bin)

# Print configuration summary
message(STATUS "")
message(STATUS "Skysurf Browser - Build Configuration")
message(STATUS "======================================")
message(STATUS "Build type: ${CMAKE_BUILD_TYPE}")
message(STATUS "Build tests: ${BUILD_TESTS}")
message(STATUS "Tor support: ${ENABLE_TOR}")
message(STATUS "Sanitizers: ${ENABLE_SANITIZERS}")
message(STATUS "GTK support: ${GTK_FOUND}")
message(STATUS "")
