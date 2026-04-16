# P-code Listing: `FUN_0056f4e0`

> **Function:** `FUN_0056f4e0` | **Entry:** `0x56f4e0` | **Total ops:** 417

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0054f560` | `0x54f560` | — | [method.md](../FUN_0054f560_0x54f560/method.md) | No |
| `FUN_0054f1b0` | `0x54f1b0` | — | [method.md](../FUN_0054f1b0_0x54f1b0/method.md) | No |
| `FUN_00534250` | `0x534250` | — | [method.md](../FUN_00534250_0x534250/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_006528f0` | `0x6528f0` | — | [method.md](../FUN_006528f0_0x6528f0/method.md) | No |
| `FUN_004082c0` | `0x4082c0` | — | [method.md](../FUN_004082c0_0x4082c0/method.md) | No |
| `FUN_005f3880` | `0x5f3880` | — | [method.md](../FUN_005f3880_0x5f3880/method.md) | No |
| `FUN_006f3ff0` | `0x6f3ff0` | — | [method.md](../FUN_006f3ff0_0x6f3ff0/method.md) | No |
| `FUN_0056dad0` | `0x56dad0` | — | [method.md](../FUN_0056dad0_0x56dad0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |
| float | float | — |
| undefined4[2] | undefined4[2 | — |
| float10 | float10 | — |
| byte | byte | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56f4e7` | **LOAD** | `(unique, 0x10000295, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 1 | `0x56f4e7` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000295, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x56f4ec` | **INT_EQUAL** | `(unique, 0x10000258, 1)` | `(unique, 0x10000254, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x56f4f2` | **CBRANCH** | `` | `(ram, 0x56f7c1, 1), (unique, 0x10000258, 1)` | Conditional branch based on boolean condition |
| 4 | `0x56f4f2` | **MULTIEQUAL** | `(unique, 0x10000254, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x56f4f2` | **MULTIEQUAL** | `(unique, 0x10000259, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x10000259, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x56f4f2` | **MULTIEQUAL** | `(unique, 0x1000025d, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x1000025d, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x56f4f2` | **MULTIEQUAL** | `(unique, 0x10000261, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x10000261, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x56f4f2` | **MULTIEQUAL** | `(unique, 0x10000265, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x10000265, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x56f4f2` | **MULTIEQUAL** | `(unique, 0x10000269, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0x10000269, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x56f4f2` | **MULTIEQUAL** | `(unique, 0x1000026d, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0x1000026d, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x56f4f2` | **MULTIEQUAL** | `(unique, 0x10000271, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0x10000271, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x56f4f2` | **MULTIEQUAL** | `(unique, 0x10000275, 4)` | `(stack, 0xffffffffffffffc8, 4), (unique, 0x10000275, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x56f4f2` | **MULTIEQUAL** | `(unique, 0x10000279, 2)` | `(ram, 0xb7cd78, 2), (unique, 0x10000279, 2), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x56f4f2` | **MULTIEQUAL** | `(unique, 0x1000027b, 4)` | `(ram, 0x858ca0, 4), (unique, 0x1000027b, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 15 | `0x56f510` | **LOAD** | `(unique, 0x10000299, 4)` | `(const, 0x1a1, 4), (unique, 0x10000254, 4)` | Load value from memory address |
| 16 | `0x56f510` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000299, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x56f519` | **LOAD** | `(unique, 0x10000291, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x56f519` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (unique, 0x10000279, 2)` | Integer equality comparison (==) |
| 19 | `0x56f519` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 20 | `0x56f519` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x10000291, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 21 | `0x56f51d` | **LOAD** | `(unique, 0x1000029d, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x56f51d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000254, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 23 | `0x56f51d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000029d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x56f524` | **CBRANCH** | `` | `(ram, 0x56f7b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x56f52a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100002a1, 4)` | Load value from memory address |
| 26 | `0x56f52a` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 27 | `0x56f52a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 28 | `0x56f52a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 29 | `0x56f52a` | **CAST** | `(unique, 0x100002a1, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x56f52e` | **CBRANCH** | `` | `(ram, 0x56f7b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x56f534` | **INT_ADD** | `(unique, 0x100002a9, 4)` | `(unique, 0x100002a5, 4), (const, 0x36, 4)` | Integer addition |
| 32 | `0x56f534` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x56f534` | **CAST** | `(unique, 0x100002a5, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 34 | `0x56f534` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x56f539` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 36 | `0x56f53c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 37 | `0x56f53f` | **CBRANCH** | `` | `(ram, 0x56f7b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x56f545` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 39 | `0x56f548` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| | | | | | |
| 40 | `0x56f54a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002ad, 4), (unique, 0x10...` | Store value to memory address |
| 41 | `0x56f54a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(unique, 0x1000027b, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x56f54a` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(unique, 0x10000279, 2), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x56f54a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 44 | `0x56f54a` | **CAST** | `(unique, 0x100002ad, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x56f54e` | **CBRANCH** | `` | `(ram, 0x56f7b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x56f554` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| | | | | | |
| 47 | `0x56f556` | **CBRANCH** | `` | `(ram, 0x56f7b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x56f55c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x56f55c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 50 | `0x56f55c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x56f55f` | **CBRANCH** | `` | `(ram, 0x56f574, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x56f563` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 53 | `0x56f563` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x56f563` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x56f563` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10000275, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x56f563` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000271, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x56f563` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x1000026d, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x56f563` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000269, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x56f563` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000265, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x56f563` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000261, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x56f563` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x1000025d, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x56f563` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000259, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 63 | `0x56f568` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x56f568` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x56f56f` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 66 | `0x56f56f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x56f56f` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x56f56f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x56f56f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x56f56f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x56f56f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x56f56f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x56f56f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x56f56f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x56f56f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x56f574` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x56f574` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x56f574` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x56f574` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10000275, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x56f574` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000271, 4), (stack, 0xffffffffffffffd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x56f574` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x1000026d, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x56f574` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000269, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x56f574` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000265, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x56f574` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000261, 4), (stack, 0xffffffffffffffe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x56f574` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x1000025d, 4), (stack, 0xffffffffffffffe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x56f574` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000259, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x56f574` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 88 | `0x56f577` | **INT_ADD** | `(unique, 0x100002b1, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 89 | `0x56f577` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x56f577` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x56f582` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x3e99999a, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 92 | `0x56f585` | **CBRANCH** | `` | `(ram, 0x56f5a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x56f587` | **INT_ADD** | `(unique, 0x100002b9, 4)` | `(unique, 0x100002b5, 4), (const, 0x36, 4)` | Integer addition |
| 94 | `0x56f587` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x56f587` | **CAST** | `(unique, 0x100002b5, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 96 | `0x56f587` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x56f58a` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 98 | `0x56f58d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 99 | `0x56f590` | **CBRANCH** | `` | `(ram, 0x56f7b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x56f596` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 101 | `0x56f596` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| 102 | `0x56f596` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x17200, 4), (const, 0x164, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 103 | `0x56f59d` | **CBRANCH** | `` | `(ram, 0x56f7b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x56f5a3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 105 | `0x56f5aa` | **CALL** | `` | `(ram, 0x534250, 8), (unique, 0x7600, 4)` | Direct function call |
| 106 | `0x56f5aa` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x56f5aa` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x56f5aa` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x56f5aa` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x56f5aa` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x56f5aa` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x56f5aa` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x56f5aa` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x56f5aa` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x56f5aa` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 116 | `0x56f5af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 117 | `0x56f5af` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 118 | `0x56f5b2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 119 | `0x56f5b4` | **CBRANCH** | `` | `(ram, 0x56f5bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x56f5b6` | **INT_ADD** | `(unique, 0x100002c1, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 121 | `0x56f5b6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x56f5b9` | **BRANCH** | `` | `(ram, 0x56f5be, 1)` | Unconditional jump to target address |
| | | | | | |
| 123 | `0x56f5bb` | **PTRADD** | `(unique, 0x100002bd, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 124 | `0x56f5bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x56f5be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 126 | `0x56f5be` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 127 | `0x56f5c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 128 | `0x56f5c4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 129 | `0x56f5cb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 130 | `0x56f5cb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 131 | `0x56f5ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 132 | `0x56f5d6` | **INT_ADD** | `(unique, 0x100002c5, 4)` | `(unique, 0x17200, 4), (const, 0xd4, 4)` | Integer addition |
| 133 | `0x56f5d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 134 | `0x56f5d6` | **CALLIND** | `(unique, 0x100002c9, 10)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 135 | `0x56f5d6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x56f5d6` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x56f5d6` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x56f5d6` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x17200, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x56f5d6` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x17200, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x56f5d6` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x17200, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x56f5d6` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x56f5d6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x56f5d6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x56f5d6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x56f5d6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002c5, 4)` | Type cast without changing bit representation |
| 146 | `0x56f5d6` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100002c9, 10)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x56f5dc` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(stack, 0xffffffffffffffd8, 4)` | P-code operation |
| 148 | `0x56f5dc` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 149 | `0x56f5e0` | **INT_ADD** | `(unique, 0x100002d3, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 150 | `0x56f5e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 151 | `0x56f5e0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x56f5e3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 153 | `0x56f5e5` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 154 | `0x56f5e5` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 155 | `0x56f5eb` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 156 | `0x56f5ef` | **CBRANCH** | `` | `(ram, 0x56f5f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x56f5f1` | **INT_ADD** | `(unique, 0x100002db, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 158 | `0x56f5f1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x56f5f4` | **BRANCH** | `` | `(ram, 0x56f5f9, 1)` | Unconditional jump to target address |
| | | | | | |
| 160 | `0x56f5f6` | **INT_ADD** | `(unique, 0x100002d7, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 161 | `0x56f5f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x56f5f9` | **INT_ADD** | `(unique, 0x100002e3, 4)` | `(unique, 0x100002df, 4), (const, 0x22, 4)` | Integer addition |
| 163 | `0x56f5f9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 164 | `0x56f5f9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x241, 2)` | Integer equality comparison (==) |
| 165 | `0x56f5f9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x56f5f9` | **CAST** | `(unique, 0x100002df, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 167 | `0x56f5f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x56f5ff` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 169 | `0x56f601` | **FLOAT_SUB** | `(unique, 0x1000008a, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffd0, 4)` | Floating-point subtraction |
| | | | | | |
| 170 | `0x56f605` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 171 | `0x56f605` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 172 | `0x56f608` | **FLOAT_SUB** | `(unique, 0x100000c2, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffd4, 4)` | Floating-point subtraction |
| | | | | | |
| 173 | `0x56f60c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 174 | `0x56f60c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 175 | `0x56f60f` | **FLOAT_SUB** | `(unique, 0x100000aa, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 176 | `0x56f615` | **FLOAT_ADD** | `(unique, 0x10000096, 4)` | `(unique, 0x100000c2, 4), (unique, 0x1000008a, 4)` | Floating-point addition |
| | | | | | |
| 177 | `0x56f617` | **FLOAT_MULT** | `(unique, 0x1000009a, 4)` | `(unique, 0x10000096, 4), (const, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 178 | `0x56f61d` | **FLOAT_ADD** | `(unique, 0x100002e7, 4)` | `(unique, 0x1000009a, 4), (unique, 0x100000aa, 4)` | Floating-point addition |
| 179 | `0x56f61d` | **CAST** | `(unique, 0x1000009e, 4)` | `(unique, 0x100002e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x56f627` | **CBRANCH** | `` | `(ram, 0x56f66e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 181 | `0x56f629` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 182 | `0x56f62e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 183 | `0x56f635` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 184 | `0x56f639` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6528f0, 8), (stack, 0x8, 4), (unique, 0x17200, 4)...` | Direct function call |
| 185 | `0x56f639` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x56f639` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x56f639` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x56f639` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x56f639` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x56f639` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0xa900, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x56f639` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x56f639` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x56f639` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x56f639` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 195 | `0x56f641` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 196 | `0x56f643` | **CBRANCH** | `` | `(ram, 0x56f66e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 197 | `0x56f645` | **INT_ADD** | `(unique, 0x100002eb, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 198 | `0x56f645` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 199 | `0x56f645` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x56f648` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 201 | `0x56f64a` | **CBRANCH** | `` | `(ram, 0x56f651, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 202 | `0x56f64c` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 203 | `0x56f64f` | **BRANCH** | `` | `(ram, 0x56f654, 1)` | Unconditional jump to target address |
| | | | | | |
| 204 | `0x56f651` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 205 | `0x56f654` | **INT_ADD** | `(unique, 0x100002ef, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 206 | `0x56f654` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 207 | `0x56f654` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x56f654` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x56f657` | **FLOAT_SUB** | `(unique, 0x100000ee, 4)` | `(unique, 0xa900, 4), (stack, 0xfffffffffffffff0, 4)` | Floating-point subtraction |
| | | | | | |
| 210 | `0x56f65b` | **FLOAT_ABS** | `(unique, 0x100002f3, 4)` | `(unique, 0x100000ee, 4)` | Floating-point absolute value |
| 211 | `0x56f65b` | **CAST** | `(unique, 0x100000f2, 4)` | `(unique, 0x100002f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x56f661` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x100002f7, 4)` | Floating-point less-than-or-equal |
| 213 | `0x56f661` | **CAST** | `(unique, 0x100002f7, 4)` | `(unique, 0x100000f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x56f66c` | **CBRANCH** | `` | `(ram, 0x56f6de, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 215 | `0x56f66e` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x56f66e` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x56f66e` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x1000009e, 4), (unique, 0x1000009e, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x56f66e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x56f66e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x56f66e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x56f66e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffd8, 4), (sta...` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x56f66e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x56f66e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x56f66e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x56f66e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 226 | `0x56f672` | **FLOAT_ABS** | `(unique, 0x100001dd, 4)` | `(unique, 0x100002fb, 4)` | Floating-point absolute value |
| 227 | `0x56f672` | **CAST** | `(unique, 0x100002fb, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 228 | `0x56f674` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001dd, 4), (ram, 0x858ca0, 4)` | Floating-point less-than |
| | | | | | |
| 229 | `0x56f67f` | **CBRANCH** | `` | `(ram, 0x56f6de, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 230 | `0x56f681` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 231 | `0x56f681` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x17200, 4), (const, 0x164, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 232 | `0x56f687` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 233 | `0x56f68a` | **CBRANCH** | `` | `(ram, 0x56f7b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 234 | `0x56f690` | **INT_ADD** | `(unique, 0x100002ff, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 235 | `0x56f690` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 236 | `0x56f690` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 237 | `0x56f693` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 238 | `0x56f695` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 239 | `0x56f698` | **CBRANCH** | `` | `(ram, 0x56f69d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 240 | `0x56f69a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 241 | `0x56f69d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 242 | `0x56f6a1` | **INT_ADD** | `(unique, 0x10000303, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 243 | `0x56f6a1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 244 | `0x56f6a1` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 245 | `0x56f6a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000303, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x56f6a9` | **CBRANCH** | `` | `(ram, 0x56f6c9, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 247 | `0x56f6ab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 248 | `0x56f6ad` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 249 | `0x56f6b0` | **CBRANCH** | `` | `(ram, 0x56f6b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 250 | `0x56f6b2` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 251 | `0x56f6b5` | **INT_ADD** | `(unique, 0x10000307, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 252 | `0x56f6b5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 253 | `0x56f6b5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x56f6b5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000307, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x56f6b8` | **FLOAT_SUB** | `(unique, 0x10000116, 4)` | `(unique, 0xa900, 4), (const, 0x40800000, 4)` | Floating-point subtraction |
| | | | | | |
| 256 | `0x56f6be` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0x10000116, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 257 | `0x56f6c7` | **CBRANCH** | `` | `(ram, 0x56f6de, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 258 | `0x56f6d2` | **INT_ADD** | `(unique, 0x1000030b, 4)` | `(stack, 0x8, 4), (const, 0x584, 4)` | Integer addition |
| 259 | `0x56f6d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 260 | `0x56f6d2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| 261 | `0x56f6d2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000030b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x56f6d8` | **CBRANCH** | `` | `(ram, 0x56f7b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 263 | `0x56f6de` | **INT_ADD** | `(unique, 0x10000313, 4)` | `(unique, 0x1000030f, 4), (const, 0x42e, 4)` | Integer addition |
| 264 | `0x56f6de` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 265 | `0x56f6de` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 266 | `0x56f6de` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 267 | `0x56f6de` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x56f6de` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2...` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x56f6de` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x56f6de` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x56f6de` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x56f6de` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x56f6de` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x56f6de` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x56f6de` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x56f6de` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x56f6de` | **CAST** | `(unique, 0x1000030f, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 278 | `0x56f6de` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000313, 4)` | Type cast without changing bit representation |
| | | | | | |
| 279 | `0x56f6e5` | **CBRANCH** | `` | `(ram, 0x56f7b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 280 | `0x56f6eb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 281 | `0x56f6f0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 282 | `0x56f6f7` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 283 | `0x56f6fb` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6528f0, 8), (stack, 0x8, 4), (unique, 0x17200, 4)...` | Direct function call |
| 284 | `0x56f6fb` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x56f6fb` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x56f6fb` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x56f6fb` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x56f6fb` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x56f6fb` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x56f6fb` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x56f6fb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x56f6fb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x56f6fb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 294 | `0x56f703` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 295 | `0x56f705` | **CBRANCH** | `` | `(ram, 0x56f7b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 296 | `0x56f70b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 297 | `0x56f70b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 298 | `0x56f70e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 299 | `0x56f710` | **INT_ADD** | `(unique, 0x10000317, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 300 | `0x56f710` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000317, 4)` | Type cast without changing bit representation |
| | | | | | |
| 301 | `0x56f713` | **CBRANCH** | `` | `(ram, 0x56f718, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 302 | `0x56f715` | **PTRADD** | `(unique, 0x1000031b, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 303 | `0x56f715` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000031b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 304 | `0x56f718` | **INT_ADD** | `(unique, 0x1000031f, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 305 | `0x56f718` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 306 | `0x56f718` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x56f718` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000031f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 308 | `0x56f71b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 309 | `0x56f71d` | **INT_ADD** | `(unique, 0x10000323, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 310 | `0x56f71d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000323, 4)` | Type cast without changing bit representation |
| | | | | | |
| 311 | `0x56f720` | **CBRANCH** | `` | `(ram, 0x56f725, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 312 | `0x56f722` | **INT_ADD** | `(unique, 0x10000327, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 313 | `0x56f722` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000327, 4)` | Type cast without changing bit representation |
| | | | | | |
| 314 | `0x56f725` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 315 | `0x56f725` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 316 | `0x56f727` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 317 | `0x56f72f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 318 | `0x56f72f` | **FLOAT_SUB** | `(unique, 0x1000014a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 319 | `0x56f735` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 320 | `0x56f735` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 321 | `0x56f738` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 322 | `0x56f738` | **FLOAT_SUB** | `(unique, 0x10000156, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 323 | `0x56f738` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 324 | `0x56f743` | **CALL** | `(unique, 0x1000032b, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 325 | `0x56f743` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x56f743` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x56f743` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x56f743` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x56f743` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x56f743` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x56f743` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x1000014a, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x56f743` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000156, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x56f743` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x56f743` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x56f743` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000032b, 10)` | Type cast without changing bit representation |
| | | | | | |
| 336 | `0x56f748` | **FLOAT2FLOAT** | `(unique, 0x10000335, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 337 | `0x56f748` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x10000335, 4)` | Type cast without changing bit representation |
| | | | | | |
| 338 | `0x56f74c` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x41200000, 4)` | P-code operation |
| | | | | | |
| 339 | `0x56f754` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 340 | `0x56f757` | **CBRANCH** | `` | `(ram, 0x56f77c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 341 | `0x56f759` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 342 | `0x56f75b` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 343 | `0x56f75e` | **CBRANCH** | `` | `(ram, 0x56f763, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 344 | `0x56f760` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 345 | `0x56f763` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 346 | `0x56f766` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5f3880, 8), (stack, 0x8, 4), (register, 0x0, 4), ...` | Direct function call |
| 347 | `0x56f766` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x56f766` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x56f766` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x56f766` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x56f766` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x56f766` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x56f766` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x56f766` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x56f766` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x56f766` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 357 | `0x56f76e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 358 | `0x56f770` | **CBRANCH** | `` | `(ram, 0x56f77c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 359 | `0x56f772` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x41200000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 360 | `0x56f77a` | **BRANCH** | `` | `(ram, 0x56f78d, 1)` | Unconditional jump to target address |
| | | | | | |
| 361 | `0x56f77c` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x56f77c` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x56f77c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x56f77c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x56f77c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x56f77c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x56f77c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x56f77c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x56f77c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x56f77c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 371 | `0x56f780` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000339, 4), (const, 0x41200000, 4)` | Floating-point less-than |
| 372 | `0x56f780` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000033d, 4), (const, 0x41200000, 4)` | Floating-point equality comparison |
| 373 | `0x56f780` | **CAST** | `(unique, 0x10000339, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 374 | `0x56f780` | **CAST** | `(unique, 0x1000033d, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 375 | `0x56f788` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 376 | `0x56f78b` | **CBRANCH** | `` | `(ram, 0x56f7b4, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 377 | `0x56f78d` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x56f78d` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x56f78d` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x56f78d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x56f78d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x56f78d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x56f78d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x56f78d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x56f78d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x56f78d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x56f78d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 388 | `0x56f78e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6f3ff0, 8), (unique, 0x17200, 4)` | Direct function call |
| 389 | `0x56f78e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x56f78e` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x46a, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x56f78e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x56f78e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x56f78e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x56f78e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x56f78e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x56f78e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x56f78e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x56f78e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 399 | `0x56f796` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 400 | `0x56f798` | **CBRANCH** | `` | `(ram, 0x56f7b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 401 | `0x56f7af` | **CALL** | `` | `(ram, 0x56dad0, 8), (unique, 0x17200, 4), (stack, 0x8, 4)...` | Direct function call |
| 402 | `0x56f7af` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x56f7af` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x49c, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x56f7af` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x56f7af` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x56f7af` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x56f7af` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x56f7af` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x56f7af` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x56f7af` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x56f7af` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 412 | `0x56f7c1` | **COPY** | `(ram, 0x858ca0, 4)` | `(unique, 0x1000027b, 4)` | Direct copy/assignment of a value |
| 413 | `0x56f7c1` | **COPY** | `(ram, 0xb7cd78, 2)` | `(unique, 0x10000279, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 414 | `0x56f7c5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 415 | `0x56f7c5` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 416 | `0x56f7c5` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_AND** | Bitwise AND |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_MULT** | Floating-point multiplication |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **RETURN** | Return from current function |