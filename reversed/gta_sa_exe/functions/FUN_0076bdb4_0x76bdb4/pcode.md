# P-code Listing: `FUN_0076bdb4`

> **Function:** `FUN_0076bdb4` | **Entry:** `0x76bdb4` | **Total ops:** 61

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0076eb84` | `0x76eb84` | — | [method.md](../FUN_0076eb84_0x76eb84/method.md) | No |
| `FUN_0076edae` | `0x76edae` | — | [method.md](../FUN_0076edae_0x76edae/method.md) | No |
| `FUN_00825bd3` | `0x825bd3` | — | [method.md](../FUN_00825bd3_0x825bd3/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| int | int | — |
| undefined1 | undefined1 | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76bdc1` | **INT_ADD** | `(unique, 0x100000ba, 4)` | `(stack, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 1 | `0x76bdc1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x76bdc1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x76bdc1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x76bdc5` | **INT_ADD** | `(unique, 0x100000be, 4)` | `(stack, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 5 | `0x76bdc5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 6 | `0x76bdc5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x76bdcc` | **CBRANCH** | `` | `(ram, 0x76be5d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x76bdd9` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x76bdda` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x877804, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x76bddf` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 11 | `0x76bddf` | **COPY** | `(unique, 0x100000aa, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 12 | `0x76bddf` | **COPY** | `(unique, 0x100000b2, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x76bde1` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 14 | `0x76bde1` | **CBRANCH** | `` | `(ram, 0x76bde3, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 15 | `0x76bde1` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 16 | `0x76bde1` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 17 | `0x76bde1` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 18 | `0x76bde1` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 19 | `0x76bde1` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 20 | `0x76bde1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 21 | `0x76bde1` | **CBRANCH** | `` | `(ram, 0x76bde1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 22 | `0x76bde1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x76bde1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000aa, 4), (unique, 0x100000ae, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x76bde1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000b2, 4), (unique, 0x100000b6, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x76bde1` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x76bde1` | **COPY** | `(unique, 0x100000ae, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 27 | `0x76bde1` | **COPY** | `(unique, 0x100000b6, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x76bde3` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x76bde5` | **CBRANCH** | `` | `(ram, 0x76be23, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x76bde7` | **INT_ADD** | `(unique, 0x100000c2, 4)` | `(stack, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 31 | `0x76bde7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x76bde7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 33 | `0x76bde7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x76bdea` | **CBRANCH** | `` | `(ram, 0x76be10, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x76bdec` | **INT_ADD** | `(unique, 0x100000c6, 4)` | `(stack, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 36 | `0x76bdec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x76bdef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x76bdef` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 39 | `0x76bdf2` | **CBRANCH** | `` | `(ram, 0x76be10, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x76bdf4` | **INT_ADD** | `(unique, 0x100000ca, 4)` | `(stack, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 41 | `0x76bdf4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x76bdf4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x76bdf7` | **INT_ADD** | `(register, 0xc, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 44 | `0x76be06` | **CALL** | `` | `(ram, 0x76eb84, 8), (register, 0xc, 4), (unique, 0x6600, ...` | Direct function call |
| 45 | `0x76be06` | **COPY** | `(unique, 0x1000009a, 4)` | `(const, 0x8777e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x76be0e` | **BRANCH** | `` | `(ram, 0x76be5d, 1)` | Unconditional jump to target address |
| | | | | | |
| 47 | `0x76be10` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| | | | | | |
| 48 | `0x76be1c` | **CALL** | `` | `(ram, 0x76edae, 8), (const, 0x5dc, 4), (unique, 0x6600, 4)` | Direct function call |
| | | | | | |
| 49 | `0x76be21` | **BRANCH** | `` | `(ram, 0x76be5d, 1)` | Unconditional jump to target address |
| | | | | | |
| 50 | `0x76be23` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 51 | `0x76be2a` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 52 | `0x76be36` | **CALL** | `` | `(ram, 0x825bd3, 8), (unique, 0x6800, 4), (const, 0x100, 4...` | Direct function call |
| | | | | | |
| 53 | `0x76be3b` | **COPY** | `(stack, 0xfffffffffffffffb, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x76be3f` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 55 | `0x76be4b` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| | | | | | |
| 56 | `0x76be51` | **INT_ADD** | `(register, 0xc, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 57 | `0x76be55` | **CALL** | `` | `(ram, 0x76eb84, 8), (register, 0xc, 4), (unique, 0x6600, ...` | Direct function call |
| 58 | `0x76be55` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x76be55` | **PTRSUB** | `(unique, 0x10000096, 4)` | `(const, 0x0, 4), (const, 0x85c714, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 60 | `0x76be5f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |