# P-code Listing: `FUN_00619780`

> **Function:** `FUN_00619780` | **Entry:** `0x619780` | **Total ops:** 80

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007f10b0` | `0x7f10b0` | — | [method.md](../FUN_007f10b0_0x7f10b0/method.md) | No |
| `FUN_007f1010` | `0x7f1010` | — | [method.md](../FUN_007f1010_0x7f1010/method.md) | No |
| `FUN_007f0e30` | `0x7f0e30` | — | [method.md](../FUN_007f0e30_0x7f0e30/method.md) | No |
| `FUN_007f0910` | `0x7f0910` | — | [method.md](../FUN_007f0910_0x7f0910/method.md) | No |
| `FUN_007ee1d0` | `0x7ee1d0` | — | [method.md](../FUN_007ee1d0_0x7ee1d0/method.md) | No |
| `FUN_007ee2a0` | `0x7ee2a0` | — | [method.md](../FUN_007ee2a0_0x7ee2a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x619785` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x619787` | **CBRANCH** | `` | `(ram, 0x619831, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x619792` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17080, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x619794` | **CBRANCH** | `` | `(ram, 0x619831, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x6197a0` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0x8, 4), (ram, 0xc17080, 4)` | Signed integer less-than (<) |
| 5 | `0x6197a0` | **CBRANCH** | `` | `(ram, 0x619831, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x6197a6` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| | | | | | |
| 7 | `0x6197a8` | **CBRANCH** | `` | `(ram, 0x619831, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x6197ae` | **INT_SUB** | `(register, 0x0, 4)` | `(ram, 0xc17080, 4), (stack, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 9 | `0x6197b7` | **INT_ADD** | `(unique, 0x100000a8, 4)` | `(unique, 0x100000b5, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 10 | `0x6197bb` | **INT_ADD** | `(unique, 0x100000ce, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 11 | `0x6197bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x6197bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x6197be` | **COPY** | `(ram, 0x8d2e30, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x6197c4` | **INT_SLESS** | `(unique, 0x100000ac, 1)` | `(const, 0x0, 4), (unique, 0x100000a8, 4)` | Signed integer less-than (<) |
| 15 | `0x6197c4` | **CBRANCH** | `` | `(ram, 0x6197d2, 1), (unique, 0x100000ac, 1)` | Conditional branch based on boolean condition |
| 16 | `0x6197c4` | **MULTIEQUAL** | `(unique, 0x100000ad, 4)` | `(unique, 0x100000ca, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x6197c4` | **MULTIEQUAL** | `(unique, 0x100000b5, 4)` | `(register, 0x0, 4), (unique, 0x100000a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x6197c4` | **COPY** | `(unique, 0x100000c6, 4)` | `(unique, 0x100000ad, 4)` | Direct copy/assignment of a value |
| 19 | `0x6197c4` | **COPY** | `(unique, 0x100000ca, 4)` | `(ram, 0xc1707c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x6197c6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000ad, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x6197c8` | **CBRANCH** | `` | `(ram, 0x6197d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 22 | `0x6197c8` | **COPY** | `(unique, 0x100000b1, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x6197ca` | **INT_ADD** | `(unique, 0x100000d2, 4)` | `(unique, 0x100000ad, 4), (const, 0x20, 4)` | Integer addition |
| 24 | `0x6197ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x6197ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x6197d2` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000c6, 4), (unique, 0x100000b1, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 27 | `0x6197d3` | **CALL** | `` | `(ram, 0x7f10b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 28 | `0x6197d3` | **INDIRECT** | `(ram, 0x8d2e30, 4)` | `(ram, 0x8d2e30, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x6197d3` | **INDIRECT** | `(ram, 0xc1707c, 4)` | `(ram, 0xc1707c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x6197d3` | **INDIRECT** | `(ram, 0xc17080, 4)` | `(ram, 0xc17080, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x6197d8` | **INT_ADD** | `(unique, 0x100000d6, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer addition |
| 32 | `0x6197d8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x6197d8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x6197de` | **FLOAT_NEG** | `(unique, 0x1000004b, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 35 | `0x6197ec` | **CALL** | `` | `(ram, 0x7f1010, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 36 | `0x6197ec` | **INDIRECT** | `(ram, 0x8d2e30, 4)` | `(ram, 0x8d2e30, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x6197ec` | **INDIRECT** | `(ram, 0xc1707c, 4)` | `(ram, 0xc1707c, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x6197ec` | **INDIRECT** | `(ram, 0xc17080, 4)` | `(ram, 0xc17080, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x6197ec` | **PTRSUB** | `(unique, 0x100000be, 4)` | `(const, 0x0, 4), (const, 0x8d2e00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 40 | `0x6197f1` | **INT_ADD** | `(unique, 0x100000da, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer addition |
| 41 | `0x6197f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x6197f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x6197fd` | **CALL** | `` | `(ram, 0x7f1010, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 44 | `0x6197fd` | **INDIRECT** | `(ram, 0x8d2e30, 4)` | `(ram, 0x8d2e30, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x6197fd` | **INDIRECT** | `(ram, 0xc1707c, 4)` | `(ram, 0xc1707c, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x6197fd` | **INDIRECT** | `(ram, 0xc17080, 4)` | `(ram, 0xc17080, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x6197fd` | **PTRSUB** | `(unique, 0x100000c2, 4)` | `(const, 0x0, 4), (const, 0x8d2e0c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 48 | `0x619806` | **CALL** | `` | `(ram, 0x7f0e30, 8), (unique, 0x17200, 4), (register, 0x18...` | Direct function call |
| 49 | `0x619806` | **INDIRECT** | `(ram, 0x8d2e30, 4)` | `(ram, 0x8d2e30, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x619806` | **INDIRECT** | `(ram, 0xc1707c, 4)` | `(ram, 0xc1707c, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x619806` | **INDIRECT** | `(ram, 0xc17080, 4)` | `(ram, 0xc17080, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x61980c` | **CALL** | `` | `(ram, 0x7f0910, 8), (unique, 0x17200, 4)` | Direct function call |
| 53 | `0x61980c` | **INDIRECT** | `(ram, 0x8d2e30, 4)` | `(ram, 0x8d2e30, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x61980c` | **INDIRECT** | `(ram, 0xc1707c, 4)` | `(ram, 0xc1707c, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x61980c` | **INDIRECT** | `(ram, 0xc17080, 4)` | `(ram, 0xc17080, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x619811` | **INT_ADD** | `(unique, 0x100000de, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 57 | `0x619811` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x619811` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x619816` | **CALL** | `` | `(ram, 0x7ee1d0, 8), (stack, 0x4, 4), (unique, 0x17200, 4)` | Direct function call |
| 60 | `0x619816` | **INDIRECT** | `(ram, 0x8d2e30, 4)` | `(ram, 0x8d2e30, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x619816` | **INDIRECT** | `(ram, 0xc1707c, 4)` | `(ram, 0xc1707c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x619816` | **INDIRECT** | `(ram, 0xc17080, 4)` | `(ram, 0xc17080, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 63 | `0x61981b` | **INT_ADD** | `(unique, 0x100000e2, 4)` | `(register, 0x18, 4), (const, 0x18, 4)` | Integer addition |
| 64 | `0x61981b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x61981b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x619820` | **CALL** | `` | `(ram, 0x7ee2a0, 8), (stack, 0x4, 4), (unique, 0x17200, 4)` | Direct function call |
| 67 | `0x619820` | **INDIRECT** | `(ram, 0x8d2e30, 4)` | `(ram, 0x8d2e30, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x619820` | **INDIRECT** | `(ram, 0xc1707c, 4)` | `(ram, 0xc1707c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x619820` | **INDIRECT** | `(ram, 0xc17080, 4)` | `(ram, 0xc17080, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x61982a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x619830` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 72 | `0x619830` | **COPY** | `(ram, 0x8d2e30, 4)` | `(ram, 0x8d2e30, 4)` | Direct copy/assignment of a value |
| 73 | `0x619830` | **COPY** | `(ram, 0xc1707c, 4)` | `(ram, 0xc1707c, 4)` | Direct copy/assignment of a value |
| 74 | `0x619830` | **COPY** | `(ram, 0xc17080, 4)` | `(ram, 0xc17080, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x619831` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x619834` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 77 | `0x619834` | **COPY** | `(ram, 0x8d2e30, 4)` | `(ram, 0x8d2e30, 4)` | Direct copy/assignment of a value |
| 78 | `0x619834` | **COPY** | `(ram, 0xc1707c, 4)` | `(ram, 0xc1707c, 4)` | Direct copy/assignment of a value |
| 79 | `0x619834` | **COPY** | `(ram, 0xc17080, 4)` | `(ram, 0xc17080, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |