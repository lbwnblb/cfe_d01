#include "MainWindow.h"
#include <QCefSetting.h>
#include <QVBoxLayout>
#include <QWidget>

MainWindow::MainWindow(QWidget* parent)
    : QMainWindow(parent)
{
    // 4. 配置单个 browser 的参数（可选）
    QCefSetting setting;
    // 开启硬件加速（需要 CEF 125+ 且 OSR 模式）
    // setting.setHardwareAcceleration(true);
    // setting.setWindowlessFrameRate(60);

    // 5. 创建 QCefView，传入 URL 和设置
    cefView_ = new QCefView("https://www.google.com", &setting, this);

    // 6. 放入布局
    auto* central = new QWidget(this);
    auto* layout = new QVBoxLayout(central);
    layout->setContentsMargins(0, 0, 0, 0);
    layout->addWidget(cefView_);
    setCentralWidget(central);

    resize(1280, 800);
    setWindowTitle("QCefView Demo");
}