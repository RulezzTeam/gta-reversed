# P-code Listing: `FUN_005d9570`

> **Function:** `FUN_005d9570` | **Entry:** `0x5d9570` | **Total ops:** 41

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005d9110` | `0x5d9110` | — | [method.md](../FUN_005d9110_0x5d9110/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d9575` | **LOAD** | `(unique, 0x1000001f, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 1 | `0x5d9575` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000001f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x5d9577` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x10000013, 4)` | Integer equality comparison (==) |
| 3 | `0x5d9577` | **PTRSUB** | `(unique, 0x10000013, 4)` | `(const, 0x0, 4), (const, 0xc02d18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x5d957c` | **CBRANCH** | `` | `(ram, 0x5d95ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x5d9584` | **CALL** | `(unique, 0x10000023, 4)` | `(ram, 0x5d9110, 8)` | Direct function call |
| 6 | `0x5d9584` | **INDIRECT** | `(ram, 0xc02d18, 4)` | `(ram, 0xc02d18, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5d9584` | **INDIRECT** | `(ram, 0xc02d1c, 4)` | `(ram, 0xc02d1c, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5d9584` | **INDIRECT** | `(ram, 0xc02d20, 4)` | `(ram, 0xc02d20, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5d9584` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000023, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x5d9589` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x5d958b` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x0, 4)` | Store value to memory address |
| 12 | `0x5d958b` | **INDIRECT** | `(ram, 0xc02d18, 4)` | `(ram, 0xc02d18, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5d958b` | **INDIRECT** | `(ram, 0xc02d1c, 4)` | `(ram, 0xc02d1c, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5d958b` | **INDIRECT** | `(ram, 0xc02d20, 4)` | `(ram, 0xc02d20, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x5d958d` | **CBRANCH** | `` | `(ram, 0x5d9591, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x5d9590` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 17 | `0x5d9590` | **COPY** | `(ram, 0xc02d18, 4)` | `(ram, 0xc02d18, 4)` | Direct copy/assignment of a value |
| 18 | `0x5d9590` | **COPY** | `(ram, 0xc02d1c, 4)` | `(ram, 0xc02d1c, 4)` | Direct copy/assignment of a value |
| 19 | `0x5d9590` | **COPY** | `(ram, 0xc02d20, 4)` | `(ram, 0xc02d20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x5d9599` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (ram, 0xc02d18, 4)` | Store value to memory address |
| 21 | `0x5d9599` | **INDIRECT** | `(ram, 0xc02d18, 4)` | `(ram, 0xc02d18, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5d9599` | **INDIRECT** | `(ram, 0xc02d1c, 4)` | `(ram, 0xc02d1c, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5d9599` | **INDIRECT** | `(ram, 0xc02d20, 4)` | `(ram, 0xc02d20, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x5d95a1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xc02d1c, 4)` | Store value to memory address |
| 25 | `0x5d95a1` | **INDIRECT** | `(ram, 0xc02d18, 4)` | `(ram, 0xc02d18, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x5d95a1` | **INDIRECT** | `(ram, 0xc02d1c, 4)` | `(ram, 0xc02d1c, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5d95a1` | **INDIRECT** | `(ram, 0xc02d20, 4)` | `(ram, 0xc02d20, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x5d95a1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x5d95aa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xc02d20, 4)` | Store value to memory address |
| 30 | `0x5d95aa` | **INDIRECT** | `(ram, 0xc02d18, 4)` | `(ram, 0xc02d18, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x5d95aa` | **INDIRECT** | `(ram, 0xc02d1c, 4)` | `(ram, 0xc02d1c, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x5d95aa` | **INDIRECT** | `(ram, 0xc02d20, 4)` | `(ram, 0xc02d20, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x5d95aa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x5d95ad` | **MULTIEQUAL** | `(ram, 0xc02d18, 4)` | `(ram, 0xc02d18, 4), (ram, 0xc02d18, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x5d95ad` | **MULTIEQUAL** | `(ram, 0xc02d1c, 4)` | `(ram, 0xc02d1c, 4), (ram, 0xc02d1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x5d95ad` | **MULTIEQUAL** | `(ram, 0xc02d20, 4)` | `(ram, 0xc02d20, 4), (ram, 0xc02d20, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 37 | `0x5d95ae` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 38 | `0x5d95ae` | **COPY** | `(ram, 0xc02d18, 4)` | `(ram, 0xc02d18, 4)` | Direct copy/assignment of a value |
| 39 | `0x5d95ae` | **COPY** | `(ram, 0xc02d1c, 4)` | `(ram, 0xc02d1c, 4)` | Direct copy/assignment of a value |
| 40 | `0x5d95ae` | **COPY** | `(ram, 0xc02d20, 4)` | `(ram, 0xc02d20, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |