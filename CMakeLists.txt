cmake_minimum_required(VERSION 3.15)
project(CppInfer VERSION 1.0.0 LANGUAGES CXX)

# 1. 设置 C++ 标准 (C++17)
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# 2. 设置编译选项 (开启警告，优化调试体验)
# MSVC (Windows) 和 GCC/Clang (Linux/Mac) 的不同配置
if(MSVC)
    add_compile_options(/W4 /WX-) # W4: 高警告级别, WX-: 警告不视为错误
    add_definitions(-D_CRT_SECURE_NO_WARNINGS) # 消除 Windows 特有的安全警告
else()
    add_compile_options(-Wall -Wextra -Wpedantic) # Linux/Mac 标准警告
endif()

# 3. 设置目录结构
# 告诉编译器去哪里找头文件
include_directories(${PROJECT_SOURCE_DIR}/include)

# 4. 收集源文件
# 自动查找 src 文件夹下的所有 .cpp 文件
file(GLOB_RECURSE SOURCE_FILES "src/*.cpp")
# 自动查找 tests 文件夹下的所有 .cpp 文件 (稍后我们会单独处理测试)
file(GLOB_RECURSE TEST_FILES "tests/*.cpp")

# 5. 创建主可执行文件
# 使用 src 下的文件生成名为 CppInfer 的程序
add_executable(CppInfer ${SOURCE_FILES} main.cpp include/Engine.h src/Engine.cpp)

# 6. 预留：未来添加第三方库的地方
# 例如：find_package(OpenCV REQUIRED)
#      target_link_libraries(CppInfer PRIVATE ${OpenCV_LIBS})

# 7. 打印配置信息 (方便确认)
message(STATUS "Build Type: ${CMAKE_BUILD_TYPE}")
message(STATUS "C++ Standard: ${CMAKE_CXX_STANDARD}")