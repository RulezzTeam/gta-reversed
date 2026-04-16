# P-code Listing: `entry`

> **Function:** `entry` | **Entry:** `0x824570` | **Total ops:** 559

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x858144` | — | — | No |
| `?` | `0x858068` | — | — | No |
| `__heap_init` | `0x82c471` | — | [method.md](../heap_init_0x82c471/method.md) | No |
| `fast_error_exit` | `0x8244f6` | — | [method.md](../fast_error_exit_0x8244f6/method.md) | No |
| `FUN_00827d25` | `0x827d25` | — | [method.md](../FUN_00827d25_0x827d25/method.md) | No |
| `FUN_0082beda` | `0x82beda` | — | [method.md](../FUN_0082beda_0x82beda/method.md) | No |
| `FUN_0082c0b9` | `0x82c0b9` | — | [method.md](../FUN_0082c0b9_0x82c0b9/method.md) | No |
| `__amsg_exit` | `0x8244d1` | — | [method.md](../amsg_exit_0x8244d1/method.md) | No |
| `?` | `0x858148` | — | — | No |
| `FUN_0082dbc8` | `0x82dbc8` | — | [method.md](../FUN_0082dbc8_0x82dbc8/method.md) | No |
| `FUN_0082db26` | `0x82db26` | — | [method.md](../FUN_0082db26_0x82db26/method.md) | No |
| `FUN_0082d8f3` | `0x82d8f3` | — | [method.md](../FUN_0082d8f3_0x82d8f3/method.md) | No |
| `FUN_00823b76` | `0x823b76` | — | [method.md](../FUN_00823b76_0x823b76/method.md) | No |
| `?` | `0x8581f0` | — | — | No |
| `FUN_0082d88a` | `0x82d88a` | — | [method.md](../FUN_0082d88a_0x82d88a/method.md) | No |
| `FUN_00748710` | `0x748710` | — | [method.md](../FUN_00748710_0x748710/method.md) | No |
| `FUN_00823cae` | `0x823cae` | — | [method.md](../FUN_00823cae_0x823cae/method.md) | No |
| `FUN_00823cd0` | `0x823cd0` | — | [method.md](../FUN_00823cd0_0x823cd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| /winnt.h/_OSVERSIONINFOA pack() Structure _OSVERSIONINFOA {    0   DWORD   4 ... | /winnt.h/_OSVERSIONINFOA pack() Structure _OSVERSIONINFOA {    0   DWORD   4   dwOSVersionInfoSize   ""    4   DWORD   4   dwMajorVersion   ""    8   DWORD   4   dwMinorVersion   ""    12   DWORD   4   dwBuildNumber   ""    16   DWORD   4   dwPlatformId   ""    20   CHAR[128]   128   szCSDVersion   "" } Length: 148 Alignment: 4 | — |
| undefined4 | undefined4 | — |
| int * | int | — |
| typedef HMODULE HINSTANCE | typedef HMODULE HINSTANCE | — |
| uint | uint | — |
| /winbase.h/_STARTUPINFOA pack() Structure _STARTUPINFOA {    0   DWORD   4   ... | /winbase.h/_STARTUPINFOA pack() Structure _STARTUPINFOA {    0   DWORD   4   cb   ""    4   LPSTR   4   lpReserved   ""    8   LPSTR   4   lpDesktop   ""    12   LPSTR   4   lpTitle   ""    16   DWORD   4   dwX   ""    20   DWORD   4   dwY   ""    24   DWORD   4   dwXSize   ""    28   DWORD   4   dwYSize   ""    32   DWORD   4   dwXCountChars   ""    36   DWORD   4   dwYCountChars   ""    40   DWORD   4   dwFillAttribute   ""    44   DWORD   4   dwFlags   ""    48   WORD   2   wShowWindow   ""    50   WORD   2   cbReserved2   ""    52   LPBYTE   4   lpReserved2   ""    56   HANDLE   4   hStdInput   ""    60   HANDLE   4   hStdOutput   ""    64   HANDLE   4   hStdError   "" } Length: 68 Alignment: 4 | — |
| undefined * | undefined | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x824572` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x888078, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x824577` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x82457c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x824583` | **PTRSUB** | `(unique, 0x1000020e, 4)` | `(register, 0x10, 4), (const, 0xfffffeec, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x824583` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffeec, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x824583` | **PIECE** | `(stack, 0xffffffffffffff7e, 2)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7...` | Concatenate two values into a larger one |
| 5 | `0x824583` | **PIECE** | `(stack, 0xffffffffffffff7d, 3)` | `(stack, 0xffffffffffffff7e, 2), (stack, 0xffffffffffffff7...` | Concatenate two values into a larger one |
| 6 | `0x824583` | **PIECE** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7d, 3), (stack, 0xffffffffffffff7...` | Concatenate two values into a larger one |
| 7 | `0x824583` | **COPY** | `(stack, 0xffffffffffffff7c, 1)` | `(const, 0x88, 1)` | Direct copy/assignment of a value |
| 8 | `0x824583` | **COPY** | `(stack, 0xffffffffffffff7d, 1)` | `(const, 0x45, 1)` | Direct copy/assignment of a value |
| 9 | `0x824583` | **COPY** | `(stack, 0xffffffffffffff7e, 1)` | `(const, 0x82, 1)` | Direct copy/assignment of a value |
| 10 | `0x824583` | **COPY** | `(stack, 0xffffffffffffff7f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 11 | `0x824583` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000020e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x82458d` | **COPY** | `(stack, 0xfffffffffffffeec, 4)` | `(const, 0x94, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x824590` | **CALL** | `` | `(ram, 0x858144, 8), (register, 0x10, 4)` | Direct function call |
| 14 | `0x824590` | **INDIRECT** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x824590` | **INDIRECT** | `(ram, 0xc9ac0c, 4)` | `(ram, 0xc9ac0c, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x824590` | **INDIRECT** | `(ram, 0xc9ac10, 4)` | `(ram, 0xc9ac10, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x824590` | **INDIRECT** | `(ram, 0xc9ac14, 4)` | `(ram, 0xc9ac14, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x824590` | **INDIRECT** | `(ram, 0xc9ac18, 4)` | `(ram, 0xc9ac18, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x824590` | **INDIRECT** | `(ram, 0xc9ac50, 4)` | `(ram, 0xc9ac50, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x824590` | **INDIRECT** | `(ram, 0xc9c414, 4)` | `(ram, 0xc9c414, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x824590` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x824590` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x824590` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x824590` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x824590` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x824590` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x824590` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x824590` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x10, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x824590` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x824590` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x824599` | **COPY** | `(ram, 0xc9ac08, 4)` | `(stack, 0xfffffffffffffefc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x8245a2` | **COPY** | `(ram, 0xc9ac14, 4)` | `(stack, 0xfffffffffffffef0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x8245aa` | **COPY** | `(ram, 0xc9ac18, 4)` | `(stack, 0xfffffffffffffef4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x8245b3` | **INT_AND** | `(register, 0x18, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x7fff, 4)` | Bitwise AND |
| | | | | | |
| 35 | `0x8245bf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x8245c2` | **CBRANCH** | `` | `(ram, 0x8245d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x8245c4` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x8000, 4)` | Bitwise OR |
| | | | | | |
| 38 | `0x8245d0` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x100, 4)` | Integer multiplication |
| 39 | `0x8245d0` | **MULTIEQUAL** | `(ram, 0xc9ac0c, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x8245d3` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffef4, 4)` | Integer addition |
| | | | | | |
| 41 | `0x8245e3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858068, 8), (const, 0x0, 4)` | Direct function call |
| 42 | `0x8245e3` | **INDIRECT** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x8245e3` | **INDIRECT** | `(ram, 0xc9ac0c, 4)` | `(ram, 0xc9ac0c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x8245e3` | **INDIRECT** | `(ram, 0xc9ac10, 4)` | `(register, 0x0, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x8245e3` | **INDIRECT** | `(ram, 0xc9ac14, 4)` | `(ram, 0xc9ac14, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x8245e3` | **INDIRECT** | `(ram, 0xc9ac18, 4)` | `(ram, 0xc9ac18, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x8245e3` | **INDIRECT** | `(ram, 0xc9ac50, 4)` | `(ram, 0xc9ac50, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x8245e3` | **INDIRECT** | `(ram, 0xc9c414, 4)` | `(ram, 0xc9c414, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x8245e3` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x8245e3` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x8245e3` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x8245e3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x8245e3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x8245e3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x8245e5` | **LOAD** | `(unique, 0x10000206, 4)` | `(const, 0x1a1, 4), (unique, 0x100001da, 4)` | Load value from memory address |
| 56 | `0x8245e5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x5a4d, 2)` | Integer equality comparison (==) |
| 57 | `0x8245e5` | **PTRSUB** | `(unique, 0x100001da, 4)` | `(register, 0x0, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 58 | `0x8245e5` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x10000206, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 59 | `0x8245ea` | **CBRANCH** | `` | `(ram, 0x82460b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x8245ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001e2, 4)` | Load value from memory address |
| 61 | `0x8245ec` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 62 | `0x8245ec` | **PTRSUB** | `(unique, 0x100001e2, 4)` | `(unique, 0x6600, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 63 | `0x8245ef` | **PTRSUB** | `(unique, 0x100001e6, 4)` | `(register, 0x0, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 64 | `0x8245ef` | **INT_ADD** | `(unique, 0x10000216, 4)` | `(unique, 0x10000212, 4), (unique, 0x17200, 4)` | Integer addition |
| 65 | `0x8245ef` | **CAST** | `(unique, 0x10000212, 4)` | `(unique, 0x100001e6, 4)` | Type cast without changing bit representation |
| 66 | `0x8245ef` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000216, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x8245f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 68 | `0x8245f1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4550, 4)` | Integer equality comparison (==) |
| | | | | | |
| 69 | `0x8245f7` | **CBRANCH** | `` | `(ram, 0x82460b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x8245f9` | **LOAD** | `(unique, 0x1000020a, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x8245f9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 72 | `0x8245f9` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x1000020a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 73 | `0x8245fd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x10b, 2)` | Integer equality comparison (==) |
| | | | | | |
| 74 | `0x824602` | **CBRANCH** | `` | `(ram, 0x824623, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x824604` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x20b, 2)` | Integer equality comparison (==) |
| | | | | | |
| 76 | `0x824609` | **CBRANCH** | `` | `(ram, 0x824610, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x82460b` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x82460e` | **BRANCH** | `` | `(ram, 0x824637, 1)` | Unconditional jump to target address |
| | | | | | |
| 79 | `0x824610` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 80 | `0x824610` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x21, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x824617` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0xe, 4), (unique, 0x1000021e, 4)` | Unsigned integer less-than (<) |
| 82 | `0x824617` | **CBRANCH** | `` | `(ram, 0x82460b, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 83 | `0x824617` | **CAST** | `(unique, 0x1000021e, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x82461b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 85 | `0x82461b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 86 | `0x82461b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x3e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 87 | `0x824621` | **BRANCH** | `` | `(ram, 0x824631, 1)` | Unconditional jump to target address |
| | | | | | |
| 88 | `0x824623` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 89 | `0x824623` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x824627` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0xe, 4), (unique, 0x1000021a, 4)` | Unsigned integer less-than (<) |
| 91 | `0x824627` | **CBRANCH** | `` | `(ram, 0x82460b, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 92 | `0x824627` | **CAST** | `(unique, 0x1000021a, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x82462b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 94 | `0x82462b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x3a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 95 | `0x824631` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| 96 | `0x824631` | **MULTIEQUAL** | `(unique, 0x17200, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 97 | `0x824637` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 98 | `0x824639` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82c471, 8)` | Direct function call |
| 99 | `0x824639` | **INDIRECT** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x824639` | **INDIRECT** | `(ram, 0xc9ac0c, 4)` | `(ram, 0xc9ac0c, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x824639` | **INDIRECT** | `(ram, 0xc9ac10, 4)` | `(ram, 0xc9ac10, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x824639` | **INDIRECT** | `(ram, 0xc9ac14, 4)` | `(ram, 0xc9ac14, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x824639` | **INDIRECT** | `(ram, 0xc9ac18, 4)` | `(ram, 0xc9ac18, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x824639` | **INDIRECT** | `(ram, 0xc9ac50, 4)` | `(ram, 0xc9ac50, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x824639` | **INDIRECT** | `(ram, 0xc9c414, 4)` | `(ram, 0xc9c414, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x824639` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x824639` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x824639` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x824639` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x824639` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x824639` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x824639` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 113 | `0x82463f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 114 | `0x824641` | **CBRANCH** | `` | `(ram, 0x82464b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x824645` | **CALL** | `` | `(ram, 0x8244f6, 8), (const, 0x1c, 4)` | Direct function call |
| 116 | `0x824645` | **INDIRECT** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x824645` | **INDIRECT** | `(ram, 0xc9ac0c, 4)` | `(ram, 0xc9ac0c, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x824645` | **INDIRECT** | `(ram, 0xc9ac10, 4)` | `(ram, 0xc9ac10, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x824645` | **INDIRECT** | `(ram, 0xc9ac14, 4)` | `(ram, 0xc9ac14, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x824645` | **INDIRECT** | `(ram, 0xc9ac18, 4)` | `(ram, 0xc9ac18, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x824645` | **INDIRECT** | `(ram, 0xc9ac50, 4)` | `(ram, 0xc9ac50, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x824645` | **INDIRECT** | `(ram, 0xc9c414, 4)` | `(ram, 0xc9c414, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x824645` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x824645` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x824645` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x824645` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x824645` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x824645` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x824645` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 130 | `0x82464b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x827d25, 8)` | Direct function call |
| 131 | `0x82464b` | **INDIRECT** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x82464b` | **MULTIEQUAL** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (ram, 0xc9ac08, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x82464b` | **INDIRECT** | `(ram, 0xc9ac0c, 4)` | `(ram, 0xc9ac0c, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x82464b` | **MULTIEQUAL** | `(ram, 0xc9ac0c, 4)` | `(ram, 0xc9ac0c, 4), (ram, 0xc9ac0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x82464b` | **INDIRECT** | `(ram, 0xc9ac10, 4)` | `(ram, 0xc9ac10, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x82464b` | **MULTIEQUAL** | `(ram, 0xc9ac10, 4)` | `(ram, 0xc9ac10, 4), (ram, 0xc9ac10, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x82464b` | **INDIRECT** | `(ram, 0xc9ac14, 4)` | `(ram, 0xc9ac14, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x82464b` | **MULTIEQUAL** | `(ram, 0xc9ac14, 4)` | `(ram, 0xc9ac14, 4), (ram, 0xc9ac14, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x82464b` | **INDIRECT** | `(ram, 0xc9ac18, 4)` | `(ram, 0xc9ac18, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x82464b` | **MULTIEQUAL** | `(ram, 0xc9ac18, 4)` | `(ram, 0xc9ac18, 4), (ram, 0xc9ac18, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x82464b` | **INDIRECT** | `(ram, 0xc9ac50, 4)` | `(ram, 0xc9ac50, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x82464b` | **MULTIEQUAL** | `(ram, 0xc9ac50, 4)` | `(ram, 0xc9ac50, 4), (ram, 0xc9ac50, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x82464b` | **INDIRECT** | `(ram, 0xc9c414, 4)` | `(ram, 0xc9c414, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x82464b` | **MULTIEQUAL** | `(ram, 0xc9c414, 4)` | `(ram, 0xc9c414, 4), (ram, 0xc9c414, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x82464b` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x82464b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x82464b` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x82464b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x82464b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x82464b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x82464b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x82464b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x82464b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x82464b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x82464b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x82464b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x82464b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x82464b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 159 | `0x824650` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 160 | `0x824652` | **CBRANCH** | `` | `(ram, 0x82465c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 161 | `0x824656` | **CALL** | `` | `(ram, 0x8244f6, 8), (const, 0x10, 4)` | Direct function call |
| 162 | `0x824656` | **INDIRECT** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x824656` | **INDIRECT** | `(ram, 0xc9ac0c, 4)` | `(ram, 0xc9ac0c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x824656` | **INDIRECT** | `(ram, 0xc9ac10, 4)` | `(ram, 0xc9ac10, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x824656` | **INDIRECT** | `(ram, 0xc9ac14, 4)` | `(ram, 0xc9ac14, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x824656` | **INDIRECT** | `(ram, 0xc9ac18, 4)` | `(ram, 0xc9ac18, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x824656` | **INDIRECT** | `(ram, 0xc9ac50, 4)` | `(ram, 0xc9ac50, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x824656` | **INDIRECT** | `(ram, 0xc9c414, 4)` | `(ram, 0xc9c414, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x824656` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x824656` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x824656` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x824656` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x824656` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x824656` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x824656` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 176 | `0x82465c` | **CALL** | `` | `(ram, 0x82beda, 8)` | Direct function call |
| 177 | `0x82465c` | **INDIRECT** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x82465c` | **MULTIEQUAL** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (ram, 0xc9ac08, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x82465c` | **INDIRECT** | `(ram, 0xc9ac0c, 4)` | `(ram, 0xc9ac0c, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x82465c` | **MULTIEQUAL** | `(ram, 0xc9ac0c, 4)` | `(ram, 0xc9ac0c, 4), (ram, 0xc9ac0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x82465c` | **INDIRECT** | `(ram, 0xc9ac10, 4)` | `(ram, 0xc9ac10, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x82465c` | **MULTIEQUAL** | `(ram, 0xc9ac10, 4)` | `(ram, 0xc9ac10, 4), (ram, 0xc9ac10, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x82465c` | **INDIRECT** | `(ram, 0xc9ac14, 4)` | `(ram, 0xc9ac14, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x82465c` | **MULTIEQUAL** | `(ram, 0xc9ac14, 4)` | `(ram, 0xc9ac14, 4), (ram, 0xc9ac14, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x82465c` | **INDIRECT** | `(ram, 0xc9ac18, 4)` | `(ram, 0xc9ac18, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x82465c` | **MULTIEQUAL** | `(ram, 0xc9ac18, 4)` | `(ram, 0xc9ac18, 4), (ram, 0xc9ac18, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x82465c` | **INDIRECT** | `(ram, 0xc9ac50, 4)` | `(ram, 0xc9ac50, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x82465c` | **MULTIEQUAL** | `(ram, 0xc9ac50, 4)` | `(ram, 0xc9ac50, 4), (ram, 0xc9ac50, 4)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x82465c` | **INDIRECT** | `(ram, 0xc9c414, 4)` | `(ram, 0xc9c414, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x82465c` | **MULTIEQUAL** | `(ram, 0xc9c414, 4)` | `(ram, 0xc9c414, 4), (ram, 0xc9c414, 4)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x82465c` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x82465c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x82465c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x82465c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x82465c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x82465c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x82465c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x82465c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x82465c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x82465c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x82465c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x82465c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x82465c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x82465c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 205 | `0x824661` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 206 | `0x824664` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82c0b9, 8)` | Direct function call |
| 207 | `0x824664` | **INDIRECT** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x824664` | **INDIRECT** | `(ram, 0xc9ac0c, 4)` | `(ram, 0xc9ac0c, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x824664` | **INDIRECT** | `(ram, 0xc9ac10, 4)` | `(ram, 0xc9ac10, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x824664` | **INDIRECT** | `(ram, 0xc9ac14, 4)` | `(ram, 0xc9ac14, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x824664` | **INDIRECT** | `(ram, 0xc9ac18, 4)` | `(ram, 0xc9ac18, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x824664` | **INDIRECT** | `(ram, 0xc9ac50, 4)` | `(ram, 0xc9ac50, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x824664` | **INDIRECT** | `(ram, 0xc9c414, 4)` | `(ram, 0xc9c414, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x824664` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x824664` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x824664` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x824664` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x824664` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x824664` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x824664` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 221 | `0x824669` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 222 | `0x82466b` | **CBRANCH** | `` | `(ram, 0x824675, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 223 | `0x82466f` | **CALL** | `` | `(ram, 0x8244d1, 8), (const, 0x1b, 4)` | Direct function call |
| 224 | `0x82466f` | **INDIRECT** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x82466f` | **INDIRECT** | `(ram, 0xc9ac0c, 4)` | `(ram, 0xc9ac0c, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x82466f` | **INDIRECT** | `(ram, 0xc9ac10, 4)` | `(ram, 0xc9ac10, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x82466f` | **INDIRECT** | `(ram, 0xc9ac14, 4)` | `(ram, 0xc9ac14, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x82466f` | **INDIRECT** | `(ram, 0xc9ac18, 4)` | `(ram, 0xc9ac18, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x82466f` | **INDIRECT** | `(ram, 0xc9ac50, 4)` | `(ram, 0xc9ac50, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x82466f` | **INDIRECT** | `(ram, 0xc9c414, 4)` | `(ram, 0xc9c414, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x82466f` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x82466f` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x82466f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x82466f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x82466f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x82466f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x82466f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 238 | `0x824675` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858148, 8)` | Direct function call |
| 239 | `0x824675` | **INDIRECT** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x824675` | **MULTIEQUAL** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (ram, 0xc9ac08, 4)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x824675` | **INDIRECT** | `(ram, 0xc9ac0c, 4)` | `(ram, 0xc9ac0c, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x824675` | **MULTIEQUAL** | `(ram, 0xc9ac0c, 4)` | `(ram, 0xc9ac0c, 4), (ram, 0xc9ac0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x824675` | **INDIRECT** | `(ram, 0xc9ac10, 4)` | `(ram, 0xc9ac10, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x824675` | **MULTIEQUAL** | `(ram, 0xc9ac10, 4)` | `(ram, 0xc9ac10, 4), (ram, 0xc9ac10, 4)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x824675` | **INDIRECT** | `(ram, 0xc9ac14, 4)` | `(ram, 0xc9ac14, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x824675` | **MULTIEQUAL** | `(ram, 0xc9ac14, 4)` | `(ram, 0xc9ac14, 4), (ram, 0xc9ac14, 4)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x824675` | **INDIRECT** | `(ram, 0xc9ac18, 4)` | `(ram, 0xc9ac18, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x824675` | **MULTIEQUAL** | `(ram, 0xc9ac18, 4)` | `(ram, 0xc9ac18, 4), (ram, 0xc9ac18, 4)` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x824675` | **INDIRECT** | `(ram, 0xc9ac50, 4)` | `(ram, 0xc9ac50, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x824675` | **MULTIEQUAL** | `(ram, 0xc9ac50, 4)` | `(ram, 0xc9ac50, 4), (ram, 0xc9ac50, 4)` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x824675` | **INDIRECT** | `(ram, 0xc9c414, 4)` | `(ram, 0xc9c414, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x824675` | **MULTIEQUAL** | `(ram, 0xc9c414, 4)` | `(ram, 0xc9c414, 4), (ram, 0xc9c414, 4)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x824675` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x824675` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x824675` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x824675` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x824675` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x824675` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x824675` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x824675` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x824675` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x824675` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x824675` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x824675` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x824675` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x824675` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 267 | `0x824680` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82dbc8, 8)` | Direct function call |
| 268 | `0x824680` | **INDIRECT** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x824680` | **INDIRECT** | `(ram, 0xc9ac0c, 4)` | `(ram, 0xc9ac0c, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x824680` | **INDIRECT** | `(ram, 0xc9ac10, 4)` | `(ram, 0xc9ac10, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x824680` | **INDIRECT** | `(ram, 0xc9ac14, 4)` | `(ram, 0xc9ac14, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x824680` | **INDIRECT** | `(ram, 0xc9ac18, 4)` | `(ram, 0xc9ac18, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x824680` | **INDIRECT** | `(ram, 0xc9ac50, 4)` | `(ram, 0xc9ac50, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x824680` | **INDIRECT** | `(ram, 0xc9c414, 4)` | `(register, 0x0, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x824680` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x824680` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x824680` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x824680` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x824680` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x824680` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x824680` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 282 | `0x82468a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82db26, 8)` | Direct function call |
| 283 | `0x82468a` | **INDIRECT** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x82468a` | **INDIRECT** | `(ram, 0xc9ac0c, 4)` | `(ram, 0xc9ac0c, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x82468a` | **INDIRECT** | `(ram, 0xc9ac10, 4)` | `(ram, 0xc9ac10, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x82468a` | **INDIRECT** | `(ram, 0xc9ac14, 4)` | `(ram, 0xc9ac14, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x82468a` | **INDIRECT** | `(ram, 0xc9ac18, 4)` | `(ram, 0xc9ac18, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x82468a` | **INDIRECT** | `(ram, 0xc9ac50, 4)` | `(register, 0x0, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x82468a` | **INDIRECT** | `(ram, 0xc9c414, 4)` | `(ram, 0xc9c414, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x82468a` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x82468a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x82468a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x82468a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x82468a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x82468a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x82468a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 297 | `0x82468f` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 298 | `0x824691` | **CBRANCH** | `` | `(ram, 0x82469b, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 299 | `0x824695` | **CALL** | `` | `(ram, 0x8244d1, 8), (const, 0x8, 4)` | Direct function call |
| 300 | `0x824695` | **INDIRECT** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x824695` | **INDIRECT** | `(ram, 0xc9ac0c, 4)` | `(ram, 0xc9ac0c, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x824695` | **INDIRECT** | `(ram, 0xc9ac10, 4)` | `(ram, 0xc9ac10, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x824695` | **INDIRECT** | `(ram, 0xc9ac14, 4)` | `(ram, 0xc9ac14, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x824695` | **INDIRECT** | `(ram, 0xc9ac18, 4)` | `(ram, 0xc9ac18, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x824695` | **INDIRECT** | `(ram, 0xc9ac50, 4)` | `(ram, 0xc9ac50, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x824695` | **INDIRECT** | `(ram, 0xc9c414, 4)` | `(ram, 0xc9c414, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x824695` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x824695` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x824695` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x824695` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x824695` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x824695` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x824695` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 314 | `0x82469b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82d8f3, 8)` | Direct function call |
| 315 | `0x82469b` | **INDIRECT** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x82469b` | **MULTIEQUAL** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (ram, 0xc9ac08, 4)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x82469b` | **INDIRECT** | `(ram, 0xc9ac0c, 4)` | `(ram, 0xc9ac0c, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x82469b` | **MULTIEQUAL** | `(ram, 0xc9ac0c, 4)` | `(ram, 0xc9ac0c, 4), (ram, 0xc9ac0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x82469b` | **INDIRECT** | `(ram, 0xc9ac10, 4)` | `(ram, 0xc9ac10, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x82469b` | **MULTIEQUAL** | `(ram, 0xc9ac10, 4)` | `(ram, 0xc9ac10, 4), (ram, 0xc9ac10, 4)` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x82469b` | **INDIRECT** | `(ram, 0xc9ac14, 4)` | `(ram, 0xc9ac14, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x82469b` | **MULTIEQUAL** | `(ram, 0xc9ac14, 4)` | `(ram, 0xc9ac14, 4), (ram, 0xc9ac14, 4)` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x82469b` | **INDIRECT** | `(ram, 0xc9ac18, 4)` | `(ram, 0xc9ac18, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x82469b` | **MULTIEQUAL** | `(ram, 0xc9ac18, 4)` | `(ram, 0xc9ac18, 4), (ram, 0xc9ac18, 4)` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x82469b` | **INDIRECT** | `(ram, 0xc9ac50, 4)` | `(ram, 0xc9ac50, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x82469b` | **MULTIEQUAL** | `(ram, 0xc9ac50, 4)` | `(ram, 0xc9ac50, 4), (ram, 0xc9ac50, 4)` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x82469b` | **INDIRECT** | `(ram, 0xc9c414, 4)` | `(ram, 0xc9c414, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x82469b` | **MULTIEQUAL** | `(ram, 0xc9c414, 4)` | `(ram, 0xc9c414, 4), (ram, 0xc9c414, 4)` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x82469b` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x82469b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x82469b` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x82469b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x82469b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x82469b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x82469b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x82469b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x82469b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x82469b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x82469b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x82469b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x82469b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x82469b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 343 | `0x8246a0` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 344 | `0x8246a2` | **CBRANCH** | `` | `(ram, 0x8246ac, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 345 | `0x8246a6` | **CALL** | `` | `(ram, 0x8244d1, 8), (const, 0x9, 4)` | Direct function call |
| 346 | `0x8246a6` | **INDIRECT** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x8246a6` | **INDIRECT** | `(ram, 0xc9ac0c, 4)` | `(ram, 0xc9ac0c, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x8246a6` | **INDIRECT** | `(ram, 0xc9ac10, 4)` | `(ram, 0xc9ac10, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x8246a6` | **INDIRECT** | `(ram, 0xc9ac14, 4)` | `(ram, 0xc9ac14, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x8246a6` | **INDIRECT** | `(ram, 0xc9ac18, 4)` | `(ram, 0xc9ac18, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x8246a6` | **INDIRECT** | `(ram, 0xc9ac50, 4)` | `(ram, 0xc9ac50, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x8246a6` | **INDIRECT** | `(ram, 0xc9c414, 4)` | `(ram, 0xc9c414, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x8246a6` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x8246a6` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x8246a6` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x8246a6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x8246a6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x8246a6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x8246a6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 360 | `0x8246ac` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x823b76, 8)` | Direct function call |
| 361 | `0x8246ac` | **INDIRECT** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x8246ac` | **MULTIEQUAL** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (ram, 0xc9ac08, 4)` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x8246ac` | **INDIRECT** | `(ram, 0xc9ac0c, 4)` | `(ram, 0xc9ac0c, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x8246ac` | **MULTIEQUAL** | `(ram, 0xc9ac0c, 4)` | `(ram, 0xc9ac0c, 4), (ram, 0xc9ac0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x8246ac` | **INDIRECT** | `(ram, 0xc9ac10, 4)` | `(ram, 0xc9ac10, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x8246ac` | **MULTIEQUAL** | `(ram, 0xc9ac10, 4)` | `(ram, 0xc9ac10, 4), (ram, 0xc9ac10, 4)` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x8246ac` | **INDIRECT** | `(ram, 0xc9ac14, 4)` | `(ram, 0xc9ac14, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x8246ac` | **MULTIEQUAL** | `(ram, 0xc9ac14, 4)` | `(ram, 0xc9ac14, 4), (ram, 0xc9ac14, 4)` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x8246ac` | **INDIRECT** | `(ram, 0xc9ac18, 4)` | `(ram, 0xc9ac18, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x8246ac` | **MULTIEQUAL** | `(ram, 0xc9ac18, 4)` | `(ram, 0xc9ac18, 4), (ram, 0xc9ac18, 4)` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x8246ac` | **INDIRECT** | `(ram, 0xc9ac50, 4)` | `(ram, 0xc9ac50, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x8246ac` | **MULTIEQUAL** | `(ram, 0xc9ac50, 4)` | `(ram, 0xc9ac50, 4), (ram, 0xc9ac50, 4)` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x8246ac` | **INDIRECT** | `(ram, 0xc9c414, 4)` | `(ram, 0xc9c414, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x8246ac` | **MULTIEQUAL** | `(ram, 0xc9c414, 4)` | `(ram, 0xc9c414, 4), (ram, 0xc9c414, 4)` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x8246ac` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x8246ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x8246ac` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x8246ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x8246ac` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x8246ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x8246ac` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x8246ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x8246ac` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x8246ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x8246ac` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x8246ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x8246ac` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x8246ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 389 | `0x8246b4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 390 | `0x8246b6` | **CBRANCH** | `` | `(ram, 0x8246bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 391 | `0x8246b9` | **CALL** | `` | `(ram, 0x8244d1, 8), (register, 0x0, 4)` | Direct function call |
| 392 | `0x8246b9` | **INDIRECT** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x8246b9` | **INDIRECT** | `(ram, 0xc9ac0c, 4)` | `(ram, 0xc9ac0c, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x8246b9` | **INDIRECT** | `(ram, 0xc9ac10, 4)` | `(ram, 0xc9ac10, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x8246b9` | **INDIRECT** | `(ram, 0xc9ac14, 4)` | `(ram, 0xc9ac14, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x8246b9` | **INDIRECT** | `(ram, 0xc9ac18, 4)` | `(ram, 0xc9ac18, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x8246b9` | **INDIRECT** | `(ram, 0xc9ac50, 4)` | `(ram, 0xc9ac50, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x8246b9` | **INDIRECT** | `(ram, 0xc9c414, 4)` | `(ram, 0xc9c414, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x8246b9` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x8246b9` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x8246b9` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x8246b9` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x0, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x8246b9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x8246b9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x8246b9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x8246b9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 407 | `0x8246bf` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 408 | `0x8246bf` | **MULTIEQUAL** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (ram, 0xc9ac08, 4)` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x8246bf` | **MULTIEQUAL** | `(ram, 0xc9ac0c, 4)` | `(ram, 0xc9ac0c, 4), (ram, 0xc9ac0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x8246bf` | **MULTIEQUAL** | `(ram, 0xc9ac10, 4)` | `(ram, 0xc9ac10, 4), (ram, 0xc9ac10, 4)` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x8246bf` | **MULTIEQUAL** | `(ram, 0xc9ac14, 4)` | `(ram, 0xc9ac14, 4), (ram, 0xc9ac14, 4)` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x8246bf` | **MULTIEQUAL** | `(ram, 0xc9ac18, 4)` | `(ram, 0xc9ac18, 4), (ram, 0xc9ac18, 4)` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x8246bf` | **MULTIEQUAL** | `(ram, 0xc9ac50, 4)` | `(ram, 0xc9ac50, 4), (ram, 0xc9ac50, 4)` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x8246bf` | **MULTIEQUAL** | `(ram, 0xc9c414, 4)` | `(ram, 0xc9c414, 4), (ram, 0xc9c414, 4)` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x8246bf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x8246bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x8246bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x8246bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x8246bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x8246bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x8246bf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x8246bf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 423 | `0x8246c2` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 424 | `0x8246c6` | **CALL** | `` | `(ram, 0x8581f0, 8), (unique, 0x6600, 4)` | Direct function call |
| 425 | `0x8246c6` | **INDIRECT** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x8246c6` | **INDIRECT** | `(ram, 0xc9ac0c, 4)` | `(ram, 0xc9ac0c, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x8246c6` | **INDIRECT** | `(ram, 0xc9ac10, 4)` | `(ram, 0xc9ac10, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x8246c6` | **INDIRECT** | `(ram, 0xc9ac14, 4)` | `(ram, 0xc9ac14, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x8246c6` | **INDIRECT** | `(ram, 0xc9ac18, 4)` | `(ram, 0xc9ac18, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x8246c6` | **INDIRECT** | `(ram, 0xc9ac50, 4)` | `(ram, 0xc9ac50, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x8246c6` | **INDIRECT** | `(ram, 0xc9c414, 4)` | `(ram, 0xc9c414, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x8246c6` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x8246c6` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x8246c6` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x8246c6` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x8246c6` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x8246c6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x8246c6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x8246c6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x8246c6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 441 | `0x8246cc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82d88a, 8)` | Direct function call |
| 442 | `0x8246cc` | **INDIRECT** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x8246cc` | **INDIRECT** | `(ram, 0xc9ac0c, 4)` | `(ram, 0xc9ac0c, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x8246cc` | **INDIRECT** | `(ram, 0xc9ac10, 4)` | `(ram, 0xc9ac10, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x8246cc` | **INDIRECT** | `(ram, 0xc9ac14, 4)` | `(ram, 0xc9ac14, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x8246cc` | **INDIRECT** | `(ram, 0xc9ac18, 4)` | `(ram, 0xc9ac18, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x8246cc` | **INDIRECT** | `(ram, 0xc9ac50, 4)` | `(ram, 0xc9ac50, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x8246cc` | **INDIRECT** | `(ram, 0xc9c414, 4)` | `(ram, 0xc9c414, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x8246cc` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x8246cc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x8246cc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x8246cc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x8246cc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x8246cc` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x8246cc` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x8246cc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x8246cc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 458 | `0x8246d4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001cd, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 459 | `0x8246d4` | **INT_AND** | `(unique, 0x100001cd, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 460 | `0x8246d8` | **CBRANCH** | `` | `(ram, 0x8246e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 461 | `0x8246da` | **INT_ZEXT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffc8, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 462 | `0x8246de` | **BRANCH** | `` | `(ram, 0x8246e3, 1)` | Unconditional jump to target address |
| | | | | | |
| 463 | `0x8246e2` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 464 | `0x8246e3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x87300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 465 | `0x8246e7` | **COPY** | `(stack, 0xfffffffffffffee0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 466 | `0x8246e9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858068, 8), (const, 0x0, 4)` | Direct function call |
| 467 | `0x8246e9` | **INDIRECT** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x8246e9` | **INDIRECT** | `(ram, 0xc9ac0c, 4)` | `(ram, 0xc9ac0c, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x8246e9` | **INDIRECT** | `(ram, 0xc9ac10, 4)` | `(ram, 0xc9ac10, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x8246e9` | **INDIRECT** | `(ram, 0xc9ac14, 4)` | `(ram, 0xc9ac14, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x8246e9` | **INDIRECT** | `(ram, 0xc9ac18, 4)` | `(ram, 0xc9ac18, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x8246e9` | **INDIRECT** | `(ram, 0xc9ac50, 4)` | `(ram, 0xc9ac50, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x8246e9` | **INDIRECT** | `(ram, 0xc9c414, 4)` | `(ram, 0xc9c414, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x8246e9` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x8246e9` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(register, 0x0, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x8246e9` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(register, 0x0, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x8246e9` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x8246e9` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x8246e9` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x8246e9` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x8246e9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x8246e9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x8246e9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x8246e9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 485 | `0x8246ec` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x748710, 8), (register, 0x0, 4), (stack, 0xfffffff...` | Direct function call |
| 486 | `0x8246ec` | **INDIRECT** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x8246ec` | **INDIRECT** | `(ram, 0xc9ac0c, 4)` | `(ram, 0xc9ac0c, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x8246ec` | **INDIRECT** | `(ram, 0xc9ac10, 4)` | `(ram, 0xc9ac10, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x8246ec` | **INDIRECT** | `(ram, 0xc9ac14, 4)` | `(ram, 0xc9ac14, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x8246ec` | **INDIRECT** | `(ram, 0xc9ac18, 4)` | `(ram, 0xc9ac18, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x8246ec` | **INDIRECT** | `(ram, 0xc9ac50, 4)` | `(ram, 0xc9ac50, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x8246ec` | **INDIRECT** | `(ram, 0xc9c414, 4)` | `(ram, 0xc9c414, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x8246ec` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x8246ec` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x8246ec` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x8246ec` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x8246ec` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x8246ec` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x8246ec` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x8246ec` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 501 | `0x8246f6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 502 | `0x8246f9` | **CBRANCH** | `` | `(ram, 0x824701, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 503 | `0x8246fc` | **CALL** | `` | `(ram, 0x823cae, 8), (register, 0x0, 4)` | Direct function call |
| 504 | `0x8246fc` | **INDIRECT** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x8246fc` | **INDIRECT** | `(ram, 0xc9ac0c, 4)` | `(ram, 0xc9ac0c, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x8246fc` | **INDIRECT** | `(ram, 0xc9ac10, 4)` | `(ram, 0xc9ac10, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x8246fc` | **INDIRECT** | `(ram, 0xc9ac14, 4)` | `(ram, 0xc9ac14, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x8246fc` | **INDIRECT** | `(ram, 0xc9ac18, 4)` | `(ram, 0xc9ac18, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x8246fc` | **INDIRECT** | `(ram, 0xc9ac50, 4)` | `(ram, 0xc9ac50, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x8246fc` | **INDIRECT** | `(ram, 0xc9c414, 4)` | `(ram, 0xc9c414, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x8246fc` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x8246fc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x8246fc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x8246fc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x8246fc` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x8246fc` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x8246fc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x8246fc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 519 | `0x824701` | **CALL** | `` | `(ram, 0x823cd0, 8)` | Direct function call |
| 520 | `0x824701` | **INDIRECT** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x824701` | **MULTIEQUAL** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (ram, 0xc9ac08, 4)` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x824701` | **INDIRECT** | `(ram, 0xc9ac0c, 4)` | `(ram, 0xc9ac0c, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x824701` | **MULTIEQUAL** | `(ram, 0xc9ac0c, 4)` | `(ram, 0xc9ac0c, 4), (ram, 0xc9ac0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x824701` | **INDIRECT** | `(ram, 0xc9ac10, 4)` | `(ram, 0xc9ac10, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x824701` | **MULTIEQUAL** | `(ram, 0xc9ac10, 4)` | `(ram, 0xc9ac10, 4), (ram, 0xc9ac10, 4)` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x824701` | **INDIRECT** | `(ram, 0xc9ac14, 4)` | `(ram, 0xc9ac14, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x824701` | **MULTIEQUAL** | `(ram, 0xc9ac14, 4)` | `(ram, 0xc9ac14, 4), (ram, 0xc9ac14, 4)` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x824701` | **INDIRECT** | `(ram, 0xc9ac18, 4)` | `(ram, 0xc9ac18, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x824701` | **MULTIEQUAL** | `(ram, 0xc9ac18, 4)` | `(ram, 0xc9ac18, 4), (ram, 0xc9ac18, 4)` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x824701` | **INDIRECT** | `(ram, 0xc9ac50, 4)` | `(ram, 0xc9ac50, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x824701` | **MULTIEQUAL** | `(ram, 0xc9ac50, 4)` | `(ram, 0xc9ac50, 4), (ram, 0xc9ac50, 4)` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x824701` | **INDIRECT** | `(ram, 0xc9c414, 4)` | `(ram, 0xc9c414, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x824701` | **MULTIEQUAL** | `(ram, 0xc9c414, 4)` | `(ram, 0xc9c414, 4), (ram, 0xc9c414, 4)` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x824701` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x824701` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x824701` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x824701` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x824701` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x824701` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x824701` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x824701` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x824701` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x824701` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x824701` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x824701` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x824701` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x824701` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x824701` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x824701` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 550 | `0x824737` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 551 | `0x824741` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 552 | `0x824741` | **COPY** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4)` | Direct copy/assignment of a value |
| 553 | `0x824741` | **COPY** | `(ram, 0xc9ac0c, 4)` | `(ram, 0xc9ac0c, 4)` | Direct copy/assignment of a value |
| 554 | `0x824741` | **COPY** | `(ram, 0xc9ac10, 4)` | `(ram, 0xc9ac10, 4)` | Direct copy/assignment of a value |
| 555 | `0x824741` | **COPY** | `(ram, 0xc9ac14, 4)` | `(ram, 0xc9ac14, 4)` | Direct copy/assignment of a value |
| 556 | `0x824741` | **COPY** | `(ram, 0xc9ac18, 4)` | `(ram, 0xc9ac18, 4)` | Direct copy/assignment of a value |
| 557 | `0x824741` | **COPY** | `(ram, 0xc9ac50, 4)` | `(ram, 0xc9ac50, 4)` | Direct copy/assignment of a value |
| 558 | `0x824741` | **COPY** | `(ram, 0xc9c414, 4)` | `(ram, 0xc9c414, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **PIECE** | Concatenate two values into a larger one |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_OR** | Bitwise OR |
| **INT_MULT** | Integer multiplication |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |