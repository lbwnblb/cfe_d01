#include <QApplication>
#include <QCefContext.h>
#include "MainWindow.h"

int main(int argc, char* argv[])
{
    // 1. 必须先创建 QApplication
    QApplication app(argc, argv);

    // 2. 配置 CEF 全局参数
    QCefConfig config;
    // 可选：禁用 GPU 加速（调试时有用）
    // config.addCommandLineSwitch("disable-gpu");
    // 可选：关闭离屏渲染（OSR），用原生窗口渲染
    // config.setWindowlessRenderingEnabled(false);

    // 3. 创建 QCefContext，生命周期必须和 QApplication 一致
    QCefContext cefContext(&app, argc, argv, &config);

    MainWindow window;
    window.show();

    return app.exec();
}