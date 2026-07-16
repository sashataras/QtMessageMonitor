#include "messagemanager.h"
#include "qdebug.h"
#include <fakemessagesource.h>
#include <utility>

MessageManager::MessageManager(
    std::unique_ptr<IMessageSource> messageSource,
    QObject* parent)
  : QObject(parent),
    m_monitoring(false),
    m_messageSource(std::move(messageSource)){} //given ptr as arg, now store in var permanently

bool MessageManager::monitoring() const {return m_monitoring;}

void MessageManager::toggleMonitoring()
{
    m_monitoring = !m_monitoring;
    emit monitoringChanged();
}

void MessageManager::addMessage()
{
    Message message = m_messageSource->nextMessage(); //runtime polymorphism

    m_messages.push_back(message);
    qDebug() << m_messages.size();

    emit messageReceived(message.text);
}
