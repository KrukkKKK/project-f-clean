typedef unsigned char   undefined;

typedef unsigned char    bool;
typedef unsigned char    byte;
typedef unsigned int    dword;
typedef unsigned long long    GUID;
typedef pointer32 ImageBaseOffset32;

typedef long long    longlong;
typedef unsigned long long    qword;
typedef unsigned char    uchar;
typedef unsigned int    uint;
typedef unsigned long    ulong;
typedef unsigned long long    ulonglong;
typedef unsigned char    undefined1;
typedef unsigned short    undefined2;
typedef unsigned int    undefined4;
typedef unsigned long long    undefined8;
typedef unsigned short    ushort;
typedef unsigned short    wchar16;
typedef short    wchar_t;
typedef unsigned short    word;
#define unkbyte9   unsigned long long
#define unkbyte10   unsigned long long
#define unkbyte11   unsigned long long
#define unkbyte12   unsigned long long
#define unkbyte13   unsigned long long
#define unkbyte14   unsigned long long
#define unkbyte15   unsigned long long
#define unkbyte16   unsigned long long

#define unkuint9   unsigned long long
#define unkuint10   unsigned long long
#define unkuint11   unsigned long long
#define unkuint12   unsigned long long
#define unkuint13   unsigned long long
#define unkuint14   unsigned long long
#define unkuint15   unsigned long long
#define unkuint16   unsigned long long

#define unkint9   long long
#define unkint10   long long
#define unkint11   long long
#define unkint12   long long
#define unkint13   long long
#define unkint14   long long
#define unkint15   long long
#define unkint16   long long

#define unkfloat1   float
#define unkfloat2   float
#define unkfloat3   float
#define unkfloat5   double
#define unkfloat6   double
#define unkfloat7   double
#define unkfloat9   long double
#define unkfloat11   long double
#define unkfloat12   long double
#define unkfloat13   long double
#define unkfloat14   long double
#define unkfloat15   long double
#define unkfloat16   long double

#define BADSPACEBASE   void
#define code   void

typedef struct CLIENT_ID CLIENT_ID, *PCLIENT_ID;

struct CLIENT_ID {
    void *UniqueProcess;
    void *UniqueThread;
};

typedef union IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryUnion IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryUnion, *PIMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryUnion;

typedef struct IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryStruct IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryStruct, *PIMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryStruct;

struct IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryStruct {
    dword OffsetToDirectory:31;
    dword DataIsDirectory:1;
};

union IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryUnion {
    dword OffsetToData;
    struct IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryStruct IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryStruct;
};

typedef struct _IMAGE_RUNTIME_FUNCTION_ENTRY _IMAGE_RUNTIME_FUNCTION_ENTRY, *P_IMAGE_RUNTIME_FUNCTION_ENTRY;

struct _IMAGE_RUNTIME_FUNCTION_ENTRY {
    ImageBaseOffset32 BeginAddress;
    dword EndAddress; // Apply ImageBaseOffset32 to see reference
    ImageBaseOffset32 UnwindInfoAddressOrData;
};

typedef ulonglong __uint64;

typedef ulong DWORD;

typedef DWORD LCTYPE;

typedef struct _SYSTEM_INFO _SYSTEM_INFO, *P_SYSTEM_INFO;

typedef struct _SYSTEM_INFO *LPSYSTEM_INFO;

typedef union _union_552 _union_552, *P_union_552;

typedef void *LPVOID;

typedef ulonglong ULONG_PTR;

typedef ULONG_PTR DWORD_PTR;

typedef ushort WORD;

typedef struct _struct_553 _struct_553, *P_struct_553;

struct _struct_553 {
    WORD wProcessorArchitecture;
    WORD wReserved;
};

union _union_552 {
    DWORD dwOemId;
    struct _struct_553 s;
};

struct _SYSTEM_INFO {
    union _union_552 u;
    DWORD dwPageSize;
    LPVOID lpMinimumApplicationAddress;
    LPVOID lpMaximumApplicationAddress;
    DWORD_PTR dwActiveProcessorMask;
    DWORD dwNumberOfProcessors;
    DWORD dwProcessorType;
    DWORD dwAllocationGranularity;
    WORD wProcessorLevel;
    WORD wProcessorRevision;
};

typedef struct _OVERLAPPED _OVERLAPPED, *P_OVERLAPPED;

typedef union _union_540 _union_540, *P_union_540;

typedef void *HANDLE;

typedef struct _struct_541 _struct_541, *P_struct_541;

typedef void *PVOID;

struct _struct_541 {
    DWORD Offset;
    DWORD OffsetHigh;
};

union _union_540 {
    struct _struct_541 s;
    PVOID Pointer;
};

struct _OVERLAPPED {
    ULONG_PTR Internal;
    ULONG_PTR InternalHigh;
    union _union_540 u;
    HANDLE hEvent;
};

typedef struct _SECURITY_ATTRIBUTES _SECURITY_ATTRIBUTES, *P_SECURITY_ATTRIBUTES;

typedef int BOOL;

struct _SECURITY_ATTRIBUTES {
    DWORD nLength;
    LPVOID lpSecurityDescriptor;
    BOOL bInheritHandle;
};

typedef enum _FINDEX_INFO_LEVELS {
    FindExInfoStandard=0,
    FindExInfoBasic=1,
    FindExInfoMaxInfoLevel=2
} _FINDEX_INFO_LEVELS;

typedef struct _STARTUPINFOW _STARTUPINFOW, *P_STARTUPINFOW;

typedef wchar_t WCHAR;

typedef WCHAR *LPWSTR;

typedef uchar BYTE;

typedef BYTE *LPBYTE;

struct _STARTUPINFOW {
    DWORD cb;
    LPWSTR lpReserved;
    LPWSTR lpDesktop;
    LPWSTR lpTitle;
    DWORD dwX;
    DWORD dwY;
    DWORD dwXSize;
    DWORD dwYSize;
    DWORD dwXCountChars;
    DWORD dwYCountChars;
    DWORD dwFillAttribute;
    DWORD dwFlags;
    WORD wShowWindow;
    WORD cbReserved2;
    LPBYTE lpReserved2;
    HANDLE hStdInput;
    HANDLE hStdOutput;
    HANDLE hStdError;
};

typedef struct _STARTUPINFOW *LPSTARTUPINFOW;

typedef struct _WIN32_FIND_DATAW _WIN32_FIND_DATAW, *P_WIN32_FIND_DATAW;

typedef struct _WIN32_FIND_DATAW *LPWIN32_FIND_DATAW;

typedef struct _FILETIME _FILETIME, *P_FILETIME;

typedef struct _FILETIME FILETIME;

struct _FILETIME {
    DWORD dwLowDateTime;
    DWORD dwHighDateTime;
};

struct _WIN32_FIND_DATAW {
    DWORD dwFileAttributes;
    FILETIME ftCreationTime;
    FILETIME ftLastAccessTime;
    FILETIME ftLastWriteTime;
    DWORD nFileSizeHigh;
    DWORD nFileSizeLow;
    DWORD dwReserved0;
    DWORD dwReserved1;
    WCHAR cFileName[260];
    WCHAR cAlternateFileName[14];
};

typedef enum _FILE_INFO_BY_HANDLE_CLASS {
    FileBasicInfo=0,
    FileStandardInfo=1,
    FileNameInfo=2,
    FileRenameInfo=3,
    FileDispositionInfo=4,
    FileAllocationInfo=5,
    FileEndOfFileInfo=6,
    FileStreamInfo=7,
    FileCompressionInfo=8,
    FileAttributeTagInfo=9,
    FileIdBothDirectoryInfo=10,
    FileIdBothDirectoryRestartInfo=11,
    FileIoPriorityHintInfo=12,
    FileRemoteProtocolInfo=13,
    MaximumFileInfoByHandleClass=14
} _FILE_INFO_BY_HANDLE_CLASS;

typedef enum _FILE_INFO_BY_HANDLE_CLASS FILE_INFO_BY_HANDLE_CLASS;

typedef struct _OVERLAPPED *LPOVERLAPPED;

typedef enum _FINDEX_SEARCH_OPS {
    FindExSearchNameMatch=0,
    FindExSearchLimitToDirectories=1,
    FindExSearchLimitToDevices=2,
    FindExSearchMaxSearchOp=3
} _FINDEX_SEARCH_OPS;

typedef enum _FINDEX_SEARCH_OPS FINDEX_SEARCH_OPS;

typedef struct _SECURITY_ATTRIBUTES *LPSECURITY_ATTRIBUTES;

typedef struct _PROCESS_INFORMATION _PROCESS_INFORMATION, *P_PROCESS_INFORMATION;

struct _PROCESS_INFORMATION {
    HANDLE hProcess;
    HANDLE hThread;
    DWORD dwProcessId;
    DWORD dwThreadId;
};

typedef enum _FINDEX_INFO_LEVELS FINDEX_INFO_LEVELS;

typedef enum _GET_FILEEX_INFO_LEVELS {
    GetFileExInfoStandard=0,
    GetFileExMaxInfoLevel=1
} _GET_FILEEX_INFO_LEVELS;

typedef struct _RTL_CONDITION_VARIABLE _RTL_CONDITION_VARIABLE, *P_RTL_CONDITION_VARIABLE;

typedef struct _RTL_CONDITION_VARIABLE RTL_CONDITION_VARIABLE;

typedef RTL_CONDITION_VARIABLE *PCONDITION_VARIABLE;

struct _RTL_CONDITION_VARIABLE {
    PVOID Ptr;
};

typedef struct _RTL_SRWLOCK _RTL_SRWLOCK, *P_RTL_SRWLOCK;

typedef struct _RTL_SRWLOCK RTL_SRWLOCK;

typedef RTL_SRWLOCK *PSRWLOCK;

struct _RTL_SRWLOCK {
    PVOID Ptr;
};

typedef enum _GET_FILEEX_INFO_LEVELS GET_FILEEX_INFO_LEVELS;

typedef struct _PROCESS_INFORMATION *LPPROCESS_INFORMATION;

typedef long LONG;

typedef struct _EXCEPTION_POINTERS _EXCEPTION_POINTERS, *P_EXCEPTION_POINTERS;

typedef LONG (*PTOP_LEVEL_EXCEPTION_FILTER)(struct _EXCEPTION_POINTERS *);

typedef struct _EXCEPTION_RECORD _EXCEPTION_RECORD, *P_EXCEPTION_RECORD;

typedef struct _EXCEPTION_RECORD EXCEPTION_RECORD;

typedef EXCEPTION_RECORD *PEXCEPTION_RECORD;

typedef struct _CONTEXT _CONTEXT, *P_CONTEXT;

typedef struct _CONTEXT *PCONTEXT;

typedef ulonglong DWORD64;

typedef union _union_54 _union_54, *P_union_54;

typedef struct _M128A _M128A, *P_M128A;

typedef struct _M128A M128A;

typedef struct _XSAVE_FORMAT _XSAVE_FORMAT, *P_XSAVE_FORMAT;

typedef struct _XSAVE_FORMAT XSAVE_FORMAT;

typedef XSAVE_FORMAT XMM_SAVE_AREA32;

typedef struct _struct_55 _struct_55, *P_struct_55;

typedef ulonglong ULONGLONG;

typedef longlong LONGLONG;

struct _M128A {
    ULONGLONG Low;
    LONGLONG High;
};

struct _XSAVE_FORMAT {
    WORD ControlWord;
    WORD StatusWord;
    BYTE TagWord;
    BYTE Reserved1;
    WORD ErrorOpcode;
    DWORD ErrorOffset;
    WORD ErrorSelector;
    WORD Reserved2;
    DWORD DataOffset;
    WORD DataSelector;
    WORD Reserved3;
    DWORD MxCsr;
    DWORD MxCsr_Mask;
    M128A FloatRegisters[8];
    M128A XmmRegisters[16];
    BYTE Reserved4[96];
};

struct _struct_55 {
    M128A Header[2];
    M128A Legacy[8];
    M128A Xmm0;
    M128A Xmm1;
    M128A Xmm2;
    M128A Xmm3;
    M128A Xmm4;
    M128A Xmm5;
    M128A Xmm6;
    M128A Xmm7;
    M128A Xmm8;
    M128A Xmm9;
    M128A Xmm10;
    M128A Xmm11;
    M128A Xmm12;
    M128A Xmm13;
    M128A Xmm14;
    M128A Xmm15;
};

union _union_54 {
    XMM_SAVE_AREA32 FltSave;
    struct _struct_55 s;
};

struct _CONTEXT {
    DWORD64 P1Home;
    DWORD64 P2Home;
    DWORD64 P3Home;
    DWORD64 P4Home;
    DWORD64 P5Home;
    DWORD64 P6Home;
    DWORD ContextFlags;
    DWORD MxCsr;
    WORD SegCs;
    WORD SegDs;
    WORD SegEs;
    WORD SegFs;
    WORD SegGs;
    WORD SegSs;
    DWORD EFlags;
    DWORD64 Dr0;
    DWORD64 Dr1;
    DWORD64 Dr2;
    DWORD64 Dr3;
    DWORD64 Dr6;
    DWORD64 Dr7;
    DWORD64 Rax;
    DWORD64 Rcx;
    DWORD64 Rdx;
    DWORD64 Rbx;
    DWORD64 Rsp;
    DWORD64 Rbp;
    DWORD64 Rsi;
    DWORD64 Rdi;
    DWORD64 R8;
    DWORD64 R9;
    DWORD64 R10;
    DWORD64 R11;
    DWORD64 R12;
    DWORD64 R13;
    DWORD64 R14;
    DWORD64 R15;
    DWORD64 Rip;
    union _union_54 u;
    M128A VectorRegister[26];
    DWORD64 VectorControl;
    DWORD64 DebugControl;
    DWORD64 LastBranchToRip;
    DWORD64 LastBranchFromRip;
    DWORD64 LastExceptionToRip;
    DWORD64 LastExceptionFromRip;
};

struct _EXCEPTION_RECORD {
    DWORD ExceptionCode;
    DWORD ExceptionFlags;
    struct _EXCEPTION_RECORD *ExceptionRecord;
    PVOID ExceptionAddress;
    DWORD NumberParameters;
    ULONG_PTR ExceptionInformation[15];
};

struct _EXCEPTION_POINTERS {
    PEXCEPTION_RECORD ExceptionRecord;
    PCONTEXT ContextRecord;
};

typedef PTOP_LEVEL_EXCEPTION_FILTER LPTOP_LEVEL_EXCEPTION_FILTER;

typedef enum _EXCEPTION_DISPOSITION {
    ExceptionContinueExecution=0,
    ExceptionContinueSearch=1,
    ExceptionNestedException=2,
    ExceptionCollidedUnwind=3
} _EXCEPTION_DISPOSITION;

typedef enum _EXCEPTION_DISPOSITION EXCEPTION_DISPOSITION;

typedef DWORD ULONG;

typedef longlong fpos_t;

typedef struct _Collvec _Collvec, *P_Collvec;

struct _Collvec {
    uint _Page;
    wchar_t *_LocaleName;
};

typedef struct _SETJMP_FLOAT128 _SETJMP_FLOAT128, *P_SETJMP_FLOAT128;

typedef struct _SETJMP_FLOAT128 SETJMP_FLOAT128;

typedef SETJMP_FLOAT128 _JBTYPE;

struct _SETJMP_FLOAT128 {
    ulonglong Part[2];
};

typedef struct _iobuf _iobuf, *P_iobuf;

struct _iobuf {
    char *_ptr;
    int _cnt;
    char *_base;
    int _flag;
    int _file;
    int _charbuf;
    int _bufsiz;
    char *_tmpfname;
};

typedef struct _iobuf FILE;

typedef int PMFN;

typedef struct _s_ThrowInfo _s_ThrowInfo, *P_s_ThrowInfo;

struct _s_ThrowInfo {
    uint attributes;
    PMFN pmfnUnwind;
    int pForwardCompat;
    int pCatchableTypeArray;
};

typedef struct _s_ThrowInfo ThrowInfo;

typedef char *va_list;

typedef ulonglong uintptr_t;

typedef struct lconv lconv, *Plconv;

struct lconv {
    char *decimal_point;
    char *thousands_sep;
    char *grouping;
    char *int_curr_symbol;
    char *currency_symbol;
    char *mon_decimal_point;
    char *mon_thousands_sep;
    char *mon_grouping;
    char *positive_sign;
    char *negative_sign;
    char int_frac_digits;
    char frac_digits;
    char p_cs_precedes;
    char p_sep_by_space;
    char n_cs_precedes;
    char n_sep_by_space;
    char p_sign_posn;
    char n_sign_posn;
    wchar_t *_W_decimal_point;
    wchar_t *_W_thousands_sep;
    wchar_t *_W_int_curr_symbol;
    wchar_t *_W_currency_symbol;
    wchar_t *_W_mon_decimal_point;
    wchar_t *_W_mon_thousands_sep;
    wchar_t *_W_positive_sign;
    wchar_t *_W_negative_sign;
};

typedef ushort wint_t;

typedef longlong __time64_t;

typedef ulonglong size_t;

typedef int errno_t;

typedef size_t rsize_t;

typedef struct _MARGINS _MARGINS, *P_MARGINS;

struct _MARGINS {
    int cxLeftWidth;
    int cxRightWidth;
    int cyTopHeight;
    int cyBottomHeight;
};

typedef struct _MARGINS MARGINS;

typedef struct tagMSG tagMSG, *PtagMSG;

typedef struct tagMSG MSG;

typedef struct HWND__ HWND__, *PHWND__;

typedef struct HWND__ *HWND;

typedef uint UINT;

typedef ulonglong UINT_PTR;

typedef UINT_PTR WPARAM;

typedef longlong LONG_PTR;

typedef LONG_PTR LPARAM;

typedef struct tagPOINT tagPOINT, *PtagPOINT;

typedef struct tagPOINT POINT;

struct tagPOINT {
    LONG x;
    LONG y;
};

struct tagMSG {
    HWND hwnd;
    UINT message;
    WPARAM wParam;
    LPARAM lParam;
    DWORD time;
    POINT pt;
};

struct HWND__ {
    int unused;
};

typedef struct tagTRACKMOUSEEVENT tagTRACKMOUSEEVENT, *PtagTRACKMOUSEEVENT;

struct tagTRACKMOUSEEVENT {
    DWORD cbSize;
    DWORD dwFlags;
    HWND hwndTrack;
    DWORD dwHoverTime;
};

typedef struct tagMSG *LPMSG;

typedef struct tagTRACKMOUSEEVENT *LPTRACKMOUSEEVENT;

typedef struct SC_HANDLE__ SC_HANDLE__, *PSC_HANDLE__;

typedef struct SC_HANDLE__ *SC_HANDLE;

struct SC_HANDLE__ {
    int unused;
};

typedef enum _SC_STATUS_TYPE {
    SC_STATUS_PROCESS_INFO=0
} _SC_STATUS_TYPE;

typedef enum _SC_STATUS_TYPE SC_STATUS_TYPE;

typedef struct _PRIVILEGE_SET _PRIVILEGE_SET, *P_PRIVILEGE_SET;

typedef struct _LUID_AND_ATTRIBUTES _LUID_AND_ATTRIBUTES, *P_LUID_AND_ATTRIBUTES;

typedef struct _LUID_AND_ATTRIBUTES LUID_AND_ATTRIBUTES;

typedef struct _LUID _LUID, *P_LUID;

typedef struct _LUID LUID;

struct _LUID {
    DWORD LowPart;
    LONG HighPart;
};

struct _LUID_AND_ATTRIBUTES {
    LUID Luid;
    DWORD Attributes;
};

struct _PRIVILEGE_SET {
    DWORD PrivilegeCount;
    DWORD Control;
    LUID_AND_ATTRIBUTES Privilege[1];
};

typedef PVOID PSECURITY_DESCRIPTOR;

typedef struct _TOKEN_PRIVILEGES _TOKEN_PRIVILEGES, *P_TOKEN_PRIVILEGES;

struct _TOKEN_PRIVILEGES {
    DWORD PrivilegeCount;
    LUID_AND_ATTRIBUTES Privileges[1];
};

typedef struct _RUNTIME_FUNCTION _RUNTIME_FUNCTION, *P_RUNTIME_FUNCTION;

struct _RUNTIME_FUNCTION {
    DWORD BeginAddress;
    DWORD EndAddress;
    DWORD UnwindData;
};

typedef struct _RUNTIME_FUNCTION *PRUNTIME_FUNCTION;

typedef struct _SID_IDENTIFIER_AUTHORITY _SID_IDENTIFIER_AUTHORITY, *P_SID_IDENTIFIER_AUTHORITY;

typedef struct _SID_IDENTIFIER_AUTHORITY *PSID_IDENTIFIER_AUTHORITY;

struct _SID_IDENTIFIER_AUTHORITY {
    BYTE Value[6];
};

typedef struct _UNWIND_HISTORY_TABLE_ENTRY _UNWIND_HISTORY_TABLE_ENTRY, *P_UNWIND_HISTORY_TABLE_ENTRY;

typedef struct _UNWIND_HISTORY_TABLE_ENTRY UNWIND_HISTORY_TABLE_ENTRY;

struct _UNWIND_HISTORY_TABLE_ENTRY {
    DWORD64 ImageBase;
    PRUNTIME_FUNCTION FunctionEntry;
};

typedef union _union_61 _union_61, *P_union_61;

typedef struct _M128A *PM128A;

typedef struct _struct_62 _struct_62, *P_struct_62;

struct _struct_62 {
    PM128A Xmm0;
    PM128A Xmm1;
    PM128A Xmm2;
    PM128A Xmm3;
    PM128A Xmm4;
    PM128A Xmm5;
    PM128A Xmm6;
    PM128A Xmm7;
    PM128A Xmm8;
    PM128A Xmm9;
    PM128A Xmm10;
    PM128A Xmm11;
    PM128A Xmm12;
    PM128A Xmm13;
    PM128A Xmm14;
    PM128A Xmm15;
};

union _union_61 {
    PM128A FloatingContext[16];
    struct _struct_62 s;
};

typedef struct _struct_64 _struct_64, *P_struct_64;

typedef ulonglong *PDWORD64;

struct _struct_64 {
    PDWORD64 Rax;
    PDWORD64 Rcx;
    PDWORD64 Rdx;
    PDWORD64 Rbx;
    PDWORD64 Rsp;
    PDWORD64 Rbp;
    PDWORD64 Rsi;
    PDWORD64 Rdi;
    PDWORD64 R8;
    PDWORD64 R9;
    PDWORD64 R10;
    PDWORD64 R11;
    PDWORD64 R12;
    PDWORD64 R13;
    PDWORD64 R14;
    PDWORD64 R15;
};

typedef union _union_63 _union_63, *P_union_63;

union _union_63 {
    PDWORD64 IntegerContext[16];
    struct _struct_64 s;
};

typedef EXCEPTION_DISPOSITION (EXCEPTION_ROUTINE)(struct _EXCEPTION_RECORD *, PVOID, struct _CONTEXT *, PVOID);

typedef struct _UNWIND_HISTORY_TABLE _UNWIND_HISTORY_TABLE, *P_UNWIND_HISTORY_TABLE;

struct _UNWIND_HISTORY_TABLE {
    DWORD Count;
    BYTE LocalHint;
    BYTE GlobalHint;
    BYTE Search;
    BYTE Once;
    DWORD64 LowAddress;
    DWORD64 HighAddress;
    UNWIND_HISTORY_TABLE_ENTRY Entry[12];
};

typedef struct _LUID *PLUID;

typedef struct _ACL _ACL, *P_ACL;

typedef struct _ACL ACL;

typedef ACL *PACL;

struct _ACL {
    BYTE AclRevision;
    BYTE Sbz1;
    WORD AclSize;
    WORD AceCount;
    WORD Sbz2;
};

typedef char CHAR;

typedef CHAR *LPCSTR;

typedef struct _MEMORY_BASIC_INFORMATION _MEMORY_BASIC_INFORMATION, *P_MEMORY_BASIC_INFORMATION;

typedef struct _MEMORY_BASIC_INFORMATION *PMEMORY_BASIC_INFORMATION;

typedef ULONG_PTR SIZE_T;

struct _MEMORY_BASIC_INFORMATION {
    PVOID BaseAddress;
    PVOID AllocationBase;
    DWORD AllocationProtect;
    SIZE_T RegionSize;
    DWORD State;
    DWORD Protect;
    DWORD Type;
};

typedef enum _SECURITY_IMPERSONATION_LEVEL {
    SecurityAnonymous=0,
    SecurityIdentification=1,
    SecurityImpersonation=2,
    SecurityDelegation=3
} _SECURITY_IMPERSONATION_LEVEL;

typedef enum _SECURITY_IMPERSONATION_LEVEL SECURITY_IMPERSONATION_LEVEL;

typedef LONG *PLONG;

typedef CHAR *LPSTR;

typedef enum _TOKEN_TYPE {
    TokenPrimary=1,
    TokenImpersonation=2
} _TOKEN_TYPE;

typedef enum _TOKEN_TYPE TOKEN_TYPE;

typedef struct _TOKEN_PRIVILEGES *PTOKEN_PRIVILEGES;

typedef DWORD ACCESS_MASK;

typedef struct _KNONVOLATILE_CONTEXT_POINTERS _KNONVOLATILE_CONTEXT_POINTERS, *P_KNONVOLATILE_CONTEXT_POINTERS;

struct _KNONVOLATILE_CONTEXT_POINTERS {
    union _union_61 u;
    union _union_63 u2;
};

typedef PVOID PSID;

typedef enum _TOKEN_INFORMATION_CLASS {
    TokenUser=1,
    TokenGroups=2,
    TokenPrivileges=3,
    TokenOwner=4,
    TokenPrimaryGroup=5,
    TokenDefaultDacl=6,
    TokenSource=7,
    TokenType=8,
    TokenImpersonationLevel=9,
    TokenStatistics=10,
    TokenRestrictedSids=11,
    TokenSessionId=12,
    TokenGroupsAndPrivileges=13,
    TokenSessionReference=14,
    TokenSandBoxInert=15,
    TokenAuditPolicy=16,
    TokenOrigin=17,
    TokenElevationType=18,
    TokenLinkedToken=19,
    TokenElevation=20,
    TokenHasRestrictions=21,
    TokenAccessInformation=22,
    TokenVirtualizationAllowed=23,
    TokenVirtualizationEnabled=24,
    TokenIntegrityLevel=25,
    TokenUIAccess=26,
    TokenMandatoryPolicy=27,
    TokenLogonSid=28,
    MaxTokenInfoClass=29
} _TOKEN_INFORMATION_CLASS;

typedef enum _TOKEN_INFORMATION_CLASS TOKEN_INFORMATION_CLASS;

typedef union _LARGE_INTEGER _LARGE_INTEGER, *P_LARGE_INTEGER;

typedef struct _struct_19 _struct_19, *P_struct_19;

typedef struct _struct_20 _struct_20, *P_struct_20;

struct _struct_20 {
    DWORD LowPart;
    LONG HighPart;
};

struct _struct_19 {
    DWORD LowPart;
    LONG HighPart;
};

union _LARGE_INTEGER {
    struct _struct_19 s;
    struct _struct_20 u;
    LONGLONG QuadPart;
};

typedef union _LARGE_INTEGER LARGE_INTEGER;

typedef DWORD SECURITY_INFORMATION;

typedef WCHAR *LPCWSTR;

typedef struct _UNWIND_HISTORY_TABLE *PUNWIND_HISTORY_TABLE;

typedef long HRESULT;

typedef struct _PRIVILEGE_SET *PPRIVILEGE_SET;

typedef struct _KNONVOLATILE_CONTEXT_POINTERS *PKNONVOLATILE_CONTEXT_POINTERS;

typedef EXCEPTION_ROUTINE *PEXCEPTION_ROUTINE;

typedef short SHORT;

typedef DWORD LCID;

typedef HANDLE *PHANDLE;

typedef struct IMAGE_DOS_HEADER IMAGE_DOS_HEADER, *PIMAGE_DOS_HEADER;

struct IMAGE_DOS_HEADER {
    char e_magic[2]; // Magic number
    word e_cblp; // Bytes of last page
    word e_cp; // Pages in file
    word e_crlc; // Relocations
    word e_cparhdr; // Size of header in paragraphs
    word e_minalloc; // Minimum extra paragraphs needed
    word e_maxalloc; // Maximum extra paragraphs needed
    word e_ss; // Initial (relative) SS value
    word e_sp; // Initial SP value
    word e_csum; // Checksum
    word e_ip; // Initial IP value
    word e_cs; // Initial (relative) CS value
    word e_lfarlc; // File address of relocation table
    word e_ovno; // Overlay number
    word e_res[4][4]; // Reserved words
    word e_oemid; // OEM identifier (for e_oeminfo)
    word e_oeminfo; // OEM information; e_oemid specific
    word e_res2[10][10]; // Reserved words
    dword e_lfanew; // File address of new exe header
    byte e_program[64]; // Actual DOS program
};

