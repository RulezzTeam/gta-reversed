# P-code Listing: `FUN_006ea960`

> **Function:** `FUN_006ea960` | **Entry:** `0x6ea960` | **Total ops:** 44

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006e8580` | `0x6e8580` | — | [method.md](../FUN_006e8580_0x6e8580/method.md) | No |
| `FUN_006ea8a0` | `0x6ea8a0` | — | [method.md](../FUN_006ea8a0_0x6ea8a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| undefined4 * | undefined4 | — |
| float * | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ea960` | **COPY** | `(unique, 0x1000007f, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6ea966` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x6ea966` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x6ea969` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x6ea969` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x6ea970` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x6ea975` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 7 | `0x6ea97a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6e8580, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 8 | `0x6ea97a` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x6ea97a` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x6ea97a` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x6ea97a` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x6ea97a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x6ea982` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x6ea984` | **CBRANCH** | `` | `(ram, 0x6ea9df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x6ea98d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x6ea993` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6ea8a0, 8), (unique, 0x1000007f, 4), (unique, 0x7...` | Direct function call |
| 17 | `0x6ea993` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x6ea993` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x6ea993` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x6ea993` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x6ea993` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x6ea99b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x6ea99d` | **CBRANCH** | `` | `(ram, 0x6ea9a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x6ea99f` | **COPY** | `(unique, 0x10000042, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x6ea9a5` | **BRANCH** | `` | `(ram, 0x6ea9ab, 1)` | Unconditional jump to target address |
| | | | | | |
| 26 | `0x6ea9ab` | **MULTIEQUAL** | `(unique, 0x10000046, 4)` | `(unique, 0x10000042, 4), (stack, 0xfffffffffffffffc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 27 | `0x6ea9af` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x6ea9b1` | **CBRANCH** | `` | `(ram, 0x6ea9bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x6ea9b7` | **FLOAT_SUB** | `(unique, 0x10000052, 4)` | `(unique, 0x10000083, 4), (unique, 0x10000046, 4)` | Floating-point subtraction |
| 30 | `0x6ea9b7` | **CAST** | `(unique, 0x10000083, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x6ea9b9` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x10000052, 4)` | Store value to memory address |
| | | | | | |
| 32 | `0x6ea9bf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 33 | `0x6ea9c1` | **CBRANCH** | `` | `(ram, 0x6ea9c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x6ea9c7` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (stack, 0x4, 4)` | Store value to memory address |
| | | | | | |
| 35 | `0x6ea9cd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x6ea9cf` | **CBRANCH** | `` | `(ram, 0x6ea9d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x6ea9d1` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0x10000046, 4)` | Store value to memory address |
| | | | | | |
| 38 | `0x6ea9d3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x6ea9d7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 40 | `0x6ea9da` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x6ea9de` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 42 | `0x6ea9df` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x6ea9e3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_SUB** | Floating-point subtraction |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |