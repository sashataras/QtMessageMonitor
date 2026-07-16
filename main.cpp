#include <QGuiApplication>
#include <QQmlApplicationEngine>

#include <QQmlContext>
#include <memory>
#include "MessageManager.h"
#include "fakemessagesource.h"

int main(int argc, char *argv[])
{
    QGuiApplication app(argc, argv);

    QQmlApplicationEngine engine;
    QObject::connect(
        &engine,
        &QQmlApplicationEngine::objectCreationFailed,
        &app,
        []() { QCoreApplication::exit(-1); },
        Qt::QueuedConnection);

    //Create backend so QML can use it
    MessageManager messageManager(std::make_unique<FakeMessageSource>());
    engine.rootContext()->setContextProperty(
        "messageManager",
        &messageManager);



    engine.loadFromModule("QtMessageMonitor", "Main");

    return app.exec();
}
