#include "messagemanager.h"
#include "qdebug.h"
#include <fakemessagesource.h>
#include <utility>

MessageManager::MessageManager(
    std::unique_ptr<IMessageSource> messageSource,
    QObject* parent
    )
  : QObject(parent),
    m_monitoring(false),
    m_messageSource(std::move(messageSource)), //given ptr as arg, now store in var permanently
    m_messageModel(this) //Manager owns Model- this is initializer list
{

}
bool MessageManager::monitoring() const {return m_monitoring;}

void MessageManager::toggleMonitoring()
{
    m_monitoring = !m_monitoring;
    emit monitoringChanged();
}

void MessageManager::addMessage()
{
    Message message = m_messageSource->nextMessage(); //runtime polymorphism

    m_messageModel.addMessage(message);
   // qDebug() << m_messages.size();

    emit messageReceived(message.text);
}

MessageModel* MessageManager::messageModel()
{
    return &m_messageModel;
}
