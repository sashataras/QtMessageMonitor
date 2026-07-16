#include "messagemanager.h"

MessageManager::MessageManager(QObject* parent)
  : QObject(parent),
    m_monitoring(false){}
