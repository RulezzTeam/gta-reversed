# P-code Listing: `FUN_00463a60`

> **Function:** `FUN_00463a60` | **Entry:** `0x463a60` | **Total ops:** 100

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00420c40` | `0x420c40` | — | [method.md](../FUN_00420c40_0x420c40/method.md) | No |
| `FUN_00569240` | `0x569240` | — | [method.md](../FUN_00569240_0x569240/method.md) | No |
| `FUN_004342a0` | `0x4342a0` | — | [method.md](../FUN_004342a0_0x4342a0/method.md) | No |
| `FUN_0059b020` | `0x59b020` | — | [method.md](../FUN_0059b020_0x59b020/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x463a60` | **COPY** | `(unique, 0x10000118, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x463a78` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x420c40, 8), (stack, 0x8, 4), (const, 0x40800000, ...` | Direct function call |
| 2 | `0x463a78` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x463a78` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x463a78` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x463a78` | **PTRSUB** | `(unique, 0x100000eb, 4)` | `(const, 0x0, 4), (const, 0xb6fa74, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x463a7d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x463a7f` | **CBRANCH** | `` | `(ram, 0x463b74, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x463a8a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f998, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x463a8c` | **CBRANCH** | `` | `(ram, 0x463aab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x463a9e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x420c40, 8), (unique, 0x10000118, 4), (const, 0x40...` | Direct function call |
| 11 | `0x463a9e` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x463a9e` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x463a9e` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x463a9e` | **PTRSUB** | `(unique, 0x100000ef, 4)` | `(const, 0x0, 4), (const, 0xb6fabc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x463aa3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x463aa5` | **CBRANCH** | `` | `(ram, 0x463b74, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x463aab` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000118, 4)` | Load value from memory address |
| 18 | `0x463aab` | **MULTIEQUAL** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (ram, 0xb6f998, 1)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x463aab` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x463aab` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x463aaf` | **FLOAT_ADD** | `(unique, 0x10000045, 4)` | `(unique, 0xa900, 4), (const, 0x40800000, 4)` | Floating-point addition |
| | | | | | |
| 22 | `0x463abf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x463abf` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000118, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x463ac4` | **FLOAT_ADD** | `(unique, 0x10000061, 4)` | `(unique, 0xa900, 4), (const, 0x40800000, 4)` | Floating-point addition |
| | | | | | |
| 25 | `0x463aca` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 26 | `0x463acf` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 27 | `0x463ad7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x463ad7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000118, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x463adb` | **FLOAT_ADD** | `(unique, 0x10000075, 4)` | `(unique, 0xa900, 4), (const, 0x40800000, 4)` | Floating-point addition |
| | | | | | |
| 30 | `0x463ae1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 31 | `0x463aea` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000118, 4)` | Load value from memory address |
| | | | | | |
| 32 | `0x463aec` | **FLOAT_SUB** | `(unique, 0x10000089, 4)` | `(unique, 0xa900, 4), (const, 0x40800000, 4)` | Floating-point subtraction |
| | | | | | |
| 33 | `0x463af6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x463af6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000118, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x463af9` | **FLOAT_SUB** | `(unique, 0x10000095, 4)` | `(unique, 0xa900, 4), (const, 0x40800000, 4)` | Floating-point subtraction |
| | | | | | |
| 36 | `0x463b03` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x463b03` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000118, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x463b06` | **FLOAT_SUB** | `(unique, 0x100000a1, 4)` | `(unique, 0xa900, 4), (const, 0x40800000, 4)` | Floating-point subtraction |
| | | | | | |
| 39 | `0x463b10` | **CALL** | `` | `(ram, 0x569240, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 40 | `0x463b10` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x463b10` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x463b10` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x463b10` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000045, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x463b10` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000061, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x463b10` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000075, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x463b10` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000089, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x463b10` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000095, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x463b10` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100000a1, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x463b18` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 50 | `0x463b18` | **SUBPIECE** | `(stack, 0x8, 2)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 51 | `0x463b1e` | **CBRANCH** | `` | `(ram, 0x463b74, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x463b20` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x463b20` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000118, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x463b23` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x463b23` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000118, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x463b26` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000118, 4)` | Load value from memory address |
| | | | | | |
| 57 | `0x463b34` | **CALL** | `` | `(ram, 0x4342a0, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 58 | `0x463b34` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x463b34` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x463b34` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x463b34` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x463b34` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x463b34` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x463b34` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x463b34` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x463b34` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x463b3d` | **FLOAT_MULT** | `(unique, 0x100000cf, 4)` | `(stack, 0xc, 4), (const, 0x3c8efa35, 4)` | Floating-point multiplication |
| | | | | | |
| 68 | `0x463b43` | **INT_ADD** | `(unique, 0x1000011c, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 69 | `0x463b43` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x463b43` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x463b49` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 72 | `0x463b4f` | **CBRANCH** | `` | `(ram, 0x463b64, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x463b56` | **CALL** | `` | `(ram, 0x59b020, 8), (unique, 0x100000cf, 4)` | Direct function call |
| 74 | `0x463b56` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x463b56` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x463b56` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x463b56` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x463b56` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x463b56` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x463b56` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x463b56` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x463b56` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 83 | `0x463b5b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x463b61` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 85 | `0x463b61` | **COPY** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x463b68` | **INT_ADD** | `(unique, 0x10000120, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 87 | `0x463b68` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 88 | `0x463b68` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x463b68` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000120, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x463b6b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x463b71` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 92 | `0x463b71` | **COPY** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x463b74` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 94 | `0x463b74` | **MULTIEQUAL** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (ram, 0xb6f998, 1)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x463b74` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x463b7a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 97 | `0x463b7a` | **COPY** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1)` | Direct copy/assignment of a value |
| 98 | `0x463b7a` | **COPY** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1)` | Direct copy/assignment of a value |
| 99 | `0x463b7a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_ADD** | Floating-point addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_SUB** | Floating-point subtraction |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **STORE** | Store value to memory address |