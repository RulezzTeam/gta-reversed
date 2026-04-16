# P-code Listing: `FUN_004f18a0`

> **Function:** `FUN_004f18a0` | **Entry:** `0x4f18a0` | **Total ops:** 104

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d9e80` | `0x4d9e80` | — | [method.md](../FUN_004d9e80_0x4d9e80/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| uint | uint | — |
| longlong | longlong | — |
| undefined8 | undefined8 | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f18a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1 | `0x4f18a6` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 2 | `0x4f18a6` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1801d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x4f18ac` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xfffffffd, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x4f18af` | **CBRANCH** | `` | `(ram, 0x4f18c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x4f18b1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x4f18b4` | **CBRANCH** | `` | `(ram, 0x4f18c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x4f18b6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 8 | `0x4f18b6` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1801f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x4f18c0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 10 | `0x4f18c2` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x4d9e80, 8)` | Direct function call |
| | | | | | |
| 11 | `0x4f18c7` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x18022, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x4f18cd` | **LOAD** | `(unique, 0x100000c0, 8)` | `(const, 0x1a1, 4), (unique, 0x10000113, 4)` | Load value from memory address |
| 13 | `0x4f18cd` | **CAST** | `(unique, 0x10000113, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x4f18d3` | **SUBPIECE** | `(register, 0x0, 4)` | `(unique, 0x100000b0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 15 | `0x4f18d3` | **INT_SUB** | `(unique, 0x100000b0, 8)` | `(VARIABLE, 0x0, 8), (unique, 0x100000c0, 8)` | Integer subtraction |
| | | | | | |
| 16 | `0x4f18d5` | **SUBPIECE** | `(register, 0x8, 4)` | `(unique, 0x1000010b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 17 | `0x4f18d5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 18 | `0x4f18d5` | **INT_RIGHT** | `(unique, 0x1000010b, 8)` | `(unique, 0x10000117, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 19 | `0x4f18d5` | **CAST** | `(unique, 0x10000117, 8)` | `(unique, 0x100000b0, 8)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x4f18db` | **CBRANCH** | `` | `(ram, 0x4f18f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x4f18dd` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x3e8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 22 | `0x4f18e2` | **CBRANCH** | `` | `(ram, 0x4f18f1, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x4f18e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 24 | `0x4f18e8` | **INT_ADD** | `(unique, 0x1000011f, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 25 | `0x4f18e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x4f18e8` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 27 | `0x4f18e8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x4f18e8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x4f18f0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 30 | `0x4f18f1` | **LOAD** | `(unique, 0x10000123, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x4f18f1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 32 | `0x4f18f1` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000123, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x4f18f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 34 | `0x4f18f8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 35 | `0x4f18fe` | **INT_ADD** | `(unique, 0x10000127, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 36 | `0x4f18fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x4f18fe` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x76...` | Indirect (virtual/computed) function call |
| 38 | `0x4f18fe` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x4f18fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000127, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x4f1907` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x4f1907` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x4f190a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x4f190a` | **INT2FLOAT** | `(unique, 0x1000007b, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| 44 | `0x4f190a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x4f190d` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 46 | `0x4f190f` | **INT_ADD** | `(unique, 0x1000012f, 4)` | `(unique, 0x1000012b, 4), (const, 0x67, 4)` | Integer addition |
| 47 | `0x4f190f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x4f190f` | **CAST** | `(unique, 0x1000012b, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 49 | `0x4f190f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x4f1912` | **CBRANCH** | `` | `(ram, 0x4f191a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x4f1914` | **FLOAT_ADD** | `(unique, 0x1000005f, 4)` | `(unique, 0x1000007b, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 52 | `0x4f191a` | **MULTIEQUAL** | `(unique, 0x10000063, 4)` | `(unique, 0x1000007b, 4), (unique, 0x1000005f, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x4f191a` | **FLOAT_MULT** | `(unique, 0x10000067, 4)` | `(unique, 0x10000063, 4), (const, 0x3b83126f, 4)` | Floating-point multiplication |
| | | | | | |
| 54 | `0x4f192c` | **FLOAT_DIV** | `(unique, 0x1000006f, 4)` | `(const, 0x48c00000, 4), (unique, 0x10000067, 4)` | Floating-point division |
| | | | | | |
| 55 | `0x4f1947` | **INT_DIV** | `(register, 0x8, 4)` | `(register, 0xc, 4), (const, 0x60000, 4)` | Unsigned integer division |
| | | | | | |
| 56 | `0x4f194a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 57 | `0x4f194a` | **SUBPIECE** | `(register, 0x8, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 58 | `0x4f194c` | **CBRANCH** | `` | `(ram, 0x4f1989, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x4f195a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 60 | `0x4f195a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x1000006f, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x4f195a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x4f1961` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 63 | `0x4f1961` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x4f1961` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x4f1961` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x4f1961` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1801f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x4f1967` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 68 | `0x4f1967` | **INT2FLOAT** | `(unique, 0x10000087, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| 69 | `0x4f1967` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1801f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x4f196d` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x10000087, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 71 | `0x4f1976` | **CBRANCH** | `` | `(ram, 0x4f19a1, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x4f197c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 73 | `0x4f197c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 74 | `0x4f1981` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 75 | `0x4f1981` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1801f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x4f1987` | **BRANCH** | `` | `(ram, 0x4f19a3, 1)` | Unconditional jump to target address |
| | | | | | |
| 77 | `0x4f1989` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 78 | `0x4f198c` | **CBRANCH** | `` | `(ram, 0x4f1954, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x4f199a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 80 | `0x4f199a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x1000006f, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x4f199a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x4f199f` | **BRANCH** | `` | `(ram, 0x4f1961, 1)` | Unconditional jump to target address |
| | | | | | |
| 83 | `0x4f19a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 84 | `0x4f19a3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x4f19a3` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1801f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 86 | `0x4f19ad` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 87 | `0x4f19ad` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 88 | `0x4f19b0` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 89 | `0x4f19b1` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 90 | `0x4f19b3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 91 | `0x4f19b3` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1801f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x4f19b9` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x4d9e80, 8)` | Direct function call |
| 93 | `0x4f19b9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0x4f19be` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x18022, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 95 | `0x4f19c4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000133, 4), (VARIABLE, 0x...` | Store value to memory address |
| 96 | `0x4f19c4` | **CAST** | `(unique, 0x10000133, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x4f19ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 98 | `0x4f19ca` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1801f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 99 | `0x4f19d2` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 100 | `0x4f19d4` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x207, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 101 | `0x4f19d8` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 102 | `0x4f19d9` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise AND |
| | | | | | |
| 103 | `0x4f19df` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **COPY** | Direct copy/assignment of a value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SUB** | Integer subtraction |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT2FLOAT** | P-code operation |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT_ADD** | Floating-point addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_DIV** | Floating-point division |
| **INT_DIV** | Unsigned integer division |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **BRANCH** | Unconditional jump to target address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_AND** | Bitwise AND |