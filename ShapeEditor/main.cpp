#include <QApplication>
#include "mainwindow.h"

int main(int argc, char* argv[])
{
    QApplication app(argc, argv);

    MainWindow window;
    window.show();

    // Цикл событий обязателен: без него не доставляются события мыши
    // и не приходит paintEvent.
    return app.exec();
}