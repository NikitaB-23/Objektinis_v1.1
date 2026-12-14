cmake_minimum_required(VERSION 3.16)
project(Student-Processor CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

if(NOT CMAKE_BUILD_TYPE)
    set(CMAKE_BUILD_TYPE Release)
endif()

add_executable(programa
        main.cpp
        Studentas.cpp
        Failai.cpp
        Rikiavimas.cpp
        Tyrimai.cpp
        Meniu.cpp
        StrategijosVector.cpp
        StrategijosList.cpp
        Zmogus.h
        Studentas.h
        Failai.h
        Rikiavimas.h
        Tyrimai.h
        Meniu.h
        Strategijos.h
)

add_executable(testai
        tests/test_studentas.cpp
        Studentas.cpp
        Zmogus.h
        Studentas.h
)

if(WIN32)
    target_link_libraries(programa PRIVATE psapi)
    target_link_libraries(testai PRIVATE psapi)
endif()
