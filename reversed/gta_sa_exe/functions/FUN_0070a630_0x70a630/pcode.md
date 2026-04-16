# P-code Listing: `FUN_0070a630`

> **Function:** `FUN_0070a630` | **Entry:** `0x70a630` | **Total ops:** 156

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
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_007086b0` | `0x7086b0` | — | [method.md](../FUN_007086b0_0x7086b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| float | float | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70a634` | **LOAD** | `(unique, 0x10000197, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 1 | `0x70a634` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000197, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x70a639` | **INT_NOTEQUAL** | `(unique, 0x1000017c, 1)` | `(unique, 0x10000178, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x70a63b` | **CBRANCH** | `` | `(ram, 0x70a7da, 1), (unique, 0x1000017c, 1)` | Conditional branch based on boolean condition |
| 4 | `0x70a63b` | **MULTIEQUAL** | `(unique, 0x10000178, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x70a63b` | **MULTIEQUAL** | `(unique, 0x1000017d, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0x1000017d, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x70a63b` | **MULTIEQUAL** | `(unique, 0x10000181, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x10000181, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x70a63b` | **MULTIEQUAL** | `(unique, 0x10000185, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x10000185, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x70a63b` | **MULTIEQUAL** | `(unique, 0x10000189, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x10000189, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x70a63b` | **MULTIEQUAL** | `(unique, 0x1000018d, 2)` | `(ram, 0xb7cd78, 2), (unique, 0x1000018d, 2), (ram, 0xb7cd...` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x70a63b` | **MULTIEQUAL** | `(unique, 0x1000018f, 4)` | `(ram, 0xb72914, 4), (unique, 0x1000018f, 4), (ram, 0xb729...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x70a660` | **LOAD** | `(unique, 0x1000019b, 4)` | `(const, 0x1a1, 4), (unique, 0x10000178, 4)` | Load value from memory address |
| 12 | `0x70a660` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000019b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x70a662` | **LOAD** | `(unique, 0x1000019f, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x70a662` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000178, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 15 | `0x70a662` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000019f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x70a66b` | **LOAD** | `(unique, 0x10000193, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x70a66b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (unique, 0x1000018d, 2)` | Integer inequality comparison (!=) |
| 18 | `0x70a66b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 19 | `0x70a66b` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x10000193, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 20 | `0x70a673` | **CBRANCH** | `` | `(ram, 0x70a7ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x70a679` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001a3, 4), (unique, 0x10...` | Store value to memory address |
| 22 | `0x70a679` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(unique, 0x1000018f, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x70a679` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(unique, 0x1000018d, 2), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x70a679` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 25 | `0x70a679` | **CAST** | `(unique, 0x100001a3, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x70a67d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100001a7, 4)` | Load value from memory address |
| 27 | `0x70a67d` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 28 | `0x70a67d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 29 | `0x70a67d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 30 | `0x70a67d` | **CAST** | `(unique, 0x100001a7, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x70a681` | **CBRANCH** | `` | `(ram, 0x70a7ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x70a687` | **INT_ADD** | `(unique, 0x100001af, 4)` | `(unique, 0x100001ab, 4), (const, 0x2f, 4)` | Integer addition |
| 33 | `0x70a687` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x70a687` | **CAST** | `(unique, 0x100001ab, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 35 | `0x70a687` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x70a690` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 37 | `0x70a693` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (ram, 0xb72914, 4)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x70a695` | **CBRANCH** | `` | `(ram, 0x70a69f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x70a697` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xd, 1)` | Integer equality comparison (==) |
| | | | | | |
| 40 | `0x70a699` | **CBRANCH** | `` | `(ram, 0x70a7ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x70a69f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x70a69f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x70a6a2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x70a6a4` | **CBRANCH** | `` | `(ram, 0x70a6b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x70a6a8` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 46 | `0x70a6a8` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x70a6a8` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x70a6a8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000189, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x70a6a8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000185, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x70a6a8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000181, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x70a6a8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x1000017d, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x70a6ad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x70a6ad` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x70a6b4` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 55 | `0x70a6b4` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x70a6b4` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x70a6b4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x70a6b4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x70a6b4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x70a6b4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x70a6b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x70a6b9` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x70a6b9` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x70a6b9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000189, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x70a6b9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000185, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x70a6b9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000181, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x70a6b9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x1000017d, 4), (stack, 0xfffffffffffffffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x70a6b9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x70a6bc` | **INT_ADD** | `(unique, 0x100001b3, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 70 | `0x70a6bc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x70a6bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x70a6c7` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f7851ec, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 73 | `0x70a6ca` | **CBRANCH** | `` | `(ram, 0x70a7ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x70a6d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 75 | `0x70a6d2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 76 | `0x70a6d9` | **INT_ADD** | `(unique, 0x100001b7, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 77 | `0x70a6d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x70a6d9` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x7600, 4)` | Indirect (virtual/computed) function call |
| 79 | `0x70a6d9` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x70a6d9` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x70a6d9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x70a6d9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x70a6d9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x70a6d9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x70a6d9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x70a6e0` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0x8, 4), (stack, 0xfffffffffffffff8, 4)` | Floating-point less-than |
| | | | | | |
| 87 | `0x70a6e9` | **CBRANCH** | `` | `(ram, 0x70a7ca, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x70a6f9` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0x10, 4)` | Floating-point less-than |
| | | | | | |
| 89 | `0x70a6fc` | **CBRANCH** | `` | `(ram, 0x70a7ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x70a706` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xc, 4), (stack, 0xfffffffffffffff4, 4)` | Floating-point less-than |
| | | | | | |
| 91 | `0x70a70f` | **CBRANCH** | `` | `(ram, 0x70a7ca, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x70a71f` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0x14, 4)` | Floating-point less-than |
| | | | | | |
| 93 | `0x70a722` | **CBRANCH** | `` | `(ram, 0x70a7ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x70a728` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x70a728` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 96 | `0x70a72b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 97 | `0x70a72d` | **INT_ADD** | `(unique, 0x100001bb, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 98 | `0x70a72d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x70a730` | **CBRANCH** | `` | `(ram, 0x70a735, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x70a732` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 101 | `0x70a735` | **INT_ADD** | `(unique, 0x100001c3, 4)` | `(unique, 0x100001bf, 4), (const, 0x22, 4)` | Integer addition |
| 102 | `0x70a735` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x70a735` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 104 | `0x70a735` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x70a735` | **CAST** | `(unique, 0x100001bf, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 106 | `0x70a735` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x70a739` | **INT_ADD** | `(unique, 0x100001c7, 4)` | `(stack, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| 108 | `0x70a739` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x70a739` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x70a73c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 111 | `0x70a73c` | **PTRSUB** | `(unique, 0x1000013b, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 112 | `0x70a73c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000013b, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 113 | `0x70a743` | **FLOAT_SUB** | `(unique, 0x1000007b, 4)` | `(unique, 0xa900, 4), (stack, 0x3c, 4)` | Floating-point subtraction |
| | | | | | |
| 114 | `0x70a747` | **INT_ADD** | `(unique, 0x100001cb, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 115 | `0x70a747` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 116 | `0x70a747` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x70a74a` | **INT_ADD** | `(unique, 0x100001cf, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 118 | `0x70a74a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 119 | `0x70a74a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x70a74d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 121 | `0x70a74d` | **FLOAT_ADD** | `(unique, 0x10000083, 4)` | `(unique, 0xa900, 4), (unique, 0x100001d3, 4)` | Floating-point addition |
| 122 | `0x70a74d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 123 | `0x70a74d` | **CAST** | `(unique, 0x100001d3, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x70a754` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x1000007b, 4), (unique, 0x10000083, 4)` | Floating-point less-than |
| | | | | | |
| 125 | `0x70a757` | **CBRANCH** | `` | `(ram, 0x70a7ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x70a759` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 127 | `0x70a75b` | **INT_ADD** | `(unique, 0x100001d7, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 128 | `0x70a75b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x70a75e` | **CBRANCH** | `` | `(ram, 0x70a763, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x70a760` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 131 | `0x70a763` | **INT_ADD** | `(unique, 0x100001db, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 132 | `0x70a763` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 133 | `0x70a763` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x70a763` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x70a766` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 136 | `0x70a766` | **FLOAT_ADD** | `(unique, 0x1000009b, 4)` | `(unique, 0xa900, 4), (unique, 0x100001df, 4)` | Floating-point addition |
| 137 | `0x70a766` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 138 | `0x70a766` | **CAST** | `(unique, 0x100001df, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x70a769` | **INT_ADD** | `(unique, 0x100001e3, 4)` | `(stack, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| 140 | `0x70a769` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 141 | `0x70a769` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000009b, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 142 | `0x70a769` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x70a771` | **CBRANCH** | `` | `(ram, 0x70a7ca, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x70a7c2` | **CALL** | `` | `(ram, 0x7086b0, 8), (unique, 0x17200, 4), (stack, 0x8, 4)...` | Direct function call |
| 145 | `0x70a7c2` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x70a7c2` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x70a7c2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x70a7c2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x70a7c2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x70a7c2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 151 | `0x70a7da` | **COPY** | `(ram, 0xb72914, 4)` | `(unique, 0x1000018f, 4)` | Direct copy/assignment of a value |
| 152 | `0x70a7da` | **COPY** | `(ram, 0xb7cd78, 2)` | `(unique, 0x1000018d, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 153 | `0x70a7dd` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 154 | `0x70a7dd` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 155 | `0x70a7dd` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_AND** | Bitwise AND |
| **INT_ADD** | Integer addition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **FLOAT_LESS** | Floating-point less-than |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |