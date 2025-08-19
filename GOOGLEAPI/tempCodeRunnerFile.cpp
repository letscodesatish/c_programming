// Extending ICommon.
struct ILong : public ICommon
{
    public: virtual int64 longValue() = 0;
};

// Declaring smart pointer.
typedef O< ILong > GLong;

// Declaring class that implements interface derived from ICommon.
// Common<T> provides implementation of all ICommon methods.
// You should never do that manually.
class Long : public Common< ILong >
{
    private: int64 _value;

    public: Long()
        : _value(0)
    {
    }

    public: Long(int64 value)
        : _value(value)
    {
    }

    public: virtual int64 longValue()
    {
        return _value;
    }
};

// Sample usage.
GLong value = new Long(1024L);
int64 l = value->longValue();