typedef struct tm tm, *Ptm;

struct tm {
    int tm_sec;
    int tm_min;
    int tm_hour;
    int tm_mday;
    int tm_mon;
    int tm_year;
    int tm_wday;
    int tm_yday;
    int tm_isdst;
};

typedef longlong INT_PTR;


// WARNING! conflicting data type names: /WinDef.h/ULONG - /wtypes.h/ULONG

typedef struct HKL__ HKL__, *PHKL__;

struct HKL__ {
    int unused;
};

typedef struct tagPOINT *LPPOINT;

typedef struct HKEY__ HKEY__, *PHKEY__;

struct HKEY__ {
    int unused;
};

typedef DWORD *LPDWORD;

typedef DWORD *PDWORD;

typedef struct _FILETIME *PFILETIME;

typedef struct HINSTANCE__ HINSTANCE__, *PHINSTANCE__;

typedef struct HINSTANCE__ *HINSTANCE;

struct HINSTANCE__ {
    int unused;
};

typedef struct HKL__ *HKL;

typedef HINSTANCE HMODULE;

typedef HANDLE HLOCAL;

typedef struct _FILETIME *LPFILETIME;

typedef struct tagRECT tagRECT, *PtagRECT;

typedef struct tagRECT RECT;

struct tagRECT {
    LONG left;
    LONG top;
    LONG right;
    LONG bottom;
};

typedef INT_PTR (*FARPROC)(void);

typedef struct HICON__ HICON__, *PHICON__;

struct HICON__ {
    int unused;
};

typedef struct HKEY__ *HKEY;

typedef HKEY *PHKEY;

typedef int INT;

typedef LONG_PTR LRESULT;

typedef struct tagRECT *LPRECT;

typedef HANDLE HGLOBAL;

typedef BOOL *LPBOOL;

typedef struct HICON__ *HICON;

typedef void *LPCVOID;

typedef HICON HCURSOR;

typedef struct IMAGE_RESOURCE_DIRECTORY_ENTRY_NameStruct IMAGE_RESOURCE_DIRECTORY_ENTRY_NameStruct, *PIMAGE_RESOURCE_DIRECTORY_ENTRY_NameStruct;

struct IMAGE_RESOURCE_DIRECTORY_ENTRY_NameStruct {
    dword NameOffset:31;
    dword NameIsString:1;
};

typedef struct IMAGE_LOAD_CONFIG_CODE_INTEGRITY IMAGE_LOAD_CONFIG_CODE_INTEGRITY, *PIMAGE_LOAD_CONFIG_CODE_INTEGRITY;

struct IMAGE_LOAD_CONFIG_CODE_INTEGRITY {
    word Flags;
    word Catalog;
    dword CatalogOffset;
    dword Reserved;
};

typedef struct IMAGE_DEBUG_DIRECTORY IMAGE_DEBUG_DIRECTORY, *PIMAGE_DEBUG_DIRECTORY;

struct IMAGE_DEBUG_DIRECTORY {
    dword Characteristics;
    dword TimeDateStamp;
    word MajorVersion;
    word MinorVersion;
    dword Type;
    dword SizeOfData;
    dword AddressOfRawData;
    dword PointerToRawData;
};

typedef struct IMAGE_FILE_HEADER IMAGE_FILE_HEADER, *PIMAGE_FILE_HEADER;

struct IMAGE_FILE_HEADER {
    word Machine; // 34404
    word NumberOfSections;
    dword TimeDateStamp;
    dword PointerToSymbolTable;
    dword NumberOfSymbols;
    word SizeOfOptionalHeader;
    word Characteristics;
};

typedef struct IMAGE_LOAD_CONFIG_DIRECTORY64 IMAGE_LOAD_CONFIG_DIRECTORY64, *PIMAGE_LOAD_CONFIG_DIRECTORY64;

typedef enum IMAGE_GUARD_FLAGS {
    IMAGE_GUARD_CF_INSTRUMENTED=256,
    IMAGE_GUARD_CFW_INSTRUMENTED=512,
    IMAGE_GUARD_CF_FUNCTION_TABLE_PRESENT=1024,
    IMAGE_GUARD_SECURITY_COOKIE_UNUSED=2048,
    IMAGE_GUARD_PROTECT_DELAYLOAD_IAT=4096,
    IMAGE_GUARD_DELAYLOAD_IAT_IN_ITS_OWN_SECTION=8192,
    IMAGE_GUARD_CF_EXPORT_SUPPRESSION_INFO_PRESENT=16384,
    IMAGE_GUARD_CF_ENABLE_EXPORT_SUPPRESSION=32768,
    IMAGE_GUARD_CF_LONGJUMP_TABLE_PRESENT=65536,
    IMAGE_GUARD_RF_INSTRUMENTED=131072,
    IMAGE_GUARD_RF_ENABLE=262144,
    IMAGE_GUARD_RF_STRICT=524288,
    IMAGE_GUARD_CF_FUNCTION_TABLE_SIZE_MASK_1=268435456,
    IMAGE_GUARD_CF_FUNCTION_TABLE_SIZE_MASK_2=536870912,
    IMAGE_GUARD_CF_FUNCTION_TABLE_SIZE_MASK_4=1073741824,
    IMAGE_GUARD_CF_FUNCTION_TABLE_SIZE_MASK_8=2147483648
} IMAGE_GUARD_FLAGS;

struct IMAGE_LOAD_CONFIG_DIRECTORY64 {
    dword Size;
    dword TimeDateStamp;
    word MajorVersion;
    word MinorVersion;
    dword GlobalFlagsClear;
    dword GlobalFlagsSet;
    dword CriticalSectionDefaultTimeout;
    qword DeCommitFreeBlockThreshold;
    qword DeCommitTotalFreeThreshold;
    pointer64 LockPrefixTable;
    qword MaximumAllocationSize;
    qword VirtualMemoryThreshold;
    qword ProcessAffinityMask;
    dword ProcessHeapFlags;
    word CsdVersion;
    word DependentLoadFlags;
    pointer64 EditList;
    pointer64 SecurityCookie;
    pointer64 SEHandlerTable;
    qword SEHandlerCount;
    pointer64 GuardCFCCheckFunctionPointer;
    pointer64 GuardCFDispatchFunctionPointer;
    pointer64 GuardCFFunctionTable;
    qword GuardCFFunctionCount;
    enum IMAGE_GUARD_FLAGS GuardFlags;
    struct IMAGE_LOAD_CONFIG_CODE_INTEGRITY CodeIntegrity;
    pointer64 GuardAddressTakenIatEntryTable;
    qword GuardAddressTakenIatEntryCount;
    pointer64 GuardLongJumpTargetTable;
    qword GuardLongJumpTargetCount;
    pointer64 DynamicValueRelocTable;
    pointer64 CHPEMetadataPointer;
    pointer64 GuardRFFailureRoutine;
    pointer64 GuardRFFailureRoutineFunctionPointer;
    dword DynamicValueRelocTableOffset;
    word DynamicValueRelocTableSection;
    word Reserved1;
    pointer64 GuardRFVerifyStackPointerFunctionPointer;
    dword HotPatchTableOffset;
    dword Reserved2;
    qword Reserved3;
};

typedef struct IMAGE_RESOURCE_DIRECTORY_ENTRY IMAGE_RESOURCE_DIRECTORY_ENTRY, *PIMAGE_RESOURCE_DIRECTORY_ENTRY;

typedef union IMAGE_RESOURCE_DIRECTORY_ENTRY_NameUnion IMAGE_RESOURCE_DIRECTORY_ENTRY_NameUnion, *PIMAGE_RESOURCE_DIRECTORY_ENTRY_NameUnion;

union IMAGE_RESOURCE_DIRECTORY_ENTRY_NameUnion {
    struct IMAGE_RESOURCE_DIRECTORY_ENTRY_NameStruct IMAGE_RESOURCE_DIRECTORY_ENTRY_NameStruct;
    dword Name;
    word Id;
};

struct IMAGE_RESOURCE_DIRECTORY_ENTRY {
    union IMAGE_RESOURCE_DIRECTORY_ENTRY_NameUnion NameUnion;
    union IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryUnion DirectoryUnion;
};

typedef struct IMAGE_OPTIONAL_HEADER64 IMAGE_OPTIONAL_HEADER64, *PIMAGE_OPTIONAL_HEADER64;

typedef struct IMAGE_DATA_DIRECTORY IMAGE_DATA_DIRECTORY, *PIMAGE_DATA_DIRECTORY;

struct IMAGE_DATA_DIRECTORY {
    ImageBaseOffset32 VirtualAddress;
    dword Size;
};

struct IMAGE_OPTIONAL_HEADER64 {
    word Magic;
    byte MajorLinkerVersion;
    byte MinorLinkerVersion;
    dword SizeOfCode;
    dword SizeOfInitializedData;
    dword SizeOfUninitializedData;
    ImageBaseOffset32 AddressOfEntryPoint;
    ImageBaseOffset32 BaseOfCode;
    pointer64 ImageBase;
    dword SectionAlignment;
    dword FileAlignment;
    word MajorOperatingSystemVersion;
    word MinorOperatingSystemVersion;
    word MajorImageVersion;
    word MinorImageVersion;
    word MajorSubsystemVersion;
    word MinorSubsystemVersion;
    dword Win32VersionValue;
    dword SizeOfImage;
    dword SizeOfHeaders;
    dword CheckSum;
    word Subsystem;
    word DllCharacteristics;
    qword SizeOfStackReserve;
    qword SizeOfStackCommit;
    qword SizeOfHeapReserve;
    qword SizeOfHeapCommit;
    dword LoaderFlags;
    dword NumberOfRvaAndSizes;
    struct IMAGE_DATA_DIRECTORY DataDirectory[16];
};

typedef struct IMAGE_SECTION_HEADER IMAGE_SECTION_HEADER, *PIMAGE_SECTION_HEADER;

typedef union Misc Misc, *PMisc;

typedef enum SectionFlags {
    IMAGE_SCN_TYPE_NO_PAD=8,
    IMAGE_SCN_RESERVED_0001=16,
    IMAGE_SCN_CNT_CODE=32,
    IMAGE_SCN_CNT_INITIALIZED_DATA=64,
    IMAGE_SCN_CNT_UNINITIALIZED_DATA=128,
    IMAGE_SCN_LNK_OTHER=256,
    IMAGE_SCN_LNK_INFO=512,
    IMAGE_SCN_RESERVED_0040=1024,
    IMAGE_SCN_LNK_REMOVE=2048,
    IMAGE_SCN_LNK_COMDAT=4096,
    IMAGE_SCN_GPREL=32768,
    IMAGE_SCN_MEM_16BIT=131072,
    IMAGE_SCN_MEM_PURGEABLE=131072,
    IMAGE_SCN_MEM_LOCKED=262144,
    IMAGE_SCN_MEM_PRELOAD=524288,
    IMAGE_SCN_ALIGN_1BYTES=1048576,
    IMAGE_SCN_ALIGN_2BYTES=2097152,
    IMAGE_SCN_ALIGN_4BYTES=3145728,
    IMAGE_SCN_ALIGN_8BYTES=4194304,
    IMAGE_SCN_ALIGN_16BYTES=5242880,
    IMAGE_SCN_ALIGN_32BYTES=6291456,
    IMAGE_SCN_ALIGN_64BYTES=7340032,
    IMAGE_SCN_ALIGN_128BYTES=8388608,
    IMAGE_SCN_ALIGN_256BYTES=9437184,
    IMAGE_SCN_ALIGN_512BYTES=10485760,
    IMAGE_SCN_ALIGN_1024BYTES=11534336,
    IMAGE_SCN_ALIGN_2048BYTES=12582912,
    IMAGE_SCN_ALIGN_4096BYTES=13631488,
    IMAGE_SCN_ALIGN_8192BYTES=14680064,
    IMAGE_SCN_LNK_NRELOC_OVFL=16777216,
    IMAGE_SCN_MEM_DISCARDABLE=33554432,
    IMAGE_SCN_MEM_NOT_CACHED=67108864,
    IMAGE_SCN_MEM_NOT_PAGED=134217728,
    IMAGE_SCN_MEM_SHARED=268435456,
    IMAGE_SCN_MEM_EXECUTE=536870912,
    IMAGE_SCN_MEM_READ=1073741824,
    IMAGE_SCN_MEM_WRITE=2147483648
} SectionFlags;

union Misc {
    dword PhysicalAddress;
    dword VirtualSize;
};

struct IMAGE_SECTION_HEADER {
    char Name[8];
    union Misc Misc;
    ImageBaseOffset32 VirtualAddress;
    dword SizeOfRawData;
    dword PointerToRawData;
    dword PointerToRelocations;
    dword PointerToLinenumbers;
    word NumberOfRelocations;
    word NumberOfLinenumbers;
    enum SectionFlags Characteristics;
};

typedef struct IMAGE_NT_HEADERS64 IMAGE_NT_HEADERS64, *PIMAGE_NT_HEADERS64;

struct IMAGE_NT_HEADERS64 {
    char Signature[4];
    struct IMAGE_FILE_HEADER FileHeader;
    struct IMAGE_OPTIONAL_HEADER64 OptionalHeader;
};

typedef struct IMAGE_THUNK_DATA64 IMAGE_THUNK_DATA64, *PIMAGE_THUNK_DATA64;

struct IMAGE_THUNK_DATA64 {
    qword StartAddressOfRawData;
    qword EndAddressOfRawData;
    qword AddressOfIndex;
    qword AddressOfCallBacks;
    dword SizeOfZeroFill;
    dword Characteristics;
};

typedef struct IMAGE_RESOURCE_DATA_ENTRY IMAGE_RESOURCE_DATA_ENTRY, *PIMAGE_RESOURCE_DATA_ENTRY;

struct IMAGE_RESOURCE_DATA_ENTRY {
    dword OffsetToData;
    dword Size;
    dword CodePage;
    dword Reserved;
};

typedef struct IMAGE_RESOURCE_DIRECTORY IMAGE_RESOURCE_DIRECTORY, *PIMAGE_RESOURCE_DIRECTORY;

struct IMAGE_RESOURCE_DIRECTORY {
    dword Characteristics;
    dword TimeDateStamp;
    word MajorVersion;
    word MinorVersion;
    word NumberOfNamedEntries;
    word NumberOfIdEntries;
};

typedef struct _EXPLICIT_ACCESS_W _EXPLICIT_ACCESS_W, *P_EXPLICIT_ACCESS_W;

typedef enum _ACCESS_MODE {
    NOT_USED_ACCESS=0,
    GRANT_ACCESS=1,
    SET_ACCESS=2,
    DENY_ACCESS=3,
    REVOKE_ACCESS=4,
    SET_AUDIT_SUCCESS=5,
    SET_AUDIT_FAILURE=6
} _ACCESS_MODE;

typedef enum _ACCESS_MODE ACCESS_MODE;

typedef struct _TRUSTEE_W _TRUSTEE_W, *P_TRUSTEE_W;

typedef struct _TRUSTEE_W TRUSTEE_W;

typedef enum _MULTIPLE_TRUSTEE_OPERATION {
    NO_MULTIPLE_TRUSTEE=0,
    TRUSTEE_IS_IMPERSONATE=1
} _MULTIPLE_TRUSTEE_OPERATION;

typedef enum _MULTIPLE_TRUSTEE_OPERATION MULTIPLE_TRUSTEE_OPERATION;

typedef enum _TRUSTEE_FORM {
    TRUSTEE_IS_SID=0,
    TRUSTEE_IS_NAME=1,
    TRUSTEE_BAD_FORM=2,
    TRUSTEE_IS_OBJECTS_AND_SID=3,
    TRUSTEE_IS_OBJECTS_AND_NAME=4
} _TRUSTEE_FORM;

typedef enum _TRUSTEE_FORM TRUSTEE_FORM;

typedef enum _TRUSTEE_TYPE {
    TRUSTEE_IS_UNKNOWN=0,
    TRUSTEE_IS_USER=1,
    TRUSTEE_IS_GROUP=2,
    TRUSTEE_IS_DOMAIN=3,
    TRUSTEE_IS_ALIAS=4,
    TRUSTEE_IS_WELL_KNOWN_GROUP=5,
    TRUSTEE_IS_DELETED=6,
    TRUSTEE_IS_INVALID=7,
    TRUSTEE_IS_COMPUTER=8
} _TRUSTEE_TYPE;

typedef enum _TRUSTEE_TYPE TRUSTEE_TYPE;

struct _TRUSTEE_W {
    struct _TRUSTEE_W *pMultipleTrustee;
    MULTIPLE_TRUSTEE_OPERATION MultipleTrusteeOperation;
    TRUSTEE_FORM TrusteeForm;
    TRUSTEE_TYPE TrusteeType;
    LPWSTR ptstrName;
};

struct _EXPLICIT_ACCESS_W {
    DWORD grfAccessPermissions;
    ACCESS_MODE grfAccessMode;
    DWORD grfInheritance;
    TRUSTEE_W Trustee;
};

typedef struct _EXPLICIT_ACCESS_W *PEXPLICIT_ACCESS_W;

typedef LONG LSTATUS;

typedef ACCESS_MASK REGSAM;

typedef struct HIMC__ HIMC__, *PHIMC__;

struct HIMC__ {
    int unused;
};

typedef struct tagCOMPOSITIONFORM tagCOMPOSITIONFORM, *PtagCOMPOSITIONFORM;

struct tagCOMPOSITIONFORM {
    DWORD dwStyle;
    POINT ptCurrentPos;
    RECT rcArea;
};

typedef struct tagCOMPOSITIONFORM *LPCOMPOSITIONFORM;

typedef struct HIMC__ *HIMC;

typedef struct tagCANDIDATEFORM tagCANDIDATEFORM, *PtagCANDIDATEFORM;

struct tagCANDIDATEFORM {
    DWORD dwIndex;
    DWORD dwStyle;
    POINT ptCurrentPos;
    RECT rcArea;
};

typedef struct tagCANDIDATEFORM *LPCANDIDATEFORM;

typedef struct _Mbstatet _Mbstatet, *P_Mbstatet;

struct _Mbstatet { // PlaceHolder Structure
};

typedef struct _Facet_base _Facet_base, *P_Facet_base;

struct _Facet_base { // PlaceHolder Structure
};

typedef struct basic_streambuf<char,struct_std::char_traits<char>_> basic_streambuf<char,struct_std::char_traits<char>_>, *Pbasic_streambuf<char,struct_std::char_traits<char>_>;

struct basic_streambuf<char,struct_std::char_traits<char>_> { // PlaceHolder Structure
};

typedef struct basic_istream<char,struct_std::char_traits<char>_> basic_istream<char,struct_std::char_traits<char>_>, *Pbasic_istream<char,struct_std::char_traits<char>_>;

struct basic_istream<char,struct_std::char_traits<char>_> { // PlaceHolder Structure
};

typedef struct codecvt_base codecvt_base, *Pcodecvt_base;

struct codecvt_base { // PlaceHolder Structure
};

typedef struct basic_iostream<char,struct_std::char_traits<char>_> basic_iostream<char,struct_std::char_traits<char>_>, *Pbasic_iostream<char,struct_std::char_traits<char>_>;

struct basic_iostream<char,struct_std::char_traits<char>_> { // PlaceHolder Structure
};

typedef struct basic_ostream<char,struct_std::char_traits<char>_> basic_ostream<char,struct_std::char_traits<char>_>, *Pbasic_ostream<char,struct_std::char_traits<char>_>;

struct basic_ostream<char,struct_std::char_traits<char>_> { // PlaceHolder Structure
};

typedef struct locale locale, *Plocale;

struct locale { // PlaceHolder Structure
};

typedef struct _Smanip<__int64> _Smanip<__int64>, *P_Smanip<__int64>;

struct _Smanip<__int64> { // PlaceHolder Structure
};

typedef struct _Locinfo _Locinfo, *P_Locinfo;

struct _Locinfo { // PlaceHolder Structure
};

typedef struct ctype<char> ctype<char>, *Pctype<char>;

struct ctype<char> { // PlaceHolder Structure
};

typedef struct basic_ios<char,struct_std::char_traits<char>_> basic_ios<char,struct_std::char_traits<char>_>, *Pbasic_ios<char,struct_std::char_traits<char>_>;

struct basic_ios<char,struct_std::char_traits<char>_> { // PlaceHolder Structure
};

typedef struct codecvt<char,char,struct__Mbstatet> codecvt<char,char,struct__Mbstatet>, *Pcodecvt<char,char,struct__Mbstatet>;

struct codecvt<char,char,struct__Mbstatet> { // PlaceHolder Structure
};

typedef struct _Lockit _Lockit, *P_Lockit;

struct _Lockit { // PlaceHolder Structure
};

typedef struct _Locimp _Locimp, *P_Locimp;

struct _Locimp { // PlaceHolder Structure
};

typedef struct facet facet, *Pfacet;

struct facet { // PlaceHolder Structure
};

typedef struct id id, *Pid;

struct id { // PlaceHolder Structure
};

typedef enum error_type {
} error_type;

typedef int (*_onexit_t)(void);




