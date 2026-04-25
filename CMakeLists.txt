cmake_minimum_required(VERSION 3.28)
project(compiler LANGUAGES C CXX ASM)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include(FetchContent)

# 1. Находим LLVM
find_package(LLVM REQUIRED CONFIG)

# 2. Находим системные библиотеки
find_package(CURL REQUIRED)
find_package(nlohmann_json REQUIRED)

# 3. Подключаем ANTLR4
set(ANTLR4_TAG 4.13.1)
FetchContent_Declare(antlr4_runtime
  GIT_REPOSITORY https://github.com/antlr/antlr4.git
  GIT_TAG        ${ANTLR4_TAG}
  SOURCE_SUBDIR  runtime/Cpp
)
FetchContent_MakeAvailable(antlr4_runtime)

# 4. Исходники
file(GLOB ANTLR_SRC "src/generated/**/*.cpp")
add_executable(compiler src/main.cpp ${ANTLR_SRC})

# 5. Настраиваем пути
target_include_directories(compiler PRIVATE
    include
    src/generated/grammar
    ${antlr4_runtime_SOURCE_DIR}/runtime/Cpp/runtime/src
    ${LLVM_INCLUDE_DIRS}
    ${CURL_INCLUDE_DIRS}
)

target_compile_definitions(compiler PRIVATE ${LLVM_DEFINITIONS})

# 6. Получаем нужные библиотеки LLVM
llvm_map_components_to_libnames(LLVM_LIBS
    Core Support Analysis Passes Target MC native NVPTX AsmParser
)

# 7. Линковка (Заменили cpr::cpr на CURL::libcurl)
target_link_libraries(compiler PRIVATE 
    antlr4_static 
    ${LLVM_LIBS} 
    nlohmann_json::nlohmann_json 
    CURL::libcurl
)