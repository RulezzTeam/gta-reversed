# P-code Listing: `FUN_0082d520`

> **Function:** `FUN_0082d520` | **Entry:** `0x82d520` | **Total ops:** 355

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x858194` | — | — | No |
| `FUN_00826590` | `0x826590` | — | [method.md](../FUN_00826590_0x826590/method.md) | No |
| `_strlen` | `0x826330` | — | [method.md](../strlen_0x826330/method.md) | No |
| `_strncpy` | `0x821f40` | — | [method.md](../strncpy_0x821f40/method.md) | No |
| `FUN_008265a0` | `0x8265a0` | — | [method.md](../FUN_008265a0_0x8265a0/method.md) | No |
| `___crtMessageBoxA` | `0x835177` | — | [method.md](../crtMessageBoxA_0x835177/method.md) | No |
| `?` | `0x8581b8` | — | — | No |
| `?` | `0x8581cc` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef LPDWORD DWORD * | typedef LPDWORD DWORD | — |
| typedef LPCVOID void * | typedef LPCVOID void | — |
| uint | uint | — |
| CHAR * | CHAR | — |
| int | int | — |
| typedef HANDLE void * | typedef HANDLE void | — |
| typedef LPOVERLAPPED _OVERLAPPED * | typedef LPOVERLAPPED _OVERLAPPED | — |
| undefined1 | undefined1 | — |
| undefined4 | undefined4 | — |
| typedef size_t uint | typedef size_t uint | — |
| typedef DWORD ulong | typedef DWORD ulong | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x82d52e` | **INT_XOR** | `(register, 0x0, 4)` | `(ram, 0x8e31bc, 4), (stack, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1 | `0x82d53c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x82d53e` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 3 | `0x82d53e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 4 | `0x82d53e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x82d53e` | **PTRSUB** | `(unique, 0x10000219, 4)` | `(const, 0x0, 4), (const, 0x8e3480, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x82d53e` | **INT_MULT** | `(unique, 0x10000221, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 7 | `0x82d53e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000219, 4), (unique, 0x10000221, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x82d545` | **CBRANCH** | `` | `(ram, 0x82d54d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x82d547` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 10 | `0x82d548` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x12, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 11 | `0x82d54b` | **CBRANCH** | `` | `(ram, 0x82d53e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x82d54d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0x82d54f` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 14 | `0x82d552` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 15 | `0x82d552` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 16 | `0x82d552` | **PTRSUB** | `(unique, 0x1000021d, 4)` | `(const, 0x0, 4), (const, 0x8e3480, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x82d552` | **INT_MULT** | `(unique, 0x10000229, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 18 | `0x82d552` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000021d, 4), (unique, 0x10000229, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x82d558` | **CBRANCH** | `` | `(ram, 0x82d681, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x82d563` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9ac58, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x82d566` | **CBRANCH** | `` | `(ram, 0x82d65c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x82d56c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9ac58, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x82d56e` | **CBRANCH** | `` | `(ram, 0x82d57d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x82d570` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e2eb4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x82d577` | **CBRANCH** | `` | `(ram, 0x82d65c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x82d57d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xfc, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x82d583` | **CBRANCH** | `` | `(ram, 0x82d681, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x82d58e` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffef0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 29 | `0x82d596` | **COPY** | `(stack, 0xfffffffffffffff4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x82d599` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858194, 8), (const, 0x0, 4), (unique, 0x6800, 4),...` | Direct function call |
| 31 | `0x82d599` | **INDIRECT** | `(ram, 0x8e2eb4, 4)` | `(ram, 0x8e2eb4, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x82d599` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x82d599` | **INDIRECT** | `(ram, 0xc9ac58, 4)` | `(ram, 0xc9ac58, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x82d599` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x82d599` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x82d599` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x82d59f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x82d5a1` | **CBRANCH** | `` | `(ram, 0x82d5b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x82d5af` | **CALL** | `` | `(ram, 0x826590, 8)` | Direct function call |
| 40 | `0x82d5af` | **INDIRECT** | `(ram, 0x8e2eb4, 4)` | `(ram, 0x8e2eb4, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x82d5af` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x82d5af` | **INDIRECT** | `(ram, 0xc9ac58, 4)` | `(ram, 0xc9ac58, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x82d5af` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x82d5af` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x82d5af` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x82d5b6` | **MULTIEQUAL** | `(ram, 0x8e2eb4, 4)` | `(ram, 0x8e2eb4, 4), (ram, 0x8e2eb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x82d5b6` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x82d5b6` | **MULTIEQUAL** | `(ram, 0xc9ac58, 4)` | `(ram, 0xc9ac58, 4), (ram, 0xc9ac58, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x82d5b6` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x82d5b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x82d5b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x82d5b6` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffef0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 53 | `0x82d5bd` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffef0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 54 | `0x82d5c3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x826330, 8), (unique, 0x6800, 4)` | Direct function call |
| 55 | `0x82d5c3` | **INDIRECT** | `(ram, 0x8e2eb4, 4)` | `(ram, 0x8e2eb4, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x82d5c3` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x82d5c3` | **INDIRECT** | `(ram, 0xc9ac58, 4)` | `(ram, 0xc9ac58, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x82d5c3` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x82d5c3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x82d5c3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x82d5c8` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 62 | `0x82d5cd` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x3c, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 63 | `0x82d5cd` | **CBRANCH** | `` | `(ram, 0x82d5f8, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x82d5cf` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffef0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 65 | `0x82d5d6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x826330, 8), (unique, 0x6800, 4)` | Direct function call |
| 66 | `0x82d5d6` | **INDIRECT** | `(ram, 0x8e2eb4, 4)` | `(ram, 0x8e2eb4, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x82d5d6` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x82d5d6` | **INDIRECT** | `(ram, 0xc9ac58, 4)` | `(ram, 0xc9ac58, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x82d5d6` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x82d5d6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x82d5d6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x82d5e8` | **INT_ADD** | `(unique, 0x10000259, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 73 | `0x82d5e8` | **PTRSUB** | `(unique, 0x1000025d, 4)` | `(register, 0x10, 4), (const, 0xfffffeb4, 4)` | Pointer subtraction or struct field offset access |
| 74 | `0x82d5e8` | **INT_ADD** | `(unique, 0x10000471, 4)` | `(unique, 0x1000046d, 4), (unique, 0x10000259, 4)` | Integer addition |
| 75 | `0x82d5e8` | **CAST** | `(unique, 0x1000046d, 4)` | `(unique, 0x1000025d, 4)` | Type cast without changing bit representation |
| 76 | `0x82d5e8` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000471, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x82d5f0` | **CALL** | `` | `(ram, 0x821f40, 8), (register, 0x1c, 4), (unique, 0x10000...` | Direct function call |
| 78 | `0x82d5f0` | **INDIRECT** | `(ram, 0x8e2eb4, 4)` | `(ram, 0x8e2eb4, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x82d5f0` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x82d5f0` | **INDIRECT** | `(ram, 0xc9ac58, 4)` | `(ram, 0xc9ac58, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x82d5f0` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x82d5f0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x82d5f0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x82d5f0` | **COPY** | `(unique, 0x10000209, 4)` | `(const, 0x86550c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x82d5f8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6800, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x82d5f8` | **MULTIEQUAL** | `(ram, 0x8e2eb4, 4)` | `(ram, 0x8e2eb4, 4), (ram, 0x8e2eb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x82d5f8` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x82d5f8` | **MULTIEQUAL** | `(ram, 0xc9ac58, 4)` | `(ram, 0xc9ac58, 4), (ram, 0xc9ac58, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x82d5f8` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x82d5f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x82d5f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 92 | `0x82d5f9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x826330, 8), (register, 0x1c, 4)` | Direct function call |
| 93 | `0x82d5f9` | **INDIRECT** | `(ram, 0x8e2eb4, 4)` | `(ram, 0x8e2eb4, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x82d5f9` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x82d5f9` | **INDIRECT** | `(ram, 0xc9ac58, 4)` | `(ram, 0xc9ac58, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x82d5f9` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x82d5f9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x82d5f9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 99 | `0x82d5fe` | **INT_ADD** | `(unique, 0x10000475, 4)` | `(register, 0x18, 4), (const, 0x8e3484, 4)` | Integer addition |
| 100 | `0x82d5fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 101 | `0x82d5fe` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000475, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x82d606` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x826330, 8), (unique, 0x17200, 4)` | Direct function call |
| 103 | `0x82d606` | **INDIRECT** | `(ram, 0x8e2eb4, 4)` | `(ram, 0x8e2eb4, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x82d606` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x82d606` | **INDIRECT** | `(ram, 0xc9ac58, 4)` | `(ram, 0xc9ac58, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x82d606` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x82d606` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x82d606` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 109 | `0x82d60b` | **INT_ADD** | `(unique, 0x7400, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 110 | `0x82d610` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x7400, 4), (const, 0x1f, 4)` | Integer addition |
| | | | | | |
| 111 | `0x82d614` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| | | | | | |
| 112 | `0x82d617` | **INT_2COMP** | `(unique, 0x10000104, 4)` | `(register, 0x0, 4)` | Two's complement negation (unary minus) |
| 113 | `0x82d617` | **INT_ADD** | `(unique, 0x10000265, 4)` | `(unique, 0x10000104, 4), (const, 0xfffffff4, 4)` | Integer addition |
| 114 | `0x82d617` | **PTRSUB** | `(unique, 0x10000269, 4)` | `(register, 0x10, 4), (const, 0xfffffef0, 4)` | Pointer subtraction or struct field offset access |
| 115 | `0x82d617` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x10000269, 4), (unique, 0x10000265, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 116 | `0x82d617` | **INT_ADD** | `(unique, 0x10000271, 4)` | `(unique, 0x10000104, 4), (const, 0xfffffff4, 4)` | Integer addition |
| 117 | `0x82d617` | **PTRSUB** | `(unique, 0x10000275, 4)` | `(register, 0x10, 4), (const, 0xfffffef0, 4)` | Pointer subtraction or struct field offset access |
| 118 | `0x82d617` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x10000275, 4), (unique, 0x10000271, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 119 | `0x82d617` | **INT_ADD** | `(unique, 0x1000027d, 4)` | `(unique, 0x10000104, 4), (const, 0xfffffff4, 4)` | Integer addition |
| 120 | `0x82d617` | **PTRSUB** | `(unique, 0x10000281, 4)` | `(register, 0x10, 4), (const, 0xfffffef0, 4)` | Pointer subtraction or struct field offset access |
| 121 | `0x82d617` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x10000281, 4), (unique, 0x1000027d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 122 | `0x82d617` | **INT_ADD** | `(unique, 0x10000289, 4)` | `(unique, 0x10000104, 4), (const, 0xfffffff4, 4)` | Integer addition |
| 123 | `0x82d617` | **PTRSUB** | `(unique, 0x1000028d, 4)` | `(register, 0x10, 4), (const, 0xfffffef0, 4)` | Pointer subtraction or struct field offset access |
| 124 | `0x82d617` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x1000028d, 4), (unique, 0x10000289, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 125 | `0x82d617` | **INT_ADD** | `(unique, 0x10000295, 4)` | `(unique, 0x10000104, 4), (const, 0xfffffff4, 4)` | Integer addition |
| 126 | `0x82d617` | **PTRSUB** | `(unique, 0x10000299, 4)` | `(register, 0x10, 4), (const, 0xfffffef0, 4)` | Pointer subtraction or struct field offset access |
| 127 | `0x82d617` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x10000299, 4), (unique, 0x10000295, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 128 | `0x82d61e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000479, 4), (unique, 0x10...` | Store value to memory address |
| 129 | `0x82d61e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x82d61e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x82d61e` | **COPY** | `(unique, 0x10000215, 4)` | `(const, 0x88c214, 4)` | Direct copy/assignment of a value |
| 132 | `0x82d61e` | **INT_ADD** | `(unique, 0x10000309, 4)` | `(unique, 0x10000104, 4), (const, 0xfffffff0, 4)` | Integer addition |
| 133 | `0x82d61e` | **PTRSUB** | `(unique, 0x1000030d, 4)` | `(register, 0x10, 4), (const, 0xfffffef0, 4)` | Pointer subtraction or struct field offset access |
| 134 | `0x82d61e` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x1000030d, 4), (unique, 0x10000309, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 135 | `0x82d61e` | **CAST** | `(unique, 0x10000479, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x82d623` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000047d, 4), (register, 0x...` | Store value to memory address |
| 137 | `0x82d623` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x82d623` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x82d623` | **INT_ADD** | `(unique, 0x10000315, 4)` | `(unique, 0x10000104, 4), (const, 0xffffffec, 4)` | Integer addition |
| 140 | `0x82d623` | **PTRSUB** | `(unique, 0x10000319, 4)` | `(register, 0x10, 4), (const, 0xfffffef0, 4)` | Pointer subtraction or struct field offset access |
| 141 | `0x82d623` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x10000319, 4), (unique, 0x10000315, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 142 | `0x82d623` | **CAST** | `(unique, 0x1000047d, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x82d624` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000445, 4), (const, 0x29, 1)` | Store value to memory address |
| 144 | `0x82d624` | **CALL** | `` | `(ram, 0x826590, 8)` | Direct function call |
| 145 | `0x82d624` | **INDIRECT** | `(ram, 0x8e2eb4, 4)` | `(ram, 0x8e2eb4, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x82d624` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x82d624` | **INDIRECT** | `(ram, 0xc9ac58, 4)` | `(ram, 0xc9ac58, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x82d624` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x82d624` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x82d624` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x82d624` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x82d624` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x82d624` | **INT_ADD** | `(unique, 0x10000321, 4)` | `(unique, 0x10000104, 4), (const, 0xffffffe8, 4)` | Integer addition |
| 154 | `0x82d624` | **PTRSUB** | `(unique, 0x10000325, 4)` | `(register, 0x10, 4), (const, 0xfffffef0, 4)` | Pointer subtraction or struct field offset access |
| 155 | `0x82d624` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x10000325, 4), (unique, 0x10000321, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 156 | `0x82d624` | **PTRADD** | `(unique, 0x10000445, 4)` | `(register, 0x10, 4), (const, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 157 | `0x82d624` | **PTRADD** | `(unique, 0x10000449, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 158 | `0x82d624` | **PTRADD** | `(unique, 0x1000044d, 4)` | `(register, 0x10, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 159 | `0x82d624` | **PTRADD** | `(unique, 0x10000451, 4)` | `(register, 0x10, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 160 | `0x82d624` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000449, 4), (const, 0xd6, 1)` | Store value to memory address |
| 161 | `0x82d624` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000044d, 4), (const, 0x82, 1)` | Store value to memory address |
| 162 | `0x82d624` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000451, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 163 | `0x82d629` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000481, 4), (register, 0x...` | Store value to memory address |
| 164 | `0x82d629` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x82d629` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x82d629` | **INT_ADD** | `(unique, 0x1000032d, 4)` | `(unique, 0x10000104, 4), (const, 0xffffffe8, 4)` | Integer addition |
| 167 | `0x82d629` | **PTRSUB** | `(unique, 0x10000331, 4)` | `(register, 0x10, 4), (const, 0xfffffef0, 4)` | Pointer subtraction or struct field offset access |
| 168 | `0x82d629` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x10000331, 4), (unique, 0x1000032d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 169 | `0x82d629` | **CAST** | `(unique, 0x10000481, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x82d62a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000485, 4), (register, 0x...` | Store value to memory address |
| 171 | `0x82d62a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x82d62a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x82d62a` | **INT_ADD** | `(unique, 0x10000339, 4)` | `(unique, 0x10000104, 4), (const, 0xffffffe4, 4)` | Integer addition |
| 174 | `0x82d62a` | **PTRSUB** | `(unique, 0x1000033d, 4)` | `(register, 0x10, 4), (const, 0xfffffef0, 4)` | Pointer subtraction or struct field offset access |
| 175 | `0x82d62a` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x1000033d, 4), (unique, 0x10000339, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 176 | `0x82d62a` | **CAST** | `(unique, 0x10000485, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x82d62b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000455, 4), (const, 0x30, 1)` | Store value to memory address |
| 178 | `0x82d62b` | **CALL** | `` | `(ram, 0x8265a0, 8)` | Direct function call |
| 179 | `0x82d62b` | **INDIRECT** | `(ram, 0x8e2eb4, 4)` | `(ram, 0x8e2eb4, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x82d62b` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x82d62b` | **INDIRECT** | `(ram, 0xc9ac58, 4)` | `(ram, 0xc9ac58, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x82d62b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x82d62b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x82d62b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x82d62b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x82d62b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x82d62b` | **INT_ADD** | `(unique, 0x10000345, 4)` | `(unique, 0x10000104, 4), (const, 0xffffffe0, 4)` | Integer addition |
| 188 | `0x82d62b` | **PTRSUB** | `(unique, 0x10000349, 4)` | `(register, 0x10, 4), (const, 0xfffffef0, 4)` | Pointer subtraction or struct field offset access |
| 189 | `0x82d62b` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x10000349, 4), (unique, 0x10000345, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 190 | `0x82d62b` | **PTRADD** | `(unique, 0x10000455, 4)` | `(register, 0x10, 4), (const, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 191 | `0x82d62b` | **PTRADD** | `(unique, 0x10000459, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 192 | `0x82d62b` | **PTRADD** | `(unique, 0x1000045d, 4)` | `(register, 0x10, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 193 | `0x82d62b` | **PTRADD** | `(unique, 0x10000461, 4)` | `(register, 0x10, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 194 | `0x82d62b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000459, 4), (const, 0xd6, 1)` | Store value to memory address |
| 195 | `0x82d62b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000045d, 4), (const, 0x82, 1)` | Store value to memory address |
| 196 | `0x82d62b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000461, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 197 | `0x82d630` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000489, 4), (unique, 0x10...` | Store value to memory address |
| 198 | `0x82d630` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x82d630` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x82d630` | **PTRSUB** | `(unique, 0x10000211, 4)` | `(const, 0x0, 4), (const, 0x88c210, 4)` | Pointer subtraction or struct field offset access |
| 201 | `0x82d630` | **INT_ADD** | `(unique, 0x10000351, 4)` | `(unique, 0x10000104, 4), (const, 0xffffffe0, 4)` | Integer addition |
| 202 | `0x82d630` | **PTRSUB** | `(unique, 0x10000355, 4)` | `(register, 0x10, 4), (const, 0xfffffef0, 4)` | Pointer subtraction or struct field offset access |
| 203 | `0x82d630` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x10000355, 4), (unique, 0x10000351, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 204 | `0x82d630` | **CAST** | `(unique, 0x10000489, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x82d635` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000491, 4), (register, 0x...` | Store value to memory address |
| 206 | `0x82d635` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x82d635` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x82d635` | **PTRSUB** | `(unique, 0x10000361, 4)` | `(register, 0x10, 4), (const, 0xfffffecc, 4)` | Pointer subtraction or struct field offset access |
| 209 | `0x82d635` | **INT_ADD** | `(register, 0x10, 4)` | `(unique, 0x1000048d, 4), (unique, 0x10000104, 4)` | Integer addition |
| 210 | `0x82d635` | **CAST** | `(unique, 0x1000048d, 4)` | `(unique, 0x10000361, 4)` | Type cast without changing bit representation |
| 211 | `0x82d635` | **CAST** | `(unique, 0x10000491, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x82d636` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x82d63b, 4)` | Store value to memory address |
| 213 | `0x82d636` | **CALL** | `` | `(ram, 0x8265a0, 8)` | Direct function call |
| 214 | `0x82d636` | **INDIRECT** | `(ram, 0x8e2eb4, 4)` | `(ram, 0x8e2eb4, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x82d636` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x82d636` | **INDIRECT** | `(ram, 0xc9ac58, 4)` | `(ram, 0xc9ac58, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x82d636` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x82d636` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x82d636` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x82d636` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x82d636` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x82d636` | **PTRSUB** | `(unique, 0x1000036d, 4)` | `(register, 0x10, 4), (const, 0xfffffec8, 4)` | Pointer subtraction or struct field offset access |
| 223 | `0x82d636` | **INT_ADD** | `(unique, 0x10000499, 4)` | `(unique, 0x10000495, 4), (unique, 0x10000104, 4)` | Integer addition |
| 224 | `0x82d636` | **CAST** | `(unique, 0x10000495, 4)` | `(unique, 0x1000036d, 4)` | Type cast without changing bit representation |
| 225 | `0x82d636` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000499, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x82d63b` | **INT_ADD** | `(unique, 0x1000049d, 4)` | `(register, 0x18, 4), (const, 0x8e3484, 4)` | Integer addition |
| 227 | `0x82d63b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 228 | `0x82d63b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 229 | `0x82d63b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x82d63b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x82d63b` | **PTRSUB** | `(unique, 0x10000379, 4)` | `(register, 0x10, 4), (const, 0xfffffec8, 4)` | Pointer subtraction or struct field offset access |
| 232 | `0x82d63b` | **INT_ADD** | `(unique, 0x100004a5, 4)` | `(unique, 0x100004a1, 4), (unique, 0x10000104, 4)` | Integer addition |
| 233 | `0x82d63b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000049d, 4)` | Type cast without changing bit representation |
| 234 | `0x82d63b` | **CAST** | `(unique, 0x100004a1, 4)` | `(unique, 0x10000379, 4)` | Type cast without changing bit representation |
| 235 | `0x82d63b` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100004a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x82d641` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100004a9, 4), (register, 0x...` | Store value to memory address |
| 237 | `0x82d641` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x82d641` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x82d641` | **PTRSUB** | `(unique, 0x10000385, 4)` | `(register, 0x10, 4), (const, 0xfffffec4, 4)` | Pointer subtraction or struct field offset access |
| 240 | `0x82d641` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x10000385, 4), (unique, 0x10000104, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 241 | `0x82d641` | **CAST** | `(unique, 0x100004a9, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x82d642` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x82d647, 4)` | Store value to memory address |
| 243 | `0x82d642` | **CALL** | `` | `(ram, 0x8265a0, 8)` | Direct function call |
| 244 | `0x82d642` | **INDIRECT** | `(ram, 0x8e2eb4, 4)` | `(ram, 0x8e2eb4, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x82d642` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x82d642` | **INDIRECT** | `(ram, 0xc9ac58, 4)` | `(ram, 0xc9ac58, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x82d642` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x82d642` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x82d642` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x82d642` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x82d642` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x82d642` | **INT_ADD** | `(unique, 0x100003d9, 4)` | `(unique, 0x10000104, 4), (const, 0x8, 4)` | Integer addition |
| 253 | `0x82d642` | **PTRSUB** | `(unique, 0x100003dd, 4)` | `(register, 0x10, 4), (const, 0xfffffeb8, 4)` | Pointer subtraction or struct field offset access |
| 254 | `0x82d642` | **INT_ADD** | `(unique, 0x100004b1, 4)` | `(unique, 0x100004ad, 4), (unique, 0x100003d9, 4)` | Integer addition |
| 255 | `0x82d642` | **CAST** | `(unique, 0x100004ad, 4)` | `(unique, 0x100003dd, 4)` | Type cast without changing bit representation |
| 256 | `0x82d642` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100004b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 257 | `0x82d647` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x12010, 4)` | Store value to memory address |
| 258 | `0x82d647` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x82d647` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x82d647` | **INT_ADD** | `(unique, 0x100003e9, 4)` | `(unique, 0x10000104, 4), (const, 0x8, 4)` | Integer addition |
| 261 | `0x82d647` | **PTRSUB** | `(unique, 0x100003ed, 4)` | `(register, 0x10, 4), (const, 0xfffffeb8, 4)` | Pointer subtraction or struct field offset access |
| 262 | `0x82d647` | **INT_ADD** | `(unique, 0x100004b9, 4)` | `(unique, 0x100004b5, 4), (unique, 0x100003e9, 4)` | Integer addition |
| 263 | `0x82d647` | **CAST** | `(unique, 0x100004b5, 4)` | `(unique, 0x100003ed, 4)` | Type cast without changing bit representation |
| 264 | `0x82d647` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100004b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 265 | `0x82d64c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0x100002...` | Store value to memory address |
| 266 | `0x82d64c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x82d64c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x82d64c` | **COPY** | `(unique, 0x1000020d, 4)` | `(const, 0x88c1e8, 4)` | Direct copy/assignment of a value |
| 269 | `0x82d64c` | **INT_ADD** | `(unique, 0x100003f9, 4)` | `(unique, 0x10000104, 4), (const, 0x4, 4)` | Integer addition |
| 270 | `0x82d64c` | **PTRSUB** | `(unique, 0x100003fd, 4)` | `(register, 0x10, 4), (const, 0xfffffeb8, 4)` | Pointer subtraction or struct field offset access |
| 271 | `0x82d64c` | **INT_ADD** | `(unique, 0x100004c1, 4)` | `(unique, 0x100004bd, 4), (unique, 0x100003f9, 4)` | Integer addition |
| 272 | `0x82d64c` | **CAST** | `(unique, 0x100004bd, 4)` | `(unique, 0x100003fd, 4)` | Type cast without changing bit representation |
| 273 | `0x82d64c` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100004c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 274 | `0x82d651` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100004d1, 4), (register, 0x...` | Store value to memory address |
| 275 | `0x82d651` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x82d651` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x82d651` | **PTRSUB** | `(unique, 0x1000040d, 4)` | `(register, 0x10, 4), (const, 0xfffffeb8, 4)` | Pointer subtraction or struct field offset access |
| 278 | `0x82d651` | **INT_ADD** | `(register, 0x10, 4)` | `(unique, 0x100004c5, 4), (unique, 0x10000104, 4)` | Integer addition |
| 279 | `0x82d651` | **PTRSUB** | `(unique, 0x1000041d, 4)` | `(register, 0x10, 4), (const, 0xfffffeb8, 4)` | Pointer subtraction or struct field offset access |
| 280 | `0x82d651` | **INT_ADD** | `(unique, 0x100004cd, 4)` | `(unique, 0x100004c9, 4), (unique, 0x10000104, 4)` | Integer addition |
| 281 | `0x82d651` | **CAST** | `(unique, 0x100004c5, 4)` | `(unique, 0x1000040d, 4)` | Type cast without changing bit representation |
| 282 | `0x82d651` | **CAST** | `(unique, 0x100004c9, 4)` | `(unique, 0x1000041d, 4)` | Type cast without changing bit representation |
| 283 | `0x82d651` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100004cd, 4)` | Type cast without changing bit representation |
| 284 | `0x82d651` | **CAST** | `(unique, 0x100004d1, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 285 | `0x82d652` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x82d657, 4)` | Store value to memory address |
| 286 | `0x82d652` | **CALL** | `` | `(ram, 0x835177, 8), (unique, 0x1000006c, 4), (unique, 0x1...` | Direct function call |
| 287 | `0x82d652` | **LOAD** | `(unique, 0x1000006c, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 288 | `0x82d652` | **LOAD** | `(unique, 0x10000074, 4)` | `(const, 0x1a1, 4), (unique, 0x10000070, 4)` | Load value from memory address |
| 289 | `0x82d652` | **LOAD** | `(unique, 0x1000007c, 4)` | `(const, 0x1a1, 4), (unique, 0x10000078, 4)` | Load value from memory address |
| 290 | `0x82d652` | **INDIRECT** | `(ram, 0x8e2eb4, 4)` | `(ram, 0x8e2eb4, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x82d652` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x82d652` | **INDIRECT** | `(ram, 0xc9ac58, 4)` | `(ram, 0xc9ac58, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x82d652` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x82d652` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x82d652` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x82d652` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x82d652` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x82d652` | **PTRSUB** | `(unique, 0x100003b5, 4)` | `(register, 0x10, 4), (const, 0xfffffeb4, 4)` | Pointer subtraction or struct field offset access |
| 299 | `0x82d652` | **INT_ADD** | `(unique, 0x100004d9, 4)` | `(unique, 0x100004d5, 4), (unique, 0x10000104, 4)` | Integer addition |
| 300 | `0x82d652` | **INT_ADD** | `(unique, 0x10000429, 4)` | `(unique, 0x10000104, 4), (const, 0x4, 4)` | Integer addition |
| 301 | `0x82d652` | **PTRSUB** | `(unique, 0x1000042d, 4)` | `(register, 0x10, 4), (const, 0xfffffeb8, 4)` | Pointer subtraction or struct field offset access |
| 302 | `0x82d652` | **INT_ADD** | `(unique, 0x100004e1, 4)` | `(unique, 0x100004dd, 4), (unique, 0x10000429, 4)` | Integer addition |
| 303 | `0x82d652` | **INT_ADD** | `(unique, 0x10000439, 4)` | `(unique, 0x10000104, 4), (const, 0x8, 4)` | Integer addition |
| 304 | `0x82d652` | **PTRSUB** | `(unique, 0x1000043d, 4)` | `(register, 0x10, 4), (const, 0xfffffeb8, 4)` | Pointer subtraction or struct field offset access |
| 305 | `0x82d652` | **INT_ADD** | `(unique, 0x100004e9, 4)` | `(unique, 0x100004e5, 4), (unique, 0x10000439, 4)` | Integer addition |
| 306 | `0x82d652` | **CAST** | `(unique, 0x100004d5, 4)` | `(unique, 0x100003b5, 4)` | Type cast without changing bit representation |
| 307 | `0x82d652` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100004d9, 4)` | Type cast without changing bit representation |
| 308 | `0x82d652` | **CAST** | `(unique, 0x100004dd, 4)` | `(unique, 0x1000042d, 4)` | Type cast without changing bit representation |
| 309 | `0x82d652` | **CAST** | `(unique, 0x10000070, 4)` | `(unique, 0x100004e1, 4)` | Type cast without changing bit representation |
| 310 | `0x82d652` | **CAST** | `(unique, 0x100004e5, 4)` | `(unique, 0x1000043d, 4)` | Type cast without changing bit representation |
| 311 | `0x82d652` | **CAST** | `(unique, 0x10000078, 4)` | `(unique, 0x100004e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 312 | `0x82d65a` | **BRANCH** | `` | `(ram, 0x82d681, 1)` | Unconditional jump to target address |
| | | | | | |
| 313 | `0x82d65c` | **COPY** | `(stack, 0xfffffffffffffee0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 314 | `0x82d65d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 315 | `0x82d661` | **INT_ADD** | `(unique, 0x10000465, 4)` | `(register, 0x18, 4), (const, 0x8e3484, 4)` | Integer addition |
| 316 | `0x82d661` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000465, 4)` | Type cast without changing bit representation |
| | | | | | |
| 317 | `0x82d667` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000469, 4)` | Load value from memory address |
| 318 | `0x82d667` | **CAST** | `(unique, 0x10000469, 4)` | `(unique, 0x10000465, 4)` | Type cast without changing bit representation |
| | | | | | |
| 319 | `0x82d669` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x826330, 8), (unique, 0x17200, 4)` | Direct function call |
| 320 | `0x82d669` | **INDIRECT** | `(ram, 0x8e2eb4, 4)` | `(ram, 0x8e2eb4, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x82d669` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x82d669` | **INDIRECT** | `(ram, 0xc9ac58, 4)` | `(ram, 0xc9ac58, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x82d669` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x82d669` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(unique, 0x6600, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x82d669` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x82d669` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 327 | `0x82d670` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 328 | `0x82d674` | **COPY** | `(stack, 0xfffffffffffffecc, 4)` | `(const, 0x82d67a, 4)` | Direct copy/assignment of a value |
| 329 | `0x82d674` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8581b8, 8), (const, 0xfffffff4, 4)` | Direct function call |
| 330 | `0x82d674` | **INDIRECT** | `(ram, 0x8e2eb4, 4)` | `(ram, 0x8e2eb4, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x82d674` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x82d674` | **INDIRECT** | `(ram, 0xc9ac58, 4)` | `(ram, 0xc9ac58, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x82d674` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x82d674` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x82d674` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(unique, 0x17200, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x82d674` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(register, 0x0, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x82d674` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x82d674` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x82d674` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 340 | `0x82d67b` | **COPY** | `(stack, 0xfffffffffffffecc, 4)` | `(const, 0x82d681, 4)` | Direct copy/assignment of a value |
| 341 | `0x82d67b` | **CALL** | `` | `(ram, 0x8581cc, 8), (register, 0x0, 4), (stack, 0xfffffff...` | Direct function call |
| 342 | `0x82d67b` | **INDIRECT** | `(ram, 0x8e2eb4, 4)` | `(ram, 0x8e2eb4, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x82d67b` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x82d67b` | **INDIRECT** | `(ram, 0xc9ac58, 4)` | `(ram, 0xc9ac58, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x82d67b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x82d67b` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x82d67b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 348 | `0x82d681` | **MULTIEQUAL** | `(ram, 0x8e2eb4, 4)` | `(ram, 0x8e2eb4, 4), (ram, 0x8e2eb4, 4), (ram, 0x8e2eb4, 4...` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x82d681` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4...` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x82d681` | **MULTIEQUAL** | `(ram, 0xc9ac58, 4)` | `(ram, 0xc9ac58, 4), (ram, 0xc9ac58, 4), (ram, 0xc9ac58, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 351 | `0x82d696` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 352 | `0x82d696` | **COPY** | `(ram, 0x8e2eb4, 4)` | `(ram, 0x8e2eb4, 4)` | Direct copy/assignment of a value |
| 353 | `0x82d696` | **COPY** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4)` | Direct copy/assignment of a value |
| 354 | `0x82d696` | **COPY** | `(ram, 0xc9ac58, 4)` | `(ram, 0xc9ac58, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_XOR** | Bitwise exclusive OR |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |