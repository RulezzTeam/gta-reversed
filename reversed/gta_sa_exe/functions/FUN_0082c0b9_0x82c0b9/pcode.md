# P-code Listing: `FUN_0082c0b9`

> **Function:** `FUN_0082c0b9` | **Entry:** `0x82c0b9` | **Total ops:** 308

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_malloc` | `0x824257` | — | [method.md](../malloc_0x824257/method.md) | No |
| `?` | `0x8581f0` | — | — | No |
| `?` | `0x8581b4` | — | — | No |
| `___crtInitCritSecAndSpinCount` | `0x833ba6` | — | [method.md](../crtInitCritSecAndSpinCount_0x833ba6/method.md) | No |
| `?` | `0x8581b8` | — | — | No |
| `?` | `0x8581bc` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef DWORD ulong | typedef DWORD ulong | — |
| undefined4 * | undefined4 | — |
| int * | int | — |
| /winbase.h/_STARTUPINFOA pack() Structure _STARTUPINFOA {    0   DWORD   4   ... | /winbase.h/_STARTUPINFOA pack() Structure _STARTUPINFOA {    0   DWORD   4   cb   ""    4   LPSTR   4   lpReserved   ""    8   LPSTR   4   lpDesktop   ""    12   LPSTR   4   lpTitle   ""    16   DWORD   4   dwX   ""    20   DWORD   4   dwY   ""    24   DWORD   4   dwXSize   ""    28   DWORD   4   dwYSize   ""    32   DWORD   4   dwXCountChars   ""    36   DWORD   4   dwYCountChars   ""    40   DWORD   4   dwFillAttribute   ""    44   DWORD   4   dwFlags   ""    48   WORD   2   wShowWindow   ""    50   WORD   2   cbReserved2   ""    52   LPBYTE   4   lpReserved2   ""    56   HANDLE   4   hStdInput   ""    60   HANDLE   4   hStdOutput   ""    64   HANDLE   4   hStdError   "" } Length: 68 Alignment: 4 | — |
| byte * | byte | — |
| typedef UINT uint | typedef UINT uint | — |
| UINT * | UINT | — |
| uint | uint | — |
| typedef HANDLE void * | typedef HANDLE void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x82c0c3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x824257, 8), (const, 0x480, 4)` | Direct function call |
| 1 | `0x82c0c3` | **INDIRECT** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x82c0c3` | **INDIRECT** | `(ram, 0xc9c300, 4)` | `(ram, 0xc9c300, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x82c0c3` | **INDIRECT** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x82c0c3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x82c0c8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x82c0cb` | **CBRANCH** | `` | `(ram, 0x82c0d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x82c0cd` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x82c0d0` | **BRANCH** | `` | `(ram, 0x82c2b2, 1)` | Unconditional jump to target address |
| | | | | | |
| 9 | `0x82c0da` | **COPY** | `(ram, 0xc9c2fc, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x82c0e4` | **PTRADD** | `(register, 0x4, 4)` | `(ram, 0xc9c300, 4), (const, 0x120, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x82c0ea` | **BRANCH** | `` | `(ram, 0x82c10a, 1)` | Unconditional jump to target address |
| 12 | `0x82c0ea` | **COPY** | `(unique, 0x10000199, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x82c0ec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000019d, 4), (const, 0x0, 1)` | Store value to memory address |
| 14 | `0x82c0ec` | **INDIRECT** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x82c0ec` | **INDIRECT** | `(ram, 0xc9c300, 4)` | `(ram, 0xc9c300, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x82c0ec` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 17 | `0x82c0ec` | **CAST** | `(unique, 0x1000019d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x82c0f0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0xffffffff...` | Store value to memory address |
| 19 | `0x82c0f0` | **INDIRECT** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x82c0f0` | **INDIRECT** | `(ram, 0xc9c300, 4)` | `(ram, 0xc9c300, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x82c0f3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 22 | `0x82c0f3` | **INDIRECT** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x82c0f3` | **INDIRECT** | `(ram, 0xc9c300, 4)` | `(ram, 0xc9c300, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x82c0f3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x82c0f7` | **INT_ADD** | `(unique, 0x100001a5, 4)` | `(unique, 0x100001a1, 4), (const, 0x5, 4)` | Integer addition |
| 26 | `0x82c0f7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xa, 1)` | Store value to memory address |
| 27 | `0x82c0f7` | **INDIRECT** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x82c0f7` | **INDIRECT** | `(ram, 0xc9c300, 4)` | `(ram, 0xc9c300, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x82c0f7` | **CAST** | `(unique, 0x100001a1, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 30 | `0x82c0f7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x82c101` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x82c10a` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| 33 | `0x82c10a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x82c10a` | **MULTIEQUAL** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (ram, 0xc9c2fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x82c10a` | **MULTIEQUAL** | `(ram, 0xc9c300, 4)` | `(unique, 0x10000199, 4), (ram, 0xc9c300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x82c10c` | **CBRANCH** | `` | `(ram, 0x82c0ec, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x82c111` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 38 | `0x82c116` | **CALL** | `` | `(ram, 0x8581f0, 8), (unique, 0x7600, 4)` | Direct function call |
| 39 | `0x82c116` | **INDIRECT** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x82c116` | **INDIRECT** | `(ram, 0xc9c300, 4)` | `(ram, 0xc9c300, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x82c116` | **INDIRECT** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x82c116` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x82c11c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffee, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 44 | `0x82c122` | **CBRANCH** | `` | `(ram, 0x82c211, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x82c12c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001a9, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 46 | `0x82c12c` | **CAST** | `(unique, 0x100001a9, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x82c12e` | **CBRANCH** | `` | `(ram, 0x82c211, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x82c134` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001ad, 4)` | Load value from memory address |
| 49 | `0x82c134` | **CAST** | `(unique, 0x100001ad, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x82c136` | **INT_ADD** | `(unique, 0x100001b5, 4)` | `(unique, 0x100001b1, 4), (const, 0x4, 4)` | Integer addition |
| 51 | `0x82c136` | **CAST** | `(unique, 0x100001b1, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| 52 | `0x82c136` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x82c139` | **INT_ADD** | `(unique, 0x100001bd, 4)` | `(unique, 0x17200, 4), (unique, 0x100001b9, 4)` | Integer addition |
| 54 | `0x82c139` | **CAST** | `(unique, 0x100001b9, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 55 | `0x82c139` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x82c147` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x7ff, 4), (unique, 0x100001c1, 4)` | Signed integer less-than (<) |
| 57 | `0x82c147` | **CBRANCH** | `` | `(ram, 0x82c14b, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 58 | `0x82c147` | **CAST** | `(unique, 0x100001c1, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x82c149` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x82c14b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 61 | `0x82c151` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x100001c5, 4), (unique, 0x100001c9, 4)` | Signed integer less-than (<) |
| 62 | `0x82c151` | **CBRANCH** | `` | `(ram, 0x82c1a1, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 63 | `0x82c151` | **COPY** | `(unique, 0x10000189, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 64 | `0x82c151` | **CAST** | `(unique, 0x100001c5, 4)` | `(ram, 0xc9c2fc, 4)` | Type cast without changing bit representation |
| 65 | `0x82c151` | **CAST** | `(unique, 0x100001c9, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x82c153` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xc9c304, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 67 | `0x82c158` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x82c158` | **MULTIEQUAL** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (ram, 0xc9c2fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x82c158` | **MULTIEQUAL** | `(ram, 0xc9c300, 4)` | `(ram, 0xc9c300, 4), (ram, 0xc9c300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 70 | `0x82c159` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x824257, 8), (const, 0x480, 4)` | Direct function call |
| 71 | `0x82c159` | **INDIRECT** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x82c159` | **INDIRECT** | `(ram, 0xc9c300, 4)` | `(ram, 0xc9c300, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 73 | `0x82c15e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 74 | `0x82c161` | **CBRANCH** | `` | `(ram, 0x82c19b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 75 | `0x82c161` | **COPY** | `(unique, 0x1000018d, 4)` | `(ram, 0xc9c2fc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x82c163` | **INT_ADD** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (const, 0x20, 4)` | Integer addition |
| | | | | | |
| 77 | `0x82c16a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (register, 0x0, 4)` | Store value to memory address |
| 78 | `0x82c16a` | **INDIRECT** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x82c16a` | **INDIRECT** | `(ram, 0xc9c300, 4)` | `(ram, 0xc9c300, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x82c16c` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x100000dd, 4), (const, 0x120, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x82c172` | **BRANCH** | `` | `(ram, 0x82c18a, 1)` | Unconditional jump to target address |
| 82 | `0x82c172` | **COPY** | `(unique, 0x10000195, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x82c174` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001cd, 4), (const, 0x0, 1)` | Store value to memory address |
| 84 | `0x82c174` | **INDIRECT** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x82c174` | **INDIRECT** | `(ram, 0xc9c300, 4)` | `(ram, 0xc9c300, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x82c174` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 87 | `0x82c174` | **CAST** | `(unique, 0x100001cd, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x82c178` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0xffffffff...` | Store value to memory address |
| 89 | `0x82c178` | **INDIRECT** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x82c178` | **INDIRECT** | `(ram, 0xc9c300, 4)` | `(ram, 0xc9c300, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 91 | `0x82c17b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 92 | `0x82c17b` | **INDIRECT** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x82c17b` | **INDIRECT** | `(ram, 0xc9c300, 4)` | `(ram, 0xc9c300, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x82c17b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 95 | `0x82c17f` | **INT_ADD** | `(unique, 0x100001d5, 4)` | `(unique, 0x100001d1, 4), (const, 0x5, 4)` | Integer addition |
| 96 | `0x82c17f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xa, 1)` | Store value to memory address |
| 97 | `0x82c17f` | **INDIRECT** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x82c17f` | **INDIRECT** | `(ram, 0xc9c300, 4)` | `(ram, 0xc9c300, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x82c17f` | **CAST** | `(unique, 0x100001d1, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 100 | `0x82c17f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x82c183` | **LOAD** | `(unique, 0x100001d9, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 102 | `0x82c183` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x82c185` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 104 | `0x82c18a` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| 105 | `0x82c18a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x82c18a` | **MULTIEQUAL** | `(unique, 0x100000dd, 4)` | `(unique, 0x10000195, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x82c18a` | **MULTIEQUAL** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (ram, 0xc9c2fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x82c18a` | **MULTIEQUAL** | `(ram, 0xc9c300, 4)` | `(ram, 0xc9c300, 4), (ram, 0xc9c300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 109 | `0x82c18c` | **CBRANCH** | `` | `(ram, 0x82c174, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x82c18e` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 111 | `0x82c197` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100001dd, 4), (unique, 0x100001e1, 4)` | Signed integer less-than (<) |
| 112 | `0x82c197` | **CBRANCH** | `` | `(ram, 0x82c158, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 113 | `0x82c197` | **COPY** | `(unique, 0x10000191, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 114 | `0x82c197` | **CAST** | `(unique, 0x100001dd, 4)` | `(ram, 0xc9c2fc, 4)` | Type cast without changing bit representation |
| 115 | `0x82c197` | **CAST** | `(unique, 0x100001e1, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x82c1a1` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 117 | `0x82c1a1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000189, 4), (unique, 0x1000018d, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x82c1a1` | **MULTIEQUAL** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (ram, 0xc9c2fc, 4), (ram, 0xc9c2fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x82c1a1` | **MULTIEQUAL** | `(ram, 0xc9c300, 4)` | `(ram, 0xc9c300, 4), (ram, 0xc9c300, 4), (ram, 0xc9c300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 120 | `0x82c1a5` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x100001e5, 4)` | Signed integer less-than (<) |
| 121 | `0x82c1a5` | **CBRANCH** | `` | `(ram, 0x82c211, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 122 | `0x82c1a5` | **CAST** | `(unique, 0x100001e5, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x82c1a7` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x82c1a7` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x6600, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x82c1a7` | **MULTIEQUAL** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (ram, 0xc9c2fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x82c1a7` | **MULTIEQUAL** | `(ram, 0xc9c300, 4)` | `(ram, 0xc9c300, 4), (ram, 0xc9c300, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x82c1a7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x6c00, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 128 | `0x82c1ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001e9, 4)` | Load value from memory address |
| 129 | `0x82c1ab` | **CAST** | `(unique, 0x100001e9, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x82c1ad` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 131 | `0x82c1b0` | **CBRANCH** | `` | `(ram, 0x82c206, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x82c1b2` | **LOAD** | `(unique, 0x10000181, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 133 | `0x82c1b5` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x10000181, 4), (const, 0x1, 4)` | Bitwise AND |
| 134 | `0x82c1b5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 135 | `0x82c1b8` | **CBRANCH** | `` | `(ram, 0x82c206, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x82c1ba` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x10000181, 4), (const, 0x8, 4)` | Bitwise AND |
| 137 | `0x82c1ba` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 138 | `0x82c1bd` | **CBRANCH** | `` | `(ram, 0x82c1ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x82c1c0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8581b4, 8), (unique, 0x17200, 4)` | Direct function call |
| 140 | `0x82c1c0` | **INDIRECT** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x82c1c0` | **INDIRECT** | `(ram, 0xc9c300, 4)` | `(ram, 0xc9c300, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 142 | `0x82c1c6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 143 | `0x82c1c8` | **CBRANCH** | `` | `(ram, 0x82c206, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x82c1ca` | **MULTIEQUAL** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (ram, 0xc9c2fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x82c1ca` | **MULTIEQUAL** | `(ram, 0xc9c300, 4)` | `(ram, 0xc9c300, 4), (ram, 0xc9c300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 146 | `0x82c1ce` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0xc, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 147 | `0x82c1d4` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x100001ed, 4), (const, 0x5, 4)` | Signed (arithmetic) right bit shift |
| 148 | `0x82c1d4` | **CAST** | `(unique, 0x100001ed, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x82c1d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 150 | `0x82c1d7` | **PTRSUB** | `(unique, 0x10000117, 4)` | `(const, 0x0, 4), (const, 0xc9c300, 4)` | Pointer subtraction or struct field offset access |
| 151 | `0x82c1d7` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000117, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 152 | `0x82c1de` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x24, 4)` | Integer multiplication |
| 153 | `0x82c1de` | **INT_ADD** | `(unique, 0x100001f5, 4)` | `(unique, 0x100001f1, 4), (unique, 0x6a00, 4)` | Integer addition |
| 154 | `0x82c1de` | **CAST** | `(unique, 0x100001f1, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 155 | `0x82c1de` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x82c1e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001f9, 4)` | Load value from memory address |
| 157 | `0x82c1e5` | **CAST** | `(unique, 0x100001f9, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x82c1e7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 159 | `0x82c1e7` | **INDIRECT** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x82c1e7` | **INDIRECT** | `(ram, 0xc9c300, 4)` | `(ram, 0xc9c300, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 161 | `0x82c1e9` | **LOAD** | `(unique, 0x10000185, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 162 | `0x82c1e9` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000185, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 163 | `0x82c1ec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001fd, 4), (unique, 0x17...` | Store value to memory address |
| 164 | `0x82c1ec` | **INDIRECT** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x82c1ec` | **INDIRECT** | `(ram, 0xc9c300, 4)` | `(ram, 0xc9c300, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x82c1ec` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 167 | `0x82c1ec` | **CAST** | `(unique, 0x100001fd, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x82c1ef` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 169 | `0x82c1f8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x833ba6, 8), (unique, 0x6600, 4), (const, 0xfa0, 4)` | Direct function call |
| 170 | `0x82c1f8` | **INDIRECT** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x82c1f8` | **INDIRECT** | `(ram, 0xc9c300, 4)` | `(ram, 0xc9c300, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 172 | `0x82c1fd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 173 | `0x82c201` | **CBRANCH** | `` | `(ram, 0x82c231, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x82c203` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 175 | `0x82c203` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 176 | `0x82c203` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 177 | `0x82c203` | **INDIRECT** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x82c203` | **INDIRECT** | `(ram, 0xc9c300, 4)` | `(ram, 0xc9c300, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x82c203` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 180 | `0x82c206` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 181 | `0x82c206` | **MULTIEQUAL** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (ram, 0xc9c2fc, 4), (ram, 0xc9c2fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x82c206` | **MULTIEQUAL** | `(ram, 0xc9c300, 4)` | `(ram, 0xc9c300, 4), (ram, 0xc9c300, 4), (ram, 0xc9c300, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 183 | `0x82c20b` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 184 | `0x82c20c` | **INT_ADD** | `(unique, 0x10000205, 4)` | `(unique, 0x10000201, 4), (const, 0x1, 4)` | Integer addition |
| 185 | `0x82c20c` | **CAST** | `(unique, 0x10000201, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 186 | `0x82c20c` | **CAST** | `(register, 0x14, 4)` | `(unique, 0x10000205, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x82c20f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000209, 4), (unique, 0x1000020d, 4)` | Signed integer less-than (<) |
| 188 | `0x82c20f` | **CBRANCH** | `` | `(ram, 0x82c1a7, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 189 | `0x82c20f` | **CAST** | `(unique, 0x10000209, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| 190 | `0x82c20f` | **CAST** | `(unique, 0x1000020d, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x82c211` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 192 | `0x82c211` | **MULTIEQUAL** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (ram, 0xc9c2fc, 4), (ram, 0xc9c2fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x82c211` | **MULTIEQUAL** | `(ram, 0xc9c300, 4)` | `(ram, 0xc9c300, 4), (ram, 0xc9c300, 4), (ram, 0xc9c300, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 194 | `0x82c213` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x82c213` | **MULTIEQUAL** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (ram, 0xc9c2fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x82c213` | **MULTIEQUAL** | `(ram, 0xc9c300, 4)` | `(ram, 0xc9c300, 4), (ram, 0xc9c300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 197 | `0x82c21c` | **INT_MULT** | `(unique, 0x10000157, 4)` | `(register, 0xc, 4), (const, 0x9, 4)` | Integer multiplication |
| 198 | `0x82c21c` | **PTRADD** | `(unique, 0x6c00, 4)` | `(ram, 0xc9c300, 4), (unique, 0x10000157, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 199 | `0x82c21f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 200 | `0x82c21f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 201 | `0x82c222` | **CBRANCH** | `` | `(ram, 0x82c293, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 202 | `0x82c224` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 203 | `0x82c226` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000219, 4), (const, 0x81, 1)` | Store value to memory address |
| 204 | `0x82c226` | **INDIRECT** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x82c226` | **INDIRECT** | `(ram, 0xc9c300, 4)` | `(ram, 0xc9c300, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x82c226` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 207 | `0x82c226` | **CAST** | `(unique, 0x10000219, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x82c22a` | **CBRANCH** | `` | `(ram, 0x82c236, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 209 | `0x82c22e` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0xfffffff6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 210 | `0x82c22f` | **BRANCH** | `` | `(ram, 0x82c240, 1)` | Unconditional jump to target address |
| | | | | | |
| 211 | `0x82c239` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 212 | `0x82c23b` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 213 | `0x82c23d` | **INT_SUB** | `(register, 0x0, 4)` | `(const, 0xfffffff5, 4), (unique, 0x48c00, 4)` | Integer subtraction |
| | | | | | |
| 214 | `0x82c240` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x87300, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 215 | `0x82c241` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8581b8, 8), (register, 0x0, 4)` | Direct function call |
| 216 | `0x82c241` | **INDIRECT** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x82c241` | **INDIRECT** | `(ram, 0xc9c300, 4)` | `(ram, 0xc9c300, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 218 | `0x82c249` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 219 | `0x82c24c` | **CBRANCH** | `` | `(ram, 0x82c28d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 220 | `0x82c24f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8581b4, 8), (register, 0x0, 4)` | Direct function call |
| 221 | `0x82c24f` | **INDIRECT** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x82c24f` | **INDIRECT** | `(ram, 0xc9c300, 4)` | `(ram, 0xc9c300, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 223 | `0x82c255` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 224 | `0x82c257` | **CBRANCH** | `` | `(ram, 0x82c28d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 225 | `0x82c259` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 226 | `0x82c25e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 227 | `0x82c261` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x100002...` | Store value to memory address |
| 228 | `0x82c261` | **INDIRECT** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x82c261` | **INDIRECT** | `(ram, 0xc9c300, 4)` | `(ram, 0xc9c300, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x82c261` | **CAST** | `(unique, 0x10000225, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x82c263` | **CBRANCH** | `` | `(ram, 0x82c26b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 232 | `0x82c265` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x10000231, 4)` | Load value from memory address |
| 233 | `0x82c265` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x40, 1)` | Bitwise OR |
| 234 | `0x82c265` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000235, 4), (unique, 0xa1...` | Store value to memory address |
| 235 | `0x82c265` | **INDIRECT** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x82c265` | **INDIRECT** | `(ram, 0xc9c300, 4)` | `(ram, 0xc9c300, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x82c265` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 238 | `0x82c265` | **CAST** | `(unique, 0x10000231, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 239 | `0x82c265` | **CAST** | `(unique, 0x10000235, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 240 | `0x82c269` | **BRANCH** | `` | `(ram, 0x82c274, 1)` | Unconditional jump to target address |
| | | | | | |
| 241 | `0x82c26b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 242 | `0x82c26e` | **CBRANCH** | `` | `(ram, 0x82c274, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 243 | `0x82c270` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x10000229, 4)` | Load value from memory address |
| 244 | `0x82c270` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x8, 1)` | Bitwise OR |
| 245 | `0x82c270` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000022d, 4), (unique, 0xa1...` | Store value to memory address |
| 246 | `0x82c270` | **INDIRECT** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x82c270` | **INDIRECT** | `(ram, 0xc9c300, 4)` | `(ram, 0xc9c300, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x82c270` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 249 | `0x82c270` | **CAST** | `(unique, 0x10000229, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 250 | `0x82c270` | **CAST** | `(unique, 0x1000022d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 251 | `0x82c274` | **MULTIEQUAL** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (ram, 0xc9c2fc, 4), (ram, 0xc9c2fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x82c274` | **MULTIEQUAL** | `(ram, 0xc9c300, 4)` | `(ram, 0xc9c300, 4), (ram, 0xc9c300, 4), (ram, 0xc9c300, 4)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x82c274` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 254 | `0x82c27d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x833ba6, 8), (unique, 0x6600, 4), (const, 0xfa0, 4)` | Direct function call |
| 255 | `0x82c27d` | **INDIRECT** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x82c27d` | **INDIRECT** | `(ram, 0xc9c300, 4)` | `(ram, 0xc9c300, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 257 | `0x82c282` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 258 | `0x82c286` | **CBRANCH** | `` | `(ram, 0x82c231, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 259 | `0x82c288` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 260 | `0x82c288` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 261 | `0x82c288` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 262 | `0x82c288` | **INDIRECT** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x82c288` | **INDIRECT** | `(ram, 0xc9c300, 4)` | `(ram, 0xc9c300, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x82c288` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 265 | `0x82c28b` | **BRANCH** | `` | `(ram, 0x82c297, 1)` | Unconditional jump to target address |
| | | | | | |
| 266 | `0x82c28d` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x1000021d, 4)` | Load value from memory address |
| 267 | `0x82c28d` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x40, 1)` | Bitwise OR |
| 268 | `0x82c28d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000221, 4), (unique, 0xa1...` | Store value to memory address |
| 269 | `0x82c28d` | **INDIRECT** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x82c28d` | **MULTIEQUAL** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (ram, 0xc9c2fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x82c28d` | **INDIRECT** | `(ram, 0xc9c300, 4)` | `(ram, 0xc9c300, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x82c28d` | **MULTIEQUAL** | `(ram, 0xc9c300, 4)` | `(ram, 0xc9c300, 4), (ram, 0xc9c300, 4)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x82c28d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 274 | `0x82c28d` | **CAST** | `(unique, 0x1000021d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 275 | `0x82c28d` | **CAST** | `(unique, 0x10000221, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 276 | `0x82c291` | **BRANCH** | `` | `(ram, 0x82c297, 1)` | Unconditional jump to target address |
| | | | | | |
| 277 | `0x82c293` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x10000211, 4)` | Load value from memory address |
| 278 | `0x82c293` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x80, 1)` | Bitwise OR |
| 279 | `0x82c293` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000215, 4), (unique, 0xa1...` | Store value to memory address |
| 280 | `0x82c293` | **INDIRECT** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x82c293` | **INDIRECT** | `(ram, 0xc9c300, 4)` | `(ram, 0xc9c300, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x82c293` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 283 | `0x82c293` | **CAST** | `(unique, 0x10000211, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 284 | `0x82c293` | **CAST** | `(unique, 0x10000215, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 285 | `0x82c297` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| 286 | `0x82c297` | **MULTIEQUAL** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (ram, 0xc9c2fc, 4), (ram, 0xc9c2fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x82c297` | **MULTIEQUAL** | `(ram, 0xc9c300, 4)` | `(ram, 0xc9c300, 4), (ram, 0xc9c300, 4), (ram, 0xc9c300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 288 | `0x82c29b` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0xc, 4), (const, 0x3, 4)` | Signed integer less-than (<) |
| 289 | `0x82c29b` | **CBRANCH** | `` | `(ram, 0x82c213, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 290 | `0x82c2a7` | **CALL** | `` | `(ram, 0x8581bc, 8), (ram, 0xc9c2fc, 4)` | Direct function call |
| 291 | `0x82c2a7` | **INDIRECT** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x82c2a7` | **INDIRECT** | `(ram, 0xc9c300, 4)` | `(ram, 0xc9c300, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 293 | `0x82c2ad` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 294 | `0x82c2b2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x82c2b2` | **MULTIEQUAL** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (ram, 0xc9c2fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x82c2b2` | **MULTIEQUAL** | `(ram, 0xc9c300, 4)` | `(ram, 0xc9c300, 4), (ram, 0xc9c300, 4)` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x82c2b2` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 298 | `0x82c2b2` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 299 | `0x82c2b6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 300 | `0x82c2b6` | **COPY** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4)` | Direct copy/assignment of a value |
| 301 | `0x82c2b6` | **COPY** | `(ram, 0xc9c300, 4)` | `(ram, 0xc9c300, 4)` | Direct copy/assignment of a value |
| 302 | `0x82c2b6` | **COPY** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4)` | Direct copy/assignment of a value |
| 303 | `0x82c2b6` | **COPY** | `(ram, 0xc9c300, 4)` | `(ram, 0xc9c300, 4)` | Direct copy/assignment of a value |
| 304 | `0x82c2b6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 305 | `0x82c2b6` | **COPY** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4)` | Direct copy/assignment of a value |
| 306 | `0x82c2b6` | **COPY** | `(ram, 0xc9c300, 4)` | `(ram, 0xc9c300, 4)` | Direct copy/assignment of a value |
| 307 | `0x82c2b6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **LOAD** | Load value from memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_AND** | Bitwise AND |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_MULT** | Integer multiplication |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |