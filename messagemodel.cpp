#include "messagemodel.h"

MessageModel::MessageModel(QObject* parent) : QAbstractListModel(parent) {}

int MessageModel::rowCount(const QModelIndex& parent) const
{
    Q_UNUSED(parent)
    return m_messages.size();
}

void MessageModel::addMessage(const Message& message)
{
    m_messages.push_back(message);
}

QVariant MessageModel::data(
    const QModelIndex& index,
    int role
) const
{
    Q_UNUSED(index)
    Q_UNUSED(role)

    return QVariant();
}
