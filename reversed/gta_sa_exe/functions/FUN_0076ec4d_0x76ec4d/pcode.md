# P-code Listing: `FUN_0076ec4d`

> **Function:** `FUN_0076ec4d` | **Entry:** `0x76ec4d` | **Total ops:** 146

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0076e464` | `0x76e464` | — | [method.md](../FUN_0076e464_0x76e464/method.md) | No |
| `FUN_00825c29` | `0x825c29` | — | [method.md](../FUN_00825c29_0x825c29/method.md) | No |
| `FUN_00825bd3` | `0x825bd3` | — | [method.md](../FUN_00825bd3_0x825bd3/method.md) | No |
| `FUN_0076e5a5` | `0x76e5a5` | — | [method.md](../FUN_0076e5a5_0x76e5a5/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined1 * | undefined1 | — |
| undefined4 | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76ec55` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x76ec5a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x76ec60` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x76ec6c` | **COPY** | `(register, 0xc, 4)` | `(const, 0xffe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x76ec6e` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x76ec74` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0xffe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x76ec77` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x76e464, 8), (stack, 0xc, 4), (unique, 0x6600, 4)` | Direct function call |
| 6 | `0x76ec77` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x76ec77` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x76ec7c` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 9 | `0x76ec7e` | **CBRANCH** | `` | `(ram, 0x76eda9, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x76ec87` | **INT_ADD** | `(unique, 0x10000118, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 11 | `0x76ec87` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x76ec87` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000118, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x76ec8d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x1000011c, 4), (const, 0x4, 4)` | Integer multiplication |
| 14 | `0x76ec8d` | **INT_ADD** | `(unique, 0x10000120, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 15 | `0x76ec8d` | **CAST** | `(unique, 0x1000011c, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| 16 | `0x76ec8d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000120, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x76ec90` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 18 | `0x76ec94` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 19 | `0x76ec97` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xf, 4)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x76ec9a` | **CBRANCH** | `` | `(ram, 0x76ecae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x76ec9f` | **INT_ADD** | `(unique, 0x1000012c, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 22 | `0x76ec9f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000012c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x76eca2` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x8777b8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x76ecac` | **BRANCH** | `` | `(ram, 0x76ecf2, 1)` | Unconditional jump to target address |
| 25 | `0x76ecac` | **COPY** | `(unique, 0x10000110, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x76ecb1` | **INT_ADD** | `(unique, 0x10000124, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 27 | `0x76ecb1` | **CAST** | `(register, 0xc, 4)` | `(unique, 0x10000124, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x76ecba` | **INT_ADD** | `(unique, 0x10000128, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 29 | `0x76ecba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x76ecba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000128, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x76ecbd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x76ecbf` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x877990, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 33 | `0x76ecc6` | **CBRANCH** | `` | `(ram, 0x76eda7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x76eccc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x76ecce` | **CBRANCH** | `` | `(ram, 0x76eda7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x76ecd4` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 37 | `0x76ecd6` | **CBRANCH** | `` | `(ram, 0x76eda7, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x76ecdc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000046, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 39 | `0x76ecdc` | **INT_AND** | `(unique, 0x10000046, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Bitwise AND |
| | | | | | |
| 40 | `0x76ecdf` | **CBRANCH** | `` | `(ram, 0x76ecea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x76ece1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000004a, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 42 | `0x76ece1` | **INT_AND** | `(unique, 0x1000004a, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Bitwise AND |
| | | | | | |
| 43 | `0x76ece4` | **CBRANCH** | `` | `(ram, 0x76eda7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x76eced` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Bitwise OR |
| | | | | | |
| 45 | `0x76ecf0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x4, 4)` | Store value to memory address |
| 46 | `0x76ecf0` | **COPY** | `(unique, 0x10000114, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x76ecf2` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000110, 4), (unique, 0x10000114, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x76ecf2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x76ecf2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 50 | `0x76ecf5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 51 | `0x76ecf7` | **CBRANCH** | `` | `(ram, 0x76ed4c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x76ecf9` | **INT_ADD** | `(unique, 0x10000130, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| 53 | `0x76ecf9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x76ecf9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000130, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x76ecfc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 56 | `0x76ecfe` | **CBRANCH** | `` | `(ram, 0x76ed2a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x76ed06` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 58 | `0x76ed0e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x825c29, 8), (unique, 0x6800, 4), (const, 0xffe, 4...` | Direct function call |
| 59 | `0x76ed0e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x76ed0e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x76ed0e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x76ed0e` | **PTRSUB** | `(unique, 0x100000c8, 4)` | `(const, 0x0, 4), (const, 0x85c714, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 63 | `0x76ed16` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 64 | `0x76ed18` | **CBRANCH** | `` | `(ram, 0x76ed1c, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x76ed1a` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x76ed1c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 67 | `0x76ed1e` | **PTRSUB** | `(unique, 0x100000e8, 4)` | `(register, 0x10, 4), (const, 0xffffeff0, 4)` | Pointer subtraction or struct field offset access |
| 68 | `0x76ed1e` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100000e8, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x76ed25` | **INT_SUB** | `(register, 0xc, 4)` | `(const, 0xffe, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 70 | `0x76ed2a` | **INT_ADD** | `(unique, 0x10000134, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 71 | `0x76ed2a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x76ed2a` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x76ed2a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6800, 4), (unique, 0x7d00, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x76ed2a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x76ed2a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x76ed2a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x76ed2a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000134, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x76ed2d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 79 | `0x76ed2f` | **CBRANCH** | `` | `(ram, 0x76ed32, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x76ed31` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x76ed32` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 82 | `0x76ed3a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x825c29, 8), (register, 0x18, 4), (register, 0xc, ...` | Direct function call |
| 83 | `0x76ed3a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x76ed3a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x76ed3a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x76ed3a` | **COPY** | `(unique, 0x100000cc, 4)` | `(const, 0x877b80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x76ed42` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 88 | `0x76ed44` | **CBRANCH** | `` | `(ram, 0x76ed48, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 89 | `0x76ed44` | **COPY** | `(unique, 0x100000f8, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x76ed46` | **COPY** | `(unique, 0x100000fc, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x76ed48` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 92 | `0x76ed48` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000f8, 4), (unique, 0x100000fc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 93 | `0x76ed4a` | **INT_SUB** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 94 | `0x76ed4c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 95 | `0x76ed4c` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x76ed4c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6800, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x76ed4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x76ed4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x76ed4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 100 | `0x76ed50` | **CBRANCH** | `` | `(ram, 0x76ed71, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x76ed5f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x825c29, 8), (register, 0x18, 4), (register, 0xc, ...` | Direct function call |
| 102 | `0x76ed5f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x76ed5f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x76ed5f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x76ed5f` | **COPY** | `(unique, 0x100000d0, 4)` | `(const, 0x877b88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x76ed67` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 107 | `0x76ed69` | **CBRANCH** | `` | `(ram, 0x76ed6d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 108 | `0x76ed69` | **COPY** | `(unique, 0x10000108, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x76ed6b` | **COPY** | `(unique, 0x1000010c, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x76ed6d` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 111 | `0x76ed6d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000108, 4), (unique, 0x1000010c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 112 | `0x76ed6f` | **INT_SUB** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 113 | `0x76ed71` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x76ed71` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x76ed71` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x76ed71` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x76ed71` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x76ed71` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 119 | `0x76ed7a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x825bd3, 8), (register, 0x18, 4), (register, 0xc, ...` | Direct function call |
| 120 | `0x76ed7a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x76ed7a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x76ed7a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 123 | `0x76ed82` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 124 | `0x76ed84` | **CBRANCH** | `` | `(ram, 0x76ed88, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 125 | `0x76ed84` | **COPY** | `(unique, 0x10000100, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x76ed86` | **COPY** | `(unique, 0x10000104, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x76ed88` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000100, 4), (unique, 0x10000104, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 128 | `0x76ed8b` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 129 | `0x76ed90` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 130 | `0x76ed90` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 131 | `0x76ed90` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 132 | `0x76ed94` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0xa, 1)` | Store value to memory address |
| | | | | | |
| 133 | `0x76ed97` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff8, 4)` | Load value from memory address |
| 134 | `0x76ed97` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 135 | `0x76ed97` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff8, 4), (uniqu...` | Store value to memory address |
| | | | | | |
| 136 | `0x76ed99` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 137 | `0x76eda0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x76e5a5, 8), (unique, 0x6800, 4)` | Direct function call |
| 138 | `0x76eda0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x76eda0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x76eda0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 141 | `0x76eda5` | **BRANCH** | `` | `(ram, 0x76eda9, 1)` | Unconditional jump to target address |
| | | | | | |
| 142 | `0x76eda9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x76eda9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 144 | `0x76edad` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 145 | `0x76edad` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SUB** | Integer subtraction |
| **RETURN** | Return from current function |