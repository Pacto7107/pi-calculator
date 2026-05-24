cmake_minimum_required(VERSION 3.10)
project(pi-calculator)

# C++ 표준 설정
set(CMAKE_CXX_STANDARD 11)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# 컴파일러 최적화 설정
if(MSVC)
    add_compile_options(/W4)
else()
    add_compile_options(-Wall -Wextra -pedantic -O2)
endif()

# 소스 파일
set(SOURCES
    main.cpp
    machin.cpp
    chudnovsky.cpp
    bbp.cpp
    monte_carlo.cpp
)

# 헤더 파일 디렉토리
include_directories(${CMAKE_CURRENT_SOURCE_DIR})

# 실행 파일 생성
add_executable(pi_calculator ${SOURCES})

# 수학 라이브러리 링크 (Linux/Mac)
if(NOT MSVC)
    target_link_libraries(pi_calculator m)
endif()

# 설치 설정 (선택사항)
install(TARGETS pi_calculator DESTINATION bin)
