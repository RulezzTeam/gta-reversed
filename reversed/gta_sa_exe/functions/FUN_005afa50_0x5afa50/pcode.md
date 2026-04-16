# P-code Listing: `FUN_005afa50`

> **Function:** `FUN_005afa50` | **Entry:** `0x5afa50` | **Total ops:** 25

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__stricmp` | `0x8229b6` | — | [method.md](../stricmp_0x8229b6/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined * * | undefined | — |
| int | int | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5afa55` | **INT_EQUAL** | `(unique, 0x10000031, 1)` | `(unique, 0x1000003a, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x5afa59` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x8d0aa8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x5afa5e` | **CBRANCH** | `` | `(ram, 0x5afa7e, 1), (unique, 0x10000031, 1)` | Conditional branch based on boolean condition |
| 3 | `0x5afa5e` | **MULTIEQUAL** | `(unique, 0x10000032, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x5afa5e` | **MULTIEQUAL** | `(unique, 0x10000036, 4)` | `(ram, 0x8d0aa8, 4), (ram, 0x8d0aa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x5afa5e` | **MULTIEQUAL** | `(unique, 0x1000003a, 4)` | `(unique, 0x1000003f, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x5afa5e` | **COPY** | `(unique, 0x1000003f, 4)` | `(ram, 0x8d0aa8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x5afa64` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000032, 4)` | Load value from memory address |
| | | | | | |
| 8 | `0x5afa68` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (stack, 0x4, 4), (unique, 0x17200, 4)` | Direct function call |
| 9 | `0x5afa68` | **INDIRECT** | `(ram, 0x8d0aa8, 4)` | `(unique, 0x10000036, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x5afa70` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x5afa72` | **CBRANCH** | `` | `(ram, 0x5afa85, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x5afa74` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x5afa74` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000032, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x5afa77` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x10000032, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x5afa7e` | **COPY** | `(ram, 0x8d0aa8, 4)` | `(unique, 0x10000036, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x5afa7f` | **COPY** | `(register, 0x0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x5afa84` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| 18 | `0x5afa84` | **COPY** | `(ram, 0x8d0aa8, 4)` | `(ram, 0x8d0aa8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x5afa85` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000043, 4)` | Load value from memory address |
| 20 | `0x5afa85` | **COPY** | `(register, 0x0, 2)` | `(unique, 0x17100, 2)` | Direct copy/assignment of a value |
| 21 | `0x5afa85` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000032, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 22 | `0x5afa85` | **CAST** | `(unique, 0x10000043, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x5afa8b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| 24 | `0x5afa8b` | **COPY** | `(ram, 0x8d0aa8, 4)` | `(ram, 0x8d0aa8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |
| **CAST** | Type cast without changing bit representation |