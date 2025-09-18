#include <QGuiApplication>
#include <QQmlApplicationEngine>
#include "qrimageprovider.h"

int main(int argc, char *argv[]) {
    QGuiApplication app(argc, argv);

    QQmlApplicationEngine engine;

    // Register custom image provider
    engine.addImageProvider("qr", new QrImageProvider());

    engine.load(QUrl(QStringLiteral("qrc:/main.qml")));
    if (engine.rootObjects().isEmpty())
        return -1;

    return app.exec();
}
