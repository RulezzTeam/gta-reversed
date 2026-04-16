# P-code Listing: `thunk_FUN_0156e620`

> **Function:** `thunk_FUN_0156e620` | **Entry:** `0x45ad40` | **Total ops:** 256

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `FUN_00571a00` | `0x571a00` | — | [method.md](../FUN_00571a00_0x571a00/method.md) | No |
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |
| `FUN_00cb73e0` | `0xcb73e0` | — | [method.md](../FUN_00cb73e0_0xcb73e0/method.md) | No |
| `?` | `(const, 0x11, 4)` | — | — | No |
| `?` | `(const, 0x12, 4)` | — | — | No |
| `FUN_0050c7c0` | `0x50c7c0` | — | [method.md](../FUN_0050c7c0_0x50c7c0/method.md) | No |
| `FUN_0050c1b0` | `0x50c1b0` | — | [method.md](../FUN_0050c1b0_0x50c1b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| undefined4 | undefined4 | — |
| byte | byte | — |
| int | int | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x156e621` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1 | `0x156e62e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x156e62e` | **PTRSUB** | `(unique, 0x100000c5, 4)` | `(const, 0x0, 4), (const, 0xb7ce48, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x156e62e` | **INT_MULT** | `(unique, 0x100000dd, 4)` | `(register, 0x0, 4), (const, 0x64, 4)` | Integer multiplication |
| 4 | `0x156e62e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000c5, 4), (unique, 0x100000dd, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x156e637` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x156e63e` | **COPY** | `(unique, 0x100000c4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x156e642` | **CBRANCH** | `` | `(ram, 0x156e66a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x156e644` | **INT_ADD** | `(unique, 0x10000109, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 9 | `0x156e644` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x156e644` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000109, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x156e647` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 12 | `0x156e64a` | **INT_OR** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x18, 1)` | Bitwise OR |
| | | | | | |
| 13 | `0x156e64d` | **INT_ADD** | `(unique, 0x1000010d, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 14 | `0x156e64d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 15 | `0x156e64d` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x156e64d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x156e650` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 18 | `0x156e65d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 19 | `0x156e65d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer inequality comparison (!=) |
| 20 | `0x156e65d` | **PTRSUB** | `(unique, 0x100000c9, 4)` | `(const, 0x0, 4), (const, 0xb7ce48, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x156e65d` | **INT_MULT** | `(unique, 0x100000e5, 4)` | `(register, 0x8, 4), (const, 0x64, 4)` | Integer multiplication |
| 22 | `0x156e65d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000c9, 4), (unique, 0x100000e5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x156e663` | **CBRANCH** | `` | `(ram, 0x156e66a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x156e665` | **COPY** | `(unique, 0x100000c3, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x156e66a` | **INT_ADD** | `(unique, 0x10000111, 4)` | `(stack, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 26 | `0x156e66a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x156e66a` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x156e66a` | **MULTIEQUAL** | `(unique, 0x100000c1, 1)` | `(unique, 0x100000c4, 1), (unique, 0x100000c4, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x156e66a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000111, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x156e66d` | **INT_ADD** | `(unique, 0x10000115, 4)` | `(stack, 0x4, 4), (const, 0x428, 4)` | Integer addition |
| 31 | `0x156e66d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 32 | `0x156e66d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000115, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x156e673` | **INT_ADD** | `(unique, 0x10000119, 4)` | `(stack, 0x4, 4), (const, 0x42d, 4)` | Integer addition |
| 34 | `0x156e673` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 35 | `0x156e673` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000119, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x156e679` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 37 | `0x156e67b` | **INT_OR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x40, 1)` | Bitwise OR |
| | | | | | |
| 38 | `0x156e67d` | **INT_OR** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise OR |
| | | | | | |
| 39 | `0x156e680` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 40 | `0x156e680` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 41 | `0x156e683` | **INT_ADD** | `(unique, 0x1000011d, 4)` | `(stack, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 42 | `0x156e683` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 43 | `0x156e683` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x156e683` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x156e686` | **INT_ADD** | `(unique, 0x10000121, 4)` | `(stack, 0x4, 4), (const, 0x428, 4)` | Integer addition |
| 46 | `0x156e686` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 1)` | Store value to memory address |
| 47 | `0x156e686` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x156e686` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000121, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x156e68e` | **INT_ADD** | `(unique, 0x10000125, 4)` | `(stack, 0x4, 4), (const, 0x3ba, 4)` | Integer addition |
| 50 | `0x156e68e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 51 | `0x156e68e` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x156e68e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000125, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x156e694` | **INT_ADD** | `(unique, 0x10000129, 4)` | `(stack, 0x4, 4), (const, 0x3bb, 4)` | Integer addition |
| 54 | `0x156e694` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 55 | `0x156e694` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x156e694` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000129, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x156e69a` | **INT_ADD** | `(unique, 0x1000012d, 4)` | `(stack, 0x4, 4), (const, 0x3b9, 4)` | Integer addition |
| 58 | `0x156e69a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 59 | `0x156e69a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x156e69a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000012d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x156e6a0` | **INT_ADD** | `(unique, 0x10000131, 4)` | `(stack, 0x4, 4), (const, 0x3c8, 4)` | Integer addition |
| 62 | `0x156e6a0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x4110000...` | Store value to memory address |
| 63 | `0x156e6a0` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x156e6a0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000131, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x156e6aa` | **INT_ADD** | `(unique, 0x10000135, 4)` | `(stack, 0x4, 4), (const, 0x3d0, 4)` | Integer addition |
| 66 | `0x156e6aa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x9, 1)` | Store value to memory address |
| 67 | `0x156e6aa` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x156e6aa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000135, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x156e6b1` | **INT_ADD** | `(unique, 0x10000139, 4)` | `(stack, 0x4, 4), (const, 0x3b7, 4)` | Integer addition |
| 70 | `0x156e6b1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 71 | `0x156e6b1` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x156e6b1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000139, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x156e6b7` | **INT_ADD** | `(unique, 0x1000013d, 4)` | `(stack, 0x4, 4), (const, 0x3b8, 4)` | Integer addition |
| 74 | `0x156e6b7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 75 | `0x156e6b7` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x156e6b7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000013d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x156e6bd` | **CBRANCH** | `` | `(ram, 0x156e6c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x156e6bf` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x18, 1)` | Bitwise OR |
| | | | | | |
| 79 | `0x156e6c1` | **BRANCH** | `` | `(ram, 0x156e6c5, 1)` | Unconditional jump to target address |
| | | | | | |
| 80 | `0x156e6c3` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x100000b4, 1), (const, 0x8, 1)` | Bitwise OR |
| 81 | `0x156e6c3` | **INT_AND** | `(unique, 0x100000b4, 1)` | `(unique, 0x17000, 1), (const, 0xef, 1)` | Bitwise AND |
| | | | | | |
| 82 | `0x156e6c5` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 83 | `0x156e6c5` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 84 | `0x156e6c6` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x156e6c8` | **INT_ADD** | `(unique, 0x10000141, 4)` | `(stack, 0x4, 4), (const, 0x428, 4)` | Integer addition |
| 86 | `0x156e6c8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 87 | `0x156e6c8` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x156e6c8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000141, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x156e6ce` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x156e6d3, 4)` | Direct copy/assignment of a value |
| 90 | `0x156e6ce` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8)` | Direct function call |
| 91 | `0x156e6ce` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x156e6ce` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x156e6ce` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x156e6ce` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x156e6ce` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x156e6ce` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x156e6ce` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x156e6ce` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x156e6ce` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x156e6ce` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x156e6ce` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x156e6ce` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 103 | `0x156e6d6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 104 | `0x156e6d8` | **CBRANCH** | `` | `(ram, 0x156e6f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x156e6da` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x156e6db` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x156e6dd` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x156e6e2, 4)` | Direct copy/assignment of a value |
| 108 | `0x156e6dd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8)` | Direct function call |
| 109 | `0x156e6dd` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x156e6dd` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x156e6dd` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x156e6dd` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x156e6dd` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x156e6dd` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x156e6dd` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x156e6dd` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x156e6dd` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x156e6dd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x156e6dd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x156e6dd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 121 | `0x156e6e2` | **INT_ADD** | `(unique, 0x10000145, 4)` | `(register, 0x0, 4), (const, 0x36, 4)` | Integer addition |
| 122 | `0x156e6e2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x156e6e2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000145, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x156e6e5` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 125 | `0x156e6eb` | **INT_OR** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x48, 1)` | Bitwise OR |
| | | | | | |
| 126 | `0x156e6ee` | **INT_ADD** | `(unique, 0x10000149, 4)` | `(register, 0x0, 4), (const, 0x36, 4)` | Integer addition |
| 127 | `0x156e6ee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 128 | `0x156e6ee` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x156e6ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000149, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x156e6f1` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| 131 | `0x156e6f1` | **MULTIEQUAL** | `(register, 0x204, 1)` | `(register, 0x204, 1), (register, 0x204, 1)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x156e6f1` | **MULTIEQUAL** | `(register, 0x208, 1)` | `(register, 0x208, 1), (register, 0x208, 1)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x156e6f1` | **MULTIEQUAL** | `(register, 0x209, 1)` | `(register, 0x209, 1), (register, 0x209, 1)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x156e6f1` | **MULTIEQUAL** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (register, 0x20d, 1)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x156e6f1` | **MULTIEQUAL** | `(register, 0x211, 1)` | `(register, 0x211, 1), (register, 0x211, 1)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x156e6f1` | **MULTIEQUAL** | `(register, 0x212, 1)` | `(register, 0x212, 1), (register, 0x212, 1)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x156e6f1` | **MULTIEQUAL** | `(register, 0x213, 1)` | `(register, 0x213, 1), (register, 0x213, 1)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x156e6f1` | **MULTIEQUAL** | `(register, 0x214, 1)` | `(register, 0x214, 1), (register, 0x214, 1)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x156e6f1` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x156e6f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 141 | `0x156e6fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 142 | `0x156e6fe` | **PTRSUB** | `(unique, 0x100000cd, 4)` | `(const, 0x0, 4), (const, 0xb7ce48, 4)` | Pointer subtraction or struct field offset access |
| 143 | `0x156e6fe` | **INT_MULT** | `(unique, 0x100000ed, 4)` | `(register, 0x0, 4), (const, 0x64, 4)` | Integer multiplication |
| 144 | `0x156e6fe` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000cd, 4), (unique, 0x100000ed, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 145 | `0x156e704` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 146 | `0x156e706` | **PTRSUB** | `(unique, 0x100000d1, 4)` | `(const, 0x0, 4), (const, 0xb7ce48, 4)` | Pointer subtraction or struct field offset access |
| 147 | `0x156e706` | **INT_MULT** | `(unique, 0x100000f5, 4)` | `(register, 0x0, 4), (const, 0x64, 4)` | Integer multiplication |
| 148 | `0x156e706` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000d1, 4), (unique, 0x100000f5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 149 | `0x156e70c` | **CBRANCH** | `` | `(ram, 0x156e714, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x156e70f` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x156e714, 4)` | Direct copy/assignment of a value |
| 151 | `0x156e70f` | **CALL** | `` | `(ram, 0x571a00, 8)` | Direct function call |
| 152 | `0x156e70f` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x156e70f` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x156e70f` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x156e70f` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x156e70f` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x156e70f` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x156e70f` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x156e70f` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x156e70f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x156e70f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x156e70f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x156e70f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x6800, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 164 | `0x156e714` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| 165 | `0x156e714` | **MULTIEQUAL** | `(register, 0x204, 1)` | `(register, 0x204, 1), (register, 0x204, 1)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x156e714` | **MULTIEQUAL** | `(register, 0x208, 1)` | `(register, 0x208, 1), (register, 0x208, 1)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x156e714` | **MULTIEQUAL** | `(register, 0x209, 1)` | `(register, 0x209, 1), (register, 0x209, 1)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x156e714` | **MULTIEQUAL** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (register, 0x20d, 1)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x156e714` | **MULTIEQUAL** | `(register, 0x211, 1)` | `(register, 0x211, 1), (register, 0x211, 1)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x156e714` | **MULTIEQUAL** | `(register, 0x212, 1)` | `(register, 0x212, 1), (register, 0x212, 1)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x156e714` | **MULTIEQUAL** | `(register, 0x213, 1)` | `(register, 0x213, 1), (register, 0x213, 1)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x156e714` | **MULTIEQUAL** | `(register, 0x214, 1)` | `(register, 0x214, 1), (register, 0x214, 1)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x156e714` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x156e714` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 175 | `0x156e721` | **PTRSUB** | `(unique, 0x100000d5, 4)` | `(const, 0x0, 4), (const, 0xb7ce48, 4)` | Pointer subtraction or struct field offset access |
| 176 | `0x156e721` | **INT_MULT** | `(unique, 0x100000fd, 4)` | `(register, 0x0, 4), (const, 0x64, 4)` | Integer multiplication |
| 177 | `0x156e721` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000d5, 4), (unique, 0x100000fd, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 178 | `0x156e72a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x4, 4)` | Store value to memory address |
| 179 | `0x156e72a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 180 | `0x156e72c` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x156e731, 4)` | Direct copy/assignment of a value |
| 181 | `0x156e72c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x571b70, 8)` | Direct function call |
| 182 | `0x156e72c` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x156e72c` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x156e72c` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x156e72c` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x156e72c` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x156e72c` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x156e72c` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x156e72c` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x156e72c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x156e72c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x156e72c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x156e72c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x6800, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 194 | `0x156e73a` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 195 | `0x156e73c` | **CBRANCH** | `` | `(ram, 0x156e742, 1), (unique, 0x100000c1, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 196 | `0x156e73e` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 197 | `0x156e740` | **BRANCH** | `` | `(ram, 0x156e755, 1)` | Unconditional jump to target address |
| | | | | | |
| 198 | `0x156e743` | **INT_AND** | `(unique, 0x44700, 1)` | `(register, 0x20d, 1), (const, 0x1, 1)` | Bitwise AND |
| 199 | `0x156e743` | **INT_ZEXT** | `(unique, 0x44800, 4)` | `(unique, 0x44700, 1)` | Zero-extend integer to a larger bit-width |
| 200 | `0x156e743` | **INT_MULT** | `(unique, 0x44900, 4)` | `(unique, 0x44800, 4), (const, 0x4000, 4)` | Integer multiplication |
| 201 | `0x156e743` | **INT_AND** | `(unique, 0x45200, 1)` | `(register, 0x209, 1), (const, 0x1, 1)` | Bitwise AND |
| 202 | `0x156e743` | **INT_ZEXT** | `(unique, 0x45300, 4)` | `(unique, 0x45200, 1)` | Zero-extend integer to a larger bit-width |
| 203 | `0x156e743` | **INT_MULT** | `(unique, 0x45400, 4)` | `(unique, 0x45300, 4), (const, 0x200, 4)` | Integer multiplication |
| 204 | `0x156e743` | **INT_OR** | `(unique, 0x45500, 4)` | `(unique, 0x44900, 4), (unique, 0x45400, 4)` | Bitwise OR |
| 205 | `0x156e743` | **INT_AND** | `(unique, 0x45600, 1)` | `(register, 0x208, 1), (const, 0x1, 1)` | Bitwise AND |
| 206 | `0x156e743` | **INT_ZEXT** | `(unique, 0x45700, 4)` | `(unique, 0x45600, 1)` | Zero-extend integer to a larger bit-width |
| 207 | `0x156e743` | **INT_MULT** | `(unique, 0x45800, 4)` | `(unique, 0x45700, 4), (const, 0x100, 4)` | Integer multiplication |
| 208 | `0x156e743` | **INT_OR** | `(unique, 0x45900, 4)` | `(unique, 0x45500, 4), (unique, 0x45800, 4)` | Bitwise OR |
| 209 | `0x156e743` | **INT_OR** | `(unique, 0x46100, 4)` | `(unique, 0x45900, 4), (const, 0x40, 4)` | Bitwise OR |
| 210 | `0x156e743` | **INT_AND** | `(unique, 0x46200, 1)` | `(register, 0x204, 1), (const, 0x1, 1)` | Bitwise AND |
| 211 | `0x156e743` | **INT_ZEXT** | `(unique, 0x46300, 4)` | `(unique, 0x46200, 1)` | Zero-extend integer to a larger bit-width |
| 212 | `0x156e743` | **INT_MULT** | `(unique, 0x46400, 4)` | `(unique, 0x46300, 4), (const, 0x10, 4)` | Integer multiplication |
| 213 | `0x156e743` | **INT_OR** | `(unique, 0x46500, 4)` | `(unique, 0x46100, 4), (unique, 0x46400, 4)` | Bitwise OR |
| 214 | `0x156e743` | **INT_OR** | `(unique, 0x46900, 4)` | `(unique, 0x46500, 4), (const, 0x4, 4)` | Bitwise OR |
| 215 | `0x156e743` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 216 | `0x156e743` | **INT_ZEXT** | `(unique, 0x46f00, 4)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 217 | `0x156e743` | **INT_MULT** | `(unique, 0x47000, 4)` | `(unique, 0x46f00, 4), (const, 0x200000, 4)` | Integer multiplication |
| 218 | `0x156e743` | **INT_OR** | `(unique, 0x47100, 4)` | `(unique, 0x46900, 4), (unique, 0x47000, 4)` | Bitwise OR |
| 219 | `0x156e743` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 220 | `0x156e743` | **INT_ZEXT** | `(unique, 0x47300, 4)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 221 | `0x156e743` | **INT_MULT** | `(unique, 0x47400, 4)` | `(unique, 0x47300, 4), (const, 0x100000, 4)` | Integer multiplication |
| 222 | `0x156e743` | **INT_OR** | `(unique, 0x47500, 4)` | `(unique, 0x47100, 4), (unique, 0x47400, 4)` | Bitwise OR |
| 223 | `0x156e743` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 224 | `0x156e743` | **INT_ZEXT** | `(unique, 0x47700, 4)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 225 | `0x156e743` | **INT_MULT** | `(unique, 0x47800, 4)` | `(unique, 0x47700, 4), (const, 0x80000, 4)` | Integer multiplication |
| 226 | `0x156e743` | **INT_OR** | `(unique, 0x47900, 4)` | `(unique, 0x47500, 4), (unique, 0x47800, 4)` | Bitwise OR |
| 227 | `0x156e743` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 228 | `0x156e743` | **INT_ZEXT** | `(unique, 0x47b00, 4)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 229 | `0x156e743` | **INT_MULT** | `(unique, 0x47c00, 4)` | `(unique, 0x47b00, 4), (const, 0x40000, 4)` | Integer multiplication |
| 230 | `0x156e743` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x47900, 4), (unique, 0x47c00, 4)` | Bitwise OR |
| 231 | `0x156e743` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 232 | `0x156e74f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcb73e0, 8), (unique, 0x100000d9, 4), (register, 0...` | Direct function call |
| 233 | `0x156e74f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x156e74f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x280, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x156e74f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x156e74f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x156e74f` | **PTRSUB** | `(unique, 0x100000d9, 4)` | `(const, 0x0, 4), (const, 0x1560094, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 238 | `0x156e752` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 239 | `0x156e752` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 240 | `0x156e755` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x12, 4)` | Direct copy/assignment of a value |
| 241 | `0x156e755` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x156e755` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x156e755` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 244 | `0x156e758` | **CALL** | `` | `(ram, 0x50c7c0, 8), (stack, 0x4, 4)` | Direct function call |
| 245 | `0x156e758` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x156e758` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x156e758` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x156e758` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 249 | `0x156e764` | **CALL** | `` | `(ram, 0x50c1b0, 8), (const, 0x1, 4)` | Direct function call |
| 250 | `0x156e764` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x156e764` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x156e764` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x156e764` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 254 | `0x156e76c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 255 | `0x156e76c` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **RETURN** | Return from current function |