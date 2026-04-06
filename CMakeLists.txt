cmake_minimum_required(VERSION 4.0)
project(Raylib_Sorting C)

set(CMAKE_C_STANDARD 23)

include(FetchContent)

function(include_dependency libName gitURL gitTag)

    FetchContent_Declare(${libName}
            GIT_REPOSITORY ${gitURL}
            GIT_TAG        ${gitTag}
            GIT_SHALLOW    TRUE
            GIT_PROGRESS   TRUE
    )

    FetchContent_MakeAvailable(${libName})
endfunction()

set(LIB1 raylib)
find_package(${LIB1} QUIET)
if (NOT ${LIB1}_FOUND)
    message(STATUS "Getting ${LIB1} from Github")
    include_dependency(${LIB1} https://github.com/raysan5/raylib.git 5.5)
else()
    message(STATUS "Using local ${LIB1}")
endif()

add_executable(Raylib_Sorting main.c

        visual_sort.h
        visual_sort.c)

target_include_directories(Raylib_Sorting PRIVATE ${raylibe_INCLUDE_DIRS})

target_link_libraries(Raylib_Sorting PRIVATE ${LIB1})

