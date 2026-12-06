struct Shape
{
	bool operator           ==(const Shape&) const;
	template <class T> void set(T);
	void                    lone(Foo);
	[[deprecated]] void     legacy();
};

// the words after 'operator' keep one space
struct A
{
	void *operator new(size_t s);
	B &operator    +=(const B &o);
	int x;
	bool operator  ()(int a, int b) const;
};