void FUN_140001000(void);
void FUN_140001020(void);
void FUN_140001040(void);
void FUN_140001110(undefined8 param_1,undefined8 param_2);
void FUN_1400011a0(void);
void FUN_140001210(void);
void FUN_140001a20(void);
void FUN_140001a90(void);
void FUN_140001b00(void);
void FUN_140001b60(void);
void FUN_140001bd0(void);
void FUN_140001be0(void);
void FUN_140001c50(void);
undefined * FUN_140001c80(void);
int FUN_140001c90(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4);
undefined4 FUN_140001cf0(undefined1 (*param_1) [32],undefined1 (*param_2) [32],ulonglong param_3);
undefined8 * FUN_140001ea0(undefined8 *param_1,longlong param_2);
void FUN_140001ee0(undefined8 *param_1);
undefined8 * FUN_140001f20(undefined8 *param_1,ulonglong param_2);
undefined8 * FUN_140001f70(undefined8 *param_1,ulonglong param_2);
void FUN_140001fc0(undefined8 *param_1);
undefined8 * FUN_140001ff0(undefined8 *param_1);
undefined8 * FUN_140002030(undefined8 *param_1,ulonglong param_2);
void FUN_140002080(undefined8 *param_1);
void FUN_1400020b0(void);
undefined8 * FUN_1400020d0(undefined8 *param_1,longlong param_2);
undefined8 * FUN_140002120(undefined8 *param_1,longlong param_2);
void FUN_140002170(void);
undefined8 * FUN_140002190(undefined8 *param_1,longlong param_2);
undefined8 FUN_1400021f0(longlong *param_1,undefined4 param_2,int *param_3);
undefined4 * FUN_140002250(undefined4 *param_1);
undefined8 * FUN_140002270(undefined8 *param_1,ulonglong param_2);
undefined8 * FUN_1400022c0(undefined8 *param_1,undefined8 *param_2);
undefined8 * FUN_1400023a0(undefined8 *param_1,ulonglong *param_2,undefined8 param_3);
undefined8 * FUN_140002530(undefined8 *param_1,ulonglong param_2);
void FUN_140002580(undefined8 *param_1);
void FUN_1400025b0(void);
undefined8 * FUN_1400025f0(undefined8 *param_1,longlong param_2);
undefined8 * FUN_140002660(undefined8 *param_1,longlong param_2);
undefined8 * FUN_1400026e0(undefined8 param_1,undefined8 *param_2,int param_3,undefined8 param_4);
void * FUN_140002750(void *param_1,ulonglong param_2);
undefined8 * FUN_140002790(undefined8 param_1,undefined8 *param_2,undefined4 param_3);
int * FUN_140002850(undefined8 param_1,int *param_2,int param_3);
undefined4 * FUN_1400028d0(undefined4 *param_1,undefined4 param_2);
void FUN_1400028f0(undefined4 param_1);
undefined8 * FUN_140002930(undefined8 *param_1);
void FUN_140002960(void);
undefined8 * FUN_140002980(undefined8 *param_1,longlong param_2);
undefined8 FUN_1400029d0(void);
void FUN_1400029e0(longlong param_1);
undefined8 *FUN_140002a20(longlong param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4);
undefined8 * FUN_140002b30(undefined8 *param_1,undefined4 param_2,undefined8 *param_3);
uint * FUN_140002c90(uint *param_1,uint *param_2);
uint * FUN_140002db0(uint *param_1,uint *param_2);
undefined8 * FUN_140002ff0(undefined8 *param_1,undefined8 *param_2);
undefined8 FUN_140003120(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4);
int FUN_140003160(undefined8 *param_1,longlong *param_2);
undefined8 *FUN_140003350(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4);
undefined8 *FUN_140003450(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4);
undefined8 *FUN_1400035a0(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4);
void FUN_1400036f0(void);
undefined8 * FUN_140003710(undefined8 *param_1,undefined8 param_2,undefined4 *param_3);
undefined8 *FUN_1400037c0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4);
undefined8 *FUN_1400038c0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4);
undefined8 * FUN_140003a50(undefined8 *param_1,ulonglong param_2);
void FUN_140003ac0(undefined8 *param_1);
void FUN_140003b10(undefined8 param_1,undefined8 param_2);
undefined8 * FUN_140003b70(undefined8 *param_1,longlong param_2);
void FUN_140003c20(undefined8 param_1,undefined8 param_2,undefined8 param_3);
void FUN_140003c90(undefined8 param_1,undefined4 *param_2,undefined8 param_3);
undefined8 FUN_140003cf0(longlong param_1);
uint * FUN_140003d90(longlong param_1,uint *param_2);
undefined8 FUN_140003f00(longlong *param_1);
int FUN_140004000(undefined8 *param_1,uint param_2,undefined8 *param_3,longlong param_4);
void FUN_1400041a0(undefined8 *param_1,uint *param_2);
undefined8 * FUN_140004320(undefined8 *param_1,longlong param_2);
void FUN_1400043a0(void);
undefined8 * FUN_1400043c0(undefined8 *param_1,undefined8 *param_2);
void FUN_140004450(longlong param_1);
undefined8 * FUN_1400044a0(undefined8 *param_1,longlong param_2);
uint FUN_140004520(longlong *param_1);
void FUN_140004940(longlong param_1);
undefined4 * FUN_140004970(undefined8 *param_1,longlong *param_2);
undefined8 * FUN_140004a90(undefined8 *param_1,ulonglong param_2);
undefined8 * FUN_140004ac0(undefined8 *param_1,ulonglong param_2);
undefined8 * FUN_140004af0(undefined8 *param_1,ulonglong param_2);
undefined8 * FUN_140004b20(undefined8 *param_1,uint param_2);
undefined8 * FUN_140004bc0(undefined8 *param_1,ulonglong param_2);
undefined8 * FUN_140004bf0(undefined8 *param_1,uint param_2);
undefined8 * FUN_140004cb0(undefined8 *param_1,ulonglong param_2);
void FUN_140004ce0(longlong param_1,longlong param_2,longlong param_3);
undefined8 * FUN_140004dc0(undefined8 *param_1);
undefined8 * FUN_140004e80(undefined8 *param_1);
undefined8 * FUN_140004f30(undefined8 *param_1,DWORD param_2,undefined8 param_3);
undefined8 * FUN_1400052d0(undefined8 *param_1,DWORD param_2,undefined8 param_3);
undefined8 * FUN_140005720(undefined8 *param_1,LPCSTR param_2);
undefined8 * FUN_140005850(undefined8 *param_1,LPCWSTR param_2);
undefined1 FUN_140005990(undefined4 param_1,longlong param_2,HANDLE param_3);
undefined1 FUN_140005cd0(undefined8 param_1,longlong param_2,HANDLE param_3);
undefined8 FUN_140005e90(void);
ulonglong FUN_140006970(LPCWSTR param_1);
bool FUN_140006cc0(undefined8 *param_1);
undefined8 FUN_140007080(LPCWSTR param_1);
ulonglong FUN_140007720(LPCWSTR param_1);
undefined8 FUN_140007900(LPCWSTR param_1);
ulonglong FUN_140007b50(LPCWSTR param_1);
bool FUN_140007f70(void);
ulonglong FUN_140008380(HKEY param_1,LPCWSTR param_2);
ulonglong FUN_1400085e0(HKEY param_1,LPCWSTR param_2,undefined8 *param_3);
undefined8 FUN_1400089e0(void);
void FUN_140009010(longlong param_1);
undefined8 FUN_140009030(void);
void FUN_14000a0d0(longlong *param_1);
void FUN_14000a140(longlong *param_1);
ulonglong FUN_14000a1b0(void);
undefined1 FUN_14000c670(void);
ulonglong FUN_14000dc80(void);
undefined4 FUN_14000ff70(void);
facet * FUN_140010180(locale *param_1);
undefined8 * FUN_1400102a0(undefined8 *param_1,undefined8 *param_2,void *param_3);
undefined8 * FUN_1400103a0(undefined8 *param_1,undefined8 param_2,longlong param_3);
undefined8 * FUN_140010420(undefined8 *param_1,undefined8 param_2,undefined8 *param_3);
undefined8 *FUN_1400104a0(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4);
undefined8 * FUN_140010510(undefined8 *param_1,undefined4 param_2,undefined8 *param_3);
int FUN_1400105f0(undefined8 *param_1);
int FUN_1400107c0(undefined8 *param_1);
undefined8 *FUN_1400109b0(undefined8 *param_1,undefined8 param_2,undefined8 *param_3,undefined8 param_4);
undefined8 * FUN_140010ab0(undefined8 *param_1,longlong param_2,undefined8 param_3);
undefined8 * FUN_140010b30(undefined8 *param_1,void *param_2,undefined8 *param_3);
undefined8 *FUN_140010c60(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4);
undefined8 * FUN_140010db0(undefined8 *param_1,undefined8 *param_2,void *param_3);
undefined8 * FUN_140010ee0(undefined8 *param_1,undefined8 param_2,longlong param_3);
undefined8 * FUN_140010f60(undefined8 *param_1,undefined1 *param_2,undefined1 *param_3);
undefined8 *FUN_140011060(undefined8 *param_1,undefined1 (*param_2) [16],undefined1 (*param_3) [16]);
undefined8 * FUN_140011180(undefined8 *param_1,longlong *param_2);
undefined8 * FUN_140011210(undefined8 *param_1,longlong *param_2,undefined8 param_3);
basic_istream<> * FUN_1400112f0(basic_istream<> *param_1,undefined8 *param_2);
void FUN_140011450(longlong *param_1);
void FUN_1400114d0(longlong *param_1);
void FUN_140011540(longlong param_1);
void FUN_140011590(longlong param_1);
void FUN_1400115e0(longlong *param_1);
char * FUN_1400116c0(longlong param_1,char *param_2,char *param_3,char *param_4);
ulonglong FUN_1400117f0(longlong param_1,char *param_2,char *param_3,char *param_4,char *param_5);
longlong FUN_140011840(undefined8 *param_1,longlong param_2);
ulonglong FUN_1400118c0(undefined8 *param_1,undefined8 *param_2,ulonglong param_3);
longlong * FUN_140011940(longlong *param_1,void *param_2,ulonglong param_3);
undefined8 * FUN_140011a90(undefined8 *param_1,void *param_2,ulonglong param_3);
void thunk_FUN_140014160(longlong *param_1);
longlong * FUN_140011b20(longlong *param_1,longlong *param_2);
undefined8 * FUN_140011bd0(undefined8 *param_1,ulonglong param_2);
undefined8 * FUN_140011cc0(undefined8 *param_1,undefined8 *param_2);
ulonglong FUN_140011db0(undefined8 *param_1,undefined8 *param_2,ulonglong param_3);
void FUN_140011e30(undefined8 *param_1,ulonglong param_2);
undefined8 *FUN_140011f50(undefined8 *param_1,ulonglong param_2,ulonglong param_3,ulonglong param_4);
void thunk_FUN_1400143b0(longlong *param_1);
longlong * FUN_140012050(longlong *param_1,longlong *param_2);
undefined8 * FUN_1400120f0(undefined8 *param_1,ulonglong param_2,char param_3);
undefined8 * FUN_1400121c0(undefined8 *param_1,longlong param_2);
undefined8 * FUN_140012200(undefined8 *param_1,undefined8 *param_2);
void FUN_1400122c0(basic_streambuf<> *param_1,undefined8 param_2);
int FUN_140012310(longlong *param_1);
basic_streambuf<> * FUN_140012360(basic_streambuf<> *param_1,char *param_2,size_t param_3);
longlong * FUN_140012460(longlong param_1,longlong *param_2,longlong *param_3);
fpos_t * FUN_140012540(longlong param_1,fpos_t *param_2,longlong param_3,int param_4);
longlong FUN_140012650(basic_streambuf<> *param_1,char *param_2,size_t param_3);
longlong FUN_140012720(basic_streambuf<> *param_1,char *param_2,ulonglong param_3);
uint FUN_140012870(basic_streambuf<> *param_1);
ulonglong FUN_140012ad0(longlong *param_1);
uint FUN_140012b40(longlong param_1,uint param_2);
int FUN_140012c30(basic_streambuf<> *param_1,int param_2);
void FUN_140012e20(basic_streambuf<> *param_1);
void FUN_140012e90(longlong param_1);
void FUN_140012ec0(longlong param_1);
void FUN_140012f00(longlong param_1);
undefined8 * FUN_140012f40(undefined8 *param_1,ulonglong param_2);
basic_ios<> * FUN_140012fa0(basic_ios<> *param_1,ulonglong param_2);
basic_ios<> * FUN_140013040(basic_ios<> *param_1,ulonglong param_2);
basic_streambuf<> * FUN_1400130e0(basic_streambuf<> *param_1,ulonglong param_2);
longlong FUN_140013170(longlong *param_1);
void FUN_1400131f0(undefined8 *param_1,void *param_2,size_t param_3);
void FUN_1400132a0(undefined8 *param_1,void *param_2,ulonglong param_3);
longlong FUN_140013380(longlong *param_1,longlong *param_2);
void FUN_140013410(longlong *param_1,undefined8 *param_2,undefined8 param_3);
void FUN_1400135e0(undefined8 *param_1,longlong param_2,longlong param_3);
undefined8 *FUN_140013890(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined2 param_4);
undefined8 *FUN_1400139f0(undefined8 *param_1,ulonglong param_2,undefined8 param_3,void *param_4,longlong param_5);
undefined8 *FUN_140013b80(undefined8 *param_1,ulonglong param_2,undefined8 param_3,size_t param_4,longlong param_5,size_t param_6);
facet * FUN_140013d10(locale *param_1);
void FUN_140013e30(longlong *param_1);
void FUN_140013f10(longlong *param_1);
void FUN_140013fb0(longlong *param_1);
void FUN_140014050(longlong *param_1);
void FUN_1400140c0(longlong *param_1);
void FUN_140014140(longlong *param_1);
void FUN_140014160(longlong *param_1);
undefined8 *FUN_1400141e0(undefined8 *param_1,undefined8 param_2,undefined8 *param_3,undefined8 *param_4);
void FUN_1400143b0(longlong *param_1);
void FUN_140014430(undefined8 *param_1,ulonglong param_2,undefined8 param_3);
void FUN_1400144c0(undefined8 *param_1,undefined1 param_2);
undefined8 * FUN_140014610(undefined8 *param_1,void *param_2,size_t param_3);
basic_ostream<> * FUN_140014690(basic_ostream<> *param_1,undefined8 param_2);
basic_istream<> * FUN_1400147a0(basic_istream<> *param_1,undefined8 param_2);
bool FUN_1400148b0(longlong *param_1);
basic_streambuf<> * FUN_1400149a0(basic_streambuf<> *param_1);
void FUN_140014a60(void);
undefined8 *FUN_140014a80(undefined8 *param_1,undefined8 param_2,undefined1 *param_3,undefined1 *param_4,undefined8 param_5,undefined8 *param_6);
undefined8 * FUN_140014c80(longlong *param_1,undefined8 *param_2,undefined8 *param_3);
undefined8 * FUN_140014f80(longlong *param_1,undefined8 *param_2,undefined8 param_3);
undefined8 * FUN_140015240(longlong *param_1,void *param_2,undefined8 *param_3);
undefined8 * FUN_1400153d0(longlong *param_1,undefined8 *param_2,undefined8 *param_3);
undefined8 *FUN_140015640(undefined8 *param_1,ulonglong param_2,undefined8 param_3,undefined8 param_4,void *param_5,longlong param_6);
undefined8 *FUN_1400157c0(undefined8 *param_1,ulonglong param_2,undefined8 param_3,longlong param_4);
undefined8 *FUN_140015940(undefined8 *param_1,ulonglong param_2,undefined8 param_3,size_t param_4,char param_5);
undefined8 *FUN_140015aa0(undefined8 *param_1,ulonglong param_2,undefined8 param_3,void *param_4,size_t param_5);
void FUN_140015bf0(longlong *param_1);
void FUN_140015c10(longlong param_1);
void FUN_140015c50(longlong param_1);
void FUN_140015cc0(undefined8 *param_1);
void FUN_140015d50(void);
void FUN_140015d70(void);
undefined8 *FUN_140015da0(undefined8 *param_1,undefined8 param_2,undefined8 *param_3,ulonglong param_4);
basic_streambuf<> * FUN_140015e90(basic_streambuf<> *param_1,wchar_t *param_2,int param_3);
basic_streambuf<> * FUN_140015fd0(basic_streambuf<> *param_1,char *param_2,int param_3);
undefined8 * FUN_140016110(undefined8 *param_1,ulonglong param_2);
undefined8 * FUN_140016140(undefined8 *param_1,ulonglong param_2);
void FUN_140016170(longlong param_1);
ulonglong FUN_140016190(longlong param_1,longlong param_2,undefined8 *param_3,longlong *param_4,uint param_5,undefined8 param_6);
undefined8 *FUN_140016380(longlong param_1,undefined8 *param_2,undefined8 param_3,char *param_4,char *param_5,uint param_6);
facet * FUN_140016520(longlong param_1);
undefined8 *FUN_1400166e0(undefined8 *param_1,ulonglong param_2,undefined8 param_3,undefined8 param_4,void *param_5,size_t param_6);
ulonglong FUN_140016830(ulonglong param_1);
void FUN_1400168a0(undefined8 param_1,error_type param_2);
void FUN_1400168b0(longlong *param_1);
void FUN_140016ba0(undefined8 *param_1);
void FUN_140016e30(undefined8 param_1,longlong param_2);
void FUN_140016ed0(undefined8 param_1,undefined4 param_2);
void FUN_140016f40(undefined8 *param_1);
void FUN_140016fa0(longlong *param_1);
void FUN_140016fe0(longlong *param_1);
void FUN_140017020(longlong *param_1);
void FUN_140017070(longlong *param_1);
void FUN_140017100(longlong param_1);
void FUN_1400171a0(void);
void FUN_1400171c0(longlong param_1);
void FUN_140017230(void);
void FUN_140017250(longlong param_1);
void FUN_1400172f0(longlong param_1);
void FUN_1400173c0(longlong param_1);
void FUN_1400173f0(void);
undefined1 FUN_140017410(undefined8 *param_1,undefined8 *param_2);
undefined8 *FUN_140017630(undefined8 *param_1,longlong param_2,undefined8 param_3,char *param_4,char *param_5);
undefined8 FUN_140017880(longlong *param_1);
longlong FUN_140017d60(longlong param_1,longlong param_2);
byte * FUN_140017da0(longlong param_1,byte *param_2,byte *param_3,longlong param_4);
void FUN_140018050(undefined8 *param_1);
void FUN_140018090(longlong *param_1);
longlong FUN_140018100(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,longlong param_5,undefined4 param_6,undefined4 param_7,uint param_8);
char * FUN_140018280(char *param_1,char *param_2,char *param_3,char *param_4,longlong param_5,uint param_6);
void FUN_1400183a0(longlong *param_1);
void FUN_140018520(longlong param_1);
undefined8 FUN_140018690(undefined8 *param_1);
void FUN_140018890(undefined8 *param_1);
void FUN_140018b20(longlong param_1,char param_2);
ulonglong FUN_140018bd0(longlong *param_1,longlong param_2);
void FUN_140019240(longlong param_1,uint param_2);
void FUN_140019310(longlong *param_1);
void FUN_140019380(longlong *param_1,ulonglong param_2);
undefined8 * FUN_1400194a0(undefined8 *param_1,undefined8 *param_2);
undefined8 * FUN_140019570(undefined8 *param_1,uint param_2);
bool FUN_140019680(undefined8 *param_1,undefined4 param_2,int param_3);
undefined8 FUN_140019790(longlong *param_1,char param_2);
void FUN_1400198c0(undefined8 *param_1);
undefined8 FUN_140019c80(longlong *param_1);
void FUN_14001a250(longlong param_1);
void FUN_14001a2c0(longlong param_1,byte param_2);
void FUN_14001a390(undefined8 param_1);
void FUN_14001a410(longlong *param_1,int param_2,int param_3,byte param_4);
undefined8 FUN_14001a730(longlong *param_1,longlong param_2);
ulonglong FUN_14001a9e0(longlong *param_1,longlong param_2,char param_3,int param_4);
undefined8 FUN_14001acb0(longlong *param_1,longlong param_2);
void FUN_14001ae20(uint *param_1,undefined1 param_2);
void FUN_14001aec0(longlong param_1);
longlong *FUN_14001aee0(longlong *param_1,longlong *param_2,undefined4 *param_3,longlong param_4,char *param_5);
void FUN_14001b070(longlong *param_1,longlong *param_2,longlong *param_3,longlong *param_4);
longlong * FUN_14001b2e0(longlong *param_1,void *param_2,size_t param_3);
longlong FUN_14001b400(longlong param_1,longlong param_2);
void FUN_14001b4c0(longlong *param_1,ulonglong param_2);
ulonglong FUN_14001b630(longlong param_1,char *param_2,char *param_3,char param_4);
void FUN_14001b780(longlong *param_1,void *param_2,ulonglong param_3);
void FUN_14001b8d0(undefined8 *param_1,int param_2);
undefined1 FUN_14001b9e0(longlong *param_1);
void FUN_14001bda0(longlong param_1,ushort param_2,char param_3);
char FUN_14001be80(longlong *param_1,longlong param_2,char param_3);
ulonglong FUN_14001c250(longlong *param_1,longlong *param_2,ulonglong param_3);
undefined8 * FUN_14001c4b0(undefined8 *param_1,ulonglong param_2);
undefined8 * FUN_14001c500(undefined8 *param_1,undefined4 *param_2);
void FUN_14001c590(longlong *param_1,ulonglong param_2);
void FUN_14001c760(longlong *param_1,void *param_2,ulonglong param_3);
void FUN_14001c8d0(longlong *param_1,int param_2);
void FUN_14001cb20(longlong param_1);
void FUN_14001cb90(void);
longlong *FUN_14001cbb0(longlong *param_1,undefined8 *param_2,undefined8 *param_3,longlong *param_4);
void FUN_14001d050(longlong param_1,void *param_2,void *param_3);
void FUN_14001d3d0(longlong param_1);
void FUN_14001d440(longlong *param_1,ulonglong param_2,int *param_3);
void FUN_14001d5d0(undefined8 param_1,undefined1 *param_2,undefined1 *param_3,uint param_4,longlong *param_5);
void FUN_14001d6a0(longlong param_1);
basic_ostream<> * FUN_14001d720(basic_ostream<> *param_1,char *param_2);
basic_ostream<> * FUN_14001d900(basic_ostream<> *param_1);
void FUN_14001d940(longlong *param_1);
void FUN_14001d990(longlong *param_1);
longlong * FUN_14001d9c0(longlong *param_1);
void FUN_14001daa0(longlong param_1);
undefined8 * FUN_14001dac0(undefined8 *param_1,uint param_2);
void FUN_14001dbd0(longlong param_1);
undefined8 *FUN_14001dbf0(undefined8 *param_1,undefined8 *param_2,ulonglong param_3,undefined8 param_4);
undefined8 * FUN_14001dce0(undefined8 *param_1,ulonglong param_2);
void FUN_14001dd50(undefined8 *param_1);
undefined8 * FUN_14001dda0(undefined8 *param_1,ulonglong param_2);
void FUN_14001de10(undefined8 *param_1);
undefined *FUN_14001de60(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4);
void FUN_14001e0c0(longlong param_1);
void FUN_14001e100(longlong param_1);
void FUN_14001e140(void);
void FUN_14001e160(longlong param_1);
void FUN_14001e240(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4);
undefined1 * FUN_14001e340(void);
void FUN_14001e830(longlong param_1);
void FUN_14001e850(longlong param_1);
void FUN_14001e880(longlong param_1);
void FUN_14001e8b0(longlong *param_1);
void FUN_14001e980(longlong *param_1);
void FUN_14001ea00(undefined8 *param_1);
undefined4 *FUN_14001ea30(undefined4 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4);
void thunk_FUN_14001eaf0(longlong *param_1);
void thunk_FUN_14001ebc0(longlong *param_1);
void FUN_14001ead0(undefined1 *param_1);
void FUN_14001eaf0(longlong *param_1);
void FUN_14001ebc0(longlong *param_1);
void FUN_14001ecb0(undefined1 *param_1);
undefined8 * FUN_14001ecd0(undefined8 *param_1,longlong param_2);
void FUN_14001ed60(undefined8 param_1,undefined8 *param_2);
void FUN_14001edf0(ulonglong *param_1,ulonglong param_2,undefined8 param_3);
void FUN_14001ef00(longlong *param_1,char param_2);
void FUN_14001f300(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3);
undefined8 * FUN_14001f390(undefined8 *param_1,char param_2);
void FUN_14001f560(longlong *param_1,ulonglong param_2);
undefined8 * FUN_14001f670(undefined8 *param_1);
undefined8 *FUN_14001f6a0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4);
void FUN_14001f760(longlong param_1);
void FUN_14001f790(longlong param_1);
void FUN_14001f7c0(void);
void FUN_14001f7e0(longlong param_1);
longlong * FUN_14001f840(void);
undefined8 * FUN_14001f8d0(undefined8 *param_1,undefined8 param_2,undefined8 param_3);
void FUN_14001fa40(undefined8 param_1,undefined8 param_2,longlong *param_3);
void FUN_14001fab0(longlong *param_1);
void FUN_14001fb50(longlong param_1);
undefined8 * FUN_14001fb80(longlong *param_1,undefined8 *param_2,undefined8 *param_3);
void FUN_14001fd70(longlong param_1);
void FUN_14001fd90(longlong param_1);
void FUN_14001fdb0(longlong param_1);
void FUN_14001fdd0(longlong param_1);
void FUN_14001fdf0(longlong *param_1);
void FUN_14001fe50(longlong *param_1,longlong param_2,longlong param_3,longlong param_4);
void FUN_14001ff20(longlong *param_1,undefined8 param_2);
void FUN_14001ffc0(longlong *param_1);
uint FUN_140020000(uint *param_1);
void FUN_140020180(longlong param_1);
void FUN_140020220(longlong param_1);
int FUN_140020250(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4);
void FUN_1400202b0(void);
void FUN_1400202d0(void);
void FUN_140021a90(longlong *param_1);
void FUN_140021ac0(longlong *param_1);
void FUN_140021b30(longlong *param_1);
void FUN_140021c00(longlong *param_1);
undefined8 * FUN_140021c30(longlong param_1,undefined8 *param_2,undefined8 param_3,longlong param_4);
basic_iostream<> * FUN_140021d00(basic_iostream<> *param_1);
ulonglong * FUN_140021dc0(longlong param_1,ulonglong *param_2,longlong *param_3,uint param_4);
ulonglong *FUN_140021ee0(longlong param_1,ulonglong *param_2,longlong param_3,int param_4,byte param_5);
int FUN_140022130(basic_streambuf<> *param_1,int param_2);
void FUN_1400222e0(basic_streambuf<> *param_1);
basic_ios<> * FUN_1400223b0(basic_ios<> *param_1,ulonglong param_2);
void * FUN_140022450(void *param_1,ulonglong param_2);
undefined8 FUN_140022490(void *param_1);
undefined8 FUN_1400224d0(void *param_1);
undefined8 FUN_140022510(void *param_1);
undefined8 FUN_140022550(void *param_1);
undefined8 FUN_140022590(void *param_1);
void FUN_1400225d0(undefined8 *param_1);
void FUN_1400225f0(void *param_1,char param_2);
int FUN_1400226a0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4);
undefined8 * FUN_140022700(undefined8 *param_1,ulonglong param_2);
void FUN_1400227d0(void);
undefined8 * FUN_1400227f0(undefined8 *param_1,ulonglong param_2);
void FUN_140022860(longlong param_1,int *param_2,int *param_3,longlong *param_4,longlong *param_5,ulonglong *param_6);
void FUN_140022af0(undefined8 param_1,undefined8 param_2,int *param_3,ulonglong *param_4,ulonglong *param_5,ulonglong *param_6);
char * FUN_140022d30(undefined1 *param_1,int param_2,int param_3);
char * FUN_140022f00(char *param_1,undefined8 *param_2);
undefined8 * FUN_140023110(undefined8 *param_1,undefined8 *param_2,undefined8 param_3);
void FUN_1400233e0(undefined8 **param_1,undefined8 **param_2,longlong param_3,undefined8 param_4);
void FUN_140023570(undefined8 param_1,int *param_2,float param_3,undefined8 *param_4);
void FUN_1400235f0(undefined8 param_1,undefined4 *param_2,undefined4 param_3,undefined8 *param_4);
void FUN_140023670(undefined8 param_1,undefined1 *param_2,float param_3,undefined8 *param_4);
undefined8 FUN_140027cd0(void);
ulonglong * FUN_140028400(undefined8 param_1,ulonglong *param_2,undefined8 *param_3);
void FUN_1400286b0(void);
void FUN_140029020(void);
undefined1 *FUN_140029040(undefined1 *param_1,undefined8 *param_2,longlong *param_3,undefined1 param_4);
bool FUN_1400291b0(undefined8 *param_1,undefined8 *param_2);
longlong FUN_140029290(char *param_1,longlong param_2);
undefined8 * FUN_140029380(char *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4);
uint FUN_140029460(char *param_1);
float FUN_140029570(char *param_1);
undefined8 * FUN_1400296c0(undefined8 *param_1,undefined8 param_2);
undefined8 * FUN_140029770(longlong *param_1,undefined8 *param_2,undefined8 param_3);
void FUN_1400298b0(longlong *param_1);
longlong * FUN_140029920(longlong *param_1);
undefined8 * FUN_1400299e0(undefined8 *param_1);
undefined1 * FUN_140029aa0(undefined8 *param_1);
undefined8 * FUN_140029b90(undefined8 param_1,undefined8 *param_2);
undefined8 * FUN_140029c20(undefined8 param_1,undefined8 *param_2);
undefined8 * FUN_140029cc0(undefined8 param_1,undefined8 *param_2);
undefined8 * FUN_140029f40(undefined8 *param_1,undefined1 *param_2);
void FUN_14002a2e0(longlong *param_1);
void FUN_14002a340(longlong param_1);
undefined8 * FUN_14002a370(undefined8 *param_1);
undefined8 * FUN_14002a3a0(undefined8 *param_1);
void FUN_14002a3d0(longlong param_1);
longlong FUN_14002a430(longlong param_1,undefined8 *param_2,longlong *param_3,undefined1 param_4);
basic_ostream<> * FUN_14002a600(basic_ostream<> *param_1,char *param_2,ulonglong param_3);
undefined8 * FUN_14002a7e0(undefined8 *param_1,undefined4 param_2,undefined8 param_3);
undefined8 *FUN_14002a940(undefined8 *param_1,longlong param_2,longlong *param_3,undefined8 param_4);
undefined8 * FUN_14002aa10(undefined8 *param_1,undefined4 param_2,undefined8 param_3);
void FUN_14002ab70(longlong param_1,undefined8 param_2,undefined **param_3);
void FUN_14002b0d0(undefined8 *param_1,undefined1 *param_2,char param_3,undefined8 param_4,int param_5,int param_6);
undefined8 * FUN_14002ba90(undefined8 *param_1,undefined8 *param_2);
char * FUN_14002bad0(undefined1 *param_1);
void FUN_14002bb60(longlong param_1);
void FUN_14002bbf0(longlong param_1);
undefined8 * FUN_14002bc10(undefined8 *param_1,longlong param_2);
void FUN_14002bc50(undefined8 param_1,undefined8 param_2,longlong *param_3);
undefined8 * FUN_14002bcb0(undefined8 param_1,undefined8 *param_2,undefined8 *param_3);
undefined8 FUN_14002be70(longlong param_1,longlong param_2);
undefined8 *FUN_14002cef0(undefined8 *param_1,undefined8 param_2,undefined8 *param_3,undefined8 param_4);
undefined8 FUN_14002d180(longlong param_1,undefined8 *param_2);
void FUN_14002e0c0(undefined8 *param_1,byte param_2);
void FUN_14002e200(undefined8 *param_1,ulonglong param_2);
void FUN_14002e330(undefined8 *param_1,ulonglong param_2);
undefined8 *FUN_14002e500(undefined8 *param_1,undefined8 param_2,longlong *param_3,undefined8 param_4);
undefined8 *FUN_14002e5d0(undefined8 *param_1,undefined8 param_2,longlong *param_3,undefined1 param_4);
void FUN_14002e750(longlong param_1);
undefined8 * FUN_14002e790(longlong param_1,undefined8 *param_2);
undefined8 * FUN_14002e870(longlong param_1,undefined8 *param_2,int param_3,undefined8 *param_4);
longlong * FUN_14002ebf0(longlong *param_1,longlong *param_2,longlong *param_3);
void FUN_14002ee50(undefined8 *param_1);
void FUN_14002eed0(undefined8 *param_1,undefined8 *param_2);
void FUN_14002f2b0(longlong param_1);
ulonglong FUN_14002f2e0(undefined8 *param_1,undefined8 *param_2);
undefined8 *FUN_14002f370(undefined8 *param_1,undefined8 param_2,undefined8 *param_3,undefined1 *param_4);
undefined8 * FUN_14002f410(undefined8 *param_1,undefined8 param_2,undefined8 param_3);
undefined8 *FUN_14002f580(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 *param_4,undefined8 param_5,undefined8 *param_6,undefined8 *param_7);
undefined4 * FUN_14002f6a0(longlong *param_1,undefined8 *param_2);
undefined8 * FUN_14002f8a0(longlong *param_1,undefined8 *param_2,undefined4 *param_3);
undefined8 *FUN_14002fa30(undefined8 *param_1,undefined8 param_2,undefined8 *param_3,undefined8 param_4,undefined8 *param_5);
undefined8 * FUN_14002fb00(undefined8 *param_1,undefined8 param_2,undefined8 param_3);
undefined8 *FUN_14002fc70(undefined8 *param_1,undefined8 param_2,undefined8 *param_3,undefined8 param_4);
void FUN_14002fd00(longlong param_1);
undefined8 FUN_14002fd10(longlong param_1);
undefined8 FUN_14002fe30(longlong param_1);
undefined8 FUN_140030240(longlong param_1,undefined8 param_2);
void FUN_140030410(longlong param_1);
undefined8 FUN_140030430(longlong param_1);
char * FUN_1400307b0(undefined4 param_1);
longlong * FUN_1400308a0(longlong *param_1,byte param_2,undefined8 param_3,undefined8 param_4);
void FUN_140030940(longlong *param_1);
longlong FUN_1400309e0(undefined8 *param_1);
undefined8 * FUN_140030a00(undefined8 *param_1);
undefined8 * FUN_140030a30(undefined8 *param_1,ulonglong param_2);
undefined1 * FUN_140030a60(undefined8 *param_1,undefined1 *param_2,undefined1 *param_3);
undefined8 * FUN_140030d10(char *param_1,undefined8 *param_2,undefined8 *param_3);
undefined1 * FUN_140031030(undefined8 *param_1,undefined1 *param_2,undefined8 param_3);
undefined1 * FUN_140031370(undefined8 *param_1,undefined1 *param_2,undefined8 *param_3);
undefined1 * FUN_1400316a0(undefined8 *param_1,undefined1 *param_2,undefined8 *param_3);
undefined1 * FUN_1400319c0(undefined8 *param_1,undefined1 *param_2,undefined8 *param_3);
undefined1 * FUN_140031ce0(undefined8 *param_1,undefined1 *param_2,undefined1 *param_3);
undefined1 * FUN_140032010(undefined8 *param_1,undefined1 *param_2);
longlong FUN_140032310(longlong *param_1,undefined1 *param_2);
longlong FUN_140032460(longlong *param_1,undefined8 *param_2);
longlong FUN_1400325e0(longlong *param_1,undefined8 *param_2);
longlong FUN_140032760(longlong *param_1,undefined8 *param_2);
longlong FUN_1400328e0(longlong *param_1,undefined1 *param_2);
longlong FUN_140032a80(longlong *param_1);
undefined1 * FUN_140032bd0(undefined2 *param_1,undefined8 param_2,undefined8 param_3);
void FUN_140032d50(longlong param_1);
void FUN_140032db0(undefined8 *param_1);
undefined4 FUN_140032e50(longlong param_1,longlong param_2,ulonglong param_3,undefined4 param_4);
undefined8 FUN_140032ed0(undefined8 *param_1);
undefined8 FUN_140033460(undefined8 *param_1);
void FUN_140033e30(longlong *param_1,longlong *param_2,longlong *param_3);
void FUN_140034030(longlong param_1);
undefined8 *FUN_140034060(undefined8 *param_1,undefined8 param_2,longlong *param_3,undefined8 param_4);
undefined8 * FUN_140034110(longlong *param_1,undefined8 *param_2);
undefined8 * FUN_140034270(longlong *param_1,undefined8 *param_2,undefined8 param_3);
void FUN_1400343d0(longlong param_1);
void FUN_1400343f0(undefined8 *param_1);
void FUN_140034470(longlong param_1);
int FUN_1400344e0(longlong param_1);
undefined8 * FUN_1400345a0(longlong *param_1,undefined8 *param_2,undefined1 *param_3);
undefined4 * FUN_1400347a0(longlong *param_1,undefined8 *param_2);
undefined8 * FUN_1400349a0(longlong *param_1,undefined8 *param_2,undefined8 *param_3);
undefined8 * FUN_140034bd0(longlong *param_1,undefined8 *param_2,undefined8 *param_3);
undefined8 * FUN_140034df0(longlong *param_1,undefined8 *param_2,undefined8 *param_3);
undefined8 * FUN_140035010(longlong *param_1,undefined8 *param_2,undefined1 *param_3);
undefined8 * FUN_140035230(longlong *param_1,undefined8 *param_2);
void FUN_140035450(longlong *param_1,longlong param_2,longlong param_3,longlong param_4);
longlong * FUN_140035500(longlong *param_1,longlong *param_2);
undefined8 *FUN_1400359b0(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4);
undefined1 * FUN_140035aa0(longlong *param_1,void *param_2,undefined1 *param_3);
void FUN_140035c00(longlong *param_1);
void FUN_140035c90(longlong param_1);
undefined8 FUN_140035cf0(longlong param_1);
void FUN_140035d70(longlong param_1);
undefined8 FUN_140035fa0(longlong param_1);
void FUN_140036020(longlong param_1,int param_2,byte param_3);
ulonglong FUN_140036120(longlong param_1);
longlong * FUN_1400361b0(undefined8 param_1,longlong *param_2);
longlong * FUN_1400362e0(undefined8 param_1,longlong *param_2,undefined8 param_3,undefined8 param_4);
void FUN_140036430(undefined8 *param_1);
void FUN_140036b20(void);
void FUN_140036e60(void);
ulonglong FUN_140038d90(LPVOID param_1,undefined4 param_2);
undefined4 FUN_140038e10(LPCVOID param_1);
ulonglong FUN_140038e70(LPVOID param_1,undefined1 param_2);
void FUN_140038ef0(longlong *param_1);
undefined8 * FUN_140038f80(undefined8 param_1,undefined8 *param_2,undefined8 *param_3);
void FUN_1400390f0(undefined8 param_1,undefined8 param_2,longlong *param_3);
longlong FUN_140039160(longlong param_1,longlong param_2,longlong param_3);
void FUN_1400391e0(longlong param_1);
void FUN_140039250(longlong param_1);
void FUN_140039280(longlong *param_1);
void FUN_1400392e0(longlong *param_1);
void FUN_140039330(longlong param_1);
void FUN_140039350(void);
undefined8 *FUN_140039370(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4);
undefined8 * FUN_1400394c0(float *param_1,undefined8 *param_2,byte *param_3);
void FUN_1400396d0(longlong param_1);
void FUN_140039700(longlong param_1,ulonglong param_2);
ulonglong FUN_1400398c0(float *param_1,ulonglong param_2);
void FUN_140039960(longlong *param_1);
longlong * FUN_140039a20(longlong param_1,longlong *param_2,longlong *param_3);
void FUN_140039c30(void);
longlong FUN_140039e90(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4);
ulonglong FUN_140039f40(longlong param_1);
undefined4 FUN_140039fd0(undefined8 param_1,undefined8 param_2);
void FUN_14003a190(void);
void FUN_14003a350(undefined4 *param_1,undefined4 *param_2);
void FUN_14003aa80(void);
void FUN_14003b610(longlong *param_1);
void FUN_14003b6f0(float *param_1,float *param_2,longlong param_3,undefined1 param_4);
void FUN_14003b970(longlong *param_1,void *param_2,void *param_3,ulonglong param_4);
undefined4 * FUN_14003bbf0(longlong *param_1,void *param_2,undefined4 *param_3,undefined8 *param_4);
ulonglong * FUN_14003bd90(ulonglong *param_1,float *param_2,float *param_3);
longlong FUN_14003c110(void *param_1,longlong param_2,void *param_3);
longlong FUN_14003c150(void *param_1,longlong param_2,void *param_3);
void FUN_14003c1a0(longlong param_1,longlong param_2,ulonglong param_3,float *param_4);
void FUN_14003c2b0(float *param_1,float *param_2,float *param_3);
void FUN_14003c560(void);
undefined8 * FUN_14003caa0(undefined8 *param_1,undefined8 *param_2);
void FUN_14003cb60(longlong *param_1,undefined8 *param_2,undefined8 *param_3);
void FUN_14003cd10(longlong param_1);
undefined8 * FUN_14003cd60(longlong param_1,undefined8 *param_2);
void FUN_14003cf00(void);
int FUN_14003ed80(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4);
undefined4 FUN_14003ede0(longlong param_1);
ulonglong * FUN_14003ee60(ulonglong *param_1,undefined8 param_2);
undefined8 FUN_14003efe0(HANDLE param_1,undefined8 param_2);
void FUN_14003f530(void);
undefined8 FUN_140041370(void);
float * FUN_140044120(float *param_1,longlong param_2,int param_3);
undefined8 * FUN_140044350(undefined8 param_1,undefined8 *param_2,longlong *param_3,uint param_4);
undefined8 FUN_1400445a0(undefined8 param_1,longlong param_2,uint param_3,uint *param_4);
longlong * FUN_140044890(undefined8 param_1,longlong *param_2,longlong param_3);
undefined8 FUN_140044ce0(undefined8 param_1,float param_2,int param_3,char param_4,longlong param_5);
void FUN_140045260(undefined8 param_1,float *param_2,int param_3,int param_4);
void FUN_140045690(undefined8 param_1,longlong param_2,longlong param_3,longlong param_4,undefined8 *param_5,undefined8 *param_6,char param_7);
float * FUN_140045850(undefined8 param_1,float *param_2,float *param_3);
undefined8 FUN_140045a60(undefined8 param_1,int param_2);
undefined8 *FUN_140045af0(undefined8 param_1,undefined8 *param_2,ulonglong param_3,undefined8 param_4);
void FUN_140045c80(void);
longlong * FUN_140046780(longlong param_1,longlong *param_2,longlong *param_3);
ulonglong FUN_1400468a0(longlong *param_1,undefined8 param_2,uint *param_3);
undefined8 * FUN_140046c00(longlong *param_1,undefined8 *param_2);
void FUN_140047030(longlong param_1);
undefined8 * FUN_140047100(float *param_1,undefined8 *param_2,byte *param_3,undefined4 param_4);
undefined8 * FUN_1400473b0(float *param_1,undefined8 *param_2,byte *param_3,undefined4 param_4);
undefined8 * FUN_1400476b0(float *param_1,undefined8 *param_2,byte *param_3);
longlong * FUN_1400478d0(longlong param_1,longlong *param_2,longlong *param_3);
undefined4 * FUN_140047af0(undefined8 param_1,undefined4 *param_2,undefined4 *param_3);
undefined8 * FUN_140047cb0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3);
undefined8 * FUN_140047d50(longlong *param_1,longlong param_2,undefined8 *param_3);
longlong FUN_140047ef0(longlong *param_1,longlong param_2,undefined8 param_3);
void FUN_140048140(longlong param_1);
void FUN_1400481b0(longlong param_1);
void FUN_140048200(longlong param_1);
void FUN_140048260(longlong param_1);
void FUN_1400482d0(longlong *param_1,longlong param_2,longlong param_3,longlong param_4);
void FUN_1400483d0(longlong *param_1,longlong param_2,longlong param_3,longlong param_4);
void FUN_1400484f0(longlong param_1);
void FUN_140048510(longlong param_1);
void FUN_140048530(longlong param_1);
void FUN_1400485e0(longlong param_1);
void FUN_1400486a0(longlong param_1,ulonglong param_2);
void FUN_140048860(longlong param_1,ulonglong param_2);
void FUN_140048a60(longlong *param_1);
ulonglong FUN_140048ae0(undefined8 *param_1,void *param_2);
longlong * FUN_140048b70(longlong param_1,longlong *param_2,longlong *param_3);
undefined8 *FUN_140048e50(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4);
void FUN_140048ff0(longlong param_1);
void FUN_140049020(ulonglong *param_1,undefined8 param_2,undefined8 param_3);
DWORD FUN_140049120(int param_1,undefined8 param_2,PHANDLE param_3);
DWORD FUN_140049430(PHANDLE param_1);
undefined8 * FUN_1400495b0(undefined8 *param_1);
void FUN_1400498b0(WORD param_1);
void FUN_1400498e0(void);
undefined4 FUN_14004a440(void);
undefined8 FUN_14004ac50(void);
void _guard_check_icall(void);
void FUN_14004c4d0(undefined8 *param_1);
void FUN_14004c580(longlong param_1);
undefined * FUN_14004c5b0(void);
void FUN_14004c5c0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4);
void FUN_14004c620(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4);
void FUN_14004c680(void);
void FUN_14004c6a0(longlong param_1);
void FUN_14004c800(longlong param_1);
longlong FUN_14004c820(uint param_1);
void __cdecl free(void *_Memory);
undefined4 * FUN_14004c8a0(undefined4 *param_1);
undefined8 * FUN_14004cad0(undefined8 *param_1);
void FUN_14004ccf0(longlong param_1,int param_2);
void FUN_14004cdb0(longlong param_1);
void FUN_14004ce40(longlong param_1,uint param_2,byte param_3,float param_4);
void FUN_14004d040(longlong param_1,float param_2,float param_3);
void FUN_14004d1c0(longlong param_1,int param_2,byte param_3);
void FUN_14004d3e0(longlong param_1,float param_2,float param_3);
int FUN_14004d4c0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4);
void FUN_14004d540(void);
void FUN_14004d560(undefined8 *param_1,longlong *param_2,char *param_3,int *param_4);
uint FUN_14004d6e0(byte *param_1,ulonglong param_2,uint param_3);
FILE * FUN_14004d790(LPCSTR param_1,LPCSTR param_2);
void * FUN_14004d950(undefined8 param_1,undefined8 param_2,size_t *param_3);
int FUN_14004daf0(uint *param_1,byte *param_2,byte *param_3);
undefined8 FUN_14004dca0(byte *param_1,undefined8 param_2,uint param_3);
uint FUN_14004dd50(float *param_1);
void FUN_14004de00(float param_1,float param_2,float param_3,float *param_4,float *param_5,float *param_6);
void FUN_14004deb0(float param_1,float param_2,float param_3,float *param_4,float *param_5,float *param_6);
void FUN_14004e070(int *param_1);
void FUN_14004e100(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4);
void FUN_14004e130(int *param_1,undefined8 param_2,undefined8 param_3);
void FUN_14004e260(int *param_1,longlong param_2,int param_3,int param_4);
void FUN_14004e390(int param_1,uint param_2);
void FUN_14004e470(int param_1,undefined8 *param_2);
void FUN_14004e4f0(int param_1);
void FUN_14004e570(int param_1,undefined4 param_2);
void FUN_14004e600(int param_1,undefined4 param_2);
void FUN_14004e6a0(int param_1,undefined8 *param_2);
void FUN_14004e750(int param_1);
void FUN_14004e9d0(undefined8 param_1,char *param_2,char *param_3,char param_4);
void FUN_14004ecd0(undefined8 param_1,char *param_2,char *param_3,undefined4 param_4);
void FUN_14004efb0(longlong param_1,float *param_2,float *param_3,char *param_4,char *param_5,undefined8 *param_6,float *param_7,float *param_8);
void FUN_14004f250(longlong param_1,undefined8 param_2,char *param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7);
void FUN_14004f4f0(longlong param_1,float *param_2,float *param_3,undefined4 param_4,float param_5,char *param_6,char *param_7,longlong *param_8);
void FUN_14004fae0(undefined8 param_1,undefined8 param_2,undefined4 param_3,char param_4,undefined4 param_5);
void FUN_14004fc90(undefined8 param_1,undefined8 param_2,undefined4 param_3);
void FUN_14004fdf0(float *param_1,int param_2,ulonglong param_3);
void FUN_140050200(undefined8 param_1,float param_2,uint param_3);
longlong FUN_140050840(undefined8 param_1);
void FUN_1400508b0(void);
undefined2 * FUN_140050960(undefined2 *param_1);
void FUN_140051860(longlong param_1);
void FUN_140051880(longlong param_1);
void FUN_1400518a0(longlong param_1);
void FUN_1400518d0(longlong param_1);
void FUN_1400518f0(longlong param_1);
void FUN_140051920(void);
void FUN_140051d30(void);
longlong * FUN_1400526f0(longlong *param_1,longlong param_2,byte *param_3);
void FUN_140052b50(longlong param_1);
void FUN_140052b90(longlong param_1);
void FUN_140052d80(int param_1,longlong param_2);
undefined8 FUN_140052f30(longlong param_1,byte param_2);
ulonglong FUN_140052fa0(uint param_1);
byte FUN_140053250(float *param_1,int param_2,uint param_3);
void * FUN_140053570(size_t param_1);
void FUN_140053610(void *param_1);
longlong FUN_140053690(longlong param_1,longlong param_2,undefined8 param_3);
void FUN_1400537e0(void);
void FUN_140053800(longlong param_1);
void FUN_1400538d0(void);
void FUN_140053b20(undefined8 param_1,undefined8 param_2);
void FUN_140053f80(void);
void FUN_1400541b0(void);
void FUN_140055490(int *param_1,longlong param_2);
void FUN_140055560(longlong param_1,int param_2);
void FUN_140055620(undefined8 param_1,undefined8 param_2,undefined1 param_3);
void FUN_1400556b0(void);
void FUN_140055770(longlong param_1,uint param_2);
void FUN_1400559a0(void);
void FUN_140055e00(void);
void FUN_140056240(void);
undefined8 *FUN_1400566a0(undefined8 *param_1,char *param_2,char *param_3,char param_4,undefined4 param_5);
void FUN_140056780(float *param_1,undefined8 param_2,longlong *param_3,longlong *param_4);
undefined1 FUN_1400569a0(longlong param_1,uint param_2,undefined8 *param_3,uint param_4,uint param_5);
void FUN_140056d30(void);
undefined8 FUN_140056fb0(uint param_1);
void FUN_140057040(longlong param_1,longlong param_2);
int * FUN_1400571c0(undefined8 param_1,uint param_2);
float * FUN_140057450(float *param_1,longlong param_2,float *param_3);
void FUN_140057630(longlong param_1,float *param_2,float *param_3);
undefined8 * FUN_140057780(undefined8 *param_1,longlong param_2,float *param_3);
float * FUN_140057a60(float *param_1,longlong param_2,int param_3,float param_4,float param_5);
uint FUN_140057ba0(longlong param_1,undefined8 param_2,uint *param_3,uint *param_4,int param_5,undefined4 *param_6,undefined8 *param_7);
void FUN_140058b20(longlong param_1,int param_2,undefined4 param_3,undefined4 param_4);
void FUN_140058d30(longlong param_1);
void FUN_140058f80(longlong param_1,undefined8 *param_2,byte param_3,undefined8 param_4,int param_5,uint *param_6,float param_7);
void FUN_1400596b0(longlong *param_1,float *param_2,char *param_3,undefined1 *param_4);
void FUN_140059da0(longlong param_1);
undefined1 FUN_140059e10(byte *param_1,undefined8 param_2,uint param_3);
void FUN_14005c5a0(void);
void FUN_14005c9d0(longlong param_1);
void FUN_14005ca80(longlong param_1);
void FUN_14005cb30(void);
void FUN_14005cbc0(void);
bool FUN_14005cc70(uint param_1);
void FUN_14005cdc0(longlong param_1,float *param_2,uint param_3);
void FUN_14005cf20(longlong param_1,float *param_2,uint param_3);
void FUN_14005d040(undefined4 param_1);
void FUN_14005d0d0(int param_1);
uint FUN_14005d280(longlong *param_1,int param_2);
void FUN_14005d310(undefined8 param_1);
uint FUN_14005d3c0(uint param_1);
char * FUN_14005d430(uint param_1);
longlong FUN_14005d4b0(uint param_1);
int FUN_14005d620(undefined8 param_1,float param_2,float param_3);
void FUN_14005d6b0(short *param_1);
short * FUN_14005d8a0(uint param_1);
undefined1 FUN_14005da20(undefined8 param_1,uint param_2,int param_3);
bool FUN_14005dd00(ulonglong param_1,ulonglong param_2,ulonglong param_3);
ulonglong FUN_14005de60(int param_1);
bool FUN_14005df00(int param_1,uint param_2,undefined4 param_3);
ulonglong FUN_14005dfb0(int param_1);
undefined8 FUN_14005e050(undefined8 *param_1,undefined8 *param_2,char param_3);
void FUN_14005e120(void);
void FUN_14005e570(void);
longlong FUN_14005e930(float *param_1);
void FUN_14005ea90(void);
void FUN_14005f0f0(undefined8 param_1,int *param_2);
void FUN_14005f340(char param_1);
ulonglong FUN_14005fa80(uint param_1,uint param_2);
void FUN_14005fb60(uint param_1,undefined4 param_2);
void FUN_14005fbd0(uint param_1,undefined4 param_2);
bool FUN_14005fc80(undefined8 param_1,ulonglong param_2);
undefined8 FUN_14005fd50(uint param_1,uint param_2,int param_3);
void FUN_14005fe40(longlong param_1);
undefined1 FUN_140060450(undefined8 param_1);
void FUN_140060650(void);
char FUN_140060930(void);
ulonglong FUN_140060bf0(float *param_1,int param_2,float *param_3,uint param_4);
void FUN_140060e80(float *param_1,float param_2);
void FUN_140060ff0(float param_1,float param_2);
void FUN_1400610a0(float *param_1);
void FUN_140061100(float param_1);
void FUN_1400611b0(void);
ulonglong * FUN_140061230(ulonglong *param_1,ulonglong param_2,float param_3,undefined4 param_4);
void FUN_140061340(void);
void FUN_140061480(void);
float * FUN_140061910(float *param_1,longlong param_2);
float * FUN_140061b00(float *param_1,longlong param_2,float *param_3,ulonglong param_4);
undefined8 FUN_140061f50(uint param_1);
void FUN_140062120(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4);
void FUN_140062150(undefined8 param_1,undefined8 param_2);
void FUN_1400621d0(uint param_1);
void FUN_1400623b0(longlong param_1,undefined1 param_2);
void FUN_1400624a0(int param_1,char param_2);
void FUN_1400626b0(void);
ulonglong FUN_140062780(int param_1);
ulonglong FUN_1400628a0(undefined8 param_1);
float * FUN_140062a40(float *param_1,float *param_2,float *param_3,uint *param_4,float *param_5,float *param_6,int param_7);
float * FUN_140062d80(float *param_1);
float * FUN_140062e50(float *param_1,longlong param_2);
void FUN_1400631c0(longlong param_1,char param_2,uint param_3);
void FUN_140063340(longlong param_1);
void FUN_1400633e0(longlong param_1);
void FUN_140063490(longlong param_1,ulonglong param_2);
void FUN_1400637d0(longlong param_1);
void FUN_140063880(undefined4 param_1,int param_2,undefined4 param_3,undefined8 *param_4);
void FUN_140063940(int param_1,longlong param_2);
ulonglong FUN_140063a90(longlong param_1);
void FUN_140063ed0(longlong *param_1);
void FUN_140063f70(void);
void FUN_140064290(int param_1,uint param_2,uint param_3);
void FUN_140064440(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4);
void FUN_1400645e0(int param_1);
void FUN_1400646a0(longlong param_1,char param_2);
float * FUN_1400647d0(float *param_1);
void FUN_140064a70(void);
void FUN_1400654d0(void);
void FUN_140065d60(void);
void FUN_1400661c0(void);
undefined8 FUN_140066410(void);
void FUN_140066780(void);
void FUN_1400669d0(int param_1);
void FUN_140066b20(void);
void FUN_1400674f0(void);
void FUN_140067840(void);
void FUN_1400678f0(longlong param_1,undefined8 param_2,undefined8 param_3);
void FUN_1400679c0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4);
void FUN_140067a00(longlong param_1,char *param_2,char *param_3);
void FUN_140067c00(void);
void FUN_140067c70(undefined8 param_1,undefined8 param_2);
longlong FUN_140067e00(byte *param_1);
void FUN_140067ea0(void *param_1,size_t param_2);
undefined * FUN_1400680f0(longlong *param_1);
undefined8 * FUN_1400681f0(char *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4);
void FUN_140068320(undefined8 param_1,undefined8 param_2,byte *param_3);
void FUN_1400683f0(undefined8 param_1,undefined8 param_2,longlong param_3,undefined8 param_4);
void FUN_1400684f0(longlong param_1);
void FUN_1400685d0(longlong param_1,undefined8 *param_2,int *param_3);
undefined8 FUN_140068830(longlong param_1);
void FUN_140068980(undefined8 param_1,LPCSTR param_2);
bool FUN_140068a50(undefined8 param_1,LPCSTR param_2);
void FUN_140068bb0(undefined8 param_1,longlong param_2,longlong param_3);
void FUN_140068c90(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4);
void FUN_140068d90(void);
void FUN_140068f50(uint param_1,int param_2,ulonglong param_3);
void FUN_140069160(longlong param_1);
void FUN_1400691f0(int *param_1,undefined8 *param_2);
void FUN_140069350(undefined8 *param_1);
void FUN_140069400(undefined8 param_1);
void FUN_140069430(int *param_1);
void FUN_140069510(undefined8 *param_1);
void FUN_140069620(undefined8 param_1);
void FUN_140069650(undefined8 *param_1);
void FUN_140069760(undefined8 param_1);
void FUN_140069790(int *param_1,undefined8 *param_2);
void FUN_1400698c0(int *param_1);
void FUN_140069a30(int *param_1,int param_2);
void FUN_140069b60(int *param_1,undefined8 *param_2);
void FUN_140069ca0(int *param_1,undefined8 *param_2);
void FUN_140069de0(int *param_1,int param_2);
void FUN_140069f10(int *param_1,int param_2);
void FUN_140069ff0(int *param_1);
void FUN_14006a110(int *param_1,int param_2);
longlong FUN_14006a200(int *param_1,longlong param_2,undefined8 *param_3);
void FUN_14006a2d0(int *param_1,int param_2);
void FUN_14006a3b0(uint *param_1,undefined8 param_2,uint *param_3);
void FUN_14006a4c0(int *param_1,int param_2);
void FUN_14006a5a0(longlong param_1);
longlong FUN_14006a930(longlong param_1);
void FUN_14006aa00(int *param_1,int param_2);
void FUN_14006aae0(int *param_1,int param_2);
void FUN_14006abc0(int *param_1,int param_2);
void FUN_14006acb0(int *param_1,int param_2);
void FUN_14006ad90(int *param_1,int param_2);
void FUN_14006ae70(int *param_1,undefined8 *param_2);
void FUN_14006aef0(int *param_1,int param_2);
int * FUN_14006afd0(int *param_1,int *param_2,int param_3,int param_4);
undefined8 FUN_14006b3d0(longlong param_1,void *param_2,int param_3);
void FUN_14006b5e0(longlong param_1);
undefined8 * FUN_14006bfa0(undefined8 *param_1,undefined8 param_2);
void FUN_14006c050(longlong param_1);
void FUN_14006c0e0(undefined4 *param_1);
void FUN_14006c280(longlong param_1);
void FUN_14006c410(int *param_1);
void FUN_14006c4d0(int *param_1);
void FUN_14006c580(int *param_1);
uint FUN_14006c630(longlong param_1,float param_2);
void FUN_14006c6c0(longlong param_1,float *param_2,float *param_3,char param_4);
void FUN_14006c7b0(longlong param_1,undefined8 param_2);
void FUN_14006c830(int *param_1,int param_2,int param_3);
void FUN_14006c940(longlong param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,undefined8 *param_5,undefined4 param_6);
void FUN_14006ca90(longlong param_1,float *param_2,uint param_3,uint param_4,byte param_5,float param_6);
void FUN_14006d9b0(longlong param_1,undefined8 *param_2,uint param_3,uint param_4);
void FUN_14006df40(longlong param_1,float *param_2,float param_3,uint param_4,int param_5);
void FUN_14006e220(longlong param_1,float *param_2,float param_3,float param_4,float param_5,int param_6);
void FUN_14006e3f0(longlong param_1,undefined8 *param_2,float param_3,int param_4,int param_5);
void FUN_14006e480(longlong param_1,float *param_2,float param_3,undefined8 param_4,float param_5,int param_6);
void FUN_14006e8a0(longlong param_1,float *param_2,float *param_3,float param_4,uint param_5);
void FUN_14006ec70(longlong param_1,float *param_2,float *param_3,uint param_4,undefined4 param_5);
void FUN_14006edd0(longlong param_1,float *param_2,float *param_3,uint param_4,undefined4 param_5,undefined4 param_6,undefined4 param_7);
void FUN_14006eed0(longlong param_1,undefined8 *param_2,undefined8 *param_3,uint param_4,float param_5,uint param_6);
void FUN_14006f080(longlong param_1,undefined8 *param_2,undefined8 *param_3,uint param_4,uint param_5,uint param_6,uint param_7);
void FUN_14006f250(longlong param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,uint param_5);
void FUN_14006f390(longlong param_1,undefined8 param_2,float param_3,uint param_4,int param_5,undefined4 param_6);
void FUN_14006f450(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,uint param_7);
void FUN_14006f520(int *param_1);
void FUN_14006f5b0(longlong param_1,undefined8 param_2,int param_3);
void FUN_14006f6f0(longlong param_1,uint *param_2);
void FUN_14006fa70(int *param_1,int *param_2,int param_3);
void FUN_14006fb50(longlong param_1,int *param_2,int *param_3);
void FUN_14006fc30(longlong param_1);
void FUN_14006fd70(longlong param_1);
void FUN_14006ffb0(longlong param_1);
undefined8 FUN_1400700e0(longlong param_1,undefined8 *param_2);
void FUN_140070250(undefined8 param_1);
void FUN_1400703b0(undefined8 param_1,byte *param_2,undefined8 param_3,float param_4,longlong param_5,longlong param_6);
void FUN_140070600(longlong param_1,undefined8 param_2);
void FUN_1400707d0(longlong param_1,int param_2,int param_3);
void FUN_140070870(longlong param_1,int param_2,int param_3);
void FUN_140070900(byte *param_1);
void FUN_140070a50(byte *param_1);
void FUN_140070c90(longlong param_1);
void FUN_140070cd0(longlong param_1);
ulonglong FUN_140070da0(longlong param_1);
void FUN_140071370(longlong param_1,uint param_2);
void FUN_140071480(longlong param_1,longlong param_2,uint param_3,float param_4,float param_5,float param_6,float param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10,undefined4 param_11,float param_12);
char * FUN_140071690(int *param_1,float param_2,char *param_3,char *param_4,float param_5);
float * FUN_140071820(int *param_1,float *param_2,float param_3,float param_4,float param_5,char *param_6,char *param_7,undefined8 *param_8);
void FUN_140071a80(longlong param_1,undefined8 param_2,float param_3,float *param_4,uint param_5,ushort param_6);
void FUN_140071c30(longlong param_1,int *param_2,float param_3,float *param_4,float param_5,float *param_6,char *param_7,char *param_8,float param_9,char param_10);
void FUN_140072330(longlong param_1,undefined8 param_2,undefined4 param_3,int param_4,float param_5);
void FUN_1400724f0(longlong param_1,undefined8 param_2,uint param_3);
void FUN_140072580(longlong param_1,undefined8 param_2,undefined4 param_3,float param_4);
byte * FUN_140072780(byte *param_1);
void FUN_140072d40(int *param_1,int param_2);
void FUN_140072e80(int *param_1,int param_2);
void FUN_140072fc0(uint *param_1,uint param_2,uint *param_3);
void FUN_1400730e0(int *param_1,undefined8 *param_2);
void FUN_140073250(int *param_1,undefined8 *param_2);
void FUN_140073380(longlong param_1,int param_2);
void FUN_140073440(int *param_1,int param_2);
void FUN_140073520(longlong param_1,longlong *param_2);
void FUN_140073810(longlong param_1);
void FUN_140074180(void);
undefined8 FUN_140074340(void);
void FUN_140074790(void);
undefined8 FUN_1400748d0(undefined8 *param_1,undefined8 param_2);
void FUN_140074a40(void);
undefined8 FUN_140074b30(undefined8 param_1);
void FUN_140074d10(void);
undefined8 FUN_140074de0(byte *param_1,int param_2);
void FUN_140074f90(longlong param_1);
void FUN_1400755d0(void);
undefined8 FUN_1400758a0(longlong param_1,undefined8 param_2);
undefined8 FUN_140075ec0(HWND param_1,uint param_2,ulonglong param_3,undefined8 param_4,longlong param_5);
void FUN_140076af0(longlong param_1);
ulonglong FUN_140076b20(undefined8 *param_1,undefined8 param_2,undefined8 *param_3,uint param_4);
void FUN_140076d70(undefined8 param_1,uint *param_2,uint *param_3,uint param_4,byte *param_5);
void FUN_140077890(int *param_1,int param_2,int param_3,longlong param_4,int param_5);
undefined8 FUN_140077ab0(longlong param_1,void *param_2,int param_3);
undefined8 FUN_140077cc0(undefined8 param_1,byte *param_2,undefined4 param_3);
void * FUN_140079360(undefined8 param_1,int param_2,int param_3,void *param_4);
ulonglong FUN_1400793f0(longlong param_1);
void FUN_1400794a0(int *param_1);
void FUN_140079630(int *param_1,int param_2);
undefined * FUN_140079720(void);
undefined8 * FUN_1400797d0(int *param_1,undefined8 *param_2);
void FUN_1400798f0(longlong param_1);
void FUN_140079930(longlong param_1);
void FUN_140079970(longlong param_1);
void FUN_1400799c0(undefined8 param_1,undefined8 param_2,float *param_3,undefined8 param_4,longlong *param_5);
undefined1 FUN_140079b90(undefined8 param_1,undefined8 param_2,undefined8 param_3,longlong *param_4);
void FUN_140079d10(undefined8 *param_1,longlong param_2);
void FUN_140079e50(undefined8 *param_1,longlong param_2);
void FUN_14007a820(undefined8 *param_1);
void FUN_14007b140(undefined8 *param_1,longlong param_2);
void FUN_14007b8c0(undefined8 *param_1,longlong param_2);
undefined1 FUN_14007ba70(undefined8 param_1,undefined8 param_2,undefined1 param_3,undefined4 *param_4,longlong *param_5);
void FUN_14007bb50(undefined8 *param_1,longlong param_2);
void FUN_14007bcc0(undefined8 *param_1,longlong param_2);
ulonglong FUN_14007be70(undefined8 param_1,char *param_2,int *param_3,longlong *param_4);
void FUN_14007c190(undefined8 *param_1,longlong param_2);
void FUN_14007c4e0(longlong param_1);
void FUN_14007c500(undefined8 *param_1,longlong param_2);
longlong FUN_14007c6c0(byte *param_1,undefined8 param_2,undefined8 *param_3);
undefined1 FUN_14007c950(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,undefined8 param_5,undefined8 param_6,undefined4 *param_7,undefined8 *param_8,longlong *param_9);
void FUN_14007ca70(undefined8 *param_1,longlong param_2);
longlong FUN_14007ccf0(byte *param_1,undefined8 param_2,undefined4 *param_3);
longlong FUN_14007cf80(byte *param_1,undefined8 param_2,undefined4 *param_3);
longlong FUN_14007d210(byte *param_1,undefined8 param_2,undefined4 *param_3);
longlong FUN_14007d4a0(byte *param_1,undefined8 param_2,undefined4 *param_3);
longlong FUN_14007d730(byte *param_1,undefined8 param_2,undefined4 *param_3);
longlong FUN_14007d9c0(byte *param_1,undefined8 param_2,undefined4 *param_3);
longlong FUN_14007dc50(byte *param_1,undefined8 param_2,undefined4 *param_3);
void FUN_14007dee0(longlong *param_1);
void FUN_14007df80(undefined8 *param_1);
void FUN_14007dfb0(longlong *param_1);
longlong * FUN_14007e0a0(longlong *param_1,longlong *param_2);
void FUN_14007e150(longlong param_1);
void FUN_14007e1b0(longlong param_1);
longlong FUN_14007e210(byte *param_1,undefined8 param_2,undefined8 *param_3);
void FUN_14007e4c0(longlong *param_1);
void FUN_14007e530(longlong *param_1);
void FUN_14007e580(longlong *param_1);
void FUN_14007e5d0(longlong param_1);
void FUN_14007e630(undefined8 *param_1);
longlong * FUN_14007e650(longlong param_1,longlong *param_2,undefined8 *param_3,ulonglong param_4);
undefined8 * FUN_14007e720(undefined8 param_1,undefined8 *param_2,byte *param_3,undefined4 param_4);
undefined8 * FUN_14007e9e0(undefined8 param_1,undefined8 *param_2,byte *param_3,undefined4 param_4);
undefined8 * FUN_14007eca0(undefined8 param_1,undefined8 *param_2,byte *param_3,undefined4 param_4);
undefined8 * FUN_14007ef60(undefined8 param_1,undefined8 *param_2,byte *param_3,undefined4 param_4);
undefined8 * FUN_14007f220(undefined8 param_1,undefined8 *param_2,byte *param_3,undefined4 param_4);
undefined8 * FUN_14007f4e0(undefined8 param_1,undefined8 *param_2,byte *param_3,undefined4 param_4);
undefined8 * FUN_14007f7a0(undefined8 param_1,undefined8 *param_2,byte *param_3,undefined4 param_4);
undefined8 * FUN_14007fa60(undefined8 param_1,undefined8 *param_2,byte *param_3,undefined4 param_4);
void FUN_14007fd20(longlong param_1,longlong param_2);
void FUN_14007fd90(undefined8 param_1,undefined8 *param_2);
void FUN_14007fe10(void *param_1,char param_2);
void FUN_14007fe60(void *param_1,char param_2);
void FUN_14007fec0(void *param_1,char param_2);
void FUN_14007ff90(void *param_1,char param_2);
void FUN_14007ffc0(longlong param_1);
void FUN_140080040(longlong param_1,undefined8 *param_2);
void FUN_1400800a0(void *param_1,char param_2);
undefined8 * FUN_1400800d0(longlong param_1,undefined8 *param_2);
void FUN_1400800f0(longlong *param_1);
void FUN_140080180(undefined8 *param_1);
undefined8 * FUN_1400801a0(undefined8 param_1,undefined8 *param_2,byte *param_3,undefined4 param_4);
void FUN_140080490(longlong param_1);
void FUN_1400804c0(longlong param_1);
void FUN_1400804f0(void *param_1,char param_2);
void FUN_140080520(longlong param_1);
void FUN_140080580(ulonglong *param_1,ulonglong param_2,undefined8 param_3);
void FUN_140080690(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3);
void FUN_140080720(longlong param_1);
void FUN_140080750(longlong param_1);
void FUN_140080770(longlong param_1);
void FUN_140080790(undefined8 param_1,ulonglong param_2);
void FUN_140080960(undefined8 param_1,ulonglong param_2);
void FUN_140080b30(undefined8 param_1,ulonglong param_2);
void FUN_140080d00(undefined8 param_1,ulonglong param_2);
void FUN_140080ed0(undefined8 param_1,ulonglong param_2);
void FUN_1400810a0(undefined8 param_1,ulonglong param_2);
void FUN_140081270(undefined8 param_1,ulonglong param_2);
void FUN_140081440(undefined8 param_1,ulonglong param_2);
void FUN_140081610(longlong param_1);
void FUN_140081630(undefined8 param_1,ulonglong param_2);
void FUN_140081800(longlong *param_1);
void FUN_1400818c0(longlong *param_1);
void FUN_140081980(longlong *param_1);
longlong * FUN_140081a40(longlong param_1,longlong *param_2,longlong *param_3);
longlong * FUN_140081c30(longlong param_1,longlong *param_2,longlong *param_3);
longlong * FUN_140081e20(longlong param_1,longlong *param_2,longlong *param_3);
byte FUN_140082010(longlong *param_1,undefined8 param_2,float *param_3);
void FUN_1400828b0(undefined8 param_1,float *param_2);
void FUN_140083000(undefined8 *param_1,float *param_2);
undefined8 FUN_140083450(undefined8 param_1,float *param_2);
undefined8 FUN_140083890(undefined8 param_1,undefined8 param_2,undefined4 param_3,float *param_4,float *param_5);
longlong FUN_140083bf0(byte *param_1,undefined8 param_2,undefined4 *param_3);
undefined8 * FUN_140083e80(longlong *param_1,void *param_2,undefined8 *param_3);
undefined8 * FUN_140084010(undefined8 param_1,undefined8 *param_2,byte *param_3,undefined4 param_4);
void FUN_1400842e0(longlong param_1,undefined8 *param_2);
void FUN_140084340(void *param_1,char param_2);
void FUN_140084360(undefined8 param_1,undefined8 *param_2);
void FUN_1400843a0(undefined8 param_1,ulonglong param_2);
undefined * FUN_140084570(void);
void FUN_140084850(longlong param_1);
void FUN_140084880(longlong param_1,longlong param_2,longlong *param_3);
undefined * FUN_140084b30(void);
void FUN_140084bd0(longlong param_1);
undefined1 FUN_140084c20(undefined **param_1,undefined ***param_2,undefined **param_3,undefined ***param_4,undefined ***param_5,longlong *param_6,byte param_7);
void FUN_1400851e0(longlong *param_1,longlong param_2);
void FUN_140085790(longlong param_1);
ulonglong FUN_1400857d0(undefined8 param_1,undefined8 param_2,undefined8 param_3,longlong *param_4);
void FUN_1400859f0(undefined8 *param_1,char *param_2);
ulonglong FUN_140086530(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4);
void FUN_140086690(longlong param_1);
ulonglong FUN_1400866b0(undefined8 param_1,undefined8 param_2,undefined8 param_3);
void FUN_140086790(undefined8 *param_1,float *param_2);
undefined1 FUN_140086bb0(undefined8 param_1,char *param_2,undefined8 param_3,ulonglong param_4,undefined8 param_5,undefined8 param_6,char *param_7);
void FUN_1400874c0(undefined8 param_1,float *param_2);
ulonglong FUN_1400879e0(undefined8 param_1,undefined ***param_2,undefined8 param_3);
void FUN_140087c90(undefined8 *param_1,char *param_2);
void FUN_140088130(undefined8 param_1,undefined8 param_2,byte param_3,undefined8 param_4);
void FUN_140088280(longlong *param_1,longlong param_2);
void FUN_140088710(void);
void FUN_140088820(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,undefined4 param_5,undefined8 param_6);
void FUN_140088a00(longlong *param_1,longlong param_2);
void FUN_1400890d0(longlong *param_1);
void FUN_140089190(longlong *param_1);
void FUN_140089270(longlong *param_1);
void FUN_140089340(void);
void FUN_140089360(undefined8 *param_1);
void FUN_140089380(undefined8 *param_1);
longlong FUN_1400893a0(longlong *param_1,longlong param_2,undefined8 param_3);
void FUN_1400895a0(longlong param_1,longlong param_2);
void FUN_140089670(longlong param_1,undefined8 *param_2);
void FUN_140089760(void *param_1,char param_2);
void FUN_140089780(longlong param_1);
void FUN_1400897c0(longlong param_1);
void FUN_1400898c0(longlong param_1,undefined4 *param_2);
void FUN_1400899c0(void *param_1,char param_2);
void FUN_140089a20(longlong param_1);
undefined8 * FUN_140089a70(longlong param_1,undefined8 *param_2);
undefined8 * FUN_140089ad0(longlong param_1,undefined8 *param_2);
void FUN_140089b90(longlong param_1,undefined4 *param_2);
void FUN_140089be0(void *param_1,char param_2,undefined8 param_3,undefined8 param_4);
void FUN_140089c60(longlong param_1);
undefined8 *FUN_140089cf0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4);
longlong FUN_140089dc0(longlong param_1,longlong param_2,longlong param_3);
void FUN_140089e40(longlong param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4);
void FUN_140089f80(longlong *param_1);
void FUN_140089fd0(void *param_1,char param_2);
void FUN_14008a020(void *param_1,char param_2);
void FUN_14008a040(longlong param_1);
void FUN_14008a0a0(longlong param_1);
undefined8 * FUN_14008a120(undefined8 *param_1,undefined8 *param_2);
void FUN_14008a1a0(longlong param_1,longlong *param_2);
void FUN_14008a220(undefined8 *param_1);
void FUN_14008a280(undefined8 param_1,longlong param_2,undefined8 param_3);
void FUN_14008a730(void);
void FUN_14008a790(undefined8 param_1,undefined8 param_2);
longlong FUN_14008a930(byte *param_1,undefined8 param_2,undefined8 param_3);
undefined8 * FUN_14008abc0(undefined8 param_1,undefined8 *param_2,byte *param_3,undefined4 param_4);
void FUN_14008ae80(undefined8 param_1,ulonglong param_2);
void FUN_14008b050(longlong *param_1,longlong param_2);
ulonglong FUN_14008b900(longlong param_1,int param_2);
void FUN_14008bb30(longlong *param_1,longlong param_2);
void FUN_14008bf30(float *param_1,undefined4 param_2);
void FUN_14008c1c0(float *param_1,undefined4 param_2);
void FUN_14008c3f0(longlong param_1,longlong param_2);
void FUN_14008c770(longlong param_1,int param_2,longlong *param_3);
longlong FUN_14008c810(longlong *param_1,longlong param_2,longlong param_3);
longlong FUN_14008ca80(longlong param_1,longlong param_2,longlong param_3);
void FUN_14008cb10(longlong param_1);
void FUN_14008cbd0(longlong *param_1,longlong *param_2);
void FUN_14008cd20(longlong param_1,uint *param_2);
void FUN_14008ce20(uint *param_1);
void FUN_14008e170(longlong param_1);
void FUN_14008e4e0(void);
void FUN_14008ef40(longlong param_1);
void FUN_14008f780(longlong param_1);
void FUN_14008f870(void);
void FUN_14008f930(void);
void FUN_14008f9f0(longlong param_1);
void FUN_14008fb90(longlong param_1);
ulonglong FUN_1400904d0(longlong param_1,int param_2,int param_3);
void FUN_140090570(longlong param_1);
void FUN_140090ad0(longlong param_1);
void FUN_140090d00(longlong param_1);
void FUN_140090f30(uint param_1);
void FUN_140090fd0(longlong param_1,ulonglong param_2);
void FUN_140091330(undefined8 *param_1,undefined4 param_2,undefined2 param_3,uint param_4);
longlong FUN_1400913e0(undefined4 param_1,int param_2);
void FUN_140091490(undefined4 *param_1);
int * FUN_140091730(undefined8 param_1,undefined8 param_2,undefined8 param_3);
void FUN_140091830(undefined8 param_1,undefined8 param_2,longlong param_3,longlong param_4);
void FUN_140091ac0(longlong param_1,undefined8 *param_2,int *param_3);
void FUN_140091d50(void);
void FUN_140091fa0(int param_1,float param_2);
void FUN_1400920d0(void);
void FUN_140092190(void);
void FUN_140092240(void);
void FUN_1400927e0(undefined1 *param_1,undefined1 *param_2,uint param_3);
void FUN_140092fe0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4);
void FUN_140093050(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4);
void FUN_1400930e0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4);
void FUN_140093180(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4);
void FUN_1400931b0(undefined8 param_1,undefined8 param_2);
char FUN_1400934e0(float *param_1,uint param_2,char *param_3,undefined1 *param_4,uint param_5);
ulonglong FUN_140093c30(char *param_1,undefined8 *param_2,uint param_3);
ulonglong FUN_140093fa0(undefined8 param_1,undefined8 *param_2);
ulonglong FUN_140094110(undefined8 param_1,undefined4 param_2,undefined8 param_3);
ulonglong FUN_1400943d0(undefined4 param_1,float *param_2);
void FUN_140094720(int param_1);
ulonglong FUN_140094990(float *param_1,undefined4 param_2,int param_3,longlong *param_4,longlong param_5,longlong param_6,undefined4 param_7);
void FUN_140095010(float *param_1);
void FUN_1400951a0(ulonglong param_1,float param_2);
void FUN_1400957b0(undefined8 param_1,longlong param_2,longlong param_3,float param_4);
void FUN_140095c70(void *param_1,int param_2,float param_3);
ulonglong FUN_140096090(void);
undefined8 FUN_1400965f0(int param_1,float *param_2,uint param_3);
void FUN_140096980(void);
void FUN_140096a00(undefined4 *param_1,longlong *param_2,int param_3);
undefined8 FUN_140096b30(longlong param_1,int param_2);
uint FUN_140096c60(longlong param_1,int param_2);
int FUN_140096d00(longlong param_1,int param_2);
ulonglong FUN_140096ed0(longlong *param_1,int param_2);
longlong FUN_140096f80(longlong param_1,int param_2,void *param_3,int param_4);
int FUN_1400970a0(longlong *param_1,float param_2,float param_3);
void FUN_1400972d0(float *param_1,longlong *param_2,float param_3,int param_4);
void FUN_1400974a0(longlong param_1,longlong param_2,int param_3,uint param_4);
void FUN_1400975b0(longlong param_1,int *param_2);
void FUN_140097640(longlong *param_1,uint *param_2,uint param_3);
void FUN_140098650(void *param_1);
longlong FUN_140098700(void *param_1,undefined4 param_2,int param_3,undefined4 param_4);
void FUN_1400988a0(longlong param_1,int *param_2);
void FUN_140098b30(longlong param_1,longlong param_2,int param_3,uint param_4,undefined4 param_5);
void FUN_140098c10(longlong param_1);
void FUN_140098cc0(longlong param_1,ulonglong param_2);
bool FUN_140098e00(longlong param_1,uint *param_2,uint param_3,undefined8 param_4,undefined8 param_5,char param_6);
void FUN_140099080(longlong param_1,longlong param_2,int param_3,char *param_4,int param_5);
void FUN_1400991f0(int param_1);
ulonglong FUN_1400992d0(char *param_1,char *param_2,char *param_3,int param_4,undefined8 *param_5);
void FUN_14009bc50(void);
ulonglong FUN_14009bdf0(float *param_1,char param_2,uint param_3,float *param_4);
void FUN_14009c750(longlong param_1,longlong param_2,float *param_3);
void FUN_14009ca00(float *param_1,uint param_2);
void FUN_14009cd30(undefined8 param_1,int *param_2);
float * FUN_14009ce20(float *param_1,longlong param_2,longlong param_3);
undefined4 * FUN_14009cee0(void);
void FUN_14009d390(int param_1,char *param_2,char *param_3);
void FUN_14009d960(int *param_1);
void FUN_14009d9f0(int *param_1,char param_2,int param_3,longlong param_4,longlong param_5);
float FUN_14009dae0(uint *param_1,float param_2,float param_3,float param_4,float param_5);
void FUN_14009dbb0(void);
ulonglong FUN_14009de10(void);
ulonglong FUN_14009dea0(char *param_1,undefined8 param_2,char *param_3,char param_4,char param_5);
void FUN_14009e590(longlong param_1);
int * FUN_14009f740(longlong param_1);
float * FUN_14009fab0(float *param_1,char *param_2,char param_3);
void FUN_14009fbe0(int *param_1,int param_2);
void FUN_14009fcc0(int *param_1,int param_2);
void FUN_14009fdb0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,longlong *param_4);
void FUN_14009feb0(longlong param_1);
bool FUN_14009fed0(longlong param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,undefined8 param_5);
LRESULT FUN_14009ff30(HWND param_1,UINT param_2,WPARAM param_3,LPARAM param_4);
DWORD FUN_14009ffc0(PHANDLE param_1);
void FUN_1400a0340(undefined4 param_1);
void FUN_1400a0640(void);
void FUN_1400a0ee0(longlong *param_1);
void FUN_1400a0f80(longlong *param_1);
undefined8 FUN_1400a10f0(undefined8 param_1,int *param_2);
undefined4 FUN_1400a1400(wchar_t *param_1);
undefined8 FUN_1400a1e00(undefined4 param_1,wchar_t *param_2);
short * FUN_1400a25b0(short *param_1,char *param_2);
undefined8 * FUN_1400a2710(undefined8 *param_1,longlong *param_2,uint param_3);
void FUN_1400a3180(longlong param_1,undefined8 param_2,uint param_3,undefined8 *param_4,longlong param_5);
void FUN_1400a33b0(void);
void FUN_1400a3710(longlong param_1,undefined8 param_2,undefined8 param_3,undefined4 *param_4);
undefined8 * FUN_1400a3860(undefined8 param_1,undefined8 *param_2,char *param_3);
void FUN_1400a38d0(float *param_1);
void FUN_1400a4040(longlong *param_1);
void FUN_1400a4b10(undefined4 *param_1);
void FUN_1400a5420(undefined8 *param_1);
void FUN_1400a5ce0(undefined8 *param_1);
void FUN_1400a6250(undefined8 *param_1);
void FUN_1400a6800(undefined8 *param_1);
void FUN_1400a6d80(undefined8 *param_1);
void FUN_1400a8300(undefined8 *param_1);
void FUN_1400a9fa0(undefined8 *param_1);
void FUN_1400ac220(undefined8 *param_1);
void FUN_1400acfe0(longlong param_1);
void FUN_1400ad000(undefined8 *param_1);
void FUN_1400b0a60(longlong *param_1);
void FUN_1400b0b40(longlong *param_1);
undefined4 *FUN_1400b0c10(undefined4 *param_1,undefined4 *param_2,undefined8 param_3,undefined8 param_4);
void FUN_1400b0cc0(undefined4 *param_1,longlong param_2,longlong param_3,undefined1 param_4);
void FUN_1400b0f90(void);
undefined8 *FUN_1400b0fb0(undefined8 *param_1,undefined8 param_2,undefined8 *param_3,undefined8 *param_4);
undefined4 * FUN_1400b1150(longlong *param_1,longlong param_2,undefined4 *param_3);
undefined8 * FUN_1400b1320(undefined8 *param_1,undefined8 *param_2);
void FUN_1400b14e0(ulonglong *param_1,ulonglong param_2,ulonglong param_3);
undefined4 * FUN_1400b16e0(undefined8 *param_1,undefined8 *param_2,undefined4 *param_3);
undefined8 * FUN_1400b1780(longlong *param_1,undefined8 *param_2,undefined8 param_3);
void FUN_1400b1a10(longlong *param_1);
void FUN_1400b1e80(longlong param_1);
void FUN_1400b1ef0(longlong *param_1,longlong param_2,longlong param_3,longlong param_4);
void FUN_1400b2000(longlong param_1,longlong param_2,ulonglong param_3,undefined4 *param_4);
void FUN_1400b2190(longlong param_1,longlong param_2,longlong param_3);
void FUN_1400b2390(undefined4 *param_1,undefined4 *param_2);
void FUN_1400b2460(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4);
longlong FUN_1400b2550(longlong param_1,longlong param_2,longlong param_3);
longlong * FUN_1400b25d0(float *param_1,longlong *param_2,undefined8 *param_3);
void FUN_1400b28a0(longlong *param_1);
void FUN_1400b28f0(longlong *param_1);
void FUN_1400b2940(longlong param_1);
void FUN_1400b29f0(longlong param_1);
void FUN_1400b2a70(longlong param_1);
void FUN_1400b2b20(longlong param_1);
void FUN_1400b2b90(longlong param_1,ulonglong param_2);
void FUN_1400b2e20(longlong *param_1);
longlong * FUN_1400b2ea0(longlong param_1,longlong *param_2,longlong *param_3);
void FUN_1400b3120(undefined8 param_1);
undefined8 FUN_1400b3170(undefined8 param_1,longlong param_2,undefined8 param_3,undefined8 *param_4);
undefined8 FUN_1400b3190(undefined8 param_1,longlong param_2,undefined8 param_3,undefined8 *param_4);
int FUN_1400b31b0(longlong *param_1,undefined8 param_2,undefined8 param_3,longlong *param_4,undefined8 param_5);
int FUN_1400b3230(longlong *param_1,undefined8 param_2,void *param_3,undefined8 *param_4,undefined4 *param_5);
int FUN_1400b3310(longlong *param_1,undefined8 param_2,void *param_3,undefined8 *param_4,undefined4 *param_5);
undefined8 FUN_1400b33e0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,longlong *param_4,undefined4 *param_5);
undefined8 FUN_1400b3430(undefined8 *param_1,undefined8 param_2,undefined8 param_3,longlong *param_4,undefined4 *param_5);
int FUN_1400b3480(longlong *param_1,undefined8 param_2,undefined8 param_3,longlong *param_4,undefined8 param_5);
int FUN_1400b3500(longlong *param_1,undefined8 param_2,undefined8 param_3,longlong *param_4,undefined8 param_5);
void FUN_1400b3580(longlong *param_1);
undefined8 FUN_1400b3730(longlong *param_1);
ulonglong FUN_1400b3760(longlong *param_1,byte *param_2);
int FUN_1400b3aa0(int *param_1,undefined8 param_2,longlong *param_3,undefined8 *param_4);
ulonglong FUN_1400b3c90(uint param_1,uint param_2);
undefined8 FUN_1400b3d40(longlong param_1);
void FUN_1400b3e20(longlong param_1);
undefined4 FUN_1400b3eb0(longlong *param_1);
undefined4 FUN_1400b4050(longlong *param_1);
ulonglong FUN_1400b4170(longlong param_1,ulonglong param_2,uint param_3,int *param_4);
uint FUN_1400b4340(longlong param_1);
undefined8 FUN_1400b4390(longlong param_1,int param_2,undefined1 *param_3,int param_4);
longlong * FUN_1400b4470(longlong param_1,longlong param_2);
undefined8 FUN_1400b4500(longlong param_1,longlong param_2);
uint FUN_1400b4590(longlong param_1,uint param_2,uint *param_3);
void FUN_1400b4610(longlong param_1);
void FUN_1400b4780(longlong param_1);
ulonglong FUN_1400b47f0(longlong *param_1,int param_2,int param_3);
longlong FUN_1400b4c70(longlong *param_1,int param_2);
int FUN_1400b4de0(longlong *param_1);
void FUN_1400b4f20(longlong param_1);
void FUN_1400b4f50(longlong *param_1);
void FUN_1400b5030(longlong param_1);
uint FUN_1400b5070(uint param_1,uint param_2);
void FUN_1400b5140(undefined8 *param_1,longlong *param_2);
void FUN_1400b5170(longlong *param_1,code *param_2,longlong param_3,undefined8 param_4);
longlong FUN_1400b51f0(longlong *param_1,longlong param_2);
undefined8 FUN_1400b5220(longlong *param_1,code *param_2,undefined8 param_3);
ulonglong FUN_1400b5290(longlong param_1,undefined4 param_2,uint param_3);
undefined8 FUN_1400b5bb0(longlong param_1,int *param_2,char param_3,int *param_4);
ulonglong FUN_1400b5d00(uint *param_1);
undefined8 FUN_1400b5ec0(undefined4 *param_1);
void FUN_1400b5f60(undefined4 *param_1,int *param_2,int param_3);
uint FUN_1400b6060(uint param_1,uint param_2,uint param_3);
uint FUN_1400b6170(uint param_1,uint param_2,uint param_3);
uint FUN_1400b6270(uint param_1,uint param_2);
int FUN_1400b6310(longlong param_1,undefined8 *param_2);
undefined4 FUN_1400b64d0(longlong param_1,longlong *param_2);
undefined8 FUN_1400b6570(undefined8 param_1,longlong param_2,undefined4 param_3,undefined4 param_4,undefined8 param_5);
int FUN_1400b65c0(longlong param_1,undefined8 *param_2);
void FUN_1400b6780(void);
undefined8 FUN_1400b67a0(short *param_1,undefined8 *param_2,undefined8 param_3);
undefined4 FUN_1400b6b40(short *param_1,int param_2,int param_3);
void FUN_1400b6fc0(longlong param_1,int *param_2);
undefined4 FUN_1400b7070(short *param_1);
void FUN_1400b7200(longlong param_1,undefined4 *param_2);
void FUN_1400b72b0(longlong param_1,int param_2,int param_3);
int * FUN_1400b72f0(longlong *param_1,longlong *param_2,uint param_3,int param_4,int param_5,char param_6,undefined8 *param_7,uint *param_8);
ulonglong FUN_1400b7880(undefined8 param_1,longlong *param_2,uint param_3,int *param_4,int *param_5);
undefined8 FUN_1400b7cd0(longlong param_1,undefined4 param_2);
int FUN_1400b7d00(longlong param_1,longlong param_2,undefined4 param_3);
void FUN_1400b7f50(longlong param_1,int *param_2);
undefined8 FUN_1400b81e0(longlong param_1,int *param_2);
uint FUN_1400b8370(int param_1);
undefined8 FUN_1400b8390(longlong param_1,int param_2);
void FUN_1400b8400(longlong param_1,uint param_2);
undefined8 FUN_1400b8500(longlong param_1,uint param_2);
undefined4 FUN_1400b8690(longlong param_1,longlong *param_2);
void FUN_1400b8770(longlong param_1);
int FUN_1400b8790(longlong *param_1,uint param_2);
void FUN_1400b88c0(longlong *param_1);
void FUN_1400b8910(longlong param_1,undefined8 param_2,undefined8 *param_3);
void FUN_1400b8950(longlong param_1,int param_2);
ulonglong FUN_1400b89a0(longlong param_1);
undefined4 FUN_1400b89c0(longlong param_1);
undefined4 FUN_1400b8a10(longlong param_1);
undefined2 FUN_1400b8a60(longlong param_1);
undefined2 FUN_1400b8aa0(longlong param_1);
undefined8 * FUN_1400b8ae0(longlong *param_1,uint *param_2,undefined8 *param_3);
void FUN_1400b8c10(undefined8 *param_1,undefined8 param_2,undefined4 param_3);
undefined4 FUN_1400b8c30(longlong param_1);
byte FUN_1400b8c40(longlong *param_1,void *param_2,uint param_3);
byte FUN_1400b8cc0(longlong *param_1,uint param_2,void *param_3,uint param_4);
ulonglong FUN_1400b8d40(longlong *param_1,undefined4 *param_2);
int FUN_1400b8dc0(longlong *param_1,byte *param_2,longlong param_3);
undefined4 FUN_1400b9070(longlong *param_1,undefined4 *param_2);
undefined4 FUN_1400b9110(longlong *param_1,undefined4 *param_2);
uint FUN_1400b91b0(longlong *param_1,undefined4 *param_2);
undefined2 FUN_1400b9240(longlong *param_1,undefined4 *param_2);
undefined2 FUN_1400b92d0(longlong *param_1,undefined4 *param_2);
void FUN_1400b9360(longlong param_1,longlong *param_2);
int FUN_1400b93b0(longlong param_1,uint param_2);
undefined8 FUN_1400b9420(longlong param_1,int param_2);
ulonglong FUN_1400b9440(longlong *param_1,void *param_2,uint param_3);
uint FUN_1400b94c0(uint *param_1);
void FUN_1400b9690(int *param_1,undefined4 *param_2);
void FUN_1400b9710(int *param_1,undefined4 *param_2,int param_3);
ulonglong FUN_1400b97b0(longlong *param_1,undefined8 param_2,undefined8 param_3,int param_4,undefined8 *param_5);
undefined8 FUN_1400b9a90(longlong *param_1,longlong *param_2,longlong param_3,int param_4,int param_5,undefined8 param_6);
undefined8 FUN_1400ba040(longlong param_1,uint *param_2,uint param_3,ulonglong param_4);
void FUN_1400ba170(longlong param_1,longlong param_2);
void FUN_1400ba240(longlong param_1,longlong param_2,longlong param_3);
void FUN_1400ba440(longlong param_1,longlong param_2,longlong param_3);
undefined8 FUN_1400ba4b0(longlong param_1);
void FUN_1400ba530(longlong *param_1);
bool FUN_1400ba570(uint param_1,uint param_2,uint param_3,uint param_4);
int FUN_1400ba630(uint param_1,uint param_2,uint param_3,uint param_4);
ulonglong FUN_1400ba750(uint param_1,uint param_2,uint param_3);
int FUN_1400ba7f0(longlong param_1,int param_2);
void FUN_1400ba8a0(longlong param_1);
void FUN_1400ba9a0(longlong param_1);
undefined8 FUN_1400baa00(longlong param_1,int param_2,uint *param_3);
void FUN_1400bad20(longlong param_1,undefined8 param_2);
undefined4 FUN_1400bada0(undefined4 *param_1,longlong param_2);
void FUN_1400bae20(undefined4 param_1);
longlong FUN_1400bae40(undefined4 param_1);
void FUN_1400bae70(longlong param_1,longlong param_2);
undefined4 FUN_1400baef0(undefined4 *param_1,longlong param_2);
int thunk_FUN_1400bc520(undefined8 param_1,undefined8 param_2,uint *param_3,longlong param_4);
longlong FUN_1400baf80(void);
void FUN_1400bafa0(int *param_1,longlong *param_2,int param_3);
undefined8 FUN_1400bb090(longlong *param_1,int param_2,int *param_3,int *param_4,undefined1 *param_5);
void * FUN_1400bb3e0(longlong param_1,int param_2,int *param_3);
void FUN_1400bb460(longlong param_1,longlong param_2);
longlong FUN_1400bb470(longlong param_1,int param_2,undefined4 *param_3);
longlong FUN_1400bb4c0(longlong param_1,uint param_2,int param_3,int param_4,longlong param_5,undefined4 *param_6);
longlong FUN_1400bb570(longlong param_1,uint param_2,int param_3,int param_4,longlong param_5,int *param_6);
bool FUN_1400bb660(char *param_1,char *param_2,uint param_3);
void * FUN_1400bb690(longlong param_1,void *param_2,int *param_3);
longlong FUN_1400bb740(longlong *param_1,undefined8 param_2,char param_3);
longlong * FUN_1400bb800(longlong *param_1,uint *param_2,int param_3,uint *param_4,char param_5);
undefined8 FUN_1400bc210(undefined8 *param_1,longlong param_2);
void FUN_1400bc270(longlong param_1,int param_2);
int FUN_1400bc2e0(uint param_1);
void FUN_1400bc360(int *param_1);
void FUN_1400bc460(_JBTYPE *param_1,undefined4 param_2);
void FUN_1400bc480(longlong param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4);
longlong * FUN_1400bc4a0(undefined8 param_1,longlong param_2);
int FUN_1400bc520(undefined8 param_1,undefined8 param_2,uint *param_3,longlong param_4);
undefined4 FUN_1400bc770(longlong *param_1,longlong param_2,undefined4 param_3,undefined4 *param_4,longlong param_5);
void FUN_1400bca80(longlong *param_1);
int FUN_1400bcab0(longlong param_1,undefined8 *param_2,char param_3,undefined4 param_4,int param_5,int *param_6,undefined8 *param_7);
ulonglong FUN_1400bccc0(longlong *param_1,longlong param_2,uint param_3,undefined4 param_4,undefined8 param_5,undefined8 param_6);
int FUN_1400bce30(longlong *param_1,longlong *param_2,undefined4 param_3,undefined4 param_4,longlong param_5,longlong *param_6);
undefined8 FUN_1400bcfb0(longlong param_1,char *param_2,undefined4 *param_3);
undefined8 FUN_1400bd090(longlong param_1,char *param_2,byte *param_3,char param_4);
ulonglong FUN_1400bd330(undefined8 param_1,longlong *param_2,ulonglong param_3,int param_4,undefined4 *param_5);
int FUN_1400bd580(longlong *param_1,undefined8 param_2,undefined8 param_3);
char * FUN_1400bd690(longlong param_1,char *param_2,longlong param_3);
void FUN_1400bd7b0(undefined8 *param_1);
void FUN_1400bd8b0(longlong param_1);
undefined8 FUN_1400bd910(longlong param_1,longlong param_2);
void FUN_1400bda70(longlong param_1,undefined8 *param_2);
undefined8 FUN_1400bdac0(longlong param_1,longlong param_2);
void FUN_1400bdb40(longlong param_1,undefined4 *param_2);
ulonglong FUN_1400bdc40(undefined4 param_1,longlong param_2,longlong param_3,longlong param_4);
ulonglong FUN_1400bdf50(undefined8 param_1,longlong param_2,longlong param_3);
undefined8 FUN_1400bdfe0(longlong param_1,longlong param_2);
undefined8 FUN_1400be090(longlong param_1,longlong param_2);
ulonglong FUN_1400be160(uint param_1,longlong param_2,longlong param_3,longlong param_4);
int FUN_1400be450(longlong param_1,char *param_2,byte *param_3,char param_4);
int FUN_1400be7a0(longlong param_1,char *param_2,longlong *param_3);
undefined4 FUN_1400bea10(longlong param_1,longlong param_2,undefined8 param_3,undefined4 param_4,undefined4 param_5);
int FUN_1400beb10(longlong param_1,int param_2,int param_3,char param_4,undefined8 param_5,undefined8 *param_6);
uint FUN_1400bed90(longlong param_1,int param_2,uint param_3);
int * FUN_1400bef50(longlong param_1,int param_2);
void FUN_1400bf410(longlong param_1,longlong param_2,int param_3);
short * FUN_1400bf5a0(undefined8 *param_1,int param_2);
void FUN_1400bfb60(longlong param_1,int param_2);
void FUN_1400bfc30(longlong param_1,int param_2);
void FUN_1400bff30(longlong param_1);
void FUN_1400c0020(longlong *param_1,longlong param_2);
undefined1 * FUN_1400c0510(longlong *param_1,longlong param_2);
void FUN_1400c08e0(longlong param_1,longlong param_2,int param_3);
undefined8 FUN_1400c0a60(longlong *param_1);
void FUN_1400c0d50(longlong *param_1);
int FUN_1400c0e10(longlong param_1,longlong *param_2,longlong param_3);
void FUN_1400c0ed0(longlong param_1,int param_2);
void FUN_1400c10d0(longlong param_1,int param_2);
void FUN_1400c1390(longlong *param_1);
int FUN_1400c1480(undefined8 *param_1,short *param_2);
void FUN_1400c1c00(longlong param_1,int param_2,undefined4 param_3,int param_4);
uint FUN_1400c1cc0(longlong param_1,longlong param_2,longlong param_3,int param_4,int param_5);
void FUN_1400c1e90(ulonglong param_1,ulonglong param_2,longlong param_3,longlong param_4);
uint FUN_1400c1fd0(longlong param_1,int param_2,uint param_3,int param_4,byte param_5,byte param_6);
void FUN_1400c2330(longlong param_1,ulonglong param_2);
void FUN_1400c2af0(longlong param_1,longlong param_2);
undefined8 FUN_1400c2cb0(undefined8 *param_1,int param_2);
int FUN_1400c30f0(undefined8 *param_1,int param_2);
void FUN_1400c3a00(longlong param_1,int param_2,longlong param_3,int param_4);
void FUN_1400c3c00(longlong *param_1,longlong param_2);
undefined1 * FUN_1400c4750(longlong *param_1,longlong param_2);
void FUN_1400c4b20(longlong param_1,longlong param_2,int param_3);
int FUN_1400c4e50(longlong param_1,longlong param_2,int param_3);
undefined8 FUN_1400c5080(longlong param_1,longlong param_2,longlong *param_3);
ulonglong FUN_1400c52a0(longlong *param_1,longlong param_2,longlong param_3,uint param_4,uint param_5);
byte * FUN_1400c58e0(byte *param_1,longlong param_2,undefined4 *param_3,undefined4 *param_4);
void FUN_1400c5a30(uint *param_1,int *param_2,int param_3);
void FUN_1400c5df0(uint *param_1,longlong param_2,int param_3,uint *param_4,uint *param_5);
void FUN_1400c6150(longlong param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6,longlong param_7,int param_8);
int FUN_1400c6360(undefined8 param_1,longlong param_2,uint param_3,undefined4 param_4,undefined8 param_5);
void FUN_1400c69c0(longlong param_1);
void FUN_1400c6b00(longlong param_1);
uint FUN_1400c6b40(longlong param_1,uint param_2,int *param_3);
undefined8 FUN_1400c6c90(longlong param_1,int param_2);
undefined8 FUN_1400c6cd0(longlong param_1,uint param_2,void *param_3);
int FUN_1400c6dc0(longlong param_1,uint param_2,int *param_3);
int FUN_1400c6fc0(longlong param_1,undefined8 *param_2);
undefined8 FUN_1400c76a0(longlong param_1,uint param_2,void *param_3);
ulonglong FUN_1400c7790(longlong param_1,uint param_2);
void FUN_1400c78c0(longlong param_1);
void FUN_1400c7a90(longlong param_1);
undefined8 FUN_1400c7c80(longlong param_1,char *param_2,int *param_3,char param_4);
undefined8 FUN_1400c7d10(longlong param_1,char *param_2,undefined4 *param_3);
undefined8 FUN_1400c7d60(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4);
undefined8 FUN_1400c7d90(longlong param_1,int param_2,uint param_3,ulonglong param_4,uint *param_5);
undefined8 FUN_1400c7f40(longlong *param_1,undefined8 param_2);
int FUN_1400c7fa0(longlong *param_1,int *param_2);
longlong FUN_1400c8160(longlong param_1,undefined8 param_2);
void FUN_1400c81d0(longlong param_1);
undefined2 FUN_1400c8320(longlong param_1);
void FUN_1400c8330(longlong param_1);
ulonglong FUN_1400c8360(longlong param_1);
void FUN_1400c8400(longlong *param_1,longlong param_2,ushort param_3,undefined4 param_4);
void FUN_1400c84f0(longlong param_1,longlong param_2,ushort param_3,undefined4 param_4);
uint FUN_1400c8630(longlong param_1,uint param_2,uint param_3);
void FUN_1400c86e0(longlong *param_1,uint *param_2);
longlong FUN_1400c8840(longlong param_1,int param_2,int param_3);
void FUN_1400c88b0(longlong param_1);
void FUN_1400c8b80(longlong param_1,ushort *param_2);
void FUN_1400c8e60(longlong *param_1);
void FUN_1400c90e0(longlong param_1,ushort *param_2);
void FUN_1400c9310(longlong param_1,ushort *param_2);
void FUN_1400c95a0(longlong param_1,ushort *param_2);
void FUN_1400c9750(longlong *param_1,ushort *param_2,undefined8 param_3,undefined8 param_4);
void FUN_1400c99c0(longlong *param_1);
void FUN_1400c9bc0(longlong *param_1,uint *param_2);
void FUN_1400c9e80(longlong *param_1,uint *param_2,undefined8 param_3,undefined8 param_4);
undefined8 FUN_1400ca0a0(longlong param_1,ushort param_2,ushort param_3,undefined2 *param_4);
void FUN_1400ca180(longlong param_1);
void FUN_1400ca2a0(longlong param_1,uint param_2,int param_3);
void FUN_1400ca2b0(longlong param_1,uint param_2,undefined4 param_3);
uint FUN_1400ca2f0(longlong param_1,uint param_2,uint param_3);
undefined4 FUN_1400ca3c0(longlong param_1,uint param_2);
void FUN_1400ca3d0(longlong param_1,ulonglong param_2);
int FUN_1400ca4a0(longlong param_1,int param_2,int param_3);
undefined8 FUN_1400ca5f0(longlong param_1);
undefined8 FUN_1400ca680(longlong param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4);
void FUN_1400ca6e0(undefined8 *param_1);
undefined8 FUN_1400ca780(longlong *param_1,char param_2);
ulonglong FUN_1400cab60(longlong *param_1);
void FUN_1400cae00(longlong *param_1,longlong param_2,longlong param_3);
int FUN_1400cb1c0(longlong param_1,longlong param_2,undefined4 param_3,uint param_4);
int FUN_1400cb7b0(longlong param_1);
uint FUN_1400cbc20(uint param_1,uint param_2);
undefined8 FUN_1400cbc80(longlong *param_1,longlong param_2,int param_3,uint param_4);
ulonglong FUN_1400cbe10(longlong *param_1,uint param_2,uint param_3);
int FUN_1400cc0f0(longlong *param_1);
int FUN_1400cc370(longlong *param_1);
int FUN_1400cee90(longlong param_1,uint param_2,longlong param_3,uint param_4);
void FUN_1400cf840(longlong param_1,uint param_2,undefined4 param_3);
void FUN_1400cf850(longlong param_1,ulonglong param_2,undefined4 param_3);
void FUN_1400cf890(longlong *param_1,uint param_2,uint param_3,uint param_4,uint param_5);
undefined8 FUN_1400cfa60(longlong *param_1,int param_2);
undefined4 FUN_1400cfd00(uint *param_1,ushort param_2,longlong param_3,longlong param_4,longlong param_5);
void FUN_1400cfe00(longlong param_1,uint *param_2);
int FUN_1400cff00(longlong param_1,longlong param_2,ulonglong param_3,int param_4);
longlong FUN_1400d0060(longlong param_1,uint param_2);
void FUN_1400d03d0(longlong param_1);
ulonglong FUN_1400d05d0(longlong param_1,undefined8 param_2,uint *param_3,uint *param_4);
ulonglong FUN_1400d07a0(longlong param_1);
ulonglong FUN_1400d0a90(longlong param_1,char param_2);
int FUN_1400d0c20(longlong param_1,int param_2,uint *param_3);
void FUN_1400d1120(longlong param_1);
longlong FUN_1400d13a0(longlong param_1,uint param_2,uint param_3);
longlong FUN_1400d14e0(longlong param_1,uint param_2,uint *param_3);
void FUN_1400d1650(longlong param_1,uint param_2,longlong param_3,int *param_4);
void FUN_1400d17d0(longlong param_1,uint param_2,longlong param_3,int *param_4);
ulonglong FUN_1400d1940(longlong *param_1,uint param_2,uint param_3,char param_4);
bool FUN_1400d2530(longlong param_1);
ulonglong FUN_1400d2710(longlong param_1);
void FUN_1400d2990(int param_1,int param_2,int param_3,int param_4,longlong param_5,longlong param_6);
ulonglong FUN_1400d2b60(longlong param_1,longlong param_2);
undefined8 FUN_1400d2c60(longlong param_1,longlong param_2);
int FUN_1400d2e10(longlong param_1,longlong *param_2);
void FUN_1400d33f0(longlong *param_1,undefined4 param_2);
void FUN_1400d34a0(longlong *param_1);
undefined4 FUN_1400d3530(longlong param_1,uint param_2,int *param_3,char param_4);
void FUN_1400d3650(short *param_1,longlong param_2,longlong param_3,longlong param_4);
ulonglong FUN_1400d3850(longlong *param_1,longlong *param_2,longlong param_3,uint param_4,char param_5);
void FUN_1400d3c70(longlong *param_1);
ulonglong FUN_1400d3d10(longlong param_1,uint param_2,int *param_3,char param_4);
void FUN_1400d45b0(longlong *param_1);
int FUN_1400d4690(longlong *param_1,undefined1 param_2);
undefined8 FUN_1400d4c80(longlong *param_1,char param_2);
undefined8 FUN_1400d4e00(longlong param_1);
ulonglong FUN_1400d4e20(longlong *param_1,undefined1 param_2);
void FUN_1400d4ff0(longlong *param_1);
undefined8 FUN_1400d5070(longlong *param_1,undefined8 param_2);
ulonglong FUN_1400d5120(longlong *param_1);
uint FUN_1400d51b0(undefined8 param_1,undefined4 *param_2,int param_3);
void FUN_1400d56f0(longlong param_1);
undefined8 FUN_1400d5900(longlong param_1);
ulonglong FUN_1400d5a00(longlong param_1,longlong param_2);
undefined4 FUN_1400d5c80(longlong param_1,int param_2,int param_3,int *param_4);
undefined8 FUN_1400d5d50(longlong param_1,int param_2,uint param_3,ulonglong param_4,void *param_5);
ulonglong FUN_1400d5f40(longlong param_1,longlong param_2,uint param_3,uint param_4);
int FUN_1400d6440(longlong param_1,undefined8 *param_2);
undefined8 FUN_1400d6720(longlong param_1,int param_2);
undefined4 FUN_1400d6760(longlong param_1,uint param_2,void *param_3);
undefined8 FUN_1400d6810(longlong param_1,uint param_2,longlong param_3);
void FUN_1400d69b0(longlong param_1);
undefined4 FUN_1400d69e0(longlong param_1,uint param_2,undefined4 *param_3);
undefined8 FUN_1400d6af0(longlong param_1,uint param_2);
void FUN_1400d6ca0(longlong param_1);
undefined8 FUN_1400d6e10(longlong param_1,uint param_2,longlong param_3);
undefined8 FUN_1400d6f40(longlong param_1,uint *param_2,longlong param_3);
undefined8 FUN_1400d6fd0(longlong param_1,ulonglong param_2,undefined8 param_3,undefined4 param_4);
ulonglong FUN_1400d7000(longlong param_1,char *param_2);
undefined8 FUN_1400d70e0(void);
uint FUN_1400d7170(longlong param_1,undefined4 param_2,uint param_3,uint *param_4,uint param_5);
void FUN_1400d7be0(longlong param_1,longlong param_2);
void FUN_1400d7d60(longlong param_1,undefined8 *param_2);
void FUN_1400d7f80(longlong param_1,longlong *param_2);
void FUN_1400d81d0(longlong param_1,undefined8 *param_2);
void FUN_1400d8320(longlong param_1,longlong param_2);
void FUN_1400d8360(longlong param_1,longlong param_2);
void FUN_1400d84a0(longlong param_1,ulonglong *param_2);
void FUN_1400d8930(longlong param_1,ulonglong *param_2);
void FUN_1400d8cc0(longlong param_1,longlong *param_2);
void FUN_1400d9310(undefined8 param_1,longlong param_2);
uint FUN_1400d9370(longlong *param_1,longlong param_2);
int FUN_1400d9820(longlong *param_1,longlong *param_2,undefined8 param_3,longlong param_4);
int FUN_1400d9a40(longlong param_1);
ulonglong FUN_1400d9fc0(longlong param_1,undefined8 param_2);
ulonglong FUN_1400da020(longlong param_1,uint param_2,undefined8 *param_3,undefined1 *param_4);
int FUN_1400da210(longlong param_1,longlong param_2,longlong param_3);
ulonglong FUN_1400da470(longlong param_1,void *param_2,ulonglong param_3);
int FUN_1400da570(byte *param_1,int param_2);
void FUN_1400da620(longlong param_1,int *param_2,int param_3);
ulonglong FUN_1400da6f0(longlong param_1,longlong *param_2,longlong param_3,uint param_4);
int FUN_1400daab0(longlong param_1,uint param_2,uint param_3);
int FUN_1400dad50(char *param_1,ulonglong param_2,longlong param_3);
int FUN_1400dae00(int *param_1,int *param_2,longlong param_3);
int FUN_1400daf90(longlong param_1,uint param_2,longlong param_3);
int FUN_1400db090(undefined8 *param_1,longlong param_2,undefined4 param_3,undefined8 param_4);
ulonglong FUN_1400db290(char *param_1,uint param_2);
bool FUN_1400db350(char *param_1,int param_2,uint param_3,void *param_4);
int FUN_1400db3a0(undefined1 *param_1,uint param_2,uint param_3,int *param_4);
undefined8 FUN_1400db6f0(longlong *param_1);
void FUN_1400db760(longlong *param_1);
ulonglong FUN_1400db7d0(longlong *param_1);
void FUN_1400db950(longlong *param_1);
undefined8 FUN_1400dba10(longlong *param_1,undefined8 param_2);
undefined8 FUN_1400dbcc0(longlong *param_1,undefined4 param_2);
undefined8 FUN_1400dbe30(longlong param_1);
ulonglong FUN_1400dbe90(undefined8 param_1,undefined4 *param_2,uint param_3,undefined4 param_4,undefined8 param_5);
void FUN_1400dc8f0(longlong param_1);
undefined8 FUN_1400dc9c0(longlong param_1,int param_2,uint param_3,uint param_4,uint *param_5);
undefined8 FUN_1400dcbb0(longlong param_1,uint param_2,undefined8 param_3,undefined4 param_4);
ulonglong FUN_1400dcca0(longlong param_1,char *param_2);
ulonglong FUN_1400dcde0(longlong param_1,ulonglong *param_2);
int FUN_1400dd040(longlong param_1,ushort *param_2);
undefined8 FUN_1400dd1c0(longlong param_1);
undefined8 FUN_1400dd240(longlong *param_1,undefined8 param_2);
undefined8 FUN_1400dd2e0(longlong param_1,undefined8 *param_2,undefined8 *param_3,undefined4 *param_4);
longlong FUN_1400dd4b0(longlong param_1,undefined8 param_2);
undefined8 FUN_1400dd520(longlong param_1);
undefined8 FUN_1400dd930(longlong param_1);
undefined8 FUN_1400ddab0(longlong param_1);
undefined8 FUN_1400ddb40(longlong param_1);
undefined8 FUN_1400ddbd0(longlong param_1);
undefined8 FUN_1400ddc50(longlong param_1);
undefined8 FUN_1400ddcb0(longlong param_1);
undefined4 FUN_1400dddb0(longlong param_1);
int FUN_1400dde00(longlong param_1,longlong param_2,uint param_3);
int FUN_1400de130(longlong param_1,uint param_2,undefined8 param_3);
ulonglong FUN_1400de2a0(uint *param_1,uint param_2,longlong param_3,int param_4,uint param_5,char param_6);
int FUN_1400de5b0(uint *param_1,longlong param_2,uint param_3,longlong param_4,int param_5,uint param_6);
void FUN_1400de9d0(longlong param_1);
ulonglong FUN_1400deca0(undefined8 param_1,ulonglong param_2,uint param_3,undefined8 *param_4,undefined8 param_5,char param_6,char param_7);
void FUN_1400df5c0(longlong param_1,undefined8 *param_2,undefined4 param_3);
void FUN_1400df620(longlong param_1,undefined8 param_2,undefined8 *param_3,undefined4 *param_4);
ulonglong FUN_1400df690(longlong *param_1,uint param_2,longlong *param_3,int *param_4);
void * FUN_1400df870(longlong param_1,undefined8 param_2);
undefined8 FUN_1400df920(longlong param_1,uint param_2);
ulonglong FUN_1400df960(longlong *param_1,longlong param_2,char param_3,char param_4);
int FUN_1400dfb20(longlong *param_1);
void FUN_1400dfd00(longlong param_1,void *param_2);
uint FUN_1400dfec0(byte *param_1,byte *param_2);
ulonglong FUN_1400dff70(longlong param_1,undefined8 *param_2);
int FUN_1400dffe0(byte *param_1,byte *param_2,int param_3,int *param_4);
int FUN_1400e0330(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 *param_4,undefined4 param_5,int param_6,undefined2 param_7);
undefined8 FUN_1400e03f0(longlong param_1,byte *param_2,byte *param_3);
int FUN_1400e07f0(longlong param_1,longlong *param_2,uint param_3,uint param_4);
void FUN_1400e11d0(undefined8 param_1,longlong param_2);
ulonglong FUN_1400e12b0(undefined4 *param_1,undefined8 *param_2,undefined4 param_3,undefined8 param_4,int param_5,uint param_6,undefined8 *param_7,longlong param_8);
void FUN_1400e1870(uint *param_1,undefined8 param_2);
int FUN_1400e1940(uint *param_1,longlong param_2,int param_3,int param_4);
ulonglong FUN_1400e1d50(longlong param_1,undefined8 *param_2,int param_3);
void FUN_1400e1df0(longlong param_1,longlong param_2);
undefined8 FUN_1400e1ec0(longlong param_1);
void FUN_1400e1f20(longlong *param_1);
ulonglong FUN_1400e1fa0(longlong *param_1);
undefined8 FUN_1400e2040(longlong *param_1);
ulonglong FUN_1400e20c0(undefined8 param_1,undefined4 *param_2,uint param_3);
void FUN_1400e2370(longlong param_1);
ulonglong FUN_1400e2550(longlong param_1,longlong param_2,uint param_3,uint param_4);
void FUN_1400e28f0(longlong param_1,longlong param_2);
ulonglong FUN_1400e2a80(longlong param_1,longlong param_2);
void FUN_1400e2b80(longlong param_1,longlong param_2);
int FUN_1400e2c90(longlong param_1,int param_2);
int FUN_1400e30e0(longlong param_1,undefined8 param_2);
ulonglong FUN_1400e3560(longlong param_1,undefined8 *param_2,char *param_3,uint param_4);
int FUN_1400e37b0(longlong *param_1,longlong param_2,undefined8 param_3,longlong param_4);
int FUN_1400e3b50(longlong param_1);
int FUN_1400e3fb0(longlong param_1,uint *param_2,uint param_3,int param_4);
void FUN_1400e43d0(longlong param_1);
ulonglong FUN_1400e4550(longlong param_1,int param_2,int param_3,int *param_4);
undefined8 FUN_1400e47a0(longlong param_1);
void FUN_1400e47f0(longlong param_1);
ulonglong FUN_1400e4870(longlong param_1,longlong param_2,int param_3,uint param_4);
int FUN_1400e4b70(longlong param_1,uint param_2);
ulonglong FUN_1400e4bd0(longlong param_1,uint *param_2);
undefined8 FUN_1400e4c80(longlong param_1,undefined8 param_2,undefined8 param_3,int *param_4);
undefined8 FUN_1400e4d20(longlong param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,undefined4 *param_5);
int FUN_1400e4dd0(longlong param_1,byte *param_2,undefined8 *param_3);
int FUN_1400e4fe0(void *param_1,int param_2,undefined8 *param_3);
int FUN_1400e5070(byte *param_1,byte *param_2,undefined8 *param_3);
int FUN_1400e5170(byte *param_1,byte *param_2,undefined8 *param_3);
int FUN_1400e5310(char *param_1,uint param_2,undefined8 param_3,longlong *param_4);
void FUN_1400e53f0(longlong param_1);
int FUN_1400e5480(longlong param_1,byte *param_2,byte *param_3);
ulonglong FUN_1400e5750(longlong param_1,longlong param_2,int param_3,int param_4,uint param_5);
int FUN_1400e5950(longlong param_1,byte *param_2,byte *param_3);
undefined8 FUN_1400e5f40(ulonglong *param_1,byte *param_2,uint param_3,uint *param_4,uint *param_5,uint *param_6,uint *param_7,uint *param_8,uint *param_9);
ulonglong FUN_1400e61b0(uint *param_1,longlong param_2,uint param_3,undefined4 param_4,char param_5);
void FUN_1400e6490(byte *param_1,byte *param_2,uint param_3,uint *param_4,uint param_5,uint *param_6,uint *param_7);
ulonglong FUN_1400e6610(undefined8 *param_1,longlong param_2,uint param_3,ulonglong param_4);
int FUN_1400e6bf0(longlong param_1,longlong param_2,uint param_3,char param_4);
uint FUN_1400e71c0(undefined8 param_1,undefined4 *param_2,int param_3,int param_4,undefined8 param_5);
void FUN_1400e7520(longlong param_1);
undefined4 FUN_1400e76c0(longlong *param_1);
void FUN_1400e7700(longlong *param_1,undefined8 param_2);
void FUN_1400e7770(longlong *param_1,undefined4 param_2);
void FUN_1400e77e0(longlong *param_1);
undefined8 FUN_1400e7820(longlong param_1);
ulonglong FUN_1400e7870(longlong param_1,longlong *param_2,ulonglong param_3,uint param_4);
undefined8 FUN_1400e7a50(longlong param_1);
long FUN_1400e7a90(longlong param_1,char *param_2);
void FUN_1400e7b50(longlong param_1,longlong param_2);
void FUN_1400e7c80(longlong param_1,ulonglong *param_2);
void FUN_1400e8060(longlong param_1,undefined8 *param_2);
void FUN_1400e84e0(longlong param_1,longlong *param_2);
uint FUN_1400e8960(longlong param_1);
ulonglong FUN_1400e8e40(longlong param_1,ulonglong *param_2,ulonglong param_3,int param_4);
void FUN_1400e9130(longlong param_1);
ulonglong FUN_1400e9170(longlong param_1,undefined4 *param_2,uint param_3,uint param_4);
undefined8 FUN_1400e9510(longlong *param_1);
undefined8 FUN_1400e9560(longlong *param_1,int *param_2);
int FUN_1400e9630(longlong param_1,longlong *param_2,uint param_3,uint param_4);
uint FUN_1400e9900(uint *param_1,uint param_2);
void FUN_1400ea050(longlong param_1);
undefined8 FUN_1400ea0d0(undefined4 *param_1,undefined8 param_2);
short FUN_1400ea230(longlong param_1,uint *param_2);
void FUN_1400ea330(longlong param_1);
undefined8 FUN_1400ea4c0(undefined8 param_1,longlong param_2,int param_3);
undefined8 FUN_1400ea690(longlong *param_1);
undefined8 FUN_1400ea6e0(longlong *param_1,int *param_2);
int FUN_1400ea7c0(longlong param_1,longlong *param_2,uint param_3,uint param_4);
undefined8 FUN_1400eaa80(undefined8 param_1,undefined8 param_2,undefined4 *param_3);
undefined8 * FUN_1400eab10(longlong param_1,longlong param_2);
ulonglong FUN_1400eabc0(longlong param_1,longlong param_2,int param_3);
ulonglong FUN_1400ead70(longlong param_1,longlong param_2);
ulonglong FUN_1400eafe0(longlong param_1,longlong param_2);
ulonglong FUN_1400eb310(undefined8 param_1,ulonglong param_2,short *param_3);
int FUN_1400eb3b0(longlong param_1,longlong param_2);
int FUN_1400eb5e0(longlong param_1,longlong param_2);
int FUN_1400eb960(longlong param_1);
undefined8 FUN_1400ebc40(undefined8 param_1,undefined8 *param_2,int param_3);
int FUN_1400ec090(longlong param_1,longlong param_2);
int FUN_1400ec320(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4);
void FUN_1400ec3a0(undefined8 *param_1);
int FUN_1400ec3d0(undefined8 *param_1);
int FUN_1400ec7c0(undefined8 *param_1,undefined4 param_2,undefined8 param_3);
int FUN_1400ec8a0(longlong *param_1,int param_2,void *param_3,uint param_4);
void FUN_1400eca30(longlong *param_1);
void FUN_1400ecad0(undefined8 *param_1);
void FUN_1400ecb40(undefined8 *param_1);
void FUN_1400ecba0(undefined8 *param_1);
void FUN_1400ecd40(longlong *param_1,undefined8 *param_2);
void FUN_1400ecf10(longlong *param_1,undefined4 *param_2,ulonglong param_3,undefined4 *param_4);
int FUN_1400ed1e0(longlong *param_1,longlong param_2,longlong *param_3,uint param_4);
int FUN_1400ed7f0(undefined8 *param_1,undefined8 *param_2,longlong *param_3,undefined4 param_4);
undefined8 FUN_1400ed9a0(undefined8 *param_1,longlong param_2,longlong param_3,undefined4 *param_4,char param_5);
int FUN_1400edb80(ulonglong *param_1,int param_2,longlong param_3);
void FUN_1400edd00(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined4 param_4);
void FUN_1400ede00(undefined8 *param_1,longlong param_2,longlong param_3,longlong param_4,char param_5);
void FUN_1400edf40(longlong param_1,undefined4 param_2,undefined4 param_3,char param_4);
ulonglong FUN_1400edfd0(longlong param_1,undefined4 param_2,undefined4 param_3);
undefined8 FUN_1400ee080(longlong param_1);
int FUN_1400ee100(longlong param_1,undefined4 param_2,undefined4 param_3);
void FUN_1400ee250(longlong param_1);
void FUN_1400ee330(undefined8 *param_1,longlong param_2,longlong param_3,longlong param_4,char param_5);
void FUN_1400ee420(longlong param_1,int param_2,int param_3,char param_4);
undefined8 FUN_1400ee470(longlong param_1,int param_2,int param_3);
int FUN_1400ee500(longlong param_1,int param_2,int param_3);
undefined8 FUN_1400ee630(longlong param_1);
void FUN_1400ee6b0(undefined8 *param_1,undefined8 *param_2,char param_3);
void FUN_1400ee780(void *param_1,longlong param_2,char param_3);
void FUN_1400ee960(longlong param_1,longlong param_2,void *param_3);
undefined8 FUN_1400eec50(longlong param_1,byte *param_2,ulonglong param_3);
undefined8 FUN_1400eef80(undefined8 *param_1,longlong param_2,longlong param_3,longlong param_4,undefined8 param_5,undefined8 param_6,char param_7,undefined4 param_8,undefined8 param_9);
void FUN_1400ef100(undefined8 *param_1);
undefined4 FUN_1400ef180(undefined8 *param_1,longlong param_2,uint param_3);
void FUN_1400ef590(undefined8 *param_1,longlong param_2,longlong param_3,longlong param_4,char param_5,undefined4 param_6,undefined8 param_7,undefined8 param_8);
undefined8 FUN_1400ef720(longlong param_1,longlong param_2,undefined4 param_3);
ulonglong FUN_1400ef860(longlong param_1,uint param_2);
ulonglong FUN_1400ef8e0(longlong param_1,uint *param_2);
short FUN_1400efa90(longlong param_1,uint *param_2);
undefined8 FUN_1400efaf0(longlong *param_1);
int FUN_1400efb70(undefined8 *param_1,byte *param_2,int param_3);
int FUN_1400efc90(ulonglong *param_1,byte *param_2,int param_3);
ulonglong FUN_1400eff10(undefined8 *param_1,char *param_2);
ulonglong FUN_1400effa0(undefined8 *param_1);
int FUN_1400f0280(undefined8 *param_1);
int FUN_1400f04f0(undefined8 *param_1,int *param_2,int param_3);
char * FUN_1400f0800(undefined8 *param_1);
char * FUN_1400f0880(undefined8 *param_1);
uint FUN_1400f08f0(undefined8 *param_1);
int FUN_1400f0960(char *param_1,size_t param_2);
undefined8 FUN_1400f0a00(undefined8 *param_1,ulonglong param_2);
void FUN_1400f0ae0(int *param_1,longlong param_2);
void FUN_1400f0fc0(longlong param_1,undefined4 *param_2);
void FUN_1400f1100(longlong param_1,undefined4 *param_2);
void FUN_1400f1160(longlong param_1);
void FUN_1400f1180(int param_1,uint param_2,int param_3,int *param_4,int param_5,char param_6,int *param_7);
void FUN_1400f13c0(longlong param_1,longlong param_2,uint param_3);
void FUN_1400f15e0(longlong param_1,int *param_2,int *param_3,undefined8 param_4,longlong param_5,char param_6);
void FUN_1400f19b0(longlong param_1,longlong param_2,longlong param_3,int *param_4,char *param_5,int param_6);
void FUN_1400f1c00(longlong param_1,longlong *param_2);
void FUN_1400f1f70(undefined8 *param_1);
undefined8 FUN_1400f1fc0(longlong param_1,ulonglong param_2,undefined8 *param_3);
ulonglong FUN_1400f20a0(longlong param_1,ulonglong param_2,undefined8 *param_3);
void FUN_1400f2120(longlong param_1);
ulonglong FUN_1400f2190(longlong param_1,int *param_2,int *param_3,int *param_4,int *param_5,int *param_6);
void FUN_1400f2390(longlong *param_1,int param_2,int param_3,int param_4,int param_5,int *param_6,int *param_7);
void FUN_1400f2540(longlong param_1,int param_2,int param_3,int param_4,int param_5,int param_6,uint param_7);
void FUN_1400f2750(longlong *param_1,undefined8 param_2,int *param_3,undefined4 param_4,undefined4 param_5);
void FUN_1400f2820(longlong param_1,int param_2,uint param_3);
void FUN_1400f29d0(longlong param_1,undefined4 param_2,undefined4 param_3);
void FUN_1400f2a80(longlong param_1,ulonglong param_2);
void FUN_1400f2b30(longlong param_1,longlong param_2,int *param_3,undefined8 param_4,char param_5);
void FUN_1400f2d70(longlong param_1);
void FUN_1400f3010(longlong *param_1,longlong param_2,longlong param_3,undefined8 *param_4,int param_5,char param_6);
void FUN_1400f38c0(longlong param_1,uint *param_2,uint *param_3);
ulonglong FUN_1400f3ad0(longlong param_1,int param_2);
void FUN_1400f3ba0(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 *param_4,char param_5,int param_6,uint param_7,int *param_8);
int FUN_1400f88c0(longlong param_1,uint param_2);
int FUN_1400f8930(longlong param_1);
undefined4 FUN_1400f8990(longlong param_1);
ulonglong FUN_1400f8a30(longlong param_1,undefined4 param_2,undefined4 param_3);
int FUN_1400f8b20(ulonglong *param_1,byte *param_2,int param_3,longlong param_4,undefined4 param_5);
undefined4 FUN_1400f8c80(undefined8 *param_1,char *param_2);
int FUN_1400f8da0(undefined8 *param_1,byte *param_2);
undefined8 FUN_1400f8f10(longlong *param_1,byte *param_2);
ulonglong FUN_1400f8fb0(longlong param_1,uint param_2);
ulonglong FUN_1400f9050(char *param_1);
int FUN_1400f9170(undefined8 param_1,longlong param_2,uint param_3,code *param_4,code *param_5,undefined8 param_6);
int FUN_1400f9530(longlong param_1,uint *param_2);
undefined2 FUN_1400f9690(char *param_1,char *param_2);
void FUN_1400f97c0(longlong param_1);
ulonglong FUN_1400f99a0(longlong param_1,uint param_2,uint param_3,uint param_4,undefined8 param_5);
ulonglong FUN_1400f9c00(uint *param_1,int param_2,int param_3,undefined8 param_4,uint *param_5);
ulonglong FUN_1400f9db0(longlong param_1,longlong param_2,ulonglong param_3,int param_4,undefined4 param_5,undefined8 param_6);
int FUN_1400f9f00(undefined8 param_1,short *param_2,longlong param_3,int param_4);
void FUN_1400fa990(undefined8 *param_1,undefined4 param_2);
void FUN_1400faa10(undefined8 *param_1,uint param_2,int param_3,int *param_4);
void FUN_1400fac80(undefined8 *param_1,undefined4 param_2);
void FUN_1400fad20(undefined8 *param_1,uint param_2,undefined4 *param_3);
void FUN_1400fae30(undefined8 *param_1,int param_2,undefined8 param_3);
void FUN_1400faed0(undefined8 *param_1,undefined4 param_2,int param_3,undefined8 param_4);
int FUN_1400faf70(longlong param_1,int param_2,undefined8 param_3);
int FUN_1400fb000(uint *param_1,undefined8 param_2,longlong *param_3);
void FUN_1400fb0c0(undefined8 *param_1,undefined8 param_2);
int FUN_1400fb140(uint *param_1,undefined8 param_2);
void FUN_1400fb380(int *param_1,int param_2,int param_3);
void FUN_1400fb580(uint *param_1,undefined4 param_2,undefined8 param_3,undefined4 param_4,undefined8 param_5,int param_6,int param_7);
void FUN_1400fb720(undefined8 param_1,char param_2,uint param_3,short *param_4,uint *param_5,uint *param_6);
int FUN_1400fb8a0(undefined8 param_1,longlong param_2,longlong *param_3);
void FUN_1400fbb50(longlong param_1,ulonglong param_2);
void FUN_1400fbbf0(longlong param_1,int param_2,int param_3,int param_4,int param_5);
void FUN_1400fbc80(uint *param_1);
void FUN_1400fbdc0(uint *param_1,short *param_2,longlong param_3,undefined8 *param_4);
void FUN_1400fc2e0(uint *param_1,int param_2);
void FUN_1400fc560(int *param_1,longlong param_2,int param_3,longlong param_4);
void FUN_1400fc990(uint *param_1,uint *param_2);
void FUN_1400fca90(longlong param_1,longlong param_2,int param_3,int param_4,int param_5);
ulonglong FUN_1400fccb0(uint *param_1,uint *param_2,int *param_3,ulonglong param_4,undefined8 param_5);
void FUN_1400fcfd0(undefined8 param_1,undefined4 param_2,undefined4 *param_3);
void FUN_1400fd050(undefined8 *param_1,uint param_2,uint param_3,longlong param_4);
int FUN_1400fd1b0(undefined8 param_1,undefined8 *param_2);
undefined8 FUN_1400fd220(longlong param_1,undefined8 *param_2);
undefined8 FUN_1400fd3d0(longlong param_1);
undefined8 FUN_1400fd400(longlong param_1,longlong param_2,longlong param_3,undefined4 *param_4);
int FUN_1400fd480(longlong param_1,longlong param_2,int param_3,int *param_4);
ulonglong FUN_1400fd670(undefined4 *param_1,int param_2,code *param_3,uint param_4,uint param_5);
undefined8 FUN_1400fd7f0(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5);
bool FUN_1400fda20(longlong param_1,undefined4 param_2);
undefined8 FUN_1400fdc40(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,undefined4 param_6,undefined4 param_7);
bool FUN_1400fdee0(longlong param_1,ushort param_2,ushort param_3,int param_4);
undefined8 FUN_1400fe220(undefined4 *param_1);
longlong FUN_1400fe8a0(longlong param_1,char param_2);
void FUN_1400fe940(undefined4 *param_1,short param_2,int param_3,uint param_4,longlong param_5,longlong param_6);
ulonglong FUN_1400feb60(longlong param_1,int param_2);
undefined8 FUN_1400febf0(longlong param_1,undefined4 param_2,int param_3);
ulonglong FUN_1400fedb0(undefined4 *param_1,int param_2,uint param_3,int param_4,uint param_5,int param_6,int param_7);
ulonglong FUN_1400fef70(longlong param_1,int param_2,char param_3);
undefined8 FUN_1400ff070(undefined4 *param_1);
undefined4 FUN_1400ff240(longlong param_1,char param_2);
void FUN_1400ff400(int *param_1);
void FUN_1400ff4c0(undefined4 *param_1,short param_2,int param_3,uint param_4,longlong param_5,longlong param_6);
void FUN_1400ff6b0(undefined4 *param_1,undefined8 param_2,uint param_3,uint param_4,longlong param_5);
int FUN_1400ff7c0(longlong param_1,uint param_2);
uint FUN_1400ff8e0(longlong *param_1,uint *param_2);
undefined8 FUN_1400ffa90(longlong param_1,longlong param_2);
short FUN_1400ffc30(longlong param_1,uint *param_2);
undefined8 FUN_1400ffd80(longlong param_1,longlong param_2);
void FUN_1400fff50(undefined8 param_1,undefined4 param_2);
ulonglong FUN_1400fff70(longlong param_1,int *param_2);
undefined8 FUN_140100010(longlong param_1,longlong param_2);
void FUN_1401001c0(undefined8 param_1,undefined4 param_2);
ulonglong FUN_1401001e0(longlong param_1,int *param_2);
void FUN_140100280(longlong param_1);
undefined8 FUN_140100300(longlong param_1,longlong param_2);
undefined8 FUN_140100690(longlong param_1,longlong param_2,undefined4 param_3,undefined4 param_4);
int FUN_140100750(longlong param_1,undefined4 param_2,undefined4 param_3);
uint * FUN_140100830(longlong param_1,undefined8 param_2);
undefined8 FUN_140100910(longlong param_1,undefined8 param_2,undefined4 param_3);
longlong FUN_140100a80(longlong param_1,undefined8 param_2,undefined4 param_3);
undefined8 FUN_140100dc0(longlong *param_1);
ulonglong FUN_140100e80(longlong param_1,longlong param_2);
undefined8 FUN_1401010b0(longlong param_1,int param_2,int param_3,undefined8 param_4,int *param_5);
void FUN_140101160(longlong param_1,undefined8 param_2);
void FUN_1401011b0(longlong param_1,undefined8 param_2);
void FUN_140101220(longlong param_1,undefined8 param_2);
ulonglong FUN_1401012c0(longlong param_1,longlong param_2);
void FUN_140101630(longlong param_1,undefined8 param_2);
void FUN_1401016f0(longlong param_1,undefined8 param_2);
void FUN_140101740(longlong param_1,undefined8 param_2);
void FUN_140101790(longlong param_1);
ulonglong FUN_140101890(longlong param_1,longlong param_2);
void FUN_1401019e0(longlong param_1,undefined8 param_2);
ulonglong FUN_140101a30(undefined8 param_1,undefined4 *param_2,uint param_3,uint param_4);
ulonglong FUN_140101f40(undefined8 param_1,longlong param_2,undefined8 param_3,uint param_4,int *param_5);
void FUN_140102960(longlong param_1);
int FUN_140102be0(longlong param_1,short param_2,undefined8 *param_3);
int FUN_140102e20(longlong param_1,undefined8 param_2);
void FUN_140103190(longlong param_1);
undefined8 FUN_1401031e0(longlong param_1,uint param_2,ushort *param_3);
int FUN_140103490(longlong param_1,ulonglong param_2,ulonglong param_3,ulonglong param_4,undefined8 param_5,longlong param_6,undefined8 param_7);
int FUN_140103710(longlong param_1,undefined8 param_2);
void FUN_1401038e0(longlong param_1);
ulonglong FUN_140103930(longlong param_1,uint param_2,uint *param_3,uint *param_4,uint *param_5);
ulonglong FUN_140103aa0(longlong param_1,uint param_2,longlong param_3,longlong param_4);
int FUN_140103f60(longlong param_1,undefined8 param_2);
void FUN_140104440(longlong param_1);
undefined8 FUN_140104490(longlong param_1,uint param_2);
undefined4 FUN_140104560(longlong param_1,uint param_2,undefined8 *param_3);
void FUN_1401046a0(longlong param_1);
int FUN_1401047f0(longlong param_1,char *param_2,undefined4 *param_3);
ulonglong FUN_140104a30(longlong param_1,undefined8 param_2);
uint FUN_140104c50(longlong param_1,int param_2,uint param_3);
void FUN_140104e80(longlong param_1,undefined8 param_2,char param_3);
ulonglong FUN_140104f00(longlong param_1,undefined8 param_2,char param_3);
void FUN_140104f90(longlong param_1,char param_2,uint param_3,short *param_4,ushort *param_5);
ulonglong FUN_140105290(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4);
ulonglong FUN_1401052e0(longlong param_1,char *param_2);
undefined8 FUN_140105450(longlong param_1,short param_2,int *param_3,int *param_4);
ulonglong FUN_140105510(longlong param_1);
undefined8 FUN_140105690(undefined8 param_1,undefined8 *param_2,undefined8 *param_3);
undefined8 FUN_140105740(longlong param_1,longlong param_2);
undefined8 FUN_140105890(longlong param_1,longlong param_2);
short FUN_140105ba0(longlong param_1,uint *param_2);
uint FUN_140105df0(longlong param_1,longlong param_2);
ulonglong FUN_140106230(longlong *param_1,uint param_2);
uint FUN_140106470(longlong *param_1,uint *param_2);
undefined8 FUN_140106730(longlong param_1,longlong param_2);
short FUN_140106870(longlong param_1,uint *param_2);
undefined8 FUN_140106970(longlong param_1,longlong param_2);
ulonglong FUN_140106c40(longlong param_1,longlong param_2,short *param_3);
byte * FUN_140106e10(uint param_1,byte *param_2);
char * FUN_140106fb0(undefined8 param_1,longlong param_2,longlong param_3,code *param_4);
char * FUN_1401070c0(undefined8 param_1,longlong param_2,longlong param_3,code *param_4);
int FUN_1401071e0(longlong param_1,longlong param_2,uint param_3);
ulonglong FUN_140107520(longlong param_1);
void FUN_1401076b0(longlong param_1,uint param_2,uint param_3,int *param_4);
char * FUN_1401079c0(longlong param_1);
ulonglong FUN_140108090(longlong param_1,longlong param_2);
void FUN_1401082d0(undefined8 *param_1);
uint FUN_140108300(longlong *param_1,uint *param_2,char param_3);
void FUN_1401084d0(longlong *param_1);
uint FUN_140108600(longlong *param_1,uint *param_2,char param_3);
void FUN_1401087c0(longlong *param_1);
undefined8 FUN_1401088c0(undefined1 *param_1,uint param_2);
undefined2 FUN_140108960(undefined1 *param_1,uint param_2);
int FUN_140108a00(undefined1 *param_1);
int FUN_140108a50(longlong param_1,uint param_2,undefined8 param_3);
undefined1 * FUN_140108ac0(undefined1 *param_1,uint param_2);
undefined8 FUN_140108b50(longlong param_1,undefined1 *param_2,undefined8 param_3);
uint * FUN_140108c70(longlong param_1,undefined1 *param_2,undefined8 param_3);
uint FUN_140108d60(longlong *param_1,uint *param_2,char param_3);
void FUN_140109230(longlong *param_1);
undefined8 FUN_140109370(longlong *param_1,uint param_2);
undefined8 FUN_1401094a0(longlong param_1);
undefined4 FUN_1401097b0(longlong param_1,undefined8 param_2);
undefined8 FUN_1401099d0(longlong param_1,uint param_2,uint param_3,undefined8 param_4,undefined8 param_5,undefined4 *param_6);
undefined8 FUN_140109be0(undefined8 param_1,undefined8 param_2);
byte * FUN_140109c00(longlong param_1,undefined8 param_2);
undefined1 * FUN_140109ca0(longlong param_1,undefined8 param_2);
undefined8 FUN_140109d60(longlong param_1,byte *param_2,byte *param_3,uint param_4,int param_5);
ulonglong FUN_140109fb0(longlong *param_1,int param_2,int param_3,uint param_4,undefined4 param_5,undefined4 param_6,undefined4 param_7,char param_8);
undefined8 FUN_14010a360(longlong param_1,byte *param_2,byte *param_3,uint param_4,int param_5);
int FUN_14010a540(longlong param_1,undefined1 *param_2,undefined1 *param_3,int param_4,int param_5,int param_6);
undefined8 FUN_14010a6e0(longlong param_1,uint param_2,undefined4 param_3,undefined4 param_4,uint param_5,undefined1 param_6);
ulonglong FUN_14010abf0(longlong param_1,longlong param_2);
undefined8 FUN_14010b230(int *param_1,longlong param_2);
undefined8 FUN_14010b280(int *param_1,undefined8 param_2);
undefined8 FUN_14010b2b0(undefined8 param_1,undefined8 param_2,undefined8 param_3);
undefined8 FUN_14010b2d0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4);
undefined8 FUN_14010b2f0(longlong param_1,undefined8 *param_2);
undefined8 FUN_14010b530(longlong param_1);
void FUN_14010b580(undefined8 param_1,undefined8 param_2,int param_3,undefined8 param_4);
void FUN_14010b5b0(void);
void FUN_14010b5d0(void);
int FUN_14010b5f0(longlong param_1,longlong *param_2,int param_3,int *param_4,int param_5);
undefined8 FUN_14010bb10(longlong param_1);
undefined4 FUN_14010bd20(longlong param_1,int param_2);
void FUN_14010bdb0(longlong param_1,int param_2,int param_3,int param_4,int param_5);
void FUN_14010bed0(_JBTYPE *param_1);
void FUN_14010bf90(longlong param_1,int *param_2,int *param_3);
void FUN_14010c170(longlong param_1,int *param_2,int *param_3,int *param_4);
void FUN_14010c480(longlong param_1,int param_2,int param_3);
void FUN_14010c7d0(longlong param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6);
void FUN_14010c9d0(longlong param_1,int param_2,int param_3);
void FUN_14010ca80(longlong param_1);
short FUN_14010cd20(longlong param_1,uint param_2);
uint FUN_14010cda0(longlong param_1,uint *param_2);
void FUN_14010ce50(longlong param_1);
int FUN_14010cf20(undefined8 param_1,undefined8 *param_2,int param_3);
undefined8 FUN_14010d730(longlong *param_1);
undefined8 FUN_14010d780(longlong *param_1,int *param_2);
undefined8 FUN_14010d870(longlong param_1,longlong *param_2,uint param_3,undefined8 param_4);
undefined8 FUN_14010d9d0(longlong param_1,char *param_2,undefined4 *param_3);
int FUN_14010dad0(longlong param_1,void *param_2,uint param_3);
int FUN_14010db70(longlong param_1,char *param_2,char *param_3);
int FUN_14010e080(byte *param_1);
short FUN_14010e140(byte *param_1);
uint FUN_14010e220(byte *param_1);
ushort FUN_14010e2b0(byte *param_1);
undefined8 FUN_14010e350(char *param_1,uint param_2,undefined8 *param_3,undefined8 *param_4,longlong param_5);
int FUN_14010e4c0(undefined8 *param_1,uint param_2);
undefined8 FUN_14010e560(longlong *param_1,byte *param_2,byte *param_3,uint param_4);
uint FUN_14010e7b0(byte *param_1,int param_2,undefined8 param_3,undefined8 *param_4,uint *param_5);
ulonglong FUN_14010f270(char *param_1,undefined4 param_2,undefined4 param_3,undefined8 *param_4,uint *param_5);
int FUN_14010f5c0(char *param_1,int param_2,undefined4 param_3,undefined8 *param_4,uint *param_5);
int FUN_14010ff00(longlong param_1,code *param_2,undefined8 param_3,int *param_4);
void FUN_140110200(undefined8 *param_1);
int FUN_1401103f0(longlong param_1);
int FUN_1401107f0(longlong param_1,undefined8 param_2,undefined *param_3,undefined8 *param_4);
undefined4 FUN_140110a90(undefined8 *param_1,char *param_2);
void FUN_140110b60(undefined8 *param_1);
size_t FUN_140110b90(longlong param_1,uint param_2,void *param_3,uint param_4);
int FUN_140110c00(undefined8 *param_1,uint *param_2,uint *param_3,int param_4);
int FUN_1401110c0(undefined8 *param_1,int *param_2,int *param_3);
undefined4 FUN_140111290(undefined8 *param_1,undefined8 *param_2);
undefined8 FUN_1401112f0(undefined8 *param_1,uint *param_2,int param_3,int param_4);
void FUN_140111640(undefined8 *param_1);
undefined8 FUN_140111670(undefined8 *param_1);
int FUN_140111710(undefined8 param_1,int *param_2,int param_3,int param_4);
undefined4 FUN_1401119e0(longlong param_1,longlong param_2,undefined4 *param_3,undefined8 param_4,undefined4 param_5);
ulonglong FUN_140111b10(undefined8 *param_1,longlong param_2);
void FUN_140111f70(undefined8 param_1,int param_2,int param_3);
ulonglong FUN_140111f90(undefined8 param_1);
void FUN_140112100(undefined8 *param_1);
undefined4 FUN_140112150(longlong *param_1);
int FUN_140112260(undefined8 *param_1,uint param_2,void *param_3,uint param_4);
int FUN_140112370(longlong *param_1,uint param_2);
void thunk_FUN_1400bb460(void);
void FUN_1401124f0(undefined8 *param_1);
undefined8 FUN_1401125a0(uint *param_1,uint param_2,uint param_3,longlong param_4,longlong param_5,ulonglong *param_6,uint *param_7,longlong param_8,uint *param_9,uint *param_10);
int FUN_140112a40(longlong *param_1,int param_2);
undefined8 FUN_140112ee0(longlong param_1);
undefined4 FUN_140112fc0(longlong param_1,int param_2,char *param_3,int param_4);
undefined8 FUN_140113230(longlong param_1);
void FUN_1401132f0(uint *param_1,int *param_2,int param_3);
void FUN_140113f50(longlong param_1,int *param_2,undefined4 param_3);
int FUN_1401144e0(longlong param_1,longlong param_2,int param_3);
ulonglong FUN_140114610(undefined8 *param_1,longlong param_2);
undefined8 FUN_140114830(longlong param_1,uint param_2);
void FUN_140114c50(longlong param_1);
ulonglong FUN_140114d20(longlong param_1,uint param_2,longlong param_3,uint param_4);
uint FUN_140114e60(longlong param_1);
ulonglong FUN_140114fd0(int *param_1,undefined1 *param_2,uint param_3);
undefined8 FUN_140115330(longlong param_1);
ulonglong FUN_1401153e0(DWORD param_1,longlong *param_2);
HLOCAL __stdcall LocalFree(HLOCAL hMem);
DWORD FUN_1401154c0(HANDLE param_1);
ulonglong FUN_140115538(void);
undefined8 FUN_140115560(UINT param_1,LPCSTR param_2,int param_3,LPWSTR param_4,int param_5);
undefined8 FUN_1401155a8(UINT param_1,LPCWSTR param_2,int param_3,LPSTR param_4,int param_5);
undefined8 FUN_1401156e4(UINT param_1,LPCWSTR param_2,int param_3,LPSTR param_4,int param_5);
DWORD FUN_1401157c0(HANDLE param_1,LPWIN32_FIND_DATAW param_2);
void FUN_1401157e0(HANDLE param_1);
DWORD FUN_140115800(LPCWSTR param_1,longlong *param_2,LPVOID param_3);
DWORD FUN_14011587c(LPCWSTR param_1,ulonglong *param_2,uint param_3,uint param_4);
DWORD __std_fs_open_handle(undefined8 *param_1,LPCWSTR param_2,DWORD param_3,DWORD param_4);
undefined8 FUN_140115bfc(undefined8 param_1);
undefined1 (*) [32]FUN_140115e30(undefined1 (*param_1) [32],undefined1 (*param_2) [32],byte param_3);
undefined1 (*) [32]FUN_140115f30(undefined1 (*param_1) [32],undefined1 (*param_2) [32],short param_3);
undefined1 (*) [16]FUN_140116030(undefined1 (*param_1) [16],undefined1 (*param_2) [16],undefined1 (*param_3) [16],ulonglong param_4);
undefined1 (*) [16]FUN_140116220(undefined1 (*param_1) [16],undefined1 (*param_2) [16],undefined1 (*param_3) [16],longlong param_4);
undefined1 (*) [32]thunk_FUN_140115f30(undefined1 (*param_1) [32],undefined1 (*param_2) [32],short param_3);
undefined1 (*) [16]thunk_FUN_140116030(undefined1 (*param_1) [16],undefined1 (*param_2) [16],undefined1 (*param_3) [16],ulonglong param_4);
undefined1 (*) [16]thunk_FUN_140116220(undefined1 (*param_1) [16],undefined1 (*param_2) [16],undefined1 (*param_3) [16],longlong param_4);
void __cdecl std::_Xbad_alloc(void);
void FUN_140116464(undefined8 param_1);
void __thiscall std::locale::facet::_Incref(facet *this);
void __stdcall Sleep(DWORD dwMilliseconds);
void __cdecl __security_check_cookie(uintptr_t _StackCookie);
void __cdecl free(void *_Memory);
void FUN_140116538(size_t param_1);
void __cdecl`eh_vector_destructor_iterator'(void *param_1,__uint64 param_2,__uint64 param_3,_func_void_void_ptr *param_4);
void FUN_1401165e0(longlong param_1,longlong param_2,longlong param_3,code *param_4);
void __cdecl free(void *_Memory);
void thunk_FUN_140116538(size_t param_1);
undefined8 * FUN_14011664c(undefined8 *param_1,ulonglong param_2);
void FUN_140116678(undefined4 *param_1);
void _Init_thread_footer(int *param_1);
void FUN_140116720(int *param_1);
undefined8 __scrt_acquire_startup_lock(void);
undefined1 FUN_1401167d8(int param_1);
undefined8 __scrt_initialize_onexit_tables(uint param_1);
ulonglong FUN_1401168a0(longlong param_1);
void __scrt_release_startup_lock(char param_1);
undefined1 __scrt_uninitialize_crt(undefined1 param_1,char param_2);
_onexit_t __cdecl _onexit(_onexit_t _Func);
int __cdecl atexit(_func_5014 *param_1);
undefined8 FUN_1401169dc(void);
void __raise_securityfailure(_EXCEPTION_POINTERS *param_1);
void FUN_140116ca8(void);
void FUN_140116d7c(PCONTEXT param_1);
void FUN_140116df0(void);
undefined8 FUN_140116ea8(void);
void FUN_140116eb8(void);
int FUN_140116ed4(void);
void entry(void);
undefined8 FUN_14011705c(undefined8 param_1,undefined8 param_2,undefined8 param_3,longlong param_4);
ulonglong FUN_14011707c(undefined8 param_1,longlong param_2);
void __chkstk(void);
undefined8 * FUN_140117140(undefined8 *param_1);
void FUN_140117164(void);
bool __scrt_is_ucrt_dll_in_use(void);
void FUN_140117190(void);
void FUN_14011719c(undefined4 param_1);
WORD __scrt_get_show_window_mode(void);
undefined8 thunk_FUN_1400029d0(void);
bool FUN_14011732c(void);
void FUN_140117380(void);
undefined8 FUN_140117390(undefined8 *param_1);
void FUN_1401173f4(void);
undefined8 FUN_1401174a4(void);
void FUN_1401174ac(void);
undefined1 FUN_1401174bc(void);
void FUN_1401174c0(void);
bool FUN_1401174dc(void);
undefined * FUN_1401174e8(void);
undefined * FUN_1401174f0(void);
void FUN_1401174f8(void);
void FUN_140117534(void);
void __CxxFrameHandler4(void);
char * __cdecl strstr(char *_Str,char *_SubStr);
char * __cdecl strrchr(char *_Str,int _Ch);
void __cdecl longjmp(_JBTYPE *_Buf,int _Value);
void * __cdecl memcpy(void *_Dst,void *_Src,size_t _Size);
void * __cdecl memmove(void *_Dst,void *_Src,size_t _Size);
void * __cdecl memset(void *_Dst,int _Val,size_t _Size);
void * __cdecl memchr(void *_Buf,int _Val,size_t _MaxCount);
int __cdecl memcmp(void *_Buf1,void *_Buf2,size_t _Size);
void __current_exception(void);
void __current_exception_context(void);
void __intrinsic_setjmp(void);
void __stdcall _CxxThrowException(void *pExceptionObject,ThrowInfo *pThrowInfo);
int __cdecl fclose(FILE *_File);
void __cdecl free(void *_Memory);
size_t __cdecl fread(void *_DstBuf,size_t _ElementSize,size_t _Count,FILE *_File);
void * __cdecl malloc(size_t _Size);
void __cdecl exit(int _Code);
void terminate(void);
long __cdecl strtol(char *_Str,char **_EndPtr,int _Radix);
long __cdecl ftell(FILE *_File);
int __cdecl fseek(FILE *_File,long _Offset,int _Origin);
void __cdecl qsort(void *_Base,size_t _NumOfElements,size_t _SizeOfElements,_PtFuncCompare *_PtFuncCompare);
char * __cdecl strncpy(char *_Dest,char *_Source,size_t _Count);
int __cdecl strncmp(char *_Str1,char *_Str2,size_t _MaxCount);
int __cdecl strcmp(char *_Str1,char *_Str2);
FILE * __cdecl fopen(char *_Filename,char *_Mode);
int __cdecl _callnewh(size_t _Size);
void _initialize_onexit_table(void);
void _register_onexit_function(void);
void _crt_atexit(void);
void __cdecl _cexit(void);
void _seh_filter_exe(void);
void _set_app_type(void);
void __setusermatherr(void);
void _configure_wide_argv(void);
void _initialize_wide_environment(void);
void _get_wide_winmain_command_line(void);
void _initterm(void);
void _initterm_e(void);
void __cdecl _exit(int _Code);
errno_t __cdecl _set_fmode(int _Mode);
void _register_thread_local_exe_atexit_callback(void);
int __cdecl _configthreadlocale(int _Flag);
void _set_new_mode(void);
void __p__commode(void);
void FUN_140117690(longlong param_1,undefined8 param_2,undefined8 param_3,longlong param_4);
void _dclass(void);
float __cdecl acosf(float _X);
float __cdecl ceilf(float _X);
float __cdecl cosf(float _X);
float __cdecl fmodf(float _X,float _Y);
double __cdecl pow(double _X,double _Y);
void roundf(void);
float __cdecl sinf(float _X);
double __cdecl sqrt(double _X);
float __cdecl sqrtf(float _X);
void _guard_dispatch_icall(void);
void _guard_dispatch_icall(void);
void FUN_140117800(undefined8 param_1,longlong param_2);
void FUN_14011785c(undefined8 param_1,longlong param_2);
void FUN_14011788e(undefined8 param_1,longlong param_2);
void FUN_140117940(undefined8 param_1,longlong param_2);
void FUN_14011797c(undefined8 param_1,longlong param_2);
void FUN_1401179c0(undefined8 param_1,longlong param_2);
void FUN_1401179e6(undefined8 param_1,longlong param_2);
void FUN_140117a0c(undefined8 param_1,longlong param_2);
void FUN_140117a40(undefined8 param_1,longlong param_2);
void FUN_140117a70(undefined8 param_1,longlong param_2);
void FUN_140117a96(undefined8 param_1,longlong param_2);
void FUN_140117abc(undefined8 param_1,longlong param_2);
void FUN_140117ae2(undefined8 param_1,longlong param_2);
void FUN_140117b10(undefined8 param_1,longlong param_2);
void FUN_140117b40(undefined8 param_1,longlong param_2);
void FUN_140117b66(undefined8 param_1,longlong param_2);
void FUN_140117b8c(undefined8 param_1,longlong param_2);
void FUN_140117cb0(undefined8 param_1,longlong param_2);
void FUN_140117eb8(undefined8 param_1,longlong param_2);
void FUN_140117ede(undefined8 param_1,longlong param_2);
void FUN_140117f30(undefined8 param_1,longlong param_2);
void FUN_140117f56(undefined8 param_1,longlong param_2);
void FUN_140118018(undefined8 param_1,longlong param_2);
void FUN_1401180e0(undefined8 param_1,longlong param_2);
void FUN_140118110(undefined8 param_1,longlong param_2);
void FUN_140118170(undefined8 param_1,longlong param_2);
void FUN_1401181d0(undefined8 param_1,longlong param_2);
void FUN_140118210(undefined8 param_1,longlong param_2);
void FUN_14011834c(undefined8 param_1,longlong param_2);
void FUN_1401183e5(undefined8 param_1,longlong param_2);
void FUN_140118457(undefined8 param_1,longlong param_2);
void FUN_1401184cc(undefined8 param_1,longlong param_2);
void FUN_140118538(undefined8 param_1,longlong param_2);
void FUN_14011857c(undefined8 param_1,longlong param_2);
void FUN_1401185a2(undefined8 param_1,longlong param_2);
void FUN_140118640(undefined8 param_1,longlong param_2);
void FUN_140118669(undefined8 param_1,longlong param_2);
void FUN_140118692(undefined8 param_1,longlong param_2);
void FUN_1401186b8(undefined8 param_1,longlong param_2);
void FUN_1401186de(undefined8 param_1,longlong param_2);
void FUN_14011878c(undefined8 param_1,longlong param_2);
void FUN_1401187b5(undefined8 param_1,longlong param_2);
void FUN_140118862(undefined8 param_1,longlong param_2);
void FUN_1401188e4(undefined8 param_1,longlong param_2);
void FUN_140118938(undefined8 param_1,longlong param_2);
void FUN_140118961(undefined8 param_1,longlong param_2);
void FUN_1401189c6(undefined8 param_1,longlong param_2);
void FUN_1401189ef(undefined8 param_1,longlong param_2);
void FUN_140118a6c(undefined8 param_1,longlong param_2);
void FUN_140118a92(undefined8 param_1,longlong param_2);
undefined8 FUN_140118dc5(void);
void FUN_140118e5c(undefined8 param_1,longlong param_2);
void FUN_140118e87(undefined8 param_1,longlong param_2);
void FUN_140118eee(undefined8 param_1,longlong param_2);
void FUN_140118f19(undefined8 param_1,longlong param_2);
void FUN_140119004(undefined8 param_1,longlong param_2);
void FUN_14011902f(undefined8 param_1,longlong param_2);
void FUN_140119096(undefined8 param_1,longlong param_2);
undefined8 FUN_1401190d0(undefined8 param_1,longlong param_2);
void FUN_1401191be(undefined8 param_1,longlong param_2);
void FUN_1401191e9(undefined8 param_1,longlong param_2);
void FUN_1401192b0(undefined8 param_1,longlong param_2);
undefined8 FUN_14011932e(undefined8 param_1,longlong param_2);
void FUN_140119410(undefined8 param_1,longlong param_2);
void FUN_140119436(undefined8 param_1,longlong param_2);
undefined8 FUN_1401194bc(undefined8 param_1,longlong param_2);
void FUN_140119526(undefined8 param_1,longlong param_2);
void FUN_140119551(undefined8 param_1,longlong param_2);
void FUN_140119600(undefined8 param_1,longlong param_2);
undefined8 FUN_140119635(undefined8 param_1,longlong param_2);
void FUN_14011969f(undefined8 param_1,longlong param_2);
void FUN_1401196c5(undefined8 param_1,longlong param_2);
void FUN_14011976f(undefined8 param_1,longlong param_2);
undefined8 FUN_1401197a4(undefined8 param_1,longlong param_2);
void FUN_14011981a(undefined8 param_1,longlong param_2);
void FUN_140119877(undefined8 param_1,longlong param_2);
undefined8 FUN_1401198d0(void);
undefined8 FUN_1401198ee(void);
void FUN_14011991c(undefined8 param_1,longlong param_2);
void FUN_140119942(undefined8 param_1,longlong param_2);
void FUN_1401199a4(undefined8 param_1,longlong param_2);
void FUN_1401199d2(undefined8 param_1,longlong param_2);
void FUN_140119a78(undefined8 param_1,longlong param_2);
void FUN_140119af5(undefined8 param_1,longlong param_2);
void FUN_140119b1e(undefined8 param_1,longlong param_2);
void FUN_140119b47(undefined8 param_1,longlong param_2);
void FUN_140119b9c(undefined8 param_1,longlong param_2);
void FUN_140119bc7(undefined8 param_1,longlong param_2);
void FUN_140119c2e(undefined8 param_1,longlong param_2);
void FUN_140119c5c(undefined8 param_1,longlong param_2);
undefined8 FUN_140119d92(undefined8 param_1,longlong param_2);
undefined8 FUN_140119de4(undefined8 param_1,longlong param_2);
undefined8 FUN_140119e06(void);
void FUN_140119efc(undefined8 param_1,longlong param_2);
undefined8 FUN_140119f36(void);
undefined8 FUN_140119f78(void);
void FUN_14011a04a(undefined8 param_1,longlong param_2);
undefined8 FUN_14011a084(void);
undefined8 FUN_14011a0d2(void);
undefined8 FUN_14011a0f0(void);
undefined8 FUN_14011a132(void);
void FUN_14011a15c(undefined8 param_1,longlong param_2);
void FUN_14011a185(undefined8 param_1,longlong param_2);
void FUN_14011a1c6(undefined8 param_1,longlong param_2);
void FUN_14011a1ef(undefined8 param_1,longlong param_2);
void FUN_14011a290(undefined8 param_1,longlong param_2);
void FUN_14011a361(undefined8 param_1,longlong param_2);
undefined8 FUN_14011a396(void);
undefined8 FUN_14011a3fc(void);
void FUN_14011a4ce(undefined8 param_1,longlong param_2);
undefined8 FUN_14011a503(void);
undefined8 FUN_14011a545(void);
undefined8 FUN_14011a563(void);
void FUN_14011a5e0(undefined8 param_1,longlong param_2);
void FUN_14011a610(undefined8 param_1,longlong param_2);
void FUN_14011a640(undefined8 param_1,longlong param_2);
void FUN_14011a666(undefined8 param_1,longlong param_2);
void FUN_14011a690(undefined8 param_1,longlong param_2);
void FUN_14011a6f4(undefined8 param_1,longlong param_2);
void FUN_14011a71a(undefined8 param_1,longlong param_2);
void FUN_14011a7a4(undefined8 param_1,longlong param_2);
void FUN_14011a7ca(undefined8 param_1,longlong param_2);
void FUN_14011a840(undefined8 param_1,longlong param_2);
void FUN_14011a870(undefined8 param_1,longlong param_2);
void FUN_14011a8e0(undefined8 param_1,longlong param_2);
void FUN_14011a920(undefined8 param_1,longlong param_2);
void FUN_14011a9c0(undefined8 param_1,longlong param_2);
void FUN_14011ab30(undefined8 param_1,longlong param_2);
void FUN_14011ab90(undefined8 param_1,longlong param_2);
void FUN_14011ae6e(undefined8 param_1,longlong param_2);
void FUN_14011ae8b(undefined8 param_1,longlong param_2);
void FUN_14011aeb1(undefined8 param_1,longlong param_2);
void FUN_14011b49c(undefined8 param_1,longlong param_2);
void FUN_14011b4e0(undefined8 param_1,longlong param_2);
void FUN_14011b521(undefined8 param_1,longlong param_2);
void FUN_14011b547(undefined8 param_1,longlong param_2);
void FUN_14011b585(undefined8 param_1,longlong param_2);
undefined8 FUN_14011b5e8(undefined8 param_1,longlong param_2);
void FUN_14011b640(undefined8 param_1,longlong param_2);
void FUN_14011b666(undefined8 param_1,longlong param_2);
void FUN_14011b69c(undefined8 param_1,longlong param_2);
void FUN_14011b6c2(undefined8 param_1,longlong param_2);
void FUN_14011beb0(undefined8 param_1,longlong param_2);
void FUN_14011bf2e(undefined8 param_1,longlong param_2);
void FUN_14011c040(undefined8 param_1,longlong param_2);
void FUN_14011c072(undefined8 param_1,longlong param_2);
void FUN_14011c0a4(undefined8 param_1,longlong param_2);
void FUN_14011c0d6(undefined8 param_1,longlong param_2);
void FUN_14011c12c(undefined8 param_1,longlong param_2);
undefined8 FUN_14011c176(undefined8 param_1,longlong param_2);
undefined8 FUN_14011c250(undefined8 param_1,longlong param_2);
undefined8 FUN_14011c30d(undefined8 param_1,longlong param_2);
undefined8 FUN_14011c475(undefined8 param_1,longlong param_2);
void FUN_14011c600(undefined8 param_1,longlong param_2);
void FUN_14011c626(undefined8 param_1,longlong param_2);
void FUN_14011c650(undefined8 param_1,longlong param_2);
void FUN_14011c6cc(undefined8 param_1,longlong param_2);
void FUN_14011c70c(undefined8 param_1,longlong param_2);
void FUN_14011c740(undefined8 param_1,longlong param_2);
undefined8 FUN_14011d454(void);
void FUN_14011d498(undefined8 param_1,longlong param_2);
void FUN_14011d7a4(undefined8 param_1,longlong param_2);
void FUN_14011d870(undefined8 param_1,longlong param_2);
void FUN_14011d896(undefined8 param_1,longlong param_2);
void FUN_14011d8c8(undefined8 param_1,longlong param_2);
void FUN_14011d980(undefined8 param_1,longlong param_2);
void FUN_14011d9a6(undefined8 param_1,longlong param_2);
void FUN_14011d9cc(undefined8 param_1,longlong param_2);
void FUN_14011dc14(undefined8 param_1,longlong param_2);
void FUN_14011df30(undefined8 param_1,uint *param_2);
void FUN_14011e2f0(undefined8 param_1,longlong param_2);
void FUN_14011e316(undefined8 param_1,longlong param_2);
void FUN_14011e357(undefined8 param_1,longlong param_2);
void FUN_14011e3d8(undefined8 param_1,longlong param_2);
void FUN_14011e800(undefined8 param_1,longlong param_2);
void FUN_14011e826(undefined8 param_1,longlong param_2);
void FUN_14011e858(undefined8 param_1,longlong param_2);
void FUN_14011e87e(undefined8 param_1,longlong param_2);
void FUN_14011e8a4(undefined8 param_1,longlong param_2);
void FUN_14011e920(undefined8 param_1,longlong param_2);
undefined8 FUN_14011f3b0(void);
void FUN_14011f3e8(undefined8 param_1,longlong param_2);
void FUN_14011f438(undefined8 param_1,longlong param_2);
void FUN_14011f92c(undefined8 param_1,longlong param_2);
void FUN_14011f9a8(undefined8 param_1,longlong param_2);
void FUN_14011fb30(undefined8 param_1,longlong param_2);
void FUN_14011fb56(undefined8 param_1,longlong param_2);
void FUN_14011fdc4(undefined8 param_1,longlong param_2);
void FUN_14011fe30(undefined8 param_1,longlong param_2);
undefined8 FUN_140120384(undefined8 param_1,longlong param_2);
void FUN_1401203b5(undefined8 param_1,longlong param_2);
void FUN_1401203ef(undefined8 param_1,longlong param_2);
void FUN_140120429(undefined8 param_1,longlong param_2);
void FUN_14012046f(undefined8 param_1,longlong param_2);
void FUN_1401204a4(undefined8 param_1,longlong param_2);
void FUN_1401204cd(undefined8 param_1,longlong param_2);
void FUN_1401204f6(undefined8 param_1,longlong param_2);
void FUN_140120537(undefined8 param_1,longlong param_2);
void FUN_14012056c(undefined8 param_1,longlong param_2);
void FUN_1401205a6(undefined8 param_1,longlong param_2);
void FUN_140120619(undefined8 param_1,longlong param_2);
void FUN_140120642(undefined8 param_1,longlong param_2);
void FUN_140120670(undefined8 param_1,longlong param_2);
void FUN_14012069e(undefined8 param_1,longlong param_2);
void FUN_1401206cc(undefined8 param_1,longlong param_2);
void FUN_140120cd0(undefined8 param_1,longlong param_2);
void FUN_140120d1c(undefined8 param_1,longlong param_2);
undefined8 FUN_140120d5a(undefined8 param_1,longlong param_2);
void FUN_140120e7c(undefined8 param_1,longlong param_2);
void FUN_140120ea5(undefined8 param_1,longlong param_2);
void FUN_140120eda(undefined8 param_1,longlong param_2);
void FUN_1401211dc(undefined8 param_1,longlong param_2);
void FUN_140121430(undefined8 param_1,longlong param_2);
void FUN_140121974(undefined8 param_1,longlong param_2);
void FUN_140121a40(undefined8 param_1,longlong param_2);
void FUN_140121d50(undefined8 param_1,longlong param_2);
void FUN_140121d80(undefined8 param_1,longlong param_2);
void FUN_140121db0(undefined8 param_1,longlong param_2);
void FUN_1401224f0(undefined8 param_1,longlong param_2);
void FUN_140122590(undefined8 param_1,longlong param_2);
void FUN_140122620(undefined8 param_1,longlong param_2);
void FUN_140122650(undefined8 param_1,longlong param_2);
void FUN_140122f40(undefined8 param_1,longlong param_2);
void FUN_140122f66(undefined8 param_1,longlong param_2);
void FUN_1401230e8(undefined8 param_1,longlong param_2);
void FUN_140123970(undefined8 param_1,undefined8 *param_2);
void FUN_140123993(undefined8 param_1,undefined8 *param_2);
undefined8 FUN_140123a30(void);
void FUN_140123b08(undefined8 param_1,longlong param_2);
void FUN_140123b54(undefined8 param_1,longlong param_2);
void FUN_140123b7d(undefined8 param_1,longlong param_2);
void FUN_140123ba6(undefined8 param_1,longlong param_2);
void FUN_140124468(undefined8 param_1,longlong param_2);
void FUN_140124491(undefined8 param_1,longlong param_2);
void FUN_14012450a(undefined8 param_1,longlong param_2);
void FUN_140124533(undefined8 param_1,longlong param_2);
void FUN_14012459c(undefined8 param_1,longlong param_2);
void FUN_1401245ca(undefined8 param_1,longlong param_2);
void FUN_140124660(undefined8 param_1,longlong param_2);
void FUN_140124689(undefined8 param_1,longlong param_2);
void FUN_1401246b2(undefined8 param_1,longlong param_2);
void FUN_1401246db(undefined8 param_1,longlong param_2);
void FUN_140124704(undefined8 param_1,longlong param_2);
void FUN_1401247a1(undefined8 param_1,longlong param_2);
void FUN_1401247ca(undefined8 param_1,longlong param_2);
void FUN_140124c14(undefined8 param_1,longlong param_2);
undefined4 FUN_140124c40(undefined8 param_1,longlong param_2);
bool FUN_140124c9b(undefined8 *param_1);
void FUN_140124cb3(undefined8 *param_1);
void FUN_140124cf0(void);
void FUN_140124d50(void);
void FUN_140124d70(void);
void FUN_140124df0(void);
void FUN_140124e20(void);
void FUN_140124f00(void);
void FUN_140124f40(void);
void FUN_140125000(void);
void FUN_140125010(void);
void FUN_140125020(void);
void FUN_140125030(void);
void FUN_140125040(void);
void FUN_140125050(void);
void FUN_140125060(void);
void FUN_140125070(void);
void FUN_140125080(void);
void FUN_140125090(void);
void FUN_1401250a0(void);
void FUN_140125120(void);
void FUN_140125130(void);
void FUN_140125140(void);
void FUN_140125150(void);
void FUN_140125160(void);
void FUN_1401251a0(void);
void FUN_1401251b0(void);
void FUN_140125290(void);
void FUN_14012529c(void);

