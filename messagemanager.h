#ifndef MESSAGEMANAGER_H
#define MESSAGEMANAGER_H

#include <QObject>

class MessageManager : public QObject
{
    Q_OBJECT

public:
   explicit MessageManager(QObject* parent = nullptr);

private:
    bool m_monitoring;
};

#endif // MESSAGEMANAGER_H
