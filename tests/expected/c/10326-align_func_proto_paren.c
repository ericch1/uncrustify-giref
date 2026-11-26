// Test: align_func_proto_paren with mixed empty/comment/PP lines in C

const char * Name  (void);
unsigned int Count (int a, int b);
#ifdef PLATFORM_A
// Platform specific function
double *     Lookup(const char *key);

// Another comment
short        Move  (struct point *p,
                    size_t count);
#endif
#ifdef PLATFORM_B
// Multiple lines here
long int Capacity(void);
// Comment line 1
// Comment line 2
// Comment line 3
unsigned long Hash(int x);


// Two empty + comment
static int         Print   (int x, ...);
#endif

void               Destroy (void);

extern const char *Title   (void);


int                Columns (int);

size_t             AddChild(void (*callback)(int), void *data);
#if 1
#if 1
#if 1
int Height(void);
#endif
#endif
#endif

long Depth(void);
// cmt 1
// cmt 2
// cmt 3
// cmt 4
int Visible(void);

/* Open parenthesis on the next line: not aligned */
int
     Hide
    (int a);
char Key(int a);

/* Function pointers are variables, not prototypes */
struct ops
{
    int (*open)(const char *path);
    void (*close)(int fd);
};
int   Run               (struct ops *o);
static inline int Twice(int a) { return a; }
static inline unsigned int Next(int a) { return a + 1; }
int   Terminate         (void);

/* Several functions on a line: only the first one is aligned */
int   Min               (void); unsigned Max(void);
long  Clamp             (void);

/* Spaces before the open parenthesis, and a comment before it */
int   Get               (int a);
long  Total             (int a);
short Commented /* c */ (int a);

/* Comments between a name and its open parenthesis */
int   A /* c */         (int);
int   GetLineCount      (int);
int   GetColumnOffset   (int);
long  K /* multi
           line */(int);
int   GetWidth          (int);
