# P-code Listing: `FUN_00747420`

> **Function:** `FUN_00747420` | **Entry:** `0x747420` | **Total ops:** 628

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005386f0` | `0x5386f0` | — | [method.md](../FUN_005386f0_0x5386f0/method.md) | No |
| `FUN_00744fb0` | `0x744fb0` | — | [method.md](../FUN_00744fb0_0x744fb0/method.md) | No |
| `FUN_00619040` | `0x619040` | — | [method.md](../FUN_00619040_0x619040/method.md) | No |
| `FUN_007465b0` | `0x7465b0` | — | [method.md](../FUN_007465b0_0x7465b0/method.md) | No |
| `?` | `(const, 0x2e, 4)` | — | — | No |
| `?` | `(const, 0x2c, 4)` | — | — | No |
| `?` | `(const, 0x2d, 4)` | — | — | No |
| `?` | `0x858144` | — | — | No |
| `FUN_0057c8f0` | `0x57c8f0` | — | [method.md](../FUN_0057c8f0_0x57c8f0/method.md) | No |
| `FUN_00745650` | `0x745650` | — | [method.md](../FUN_00745650_0x745650/method.md) | No |
| `FUN_006a0050` | `0x6a0050` | — | [method.md](../FUN_006a0050_0x6a0050/method.md) | No |
| `?` | `0x8582f4` | — | — | No |
| `?` | `0x858140` | — | — | No |
| `FUN_007455e0` | `0x7455e0` | — | [method.md](../FUN_007455e0_0x7455e0/method.md) | No |
| `FUN_00745840` | `0x745840` | — | [method.md](../FUN_00745840_0x745840/method.md) | No |
| `FUN_0069ff20` | `0x69ff20` | — | [method.md](../FUN_0069ff20_0x69ff20/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef LPCSTR CHAR * | typedef LPCSTR CHAR | — |
| typedef UINT uint | typedef UINT uint | — |
| char * | char | — |
| int | int | — |
| /winnt.h/_OSVERSIONINFOA pack() Structure _OSVERSIONINFOA {    0   DWORD   4 ... | /winnt.h/_OSVERSIONINFOA pack() Structure _OSVERSIONINFOA {    0   DWORD   4   dwOSVersionInfoSize   ""    4   DWORD   4   dwMajorVersion   ""    8   DWORD   4   dwMinorVersion   ""    12   DWORD   4   dwBuildNumber   ""    16   DWORD   4   dwPlatformId   ""    20   CHAR[128]   128   szCSDVersion   "" } Length: 148 Alignment: 4 | — |
| undefined4 | undefined4 | — |
| /winbase.h/_MEMORYSTATUS pack() Structure _MEMORYSTATUS {    0   DWORD   4   ... | /winbase.h/_MEMORYSTATUS pack() Structure _MEMORYSTATUS {    0   DWORD   4   dwLength   ""    4   DWORD   4   dwMemoryLoad   ""    8   SIZE_T   4   dwTotalPhys   ""    12   SIZE_T   4   dwAvailPhys   ""    16   SIZE_T   4   dwTotalPageFile   ""    20   SIZE_T   4   dwAvailPageFile   ""    24   SIZE_T   4   dwTotalVirtual   ""    28   SIZE_T   4   dwAvailVirtual   "" } Length: 32 Alignment: 4 | — |
| uint * | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74742f` | **COPY** | `(ram, 0xc8cf98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x747439` | **COPY** | `(ram, 0xc8cf94, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x747443` | **COPY** | `(ram, 0xc8cf90, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x747449` | **COPY** | `(ram, 0xc8cfa0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x74744f` | **COPY** | `(ram, 0xc8cfa4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x747455` | **COPY** | `(ram, 0xc8cfa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x74745b` | **COPY** | `(ram, 0xc8cfac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x747461` | **PTRSUB** | `(ram, 0xc17054, 4)` | `(const, 0x0, 4), (const, 0xc8cf88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x74746b` | **CALL** | `` | `(ram, 0x5386f0, 8)` | Direct function call |
| 9 | `0x74746b` | **INDIRECT** | `(ram, 0x8d6238, 4)` | `(ram, 0x8d6238, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x74746b` | **INDIRECT** | `(ram, 0x8d623c, 4)` | `(ram, 0x8d623c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x74746b` | **INDIRECT** | `(ram, 0x8d6240, 4)` | `(ram, 0x8d6240, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x74746b` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x74746b` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x74746b` | **INDIRECT** | `(ram, 0xc8cf6c, 4)` | `(ram, 0xc8cf6c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x74746b` | **INDIRECT** | `(ram, 0xc8cf70, 4)` | `(ram, 0xc8cf70, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x74746b` | **INDIRECT** | `(ram, 0xc8cf74, 4)` | `(ram, 0xc8cf74, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x74746b` | **INDIRECT** | `(ram, 0xc8cf78, 4)` | `(ram, 0xc8cf78, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x74746b` | **INDIRECT** | `(ram, 0xc8cf7c, 4)` | `(ram, 0xc8cf7c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x74746b` | **INDIRECT** | `(ram, 0xc8cf90, 4)` | `(ram, 0xc8cf90, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x74746b` | **INDIRECT** | `(ram, 0xc8cf94, 4)` | `(ram, 0xc8cf94, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x74746b` | **INDIRECT** | `(ram, 0xc8cf98, 4)` | `(ram, 0xc8cf98, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x74746b` | **INDIRECT** | `(ram, 0xc8cfa0, 4)` | `(ram, 0xc8cfa0, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x74746b` | **INDIRECT** | `(ram, 0xc8cfa4, 4)` | `(ram, 0xc8cfa4, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x74746b` | **INDIRECT** | `(ram, 0xc8cfa8, 4)` | `(ram, 0xc8cfa8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x74746b` | **INDIRECT** | `(ram, 0xc8cfac, 4)` | `(ram, 0xc8cfac, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x74746b` | **INDIRECT** | `(ram, 0xc8d4c0, 4)` | `(ram, 0xc8d4c0, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x74746b` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x74746b` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x74746b` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x74746b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x74746b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x74746b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x74746b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x747470` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x744fb0, 8)` | Direct function call |
| 35 | `0x747470` | **INDIRECT** | `(ram, 0x8d6238, 4)` | `(ram, 0x8d6238, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x747470` | **INDIRECT** | `(ram, 0x8d623c, 4)` | `(ram, 0x8d623c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x747470` | **INDIRECT** | `(ram, 0x8d6240, 4)` | `(ram, 0x8d6240, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x747470` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x747470` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x747470` | **INDIRECT** | `(ram, 0xc8cf6c, 4)` | `(ram, 0xc8cf6c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x747470` | **INDIRECT** | `(ram, 0xc8cf70, 4)` | `(ram, 0xc8cf70, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x747470` | **INDIRECT** | `(ram, 0xc8cf74, 4)` | `(ram, 0xc8cf74, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x747470` | **INDIRECT** | `(ram, 0xc8cf78, 4)` | `(ram, 0xc8cf78, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x747470` | **INDIRECT** | `(ram, 0xc8cf7c, 4)` | `(ram, 0xc8cf7c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x747470` | **INDIRECT** | `(ram, 0xc8cf90, 4)` | `(ram, 0xc8cf90, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x747470` | **INDIRECT** | `(ram, 0xc8cf94, 4)` | `(ram, 0xc8cf94, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x747470` | **INDIRECT** | `(ram, 0xc8cf98, 4)` | `(ram, 0xc8cf98, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x747470` | **INDIRECT** | `(ram, 0xc8cfa0, 4)` | `(ram, 0xc8cfa0, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x747470` | **INDIRECT** | `(ram, 0xc8cfa4, 4)` | `(ram, 0xc8cfa4, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x747470` | **INDIRECT** | `(ram, 0xc8cfa8, 4)` | `(ram, 0xc8cfa8, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x747470` | **INDIRECT** | `(ram, 0xc8cfac, 4)` | `(ram, 0xc8cfac, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x747470` | **INDIRECT** | `(ram, 0xc8d4c0, 4)` | `(ram, 0xc8d4c0, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x747470` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x747470` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x747470` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x747470` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x747470` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x747470` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x747470` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x747476` | **CALL** | `` | `(ram, 0x619040, 8), (register, 0x0, 4)` | Direct function call |
| 61 | `0x747476` | **INDIRECT** | `(ram, 0x8d6238, 4)` | `(ram, 0x8d6238, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x747476` | **INDIRECT** | `(ram, 0x8d623c, 4)` | `(ram, 0x8d623c, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x747476` | **INDIRECT** | `(ram, 0x8d6240, 4)` | `(ram, 0x8d6240, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x747476` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x747476` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x747476` | **INDIRECT** | `(ram, 0xc8cf6c, 4)` | `(ram, 0xc8cf6c, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x747476` | **INDIRECT** | `(ram, 0xc8cf70, 4)` | `(ram, 0xc8cf70, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x747476` | **INDIRECT** | `(ram, 0xc8cf74, 4)` | `(ram, 0xc8cf74, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x747476` | **INDIRECT** | `(ram, 0xc8cf78, 4)` | `(ram, 0xc8cf78, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x747476` | **INDIRECT** | `(ram, 0xc8cf7c, 4)` | `(ram, 0xc8cf7c, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x747476` | **INDIRECT** | `(ram, 0xc8cf90, 4)` | `(ram, 0xc8cf90, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x747476` | **INDIRECT** | `(ram, 0xc8cf94, 4)` | `(ram, 0xc8cf94, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x747476` | **INDIRECT** | `(ram, 0xc8cf98, 4)` | `(ram, 0xc8cf98, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x747476` | **INDIRECT** | `(ram, 0xc8cfa0, 4)` | `(ram, 0xc8cfa0, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x747476` | **INDIRECT** | `(ram, 0xc8cfa4, 4)` | `(ram, 0xc8cfa4, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x747476` | **INDIRECT** | `(ram, 0xc8cfa8, 4)` | `(ram, 0xc8cfa8, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x747476` | **INDIRECT** | `(ram, 0xc8cfac, 4)` | `(ram, 0xc8cfac, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x747476` | **INDIRECT** | `(ram, 0xc8d4c0, 4)` | `(ram, 0xc8d4c0, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x747476` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x747476` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x747476` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x747476` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x747476` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x747476` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x747476` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 86 | `0x74747e` | **CALL** | `` | `(ram, 0x7465b0, 8)` | Direct function call |
| 87 | `0x74747e` | **INDIRECT** | `(ram, 0x8d6238, 4)` | `(ram, 0x8d6238, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x74747e` | **INDIRECT** | `(ram, 0x8d623c, 4)` | `(ram, 0x8d623c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x74747e` | **INDIRECT** | `(ram, 0x8d6240, 4)` | `(ram, 0x8d6240, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x74747e` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x74747e` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x74747e` | **INDIRECT** | `(ram, 0xc8cf6c, 4)` | `(ram, 0xc8cf6c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x74747e` | **INDIRECT** | `(ram, 0xc8cf70, 4)` | `(ram, 0xc8cf70, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x74747e` | **INDIRECT** | `(ram, 0xc8cf74, 4)` | `(ram, 0xc8cf74, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x74747e` | **INDIRECT** | `(ram, 0xc8cf78, 4)` | `(ram, 0xc8cf78, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x74747e` | **INDIRECT** | `(ram, 0xc8cf7c, 4)` | `(ram, 0xc8cf7c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x74747e` | **INDIRECT** | `(ram, 0xc8cf90, 4)` | `(ram, 0xc8cf90, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x74747e` | **INDIRECT** | `(ram, 0xc8cf94, 4)` | `(ram, 0xc8cf94, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x74747e` | **INDIRECT** | `(ram, 0xc8cf98, 4)` | `(ram, 0xc8cf98, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x74747e` | **INDIRECT** | `(ram, 0xc8cfa0, 4)` | `(ram, 0xc8cfa0, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x74747e` | **INDIRECT** | `(ram, 0xc8cfa4, 4)` | `(ram, 0xc8cfa4, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x74747e` | **INDIRECT** | `(ram, 0xc8cfa8, 4)` | `(ram, 0xc8cfa8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x74747e` | **INDIRECT** | `(ram, 0xc8cfac, 4)` | `(ram, 0xc8cfac, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x74747e` | **INDIRECT** | `(ram, 0xc8d4c0, 4)` | `(ram, 0xc8d4c0, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x74747e` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x74747e` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x74747e` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x74747e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x74747e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x74747e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x74747e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 112 | `0x747483` | **COPY** | `(ram, 0xc8d4c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x74748e` | **CALLOTHER** | `` | `(const, 0x2e, 4), (const, 0x1, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 114 | `0x747498` | **CALLOTHER** | `(unique, 0x100001d9, 4)` | `(const, 0x2c, 4), (const, 0x80000000, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 115 | `0x747498` | **LOAD** | `(register, 0x0, 4)` | `(const, 0x1a1, 4), (unique, 0x68f00, 4)` | Load value from memory address |
| 116 | `0x747498` | **CAST** | `(unique, 0x68f00, 4)` | `(unique, 0x100001d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x74749f` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x0, 4), (const, 0x80000001, 4)` | Unsigned integer less-than (<) |
| 118 | `0x74749f` | **CBRANCH** | `` | `(ram, 0x7474ad, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x7474a6` | **CALLOTHER** | `(unique, 0x68f00, 4)` | `(const, 0x2c, 4), (const, 0x80000001, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 120 | `0x7474a6` | **INT_ADD** | `(unique, 0x100001dd, 4)` | `(unique, 0x68f00, 4), (const, 0x8, 4)` | Integer addition |
| 121 | `0x7474a6` | **LOAD** | `(register, 0x8, 4)` | `(const, 0x1a1, 4), (unique, 0x6b400, 4)` | Load value from memory address |
| 122 | `0x7474a6` | **CAST** | `(unique, 0x6b400, 4)` | `(unique, 0x100001dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x7474ab` | **BRANCH** | `` | `(ram, 0x7474b2, 1)` | Unconditional jump to target address |
| | | | | | |
| 124 | `0x7474af` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 125 | `0x7474b2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x8, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 126 | `0x7474b4` | **CALLOTHER** | `(unique, 0x68f00, 4)` | `(const, 0x2d, 4), (const, 0x0, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 127 | `0x7474b4` | **INT_ADD** | `(unique, 0x100001e1, 4)` | `(unique, 0x68f00, 4), (const, 0x4, 4)` | Integer addition |
| 128 | `0x7474b4` | **LOAD** | `(register, 0xc, 4)` | `(const, 0x1a1, 4), (unique, 0x6b200, 4)` | Load value from memory address |
| 129 | `0x7474b4` | **INT_ADD** | `(unique, 0x100001e5, 4)` | `(unique, 0x68f00, 4), (const, 0x8, 4)` | Integer addition |
| 130 | `0x7474b4` | **LOAD** | `(register, 0x8, 4)` | `(const, 0x1a1, 4), (unique, 0x6b400, 4)` | Load value from memory address |
| 131 | `0x7474b4` | **INT_ADD** | `(unique, 0x100001e9, 4)` | `(unique, 0x68f00, 4), (const, 0xc, 4)` | Integer addition |
| 132 | `0x7474b4` | **LOAD** | `(register, 0x4, 4)` | `(const, 0x1a1, 4), (unique, 0x6b600, 4)` | Load value from memory address |
| 133 | `0x7474b4` | **CAST** | `(unique, 0x6b200, 4)` | `(unique, 0x100001e1, 4)` | Type cast without changing bit representation |
| 134 | `0x7474b4` | **CAST** | `(unique, 0x6b400, 4)` | `(unique, 0x100001e5, 4)` | Type cast without changing bit representation |
| 135 | `0x7474b4` | **CAST** | `(unique, 0x6b600, 4)` | `(unique, 0x100001e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x7474c8` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff44, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 137 | `0x7474cc` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(const, 0x94, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 138 | `0x7474d3` | **CALL** | `` | `(ram, 0x858144, 8), (unique, 0x6600, 4)` | Direct function call |
| 139 | `0x7474d3` | **INDIRECT** | `(ram, 0x8d6238, 4)` | `(register, 0xc, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x7474d3` | **INDIRECT** | `(ram, 0x8d623c, 4)` | `(register, 0x8, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x7474d3` | **INDIRECT** | `(ram, 0x8d6240, 4)` | `(register, 0x4, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x7474d3` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x7474d3` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x7474d3` | **INDIRECT** | `(ram, 0xc8cf6c, 4)` | `(ram, 0xc8cf6c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x7474d3` | **INDIRECT** | `(ram, 0xc8cf70, 4)` | `(ram, 0xc8cf70, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x7474d3` | **INDIRECT** | `(ram, 0xc8cf74, 4)` | `(ram, 0xc8cf74, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x7474d3` | **INDIRECT** | `(ram, 0xc8cf78, 4)` | `(ram, 0xc8cf78, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x7474d3` | **INDIRECT** | `(ram, 0xc8cf7c, 4)` | `(ram, 0xc8cf7c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x7474d3` | **INDIRECT** | `(ram, 0xc8cf90, 4)` | `(ram, 0xc8cf90, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x7474d3` | **INDIRECT** | `(ram, 0xc8cf94, 4)` | `(ram, 0xc8cf94, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x7474d3` | **INDIRECT** | `(ram, 0xc8cf98, 4)` | `(ram, 0xc8cf98, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x7474d3` | **INDIRECT** | `(ram, 0xc8cfa0, 4)` | `(ram, 0xc8cfa0, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x7474d3` | **INDIRECT** | `(ram, 0xc8cfa4, 4)` | `(ram, 0xc8cfa4, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x7474d3` | **INDIRECT** | `(ram, 0xc8cfa8, 4)` | `(ram, 0xc8cfa8, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x7474d3` | **INDIRECT** | `(ram, 0xc8cfac, 4)` | `(ram, 0xc8cfac, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x7474d3` | **INDIRECT** | `(ram, 0xc8d4c0, 4)` | `(ram, 0xc8d4c0, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x7474d3` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x7474d3` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x7474d3` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x7474d3` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x7474d3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x7474d3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x7474d3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x7474d3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x7474d3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 166 | `0x7474dc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 167 | `0x7474df` | **COPY** | `(ram, 0xc8cf68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 168 | `0x7474e5` | **CBRANCH** | `` | `(ram, 0x74751a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x7474ea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 170 | `0x7474ed` | **CBRANCH** | `` | `(ram, 0x7474fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 171 | `0x7474ef` | **COPY** | `(ram, 0xc8cf68, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 172 | `0x7474f9` | **BRANCH** | `` | `(ram, 0x747540, 1)` | Unconditional jump to target address |
| | | | | | |
| 173 | `0x7474fb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 174 | `0x7474fe` | **CBRANCH** | `` | `(ram, 0x74750c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 175 | `0x747500` | **COPY** | `(ram, 0xc8cf68, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 176 | `0x74750a` | **BRANCH** | `` | `(ram, 0x747540, 1)` | Unconditional jump to target address |
| | | | | | |
| 177 | `0x74750c` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x5, 4), (stack, 0xffffffffffffff48, 4)` | Unsigned integer less-than (<) |
| 178 | `0x74750c` | **CBRANCH** | `` | `(ram, 0x747540, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x74750e` | **COPY** | `(ram, 0xc8cf68, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 180 | `0x747518` | **BRANCH** | `` | `(ram, 0x747540, 1)` | Unconditional jump to target address |
| | | | | | |
| 181 | `0x74751a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 182 | `0x74751d` | **CBRANCH** | `` | `(ram, 0x747540, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 183 | `0x747522` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 184 | `0x747525` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 185 | `0x747525` | **CBRANCH** | `` | `(ram, 0x747536, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 186 | `0x747527` | **CBRANCH** | `` | `(ram, 0x74752e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 187 | `0x74752c` | **INT_EQUAL** | `(unique, 0x18100, 1)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 188 | `0x74752c` | **CBRANCH** | `` | `(ram, 0x747536, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 189 | `0x74752e` | **COPY** | `(ram, 0xc8cf68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 190 | `0x747534` | **BRANCH** | `` | `(ram, 0x747540, 1)` | Unconditional jump to target address |
| | | | | | |
| 191 | `0x747536` | **COPY** | `(ram, 0xc8cf68, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 192 | `0x747540` | **MULTIEQUAL** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (ram, 0xc8cf68, 4), (ram, 0xc8cf68, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 193 | `0x747545` | **CALL** | `` | `(ram, 0x57c8f0, 8)` | Direct function call |
| 194 | `0x747545` | **INDIRECT** | `(ram, 0x8d6238, 4)` | `(ram, 0x8d6238, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x747545` | **INDIRECT** | `(ram, 0x8d623c, 4)` | `(ram, 0x8d623c, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x747545` | **INDIRECT** | `(ram, 0x8d6240, 4)` | `(ram, 0x8d6240, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x747545` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x747545` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x747545` | **INDIRECT** | `(ram, 0xc8cf6c, 4)` | `(ram, 0xc8cf6c, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x747545` | **INDIRECT** | `(ram, 0xc8cf70, 4)` | `(ram, 0xc8cf70, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x747545` | **INDIRECT** | `(ram, 0xc8cf74, 4)` | `(ram, 0xc8cf74, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x747545` | **INDIRECT** | `(ram, 0xc8cf78, 4)` | `(ram, 0xc8cf78, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x747545` | **INDIRECT** | `(ram, 0xc8cf7c, 4)` | `(ram, 0xc8cf7c, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x747545` | **INDIRECT** | `(ram, 0xc8cf90, 4)` | `(ram, 0xc8cf90, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x747545` | **INDIRECT** | `(ram, 0xc8cf94, 4)` | `(ram, 0xc8cf94, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x747545` | **INDIRECT** | `(ram, 0xc8cf98, 4)` | `(ram, 0xc8cf98, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x747545` | **INDIRECT** | `(ram, 0xc8cfa0, 4)` | `(ram, 0xc8cfa0, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x747545` | **INDIRECT** | `(ram, 0xc8cfa4, 4)` | `(ram, 0xc8cfa4, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x747545` | **INDIRECT** | `(ram, 0xc8cfa8, 4)` | `(ram, 0xc8cfa8, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x747545` | **INDIRECT** | `(ram, 0xc8cfac, 4)` | `(ram, 0xc8cfac, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x747545` | **INDIRECT** | `(ram, 0xc8d4c0, 4)` | `(ram, 0xc8d4c0, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x747545` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x747545` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x747545` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x747545` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x747545` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x747545` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 218 | `0x74754a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x745650, 8)` | Direct function call |
| 219 | `0x74754a` | **INDIRECT** | `(ram, 0x8d6238, 4)` | `(ram, 0x8d6238, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x74754a` | **INDIRECT** | `(ram, 0x8d623c, 4)` | `(ram, 0x8d623c, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x74754a` | **INDIRECT** | `(ram, 0x8d6240, 4)` | `(ram, 0x8d6240, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x74754a` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x74754a` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x74754a` | **INDIRECT** | `(ram, 0xc8cf6c, 4)` | `(ram, 0xc8cf6c, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x74754a` | **INDIRECT** | `(ram, 0xc8cf70, 4)` | `(ram, 0xc8cf70, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x74754a` | **INDIRECT** | `(ram, 0xc8cf74, 4)` | `(ram, 0xc8cf74, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x74754a` | **INDIRECT** | `(ram, 0xc8cf78, 4)` | `(ram, 0xc8cf78, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x74754a` | **INDIRECT** | `(ram, 0xc8cf7c, 4)` | `(ram, 0xc8cf7c, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x74754a` | **INDIRECT** | `(ram, 0xc8cf90, 4)` | `(ram, 0xc8cf90, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x74754a` | **INDIRECT** | `(ram, 0xc8cf94, 4)` | `(ram, 0xc8cf94, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x74754a` | **INDIRECT** | `(ram, 0xc8cf98, 4)` | `(ram, 0xc8cf98, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x74754a` | **INDIRECT** | `(ram, 0xc8cfa0, 4)` | `(ram, 0xc8cfa0, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x74754a` | **INDIRECT** | `(ram, 0xc8cfa4, 4)` | `(ram, 0xc8cfa4, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x74754a` | **INDIRECT** | `(ram, 0xc8cfa8, 4)` | `(ram, 0xc8cfa8, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x74754a` | **INDIRECT** | `(ram, 0xc8cfac, 4)` | `(ram, 0xc8cfac, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x74754a` | **INDIRECT** | `(ram, 0xc8d4c0, 4)` | `(ram, 0xc8d4c0, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x74754a` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x74754a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x74754a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x74754a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x74754a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x74754a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 243 | `0x74754f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc8cf68, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 244 | `0x74755a` | **CBRANCH** | `` | `(ram, 0x74758f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 245 | `0x747567` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x100001bd, 4), (const, 0x0, 4)` | Direct function call |
| 246 | `0x747567` | **INDIRECT** | `(ram, 0x8d6238, 4)` | `(ram, 0x8d6238, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x747567` | **INDIRECT** | `(ram, 0x8d623c, 4)` | `(ram, 0x8d623c, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x747567` | **INDIRECT** | `(ram, 0x8d6240, 4)` | `(ram, 0x8d6240, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x747567` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x747567` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x747567` | **INDIRECT** | `(ram, 0xc8cf6c, 4)` | `(register, 0x0, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x747567` | **INDIRECT** | `(ram, 0xc8cf70, 4)` | `(ram, 0xc8cf70, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x747567` | **INDIRECT** | `(ram, 0xc8cf74, 4)` | `(ram, 0xc8cf74, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x747567` | **INDIRECT** | `(ram, 0xc8cf78, 4)` | `(ram, 0xc8cf78, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x747567` | **INDIRECT** | `(ram, 0xc8cf7c, 4)` | `(ram, 0xc8cf7c, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x747567` | **INDIRECT** | `(ram, 0xc8cf90, 4)` | `(ram, 0xc8cf90, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x747567` | **INDIRECT** | `(ram, 0xc8cf94, 4)` | `(ram, 0xc8cf94, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x747567` | **INDIRECT** | `(ram, 0xc8cf98, 4)` | `(ram, 0xc8cf98, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x747567` | **INDIRECT** | `(ram, 0xc8cfa0, 4)` | `(ram, 0xc8cfa0, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x747567` | **INDIRECT** | `(ram, 0xc8cfa4, 4)` | `(ram, 0xc8cfa4, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x747567` | **INDIRECT** | `(ram, 0xc8cfa8, 4)` | `(ram, 0xc8cfa8, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x747567` | **INDIRECT** | `(ram, 0xc8cfac, 4)` | `(ram, 0xc8cfac, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x747567` | **INDIRECT** | `(ram, 0xc8d4c0, 4)` | `(ram, 0xc8d4c0, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x747567` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x747567` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x747567` | **COPY** | `(unique, 0x100001bd, 4)` | `(const, 0x874b30, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 267 | `0x74756d` | **COPY** | `(stack, 0xffffffffffffff2c, 4)` | `(const, 0x874b28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 268 | `0x747577` | **CALL** | `(unique, 0x100001ed, 4)` | `(ram, 0x6a0050, 8)` | Direct function call |
| 269 | `0x747577` | **INDIRECT** | `(ram, 0x8d6238, 4)` | `(ram, 0x8d6238, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x747577` | **INDIRECT** | `(ram, 0x8d623c, 4)` | `(ram, 0x8d623c, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x747577` | **INDIRECT** | `(ram, 0x8d6240, 4)` | `(ram, 0x8d6240, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x747577` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x747577` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x747577` | **INDIRECT** | `(ram, 0xc8cf6c, 4)` | `(ram, 0xc8cf6c, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x747577` | **INDIRECT** | `(ram, 0xc8cf70, 4)` | `(ram, 0xc8cf70, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x747577` | **INDIRECT** | `(ram, 0xc8cf74, 4)` | `(ram, 0xc8cf74, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x747577` | **INDIRECT** | `(ram, 0xc8cf78, 4)` | `(ram, 0xc8cf78, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x747577` | **INDIRECT** | `(ram, 0xc8cf7c, 4)` | `(ram, 0xc8cf7c, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x747577` | **INDIRECT** | `(ram, 0xc8cf90, 4)` | `(ram, 0xc8cf90, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x747577` | **INDIRECT** | `(ram, 0xc8cf94, 4)` | `(ram, 0xc8cf94, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x747577` | **INDIRECT** | `(ram, 0xc8cf98, 4)` | `(ram, 0xc8cf98, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x747577` | **INDIRECT** | `(ram, 0xc8cfa0, 4)` | `(ram, 0xc8cfa0, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x747577` | **INDIRECT** | `(ram, 0xc8cfa4, 4)` | `(ram, 0xc8cfa4, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x747577` | **INDIRECT** | `(ram, 0xc8cfa8, 4)` | `(ram, 0xc8cfa8, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x747577` | **INDIRECT** | `(ram, 0xc8cfac, 4)` | `(ram, 0xc8cfac, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x747577` | **INDIRECT** | `(ram, 0xc8d4c0, 4)` | `(ram, 0xc8d4c0, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x747577` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x747577` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x0, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x747577` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x747577` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x747577` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 292 | `0x74757e` | **CALL** | `` | `(ram, 0x8582f4, 8), (const, 0x0, 4), (register, 0x0, 4), ...` | Direct function call |
| 293 | `0x74757e` | **INDIRECT** | `(ram, 0x8d6238, 4)` | `(ram, 0x8d6238, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x74757e` | **INDIRECT** | `(ram, 0x8d623c, 4)` | `(ram, 0x8d623c, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x74757e` | **INDIRECT** | `(ram, 0x8d6240, 4)` | `(ram, 0x8d6240, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x74757e` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x74757e` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x74757e` | **INDIRECT** | `(ram, 0xc8cf6c, 4)` | `(ram, 0xc8cf6c, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x74757e` | **INDIRECT** | `(ram, 0xc8cf70, 4)` | `(ram, 0xc8cf70, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x74757e` | **INDIRECT** | `(ram, 0xc8cf74, 4)` | `(ram, 0xc8cf74, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x74757e` | **INDIRECT** | `(ram, 0xc8cf78, 4)` | `(ram, 0xc8cf78, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x74757e` | **INDIRECT** | `(ram, 0xc8cf7c, 4)` | `(ram, 0xc8cf7c, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x74757e` | **INDIRECT** | `(ram, 0xc8cf90, 4)` | `(ram, 0xc8cf90, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x74757e` | **INDIRECT** | `(ram, 0xc8cf94, 4)` | `(ram, 0xc8cf94, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x74757e` | **INDIRECT** | `(ram, 0xc8cf98, 4)` | `(ram, 0xc8cf98, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x74757e` | **INDIRECT** | `(ram, 0xc8cfa0, 4)` | `(ram, 0xc8cfa0, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x74757e` | **INDIRECT** | `(ram, 0xc8cfa4, 4)` | `(ram, 0xc8cfa4, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x74757e` | **INDIRECT** | `(ram, 0xc8cfa8, 4)` | `(ram, 0xc8cfa8, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x74757e` | **INDIRECT** | `(ram, 0xc8cfac, 4)` | `(ram, 0xc8cfac, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x74757e` | **INDIRECT** | `(ram, 0xc8d4c0, 4)` | `(ram, 0xc8d4c0, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x74757e` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x74757e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 313 | `0x747585` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 314 | `0x74758e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 315 | `0x74758e` | **COPY** | `(ram, 0x8d6238, 4)` | `(ram, 0x8d6238, 4)` | Direct copy/assignment of a value |
| 316 | `0x74758e` | **COPY** | `(ram, 0x8d623c, 4)` | `(ram, 0x8d623c, 4)` | Direct copy/assignment of a value |
| 317 | `0x74758e` | **COPY** | `(ram, 0x8d6240, 4)` | `(ram, 0x8d6240, 4)` | Direct copy/assignment of a value |
| 318 | `0x74758e` | **COPY** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4)` | Direct copy/assignment of a value |
| 319 | `0x74758e` | **COPY** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4)` | Direct copy/assignment of a value |
| 320 | `0x74758e` | **COPY** | `(ram, 0xc8cf6c, 4)` | `(ram, 0xc8cf6c, 4)` | Direct copy/assignment of a value |
| 321 | `0x74758e` | **COPY** | `(ram, 0xc8cf70, 4)` | `(ram, 0xc8cf70, 4)` | Direct copy/assignment of a value |
| 322 | `0x74758e` | **COPY** | `(ram, 0xc8cf74, 4)` | `(ram, 0xc8cf74, 4)` | Direct copy/assignment of a value |
| 323 | `0x74758e` | **COPY** | `(ram, 0xc8cf78, 4)` | `(ram, 0xc8cf78, 4)` | Direct copy/assignment of a value |
| 324 | `0x74758e` | **COPY** | `(ram, 0xc8cf7c, 4)` | `(ram, 0xc8cf7c, 4)` | Direct copy/assignment of a value |
| 325 | `0x74758e` | **COPY** | `(ram, 0xc8cf90, 4)` | `(ram, 0xc8cf90, 4)` | Direct copy/assignment of a value |
| 326 | `0x74758e` | **COPY** | `(ram, 0xc8cf94, 4)` | `(ram, 0xc8cf94, 4)` | Direct copy/assignment of a value |
| 327 | `0x74758e` | **COPY** | `(ram, 0xc8cf98, 4)` | `(ram, 0xc8cf98, 4)` | Direct copy/assignment of a value |
| 328 | `0x74758e` | **COPY** | `(ram, 0xc8cfa0, 4)` | `(ram, 0xc8cfa0, 4)` | Direct copy/assignment of a value |
| 329 | `0x74758e` | **COPY** | `(ram, 0xc8cfa4, 4)` | `(ram, 0xc8cfa4, 4)` | Direct copy/assignment of a value |
| 330 | `0x74758e` | **COPY** | `(ram, 0xc8cfa8, 4)` | `(ram, 0xc8cfa8, 4)` | Direct copy/assignment of a value |
| 331 | `0x74758e` | **COPY** | `(ram, 0xc8cfac, 4)` | `(ram, 0xc8cfac, 4)` | Direct copy/assignment of a value |
| 332 | `0x74758e` | **COPY** | `(ram, 0xc8d4c0, 4)` | `(ram, 0xc8d4c0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 333 | `0x74758f` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x900, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 334 | `0x747594` | **CBRANCH** | `` | `(ram, 0x7475c9, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 335 | `0x7475a1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x100001c1, 4), (const, 0x0, 4)` | Direct function call |
| 336 | `0x7475a1` | **INDIRECT** | `(ram, 0x8d6238, 4)` | `(ram, 0x8d6238, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x7475a1` | **INDIRECT** | `(ram, 0x8d623c, 4)` | `(ram, 0x8d623c, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x7475a1` | **INDIRECT** | `(ram, 0x8d6240, 4)` | `(ram, 0x8d6240, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x7475a1` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x7475a1` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x7475a1` | **INDIRECT** | `(ram, 0xc8cf6c, 4)` | `(register, 0x0, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x7475a1` | **INDIRECT** | `(ram, 0xc8cf70, 4)` | `(ram, 0xc8cf70, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x7475a1` | **INDIRECT** | `(ram, 0xc8cf74, 4)` | `(ram, 0xc8cf74, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x7475a1` | **INDIRECT** | `(ram, 0xc8cf78, 4)` | `(ram, 0xc8cf78, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x7475a1` | **INDIRECT** | `(ram, 0xc8cf7c, 4)` | `(ram, 0xc8cf7c, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x7475a1` | **INDIRECT** | `(ram, 0xc8cf90, 4)` | `(ram, 0xc8cf90, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x7475a1` | **INDIRECT** | `(ram, 0xc8cf94, 4)` | `(ram, 0xc8cf94, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x7475a1` | **INDIRECT** | `(ram, 0xc8cf98, 4)` | `(ram, 0xc8cf98, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x7475a1` | **INDIRECT** | `(ram, 0xc8cfa0, 4)` | `(ram, 0xc8cfa0, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x7475a1` | **INDIRECT** | `(ram, 0xc8cfa4, 4)` | `(ram, 0xc8cfa4, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x7475a1` | **INDIRECT** | `(ram, 0xc8cfa8, 4)` | `(ram, 0xc8cfa8, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x7475a1` | **INDIRECT** | `(ram, 0xc8cfac, 4)` | `(ram, 0xc8cfac, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x7475a1` | **INDIRECT** | `(ram, 0xc8d4c0, 4)` | `(ram, 0xc8d4c0, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x7475a1` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x7475a1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x7475a1` | **COPY** | `(unique, 0x100001c1, 4)` | `(const, 0x874b30, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 357 | `0x7475a7` | **COPY** | `(stack, 0xffffffffffffff2c, 4)` | `(const, 0x874b20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 358 | `0x7475b1` | **CALL** | `(unique, 0x100001f1, 4)` | `(ram, 0x6a0050, 8)` | Direct function call |
| 359 | `0x7475b1` | **INDIRECT** | `(ram, 0x8d6238, 4)` | `(ram, 0x8d6238, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x7475b1` | **INDIRECT** | `(ram, 0x8d623c, 4)` | `(ram, 0x8d623c, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x7475b1` | **INDIRECT** | `(ram, 0x8d6240, 4)` | `(ram, 0x8d6240, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x7475b1` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x7475b1` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x7475b1` | **INDIRECT** | `(ram, 0xc8cf6c, 4)` | `(ram, 0xc8cf6c, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x7475b1` | **INDIRECT** | `(ram, 0xc8cf70, 4)` | `(ram, 0xc8cf70, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x7475b1` | **INDIRECT** | `(ram, 0xc8cf74, 4)` | `(ram, 0xc8cf74, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x7475b1` | **INDIRECT** | `(ram, 0xc8cf78, 4)` | `(ram, 0xc8cf78, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x7475b1` | **INDIRECT** | `(ram, 0xc8cf7c, 4)` | `(ram, 0xc8cf7c, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x7475b1` | **INDIRECT** | `(ram, 0xc8cf90, 4)` | `(ram, 0xc8cf90, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x7475b1` | **INDIRECT** | `(ram, 0xc8cf94, 4)` | `(ram, 0xc8cf94, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x7475b1` | **INDIRECT** | `(ram, 0xc8cf98, 4)` | `(ram, 0xc8cf98, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x7475b1` | **INDIRECT** | `(ram, 0xc8cfa0, 4)` | `(ram, 0xc8cfa0, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x7475b1` | **INDIRECT** | `(ram, 0xc8cfa4, 4)` | `(ram, 0xc8cfa4, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x7475b1` | **INDIRECT** | `(ram, 0xc8cfa8, 4)` | `(ram, 0xc8cfa8, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x7475b1` | **INDIRECT** | `(ram, 0xc8cfac, 4)` | `(ram, 0xc8cfac, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x7475b1` | **INDIRECT** | `(ram, 0xc8d4c0, 4)` | `(ram, 0xc8d4c0, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x7475b1` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x7475b1` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x0, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x7475b1` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x7475b1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x7475b1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 382 | `0x7475b8` | **CALL** | `` | `(ram, 0x8582f4, 8), (const, 0x0, 4), (register, 0x0, 4), ...` | Direct function call |
| 383 | `0x7475b8` | **INDIRECT** | `(ram, 0x8d6238, 4)` | `(ram, 0x8d6238, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x7475b8` | **INDIRECT** | `(ram, 0x8d623c, 4)` | `(ram, 0x8d623c, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x7475b8` | **INDIRECT** | `(ram, 0x8d6240, 4)` | `(ram, 0x8d6240, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x7475b8` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x7475b8` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x7475b8` | **INDIRECT** | `(ram, 0xc8cf6c, 4)` | `(ram, 0xc8cf6c, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x7475b8` | **INDIRECT** | `(ram, 0xc8cf70, 4)` | `(ram, 0xc8cf70, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x7475b8` | **INDIRECT** | `(ram, 0xc8cf74, 4)` | `(ram, 0xc8cf74, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x7475b8` | **INDIRECT** | `(ram, 0xc8cf78, 4)` | `(ram, 0xc8cf78, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x7475b8` | **INDIRECT** | `(ram, 0xc8cf7c, 4)` | `(ram, 0xc8cf7c, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x7475b8` | **INDIRECT** | `(ram, 0xc8cf90, 4)` | `(ram, 0xc8cf90, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x7475b8` | **INDIRECT** | `(ram, 0xc8cf94, 4)` | `(ram, 0xc8cf94, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x7475b8` | **INDIRECT** | `(ram, 0xc8cf98, 4)` | `(ram, 0xc8cf98, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x7475b8` | **INDIRECT** | `(ram, 0xc8cfa0, 4)` | `(ram, 0xc8cfa0, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x7475b8` | **INDIRECT** | `(ram, 0xc8cfa4, 4)` | `(ram, 0xc8cfa4, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x7475b8` | **INDIRECT** | `(ram, 0xc8cfa8, 4)` | `(ram, 0xc8cfa8, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x7475b8` | **INDIRECT** | `(ram, 0xc8cfac, 4)` | `(ram, 0xc8cfac, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x7475b8` | **INDIRECT** | `(ram, 0xc8d4c0, 4)` | `(ram, 0xc8d4c0, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x7475b8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x7475b8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 403 | `0x7475bf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 404 | `0x7475c8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 405 | `0x7475c8` | **COPY** | `(ram, 0x8d6238, 4)` | `(ram, 0x8d6238, 4)` | Direct copy/assignment of a value |
| 406 | `0x7475c8` | **COPY** | `(ram, 0x8d623c, 4)` | `(ram, 0x8d623c, 4)` | Direct copy/assignment of a value |
| 407 | `0x7475c8` | **COPY** | `(ram, 0x8d6240, 4)` | `(ram, 0x8d6240, 4)` | Direct copy/assignment of a value |
| 408 | `0x7475c8` | **COPY** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4)` | Direct copy/assignment of a value |
| 409 | `0x7475c8` | **COPY** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4)` | Direct copy/assignment of a value |
| 410 | `0x7475c8` | **COPY** | `(ram, 0xc8cf6c, 4)` | `(ram, 0xc8cf6c, 4)` | Direct copy/assignment of a value |
| 411 | `0x7475c8` | **COPY** | `(ram, 0xc8cf70, 4)` | `(ram, 0xc8cf70, 4)` | Direct copy/assignment of a value |
| 412 | `0x7475c8` | **COPY** | `(ram, 0xc8cf74, 4)` | `(ram, 0xc8cf74, 4)` | Direct copy/assignment of a value |
| 413 | `0x7475c8` | **COPY** | `(ram, 0xc8cf78, 4)` | `(ram, 0xc8cf78, 4)` | Direct copy/assignment of a value |
| 414 | `0x7475c8` | **COPY** | `(ram, 0xc8cf7c, 4)` | `(ram, 0xc8cf7c, 4)` | Direct copy/assignment of a value |
| 415 | `0x7475c8` | **COPY** | `(ram, 0xc8cf90, 4)` | `(ram, 0xc8cf90, 4)` | Direct copy/assignment of a value |
| 416 | `0x7475c8` | **COPY** | `(ram, 0xc8cf94, 4)` | `(ram, 0xc8cf94, 4)` | Direct copy/assignment of a value |
| 417 | `0x7475c8` | **COPY** | `(ram, 0xc8cf98, 4)` | `(ram, 0xc8cf98, 4)` | Direct copy/assignment of a value |
| 418 | `0x7475c8` | **COPY** | `(ram, 0xc8cfa0, 4)` | `(ram, 0xc8cfa0, 4)` | Direct copy/assignment of a value |
| 419 | `0x7475c8` | **COPY** | `(ram, 0xc8cfa4, 4)` | `(ram, 0xc8cfa4, 4)` | Direct copy/assignment of a value |
| 420 | `0x7475c8` | **COPY** | `(ram, 0xc8cfa8, 4)` | `(ram, 0xc8cfa8, 4)` | Direct copy/assignment of a value |
| 421 | `0x7475c8` | **COPY** | `(ram, 0xc8cfac, 4)` | `(ram, 0xc8cfac, 4)` | Direct copy/assignment of a value |
| 422 | `0x7475c8` | **COPY** | `(ram, 0xc8d4c0, 4)` | `(ram, 0xc8d4c0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 423 | `0x7475c9` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 424 | `0x7475cd` | **CALL** | `` | `(ram, 0x858140, 8), (unique, 0x6600, 4)` | Direct function call |
| 425 | `0x7475cd` | **INDIRECT** | `(ram, 0x8d6238, 4)` | `(ram, 0x8d6238, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x7475cd` | **INDIRECT** | `(ram, 0x8d623c, 4)` | `(ram, 0x8d623c, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x7475cd` | **INDIRECT** | `(ram, 0x8d6240, 4)` | `(ram, 0x8d6240, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x7475cd` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x7475cd` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x7475cd` | **INDIRECT** | `(ram, 0xc8cf6c, 4)` | `(register, 0x0, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x7475cd` | **INDIRECT** | `(ram, 0xc8cf70, 4)` | `(ram, 0xc8cf70, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x7475cd` | **INDIRECT** | `(ram, 0xc8cf74, 4)` | `(ram, 0xc8cf74, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x7475cd` | **INDIRECT** | `(ram, 0xc8cf78, 4)` | `(ram, 0xc8cf78, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x7475cd` | **INDIRECT** | `(ram, 0xc8cf7c, 4)` | `(ram, 0xc8cf7c, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x7475cd` | **INDIRECT** | `(ram, 0xc8cf90, 4)` | `(ram, 0xc8cf90, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x7475cd` | **INDIRECT** | `(ram, 0xc8cf94, 4)` | `(ram, 0xc8cf94, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x7475cd` | **INDIRECT** | `(ram, 0xc8cf98, 4)` | `(ram, 0xc8cf98, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x7475cd` | **INDIRECT** | `(ram, 0xc8cfa0, 4)` | `(ram, 0xc8cfa0, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x7475cd` | **INDIRECT** | `(ram, 0xc8cfa4, 4)` | `(ram, 0xc8cfa4, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x7475cd` | **INDIRECT** | `(ram, 0xc8cfa8, 4)` | `(ram, 0xc8cfa8, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x7475cd` | **INDIRECT** | `(ram, 0xc8cfac, 4)` | `(ram, 0xc8cfac, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x7475cd` | **INDIRECT** | `(ram, 0xc8d4c0, 4)` | `(ram, 0xc8d4c0, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x7475cd` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x7475cd` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x7475cd` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x7475cd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x7475cd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x7475cd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 449 | `0x7475dc` | **COPY** | `(ram, 0xc8cf70, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 450 | `0x7475ef` | **COPY** | `(ram, 0xc8cf74, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 451 | `0x7475f4` | **COPY** | `(ram, 0xc8cf78, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 452 | `0x7475fa` | **COPY** | `(ram, 0xc8cf7c, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 453 | `0x747600` | **CALL** | `` | `(ram, 0x7455e0, 8), (unique, 0x100001c9, 4), (unique, 0x1...` | Direct function call |
| 454 | `0x747600` | **INDIRECT** | `(ram, 0x8d6238, 4)` | `(ram, 0x8d6238, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x747600` | **INDIRECT** | `(ram, 0x8d623c, 4)` | `(ram, 0x8d623c, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x747600` | **INDIRECT** | `(ram, 0x8d6240, 4)` | `(ram, 0x8d6240, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x747600` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x747600` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x747600` | **INDIRECT** | `(ram, 0xc8cf6c, 4)` | `(ram, 0xc8cf6c, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x747600` | **INDIRECT** | `(ram, 0xc8cf70, 4)` | `(ram, 0xc8cf70, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x747600` | **INDIRECT** | `(ram, 0xc8cf74, 4)` | `(ram, 0xc8cf74, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x747600` | **INDIRECT** | `(ram, 0xc8cf78, 4)` | `(ram, 0xc8cf78, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x747600` | **INDIRECT** | `(ram, 0xc8cf7c, 4)` | `(ram, 0xc8cf7c, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x747600` | **INDIRECT** | `(ram, 0xc8cf90, 4)` | `(ram, 0xc8cf90, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x747600` | **INDIRECT** | `(ram, 0xc8cf94, 4)` | `(ram, 0xc8cf94, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x747600` | **INDIRECT** | `(ram, 0xc8cf98, 4)` | `(ram, 0xc8cf98, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x747600` | **INDIRECT** | `(ram, 0xc8cfa0, 4)` | `(ram, 0xc8cfa0, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x747600` | **INDIRECT** | `(ram, 0xc8cfa4, 4)` | `(ram, 0xc8cfa4, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x747600` | **INDIRECT** | `(ram, 0xc8cfa8, 4)` | `(ram, 0xc8cfa8, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x747600` | **INDIRECT** | `(ram, 0xc8cfac, 4)` | `(ram, 0xc8cfac, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x747600` | **INDIRECT** | `(ram, 0xc8d4c0, 4)` | `(ram, 0xc8d4c0, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x747600` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x747600` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x747600` | **PTRSUB** | `(unique, 0x100001c9, 4)` | `(const, 0x0, 4), (const, 0xc8cf80, 4)` | Pointer subtraction or struct field offset access |
| 475 | `0x747600` | **PTRSUB** | `(unique, 0x100001cd, 4)` | `(const, 0x0, 4), (const, 0xc8cf84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 476 | `0x747608` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x745840, 8)` | Direct function call |
| 477 | `0x747608` | **INDIRECT** | `(ram, 0x8d6238, 4)` | `(ram, 0x8d6238, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x747608` | **INDIRECT** | `(ram, 0x8d623c, 4)` | `(ram, 0x8d623c, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x747608` | **INDIRECT** | `(ram, 0x8d6240, 4)` | `(ram, 0x8d6240, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x747608` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x747608` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x747608` | **INDIRECT** | `(ram, 0xc8cf6c, 4)` | `(ram, 0xc8cf6c, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x747608` | **INDIRECT** | `(ram, 0xc8cf70, 4)` | `(ram, 0xc8cf70, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x747608` | **INDIRECT** | `(ram, 0xc8cf74, 4)` | `(ram, 0xc8cf74, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x747608` | **INDIRECT** | `(ram, 0xc8cf78, 4)` | `(ram, 0xc8cf78, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x747608` | **INDIRECT** | `(ram, 0xc8cf7c, 4)` | `(ram, 0xc8cf7c, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x747608` | **INDIRECT** | `(ram, 0xc8cf90, 4)` | `(ram, 0xc8cf90, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x747608` | **INDIRECT** | `(ram, 0xc8cf94, 4)` | `(ram, 0xc8cf94, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x747608` | **INDIRECT** | `(ram, 0xc8cf98, 4)` | `(ram, 0xc8cf98, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x747608` | **INDIRECT** | `(ram, 0xc8cfa0, 4)` | `(ram, 0xc8cfa0, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x747608` | **INDIRECT** | `(ram, 0xc8cfa4, 4)` | `(ram, 0xc8cfa4, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x747608` | **INDIRECT** | `(ram, 0xc8cfa8, 4)` | `(ram, 0xc8cfa8, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x747608` | **INDIRECT** | `(ram, 0xc8cfac, 4)` | `(ram, 0xc8cfac, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x747608` | **INDIRECT** | `(ram, 0xc8d4c0, 4)` | `(ram, 0xc8d4c0, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x747608` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x747608` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 497 | `0x74760d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 498 | `0x747614` | **CBRANCH** | `` | `(ram, 0x747645, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 499 | `0x74761d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x100001c5, 4), (const, 0x30...` | Direct function call |
| 500 | `0x74761d` | **INDIRECT** | `(ram, 0x8d6238, 4)` | `(ram, 0x8d6238, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x74761d` | **INDIRECT** | `(ram, 0x8d623c, 4)` | `(ram, 0x8d623c, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x74761d` | **INDIRECT** | `(ram, 0x8d6240, 4)` | `(ram, 0x8d6240, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x74761d` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x74761d` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x74761d` | **INDIRECT** | `(ram, 0xc8cf6c, 4)` | `(ram, 0xc8cf6c, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x74761d` | **INDIRECT** | `(ram, 0xc8cf70, 4)` | `(ram, 0xc8cf70, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x74761d` | **INDIRECT** | `(ram, 0xc8cf74, 4)` | `(ram, 0xc8cf74, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x74761d` | **INDIRECT** | `(ram, 0xc8cf78, 4)` | `(ram, 0xc8cf78, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x74761d` | **INDIRECT** | `(ram, 0xc8cf7c, 4)` | `(ram, 0xc8cf7c, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x74761d` | **INDIRECT** | `(ram, 0xc8cf90, 4)` | `(ram, 0xc8cf90, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x74761d` | **INDIRECT** | `(ram, 0xc8cf94, 4)` | `(ram, 0xc8cf94, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x74761d` | **INDIRECT** | `(ram, 0xc8cf98, 4)` | `(ram, 0xc8cf98, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x74761d` | **INDIRECT** | `(ram, 0xc8cfa0, 4)` | `(ram, 0xc8cfa0, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x74761d` | **INDIRECT** | `(ram, 0xc8cfa4, 4)` | `(ram, 0xc8cfa4, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x74761d` | **INDIRECT** | `(ram, 0xc8cfa8, 4)` | `(ram, 0xc8cfa8, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x74761d` | **INDIRECT** | `(ram, 0xc8cfac, 4)` | `(ram, 0xc8cfac, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x74761d` | **INDIRECT** | `(ram, 0xc8d4c0, 4)` | `(ram, 0xc8d4c0, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x74761d` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x74761d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x74761d` | **COPY** | `(unique, 0x100001c5, 4)` | `(const, 0x874b30, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 521 | `0x747623` | **COPY** | `(stack, 0xffffffffffffff2c, 4)` | `(const, 0x874b18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 522 | `0x74762d` | **CALL** | `(unique, 0x100001f5, 4)` | `(ram, 0x6a0050, 8)` | Direct function call |
| 523 | `0x74762d` | **INDIRECT** | `(ram, 0x8d6238, 4)` | `(ram, 0x8d6238, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x74762d` | **INDIRECT** | `(ram, 0x8d623c, 4)` | `(ram, 0x8d623c, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x74762d` | **INDIRECT** | `(ram, 0x8d6240, 4)` | `(ram, 0x8d6240, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x74762d` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x74762d` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x74762d` | **INDIRECT** | `(ram, 0xc8cf6c, 4)` | `(ram, 0xc8cf6c, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x74762d` | **INDIRECT** | `(ram, 0xc8cf70, 4)` | `(ram, 0xc8cf70, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x74762d` | **INDIRECT** | `(ram, 0xc8cf74, 4)` | `(ram, 0xc8cf74, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x74762d` | **INDIRECT** | `(ram, 0xc8cf78, 4)` | `(ram, 0xc8cf78, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x74762d` | **INDIRECT** | `(ram, 0xc8cf7c, 4)` | `(ram, 0xc8cf7c, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x74762d` | **INDIRECT** | `(ram, 0xc8cf90, 4)` | `(ram, 0xc8cf90, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x74762d` | **INDIRECT** | `(ram, 0xc8cf94, 4)` | `(ram, 0xc8cf94, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x74762d` | **INDIRECT** | `(ram, 0xc8cf98, 4)` | `(ram, 0xc8cf98, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x74762d` | **INDIRECT** | `(ram, 0xc8cfa0, 4)` | `(ram, 0xc8cfa0, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x74762d` | **INDIRECT** | `(ram, 0xc8cfa4, 4)` | `(ram, 0xc8cfa4, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x74762d` | **INDIRECT** | `(ram, 0xc8cfa8, 4)` | `(ram, 0xc8cfa8, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x74762d` | **INDIRECT** | `(ram, 0xc8cfac, 4)` | `(ram, 0xc8cfac, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x74762d` | **INDIRECT** | `(ram, 0xc8d4c0, 4)` | `(ram, 0xc8d4c0, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x74762d` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x74762d` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x0, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x74762d` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x74762d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x74762d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 546 | `0x747634` | **CALL** | `` | `(ram, 0x8582f4, 8), (const, 0x0, 4), (register, 0x0, 4), ...` | Direct function call |
| 547 | `0x747634` | **INDIRECT** | `(ram, 0x8d6238, 4)` | `(ram, 0x8d6238, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x747634` | **INDIRECT** | `(ram, 0x8d623c, 4)` | `(ram, 0x8d623c, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x747634` | **INDIRECT** | `(ram, 0x8d6240, 4)` | `(ram, 0x8d6240, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x747634` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x747634` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x747634` | **INDIRECT** | `(ram, 0xc8cf6c, 4)` | `(ram, 0xc8cf6c, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x747634` | **INDIRECT** | `(ram, 0xc8cf70, 4)` | `(ram, 0xc8cf70, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x747634` | **INDIRECT** | `(ram, 0xc8cf74, 4)` | `(ram, 0xc8cf74, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x747634` | **INDIRECT** | `(ram, 0xc8cf78, 4)` | `(ram, 0xc8cf78, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x747634` | **INDIRECT** | `(ram, 0xc8cf7c, 4)` | `(ram, 0xc8cf7c, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x747634` | **INDIRECT** | `(ram, 0xc8cf90, 4)` | `(ram, 0xc8cf90, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x747634` | **INDIRECT** | `(ram, 0xc8cf94, 4)` | `(ram, 0xc8cf94, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x747634` | **INDIRECT** | `(ram, 0xc8cf98, 4)` | `(ram, 0xc8cf98, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x747634` | **INDIRECT** | `(ram, 0xc8cfa0, 4)` | `(ram, 0xc8cfa0, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x747634` | **INDIRECT** | `(ram, 0xc8cfa4, 4)` | `(ram, 0xc8cfa4, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x747634` | **INDIRECT** | `(ram, 0xc8cfa8, 4)` | `(ram, 0xc8cfa8, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x747634` | **INDIRECT** | `(ram, 0xc8cfac, 4)` | `(ram, 0xc8cfac, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x747634` | **INDIRECT** | `(ram, 0xc8d4c0, 4)` | `(ram, 0xc8d4c0, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x747634` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x747634` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 567 | `0x74763b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 568 | `0x747644` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 569 | `0x747644` | **COPY** | `(ram, 0x8d6238, 4)` | `(ram, 0x8d6238, 4)` | Direct copy/assignment of a value |
| 570 | `0x747644` | **COPY** | `(ram, 0x8d623c, 4)` | `(ram, 0x8d623c, 4)` | Direct copy/assignment of a value |
| 571 | `0x747644` | **COPY** | `(ram, 0x8d6240, 4)` | `(ram, 0x8d6240, 4)` | Direct copy/assignment of a value |
| 572 | `0x747644` | **COPY** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4)` | Direct copy/assignment of a value |
| 573 | `0x747644` | **COPY** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4)` | Direct copy/assignment of a value |
| 574 | `0x747644` | **COPY** | `(ram, 0xc8cf6c, 4)` | `(ram, 0xc8cf6c, 4)` | Direct copy/assignment of a value |
| 575 | `0x747644` | **COPY** | `(ram, 0xc8cf70, 4)` | `(ram, 0xc8cf70, 4)` | Direct copy/assignment of a value |
| 576 | `0x747644` | **COPY** | `(ram, 0xc8cf74, 4)` | `(ram, 0xc8cf74, 4)` | Direct copy/assignment of a value |
| 577 | `0x747644` | **COPY** | `(ram, 0xc8cf78, 4)` | `(ram, 0xc8cf78, 4)` | Direct copy/assignment of a value |
| 578 | `0x747644` | **COPY** | `(ram, 0xc8cf7c, 4)` | `(ram, 0xc8cf7c, 4)` | Direct copy/assignment of a value |
| 579 | `0x747644` | **COPY** | `(ram, 0xc8cf90, 4)` | `(ram, 0xc8cf90, 4)` | Direct copy/assignment of a value |
| 580 | `0x747644` | **COPY** | `(ram, 0xc8cf94, 4)` | `(ram, 0xc8cf94, 4)` | Direct copy/assignment of a value |
| 581 | `0x747644` | **COPY** | `(ram, 0xc8cf98, 4)` | `(ram, 0xc8cf98, 4)` | Direct copy/assignment of a value |
| 582 | `0x747644` | **COPY** | `(ram, 0xc8cfa0, 4)` | `(ram, 0xc8cfa0, 4)` | Direct copy/assignment of a value |
| 583 | `0x747644` | **COPY** | `(ram, 0xc8cfa4, 4)` | `(ram, 0xc8cfa4, 4)` | Direct copy/assignment of a value |
| 584 | `0x747644` | **COPY** | `(ram, 0xc8cfa8, 4)` | `(ram, 0xc8cfa8, 4)` | Direct copy/assignment of a value |
| 585 | `0x747644` | **COPY** | `(ram, 0xc8cfac, 4)` | `(ram, 0xc8cfac, 4)` | Direct copy/assignment of a value |
| 586 | `0x747644` | **COPY** | `(ram, 0xc8d4c0, 4)` | `(ram, 0xc8d4c0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 587 | `0x747646` | **CALL** | `` | `(ram, 0x69ff20, 8), (const, 0x0, 4)` | Direct function call |
| 588 | `0x747646` | **INDIRECT** | `(ram, 0x8d6238, 4)` | `(ram, 0x8d6238, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x747646` | **INDIRECT** | `(ram, 0x8d623c, 4)` | `(ram, 0x8d623c, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x747646` | **INDIRECT** | `(ram, 0x8d6240, 4)` | `(ram, 0x8d6240, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x747646` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x747646` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x747646` | **INDIRECT** | `(ram, 0xc8cf6c, 4)` | `(ram, 0xc8cf6c, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x747646` | **INDIRECT** | `(ram, 0xc8cf70, 4)` | `(ram, 0xc8cf70, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x747646` | **INDIRECT** | `(ram, 0xc8cf74, 4)` | `(ram, 0xc8cf74, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x747646` | **INDIRECT** | `(ram, 0xc8cf78, 4)` | `(ram, 0xc8cf78, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x747646` | **INDIRECT** | `(ram, 0xc8cf7c, 4)` | `(ram, 0xc8cf7c, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x747646` | **INDIRECT** | `(ram, 0xc8cf90, 4)` | `(ram, 0xc8cf90, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x747646` | **INDIRECT** | `(ram, 0xc8cf94, 4)` | `(ram, 0xc8cf94, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x747646` | **INDIRECT** | `(ram, 0xc8cf98, 4)` | `(ram, 0xc8cf98, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x747646` | **INDIRECT** | `(ram, 0xc8cfa0, 4)` | `(ram, 0xc8cfa0, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x747646` | **INDIRECT** | `(ram, 0xc8cfa4, 4)` | `(ram, 0xc8cfa4, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x747646` | **INDIRECT** | `(ram, 0xc8cfa8, 4)` | `(ram, 0xc8cfa8, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x747646` | **INDIRECT** | `(ram, 0xc8cfac, 4)` | `(ram, 0xc8cfac, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x747646` | **INDIRECT** | `(ram, 0xc8d4c0, 4)` | `(ram, 0xc8d4c0, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x747646` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x747646` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 608 | `0x74764c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 609 | `0x747658` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 610 | `0x747658` | **COPY** | `(ram, 0x8d6238, 4)` | `(ram, 0x8d6238, 4)` | Direct copy/assignment of a value |
| 611 | `0x747658` | **COPY** | `(ram, 0x8d623c, 4)` | `(ram, 0x8d623c, 4)` | Direct copy/assignment of a value |
| 612 | `0x747658` | **COPY** | `(ram, 0x8d6240, 4)` | `(ram, 0x8d6240, 4)` | Direct copy/assignment of a value |
| 613 | `0x747658` | **COPY** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4)` | Direct copy/assignment of a value |
| 614 | `0x747658` | **COPY** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4)` | Direct copy/assignment of a value |
| 615 | `0x747658` | **COPY** | `(ram, 0xc8cf6c, 4)` | `(ram, 0xc8cf6c, 4)` | Direct copy/assignment of a value |
| 616 | `0x747658` | **COPY** | `(ram, 0xc8cf70, 4)` | `(ram, 0xc8cf70, 4)` | Direct copy/assignment of a value |
| 617 | `0x747658` | **COPY** | `(ram, 0xc8cf74, 4)` | `(ram, 0xc8cf74, 4)` | Direct copy/assignment of a value |
| 618 | `0x747658` | **COPY** | `(ram, 0xc8cf78, 4)` | `(ram, 0xc8cf78, 4)` | Direct copy/assignment of a value |
| 619 | `0x747658` | **COPY** | `(ram, 0xc8cf7c, 4)` | `(ram, 0xc8cf7c, 4)` | Direct copy/assignment of a value |
| 620 | `0x747658` | **COPY** | `(ram, 0xc8cf90, 4)` | `(ram, 0xc8cf90, 4)` | Direct copy/assignment of a value |
| 621 | `0x747658` | **COPY** | `(ram, 0xc8cf94, 4)` | `(ram, 0xc8cf94, 4)` | Direct copy/assignment of a value |
| 622 | `0x747658` | **COPY** | `(ram, 0xc8cf98, 4)` | `(ram, 0xc8cf98, 4)` | Direct copy/assignment of a value |
| 623 | `0x747658` | **COPY** | `(ram, 0xc8cfa0, 4)` | `(ram, 0xc8cfa0, 4)` | Direct copy/assignment of a value |
| 624 | `0x747658` | **COPY** | `(ram, 0xc8cfa4, 4)` | `(ram, 0xc8cfa4, 4)` | Direct copy/assignment of a value |
| 625 | `0x747658` | **COPY** | `(ram, 0xc8cfa8, 4)` | `(ram, 0xc8cfa8, 4)` | Direct copy/assignment of a value |
| 626 | `0x747658` | **COPY** | `(ram, 0xc8cfac, 4)` | `(ram, 0xc8cfac, 4)` | Direct copy/assignment of a value |
| 627 | `0x747658` | **COPY** | `(ram, 0xc8d4c0, 4)` | `(ram, 0xc8d4c0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |