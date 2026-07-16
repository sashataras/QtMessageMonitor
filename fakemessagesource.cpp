#include "fakemessagesource.h"

//FakeMessageSource::FakeMessageSource() {}

Message FakeMessageSource::nextMessage()
{
    return {
        "System",
        "Hello from the fake source!",
        false
    };
}
