#include <QApplication>
#include "bmifenster.h"

int main(int argc, char *argv[]) {
    QApplication app(argc, argv);

    BmiFenster fenster;
    fenster.show();

    return app.exec();
}