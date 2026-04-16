# P-code Listing: `FUN_00504960`

> **Function:** `FUN_00504960` | **Entry:** `0x504960` | **Total ops:** 84

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d88c0` | `0x4d88c0` | — | [method.md](../FUN_004d88c0_0x4d88c0/method.md) | No |
| `FUN_00506d90` | `0x506d90` | — | [method.md](../FUN_00506d90_0x506d90/method.md) | No |
| `FUN_004d88a0` | `0x4d88a0` | — | [method.md](../FUN_004d88a0_0x4d88a0/method.md) | No |
| `FUN_004efe50` | `0x4efe50` | — | [method.md](../FUN_004efe50_0x4efe50/method.md) | No |
| `FUN_004ef820` | `0x4ef820` | — | [method.md](../FUN_004ef820_0x4ef820/method.md) | No |
| `FUN_004efb10` | `0x4efb10` | — | [method.md](../FUN_004efb10_0x4efb10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| int | int | — |
| undefined4 * | undefined4 | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x504968` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x50497e` | **CBRANCH** | `` | `(ram, 0x50498d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x504980` | **INT_ADD** | `(unique, 0x100000bb, 4)` | `(register, 0x4, 4), (const, 0x7f, 4)` | Integer addition |
| 3 | `0x504980` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3, 1)` | Store value to memory address |
| 4 | `0x504980` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x504980` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x50498a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 7 | `0x50498a` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x50498d` | **INT_ADD** | `(unique, 0x100000bf, 4)` | `(register, 0x4, 4), (const, 0x7f, 4)` | Integer addition |
| 9 | `0x50498d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x50498d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 11 | `0x50498d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x504991` | **CBRANCH** | `` | `(ram, 0x504a89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x5049a3` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (const, 0x8f, 4), (const, 0x5, 4)` | Direct function call |
| 14 | `0x5049a3` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x5049a8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x5049aa` | **CBRANCH** | `` | `(ram, 0x5049d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x5049b1` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x506d90, 8)` | Direct function call |
| 18 | `0x5049b1` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x5049b6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x5049b8` | **CBRANCH** | `` | `(ram, 0x504a8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x5049ca` | **CALL** | `` | `(ram, 0x4d88a0, 8), (const, 0x8f, 4), (const, 0x5, 4)` | Direct function call |
| 22 | `0x5049ca` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x5049d5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 24 | `0x5049d5` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x5049dd` | **INT_ADD** | `(unique, 0x100000c3, 4)` | `(ram, 0xbd00f8, 4), (const, 0x9d, 4)` | Integer addition |
| 26 | `0x5049dd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 27 | `0x5049dd` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 28 | `0x5049dd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x5049e4` | **INT_ADD** | `(unique, 0x100000c7, 4)` | `(stack, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 30 | `0x5049e4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x5049e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x5049eb` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 33 | `0x5049ee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x5049f1` | **INT2FLOAT** | `(unique, 0x1000004c, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 35 | `0x5049f9` | **CBRANCH** | `` | `(ram, 0x504a14, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x5049fb` | **INT_ADD** | `(unique, 0x100000cb, 4)` | `(stack, 0x4, 4), (const, 0x594, 4)` | Integer addition |
| 37 | `0x5049fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 38 | `0x5049fb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 39 | `0x5049fb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x504a02` | **CBRANCH** | `` | `(ram, 0x504a14, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x504a04` | **COPY** | `(unique, 0x10000054, 4)` | `(const, 0x3fe66666, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x504a0a` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x3f4b2fec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x504a12` | **BRANCH** | `` | `(ram, 0x504a18, 1)` | Unconditional jump to target address |
| | | | | | |
| 44 | `0x504a18` | **INT_ADD** | `(unique, 0x100000cf, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 45 | `0x504a18` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x504a18` | **MULTIEQUAL** | `(unique, 0x10000058, 4)` | `(unique, 0x10000054, 4), (register, 0x14, 4), (register, ...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x504a18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (register, 0x18, 4), (reg...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x504a18` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x504a1b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x504a1d` | **CBRANCH** | `` | `(ram, 0x504a24, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x504a1f` | **INT_ADD** | `(unique, 0x100000d7, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 52 | `0x504a1f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x504a22` | **BRANCH** | `` | `(ram, 0x504a27, 1)` | Unconditional jump to target address |
| | | | | | |
| 54 | `0x504a24` | **INT_ADD** | `(unique, 0x100000d3, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 55 | `0x504a24` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x504a27` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 57 | `0x504a2b` | **FLOAT_MULT** | `(unique, 0x1000005c, 4)` | `(unique, 0x10000058, 4), (const, 0x3f28f5c3, 4)` | Floating-point multiplication |
| | | | | | |
| 58 | `0x504a4b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 59 | `0x504a54` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x504a54` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x504a57` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x504a57` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x504a60` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 64 | `0x504a6a` | **CALL** | `` | `(ram, 0x4efe50, 8), (const, 0x5, 4), (const, 0x3f, 4), (r...` | Direct function call |
| 65 | `0x504a6a` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 66 | `0x504a72` | **CALL** | `` | `(ram, 0x4ef820, 8), (stack, 0x4, 4)` | Direct function call |
| 67 | `0x504a72` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 68 | `0x504a7d` | **INT_ADD** | `(unique, 0x100000db, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 69 | `0x504a7d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x8, 4)` | Store value to memory address |
| 70 | `0x504a7d` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x504a7d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x504a84` | **CALL** | `` | `(ram, 0x4efb10, 8), (unique, 0x6600, 4)` | Direct function call |
| 73 | `0x504a84` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 74 | `0x504a89` | **INT_ADD** | `(unique, 0x100000df, 4)` | `(register, 0x4, 4), (const, 0x7f, 4)` | Integer addition |
| 75 | `0x504a89` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 1)` | Store value to memory address |
| 76 | `0x504a89` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x504a89` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x504a89` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x504a8d` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x504a93` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 81 | `0x504a93` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 82 | `0x504a93` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 83 | `0x504a93` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_AND** | Bitwise AND |
| **INT2FLOAT** | P-code operation |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_MULT** | Floating-point multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |