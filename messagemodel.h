#ifndef MESSAGEMODEL_H
#define MESSAGEMODEL_H

#include <QAbstractListModel>
#include <QVariant>
#include "Message.h"


class MessageModel : public QAbstractListModel //inherits QObject
{

    Q_OBJECT

public:
    explicit MessageModel(QObject* parent = nullptr);

    int rowCount(const QModelIndex& parent = QModelIndex()) const override;
    void addMessage(const Message& message);

    QVariant data(
        const QModelIndex& index,
        int role = Qt::DisplayRole
        ) const override;

private:
    QVector<Message> m_messages;
};

#endif // MESSAGEMODEL_H
