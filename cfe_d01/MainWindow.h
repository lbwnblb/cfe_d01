#pragma once
#include <QMainWindow>
#include <QCefView.h>

class MainWindow : public QMainWindow
{
    Q_OBJECT
public:
    explicit MainWindow(QWidget* parent = nullptr);

private:
    QCefView* cefView_;
};