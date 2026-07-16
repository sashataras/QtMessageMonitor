#ifndef MESSAGEMANAGER_H
#define MESSAGEMANAGER_H

#include <QObject>
#include <QVector>
#include <memory>
#include "IMessageSource.h"

class MessageManager : public QObject
{
    Q_OBJECT

    Q_PROPERTY(bool monitoring READ monitoring NOTIFY monitoringChanged)

public:
   explicit MessageManager(
        std::unique_ptr<IMessageSource> messageSource,
        QObject* parent = nullptr);

   bool monitoring() const;

public slots:
   void toggleMonitoring();
    void addMessage();

signals:
   void monitoringChanged();
   void messageReceived(const QString& text);

private:
    bool m_monitoring;
    std::unique_ptr<IMessageSource> m_messageSource; //now owns an interface
    //instead of pointing to the fake message source, we point to
    //anything that implements the interface

    QVector<Message> m_messages;
};

#endif // MESSAGEMANAGER_H
