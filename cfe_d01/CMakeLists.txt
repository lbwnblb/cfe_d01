# CMakeList.txt: cfe_d01 的 CMake 项目，在此处包括源代码并定义
# 项目特定的逻辑。

# 指定 Qt6 路径（必须在 FetchContent 之前，让 QCefView 也能找到 Qt）
set(CMAKE_PREFIX_PATH "E:/Qt/6.11.0/msvc2022_64")

# 找 Qt6
find_package(Qt6 REQUIRED COMPONENTS Widgets)

# 开启 Qt 自动处理 MOC / UIC / RCC（Q_OBJECT 宏必须）
set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTOUIC ON)
set(CMAKE_AUTORCC ON)

# 自动下载 QCefView
include(FetchContent)
FetchContent_Declare(
    QCefView
    GIT_REPOSITORY https://github.com/CefView/QCefView.git
    GIT_TAG        main
)
FetchContent_MakeAvailable(QCefView)

# 将源代码添加到此项目的可执行文件。
add_executable(cfe_d01
    "cfe_d01.cpp"
    "cfe_d01.h"
    "MainWindow.cpp"
    "MainWindow.h"
)

if (CMAKE_VERSION VERSION_GREATER 3.12)
  set_property(TARGET cfe_d01 PROPERTY CXX_STANDARD 20)
endif()

# 链接依赖
target_link_libraries(cfe_d01 PRIVATE
    Qt6::Widgets
    QCefView
)