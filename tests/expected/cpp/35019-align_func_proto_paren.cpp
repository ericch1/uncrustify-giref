// Test: align_func_proto_paren with mixed empty/comment/PP lines

class Widget {
public:
    Widget              ();
    explicit Widget     (int value);
    Widget              (const Widget& other) = default;
    virtual ~Widget     ();

    std::string         Name    ();
    unsigned int        Count   (int a, int b) const;
#ifdef PLATFORM_A
    // Platform specific function
    double              * Lookup(const std::string& key);

    // Another comment
    short               Move    (const Point& p,
				 std::size_t count);
#endif
#ifdef PLATFORM_B
    // Multiple lines here
    long int Capacity();
    // Comment line 1
    // Comment line 2
    // Comment line 3
    unsigned long Hash(int x) noexcept;


    // Two empty + comment
    virtual int                 Print           (int x) = 0;
#endif

    void                        Destroy         ();

    Widget                      & operator=     (const Widget& other);
    bool                        operator==      (const Widget& other) const;
    int                         operator()      (int x) const;
    template <typename T> T     Convert         (const T& value) const;
    static Widget               * Create        ();
};

class Panel
{
public:
    std::string Title           ();


    int         Columns         (int);

    Widget      * AddChild      (std::function<void(int)> callback);
#if 1
#if 1
#if 1
    int Height();
#endif
#endif
#endif

    long Depth();
    // cmt 1
    // cmt 2
    // cmt 3
    // cmt 4
    int Visible();

    // Open parenthesis on the next line: not aligned
    int
		Hide
	(int a);
    char        Key(int a);

    // Single-line functions (align_single_line_func)
    Panel() {}
    explicit Panel(int v) : value(v) {}
    int Get() const { return value; }
    void SetValue(int v) { value = v; }
    std::size_t Size() const;

    struct Nested {
	Nested  ();
	~Nested ();
	int             Index   (int a);
	const char      * Name  () const;
    };

private:
    int value;
};

namespace detail {
std::string                             Join    (int a);
int                                     Split   (int a,
						 int b);
template <class T> std::vector<T>       Copy    (const T& v);
}

class Derived : public Widget
{
public:
    // Delegating constructors and base class initializers
    Derived() : Derived(0) {}
    Derived(int v) : Widget(v), count(v) {}
    Derived(const Derived& other)
	: Widget(other)
	, count(other.count)
    {}
    ~Derived() override; // destructor
    int                 Value   () const; // value
    T                   * Get<T>(int index); // template arguments
    void                Restart (); // restart

    // A constructor between two groups of functions
    int                 First   (int a);
    Derived(double d);
    unsigned long       Second  (int a);

private:
    int count;
};

// Out-of-class definitions
Derived::Derived(double d) : Widget(static_cast<int>(d)), count(0) {}
Derived::~Derived() {}
int Derived::Value() const { return count; }
void Derived::Restart() { count = 0; }

// Operators that look like pointer operators, and several functions on a line
struct Vec
{
    Vec         & operator+=    (const Vec& o);
    Vec         operator*       (double k) const;
    Vec         operator&       (const Vec& o) const;
    bool        operator&&      (const Vec& o) const;
    Vec         operator^       (const Vec& o) const;
    Vec         * operator->    ();
    double      Dot             (const Vec& o) const;
    int         Min             (); long Clamp();
    Vec(int); Vec(long, long);
    Vec() :
	Vec(0) {}
};

// Spaces before the open parenthesis, a comment before it, and a constructor
// followed by a function on the same line
struct Spaced
{
    int         Get                     (int a);
    long        Total                   (int a);
    short       Commented /* c */       (int a);
    Spaced      (); int AfterCtor(int a);
    ~Spaced     ();
};

// The constructors have their own line skip budget
class Budget
{
public:
    Budget();

    int First();

    explicit Budget     (int a);

    unsigned long Second();
    Budget              (const Budget& o);


    long Last();
};

// Comments between a name and its open parenthesis
struct Commented
{
    int         A /* c */       (int);
    int         GetLineCount    (int);
    int         GetColumnOffset (int);
    long        K /* multi
	             line */(int);
    int         GetWidth        (int);
};

// Constructor calls that the tokenizer can take for constructors
struct Point
{
    Point               (int x);
    Point origin = Point(0);
    explicit Point      (long x);
    Point* copy = new Point(5);
    Point               (const Point& p);
};

// A constructor is only recognized after what can start its declaration
class Duration
{
public:
    Duration                            ();
    explicit Duration                   (long ns);
    __declspec(dllexport) Duration      (int ms);
    [[nodiscard]] Duration              (char c);
    template <class T> Duration         (T t);
    static inline const Duration neg = -Duration(1);
    static inline const Duration def = fast ? Duration(2) : Duration(3);
    bool valid = ok && Duration(4).ns() > 0;
    void Set(Duration d = Duration(5));
    Duration(const Duration& d);
};
