#ifndef FAKEMESSAGESOURCE_H
#define FAKEMESSAGESOURCE_H

#include "IMessageSource.h"

class FakeMessageSource : public IMessageSource
{
public:
    //FakeMessageSource();
    Message nextMessage() override;
};

#endif // FAKEMESSAGESOURCE_H
