# Type Dependency Graph

**Total types:** 268 | **Total dependencies:** 232

## Diagram (top 30 types by reference count)

```mermaid
flowchart LR
    DWORD["DWORD"]
    UINT["UINT"]
    LONG["LONG"]
    WORD["WORD"]
    BOOL["BOOL"]
    ImageBaseOffset32["ImageBaseOffset32"]
    HWND["HWND"]
    CHAR["CHAR"]
    IUnknown["IUnknown"]
    WCHAR["WCHAR"]
    LPVOID["LPVOID"]
    PVOID["PVOID"]
    _RTL_CRITICAL_SECTION["_RTL_CRITICAL_SECTION"]
    WPARAM["WPARAM"]
    LPARAM["LPARAM"]
    HANDLE["HANDLE"]
    __ehstate_t["__ehstate_t"]
    WNDPROC["WNDPROC"]
    ULONG_PTR["ULONG_PTR"]
    _SYSTEMTIME["_SYSTEMTIME"]
    _GUID["_GUID"]
    PTHREAD_START_ROUTINE["PTHREAD_START_ROUTINE"]
    pthreadlocinfo["pthreadlocinfo"]
    SIZE_T["SIZE_T"]
    HICON__["HICON__"]
    pthreadmbcinfo["pthreadmbcinfo"]
    LPSTR["LPSTR"]
    _EXCEPTION_RECORD["_EXCEPTION_RECORD"]
    HINSTANCE__["HINSTANCE__"]
    ULONG["ULONG"]
    _EXCEPTION_RECORD --> DWORD
    _EXCEPTION_RECORD --> _EXCEPTION_RECORD
    _EXCEPTION_RECORD --> PVOID
    _RTL_CRITICAL_SECTION --> LONG
    _RTL_CRITICAL_SECTION --> HANDLE
    _RTL_CRITICAL_SECTION --> ULONG_PTR
    _SYSTEMTIME --> WORD
    LPSTR --> CHAR
    PTHREAD_START_ROUTINE --> PTHREAD_START_ROUTINE
    WNDPROC --> WNDPROC
    PTHREAD_START_ROUTINE --> DWORD
    PTHREAD_START_ROUTINE --> LPVOID
    WNDPROC --> HWND
    WNDPROC --> UINT
    WNDPROC --> WPARAM
    WNDPROC --> LPARAM
```

## Most Referenced Types

| Type | Referenced By (count) |
| --- | --- |
| `DWORD` | 22 |
| `UINT` | 9 |
| `LONG` | 8 |
| `WORD` | 7 |
| `BOOL` | 5 |
| `ImageBaseOffset32` | 4 |
| `HWND` | 4 |
| `CHAR` | 4 |
| `IUnknown` | 4 |
| `WCHAR` | 4 |
| `LPVOID` | 3 |
| `PVOID` | 3 |
| `_RTL_CRITICAL_SECTION` | 3 |
| `WPARAM` | 3 |
| `LPARAM` | 3 |
| `HANDLE` | 3 |
| `__ehstate_t` | 3 |
| `WNDPROC` | 2 |
| `ULONG_PTR` | 2 |
| `_SYSTEMTIME` | 2 |
