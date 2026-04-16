# P-code Listing: `FUN_006c24b0`

> **Function:** `FUN_006c24b0` | **Entry:** `0x6c24b0` | **Total ops:** 82

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006c2040` | `0x6c2040` | — | [method.md](../FUN_006c2040_0x6c2040/method.md) | No |
| `FUN_006c2440` | `0x6c2440` | — | [method.md](../FUN_006c2440_0x6c2440/method.md) | No |
| `FUN_006c2320` | `0x6c2320` | — | [method.md](../FUN_006c2320_0x6c2320/method.md) | No |
| `FUN_006b1600` | `0x6b1600` | — | [method.md](../FUN_006b1600_0x6b1600/method.md) | No |
| `FUN_006c2100` | `0x6c2100` | — | [method.md](../FUN_006c2100_0x6c2100/method.md) | No |
| `FUN_006c23c0` | `0x6c23c0` | — | [method.md](../FUN_006c23c0_0x6c23c0/method.md) | No |
| `FUN_006b1350` | `0x6b1350` | — | [method.md](../FUN_006b1350_0x6b1350/method.md) | No |
| `FUN_006b1480` | `0x6b1480` | — | [method.md](../FUN_006b1480_0x6b1480/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |
| float | float | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c24b0` | **COPY** | `(unique, 0x100000f4, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 1 | `0x6c24b0` | **COPY** | `(unique, 0x100000fc, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x6c24b5` | **INT_ADD** | `(unique, 0x10000104, 4)` | `(stack, 0x4, 4), (const, 0x868, 4)` | Integer addition |
| 3 | `0x6c24b5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4 | `0x6c24b5` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 5 | `0x6c24b5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 6 | `0x6c24b5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000104, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x6c24bf` | **CBRANCH** | `` | `(ram, 0x6c24c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x6c24c2` | **COPY** | `(register, 0x0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x6c24c5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| | | | | | |
| 10 | `0x6c24ce` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x6c24d3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x6c24db` | **CALL** | `` | `(ram, 0x6c2040, 8), (stack, 0x8, 4), (unique, 0x7600, 4),...` | Direct function call |
| 13 | `0x6c24db` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x6c24db` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x6c24db` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x6c24db` | **COPY** | `(unique, 0x100000f8, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 17 | `0x6c24db` | **COPY** | `(unique, 0x10000100, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x6c24e4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000fc, 4), (const, 0xf, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x6c24eb` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 20 | `0x6c24eb` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000e5, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 21 | `0x6c24eb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000108, 4)` | Load value from memory address |
| 22 | `0x6c24eb` | **FLOAT_MULT** | `(unique, 0x10000054, 4)` | `(stack, 0xc, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 23 | `0x6c24eb` | **PTRSUB** | `(unique, 0x100000e5, 4)` | `(const, 0x0, 4), (const, 0x8d32a0, 4)` | Pointer subtraction or struct field offset access |
| 24 | `0x6c24eb` | **CAST** | `(unique, 0x10000108, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x6c24f2` | **CBRANCH** | `` | `(ram, 0x6c24fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x6c24f4` | **FLOAT_MULT** | `(unique, 0x1000005c, 4)` | `(unique, 0x10000054, 4), (const, 0x3f19999a, 4)` | Floating-point multiplication |
| | | | | | |
| 27 | `0x6c24fa` | **MULTIEQUAL** | `(unique, 0x10000058, 4)` | `(unique, 0x10000054, 4), (unique, 0x1000005c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x6c2505` | **CBRANCH** | `` | `(ram, 0x6c25a0, 1), (unique, 0x100000f1, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6c2505` | **FLOAT_LESSEQUAL** | `(unique, 0x100000f1, 1)` | `(unique, 0x10000058, 4), (const, 0x43160000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 30 | `0x6c2518` | **BRANCHIND** | `` | `(stack, 0x8, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 31 | `0x6c2526` | **CALL** | `` | `(ram, 0x6c2440, 8), (stack, 0x4, 4)` | Direct function call |
| 32 | `0x6c2526` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x6c2526` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x6c2526` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x6c252e` | **COPY** | `(register, 0x0, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x6c2531` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| | | | | | |
| 37 | `0x6c253c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6c2320, 8), (stack, 0x4, 4), (unique, 0x100000f4, 4)` | Direct function call |
| 38 | `0x6c253c` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x6c253c` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x6c253c` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x6c2541` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 42 | `0x6c2543` | **CBRANCH** | `` | `(ram, 0x6c2597, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x6c2545` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x100000f8, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 44 | `0x6c254d` | **CALL** | `` | `(ram, 0x6b1600, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 45 | `0x6c254d` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x6c254d` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x6c254d` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x6c2555` | **COPY** | `(register, 0x0, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x6c2558` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| | | | | | |
| 50 | `0x6c255b` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 51 | `0x6c2563` | **CALL** | `` | `(ram, 0x6c2100, 8), (register, 0x4, 4), (const, 0x1, 4)` | Direct function call |
| 52 | `0x6c2563` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x6c2563` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x6c2563` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x6c2568` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x6c2568` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x6c2568` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 58 | `0x6c256b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6c23c0, 8), (unique, 0x100000f8, 4)` | Direct function call |
| 59 | `0x6c256b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x6c256b` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x6c256b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x6c2570` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 63 | `0x6c2572` | **CBRANCH** | `` | `(ram, 0x6c2597, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x6c2574` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000100, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 65 | `0x6c257a` | **CBRANCH** | `` | `(ram, 0x6c258e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x6c257c` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x100000f8, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 67 | `0x6c2580` | **CALL** | `` | `(ram, 0x6b1350, 8), (register, 0x8, 4)` | Direct function call |
| 68 | `0x6c2580` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x6c2580` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x6c2580` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x6c2588` | **COPY** | `(register, 0x0, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x6c258b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| | | | | | |
| 73 | `0x6c258e` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x100000f8, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 74 | `0x6c2592` | **CALL** | `` | `(ram, 0x6b1480, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 75 | `0x6c2592` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x6c2592` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x6c2592` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 78 | `0x6c259a` | **COPY** | `(register, 0x0, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x6c259d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| | | | | | |
| 80 | `0x6c25a3` | **COPY** | `(register, 0x0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x6c25a6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |