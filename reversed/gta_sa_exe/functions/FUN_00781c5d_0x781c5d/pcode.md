# P-code Listing: `FUN_00781c5d`

> **Function:** `FUN_00781c5d` | **Entry:** `0x781c5d` | **Total ops:** 87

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
| `?` | `0x858150` | — | — | No |
| `?` | `0x85817c` | — | — | No |
| `?` | `0x8580a0` | — | — | No |
| `?` | `0x858178` | — | — | No |
| `?` | `0x858074` | — | — | No |
| `?` | `0x858174` | — | — | No |
| `?` | `0x858094` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| typedef LPCWSTR WCHAR * | typedef LPCWSTR WCHAR | — |
| /winnt.h/_OSVERSIONINFOA pack() Structure _OSVERSIONINFOA {    0   DWORD   4 ... | /winnt.h/_OSVERSIONINFOA pack() Structure _OSVERSIONINFOA {    0   DWORD   4   dwOSVersionInfoSize   ""    4   DWORD   4   dwMajorVersion   ""    8   DWORD   4   dwMinorVersion   ""    12   DWORD   4   dwBuildNumber   ""    16   DWORD   4   dwPlatformId   ""    20   CHAR[128]   128   szCSDVersion   "" } Length: 148 Alignment: 4 | — |
| undefined4 * | undefined4 | — |
| typedef HANDLE void * | typedef HANDLE void | — |
| typedef LPVOID void * | typedef LPVOID void | — |
| typedef DWORD ulong | typedef DWORD ulong | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x781c6c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x781c72` | **CBRANCH** | `` | `(ram, 0x781c7e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x781c7e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x781c81` | **CBRANCH** | `` | `(ram, 0x781d00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x781c83` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff64, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x781c87` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(const, 0x94, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x781c8e` | **CALL** | `` | `(ram, 0x858144, 8), (unique, 0x6600, 4)` | Direct function call |
| 7 | `0x781c8e` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x781c8e` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x781c8e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x781c94` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x781c98` | **CBRANCH** | `` | `(ram, 0x781ce0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 12 | `0x781c98` | **COPY** | `(unique, 0x100002c7, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x781caf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858150, 8), (const, 0xfde9, 4), (const, 0x0, 4), ...` | Direct function call |
| 14 | `0x781caf` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x781cba` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffff58, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x781cba` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffff58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x781cd5` | **CALL** | `` | `(ram, 0x858150, 8), (const, 0xfde9, 4), (const, 0x0, 4), ...` | Direct function call |
| 18 | `0x781cd5` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x781cd5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x781cdd` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 21 | `0x781cdd` | **COPY** | `(unique, 0x100002cb, 4)` | `(unique, 0x100002cf, 4)` | Direct copy/assignment of a value |
| 22 | `0x781cdd` | **CAST** | `(unique, 0x100002cf, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x781ce0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 24 | `0x781ce0` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x100002c7, 4), (unique, 0x100002cb, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x781ce0` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x781ce0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x781ce0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x781ce3` | **CBRANCH** | `` | `(ram, 0x781d00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x781cf8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x85817c, 8), (stack, 0x4, 4), (const, 0x80000000, ...` | Direct function call |
| 30 | `0x781cf8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x781cf8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x781cfe` | **BRANCH** | `` | `(ram, 0x781d19, 1)` | Unconditional jump to target address |
| | | | | | |
| 33 | `0x781d00` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x781d00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x781d00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x781d13` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8580a0, 8), (unique, 0x100002d3, 4), (const, 0x80...` | Direct function call |
| 37 | `0x781d13` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x781d13` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x781d13` | **CAST** | `(unique, 0x100002d3, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x781d19` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 41 | `0x781d19` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x781d19` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x781d19` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 44 | `0x781d1c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 45 | `0x781d1e` | **CBRANCH** | `` | `(ram, 0x781d5f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x781d27` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858178, 8), (register, 0x0, 4), (const, 0x0, 4), ...` | Direct function call |
| 47 | `0x781d27` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x781d27` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x781d2d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 50 | `0x781d30` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 51 | `0x781d30` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x781d33` | **CBRANCH** | `` | `(ram, 0x781d5f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x781d36` | **LOAD** | `(unique, 0x100002d7, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 54 | `0x781d36` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x781d38` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858074, 8), (unique, 0x17200, 4), (const, 0x0, 4)` | Direct function call |
| 56 | `0x781d38` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x781d38` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x781d3e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 59 | `0x781d41` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 60 | `0x781d41` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x781d44` | **CBRANCH** | `` | `(ram, 0x781d5f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x781d46` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 63 | `0x781d48` | **CBRANCH** | `` | `(ram, 0x781d6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x781d4f` | **LOAD** | `(unique, 0x100002db, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x781d4f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 66 | `0x781d4f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x781d52` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858174, 8), (unique, 0x17200, 4), (const, 0x4, 4)...` | Direct function call |
| 68 | `0x781d52` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x781d52` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x781d58` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 71 | `0x781d5a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 72 | `0x781d5a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x781d5d` | **CBRANCH** | `` | `(ram, 0x781d6f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x781d5f` | **CALL** | `` | `(ram, 0x858094, 8)` | Direct function call |
| 75 | `0x781d5f` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x781d5f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x781d5f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x781d5f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 79 | `0x781d6c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 80 | `0x781d6c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x781d71` | **COPY** | `(register, 0x0, 4)` | `(const, 0x88760b59, 4)` | Direct copy/assignment of a value |
| 82 | `0x781d71` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 83 | `0x781d71` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8876086c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x781d7b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 85 | `0x781d7b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 86 | `0x781d7b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **RETURN** | Return from current function |