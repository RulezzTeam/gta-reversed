# P-code Listing: `FUN_005f1b00`

> **Function:** `FUN_005f1b00` | **Entry:** `0x5f1b00` | **Total ops:** 42

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056a490` | `0x56a490` | — | [method.md](../FUN_0056a490_0x56a490/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f1b04` | **INT_ADD** | `(unique, 0x1000006a, 4)` | `(stack, 0x8, 4), (const, 0x1c, 4)` | Integer addition |
| 1 | `0x5f1b04` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x5f1b04` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5f1b0a` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x400000, 4)` | Bitwise AND |
| 4 | `0x5f1b0a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x5f1b10` | **CBRANCH** | `` | `(ram, 0x5f1b18, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x5f1b12` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 7 | `0x5f1b17` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 8 | `0x5f1b1c` | **INT_ADD** | `(unique, 0x1000006e, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 9 | `0x5f1b1c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x5f1b1c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x5f1b1f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x5f1b21` | **CBRANCH** | `` | `(ram, 0x5f1b28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x5f1b23` | **INT_ADD** | `(unique, 0x10000076, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 14 | `0x5f1b23` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000076, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x5f1b26` | **BRANCH** | `` | `(ram, 0x5f1b2b, 1)` | Unconditional jump to target address |
| | | | | | |
| 16 | `0x5f1b28` | **INT_ADD** | `(unique, 0x10000072, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 17 | `0x5f1b28` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000072, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x5f1b2b` | **INT_ADD** | `(unique, 0x1000007a, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 19 | `0x5f1b2b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x5f1b2b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x5f1b2b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x5f1b30` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 23 | `0x5f1b30` | **FLOAT_ADD** | `(unique, 0x10000015, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 24 | `0x5f1b3e` | **INT_ADD** | `(unique, 0x1000007e, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 25 | `0x5f1b3e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x5f1b3e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x5f1b43` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x5f1b43` | **FLOAT_ADD** | `(unique, 0x10000035, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 29 | `0x5f1b43` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x5f1b4c` | **INT_ADD** | `(unique, 0x10000082, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 31 | `0x5f1b4c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x5f1b4c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000082, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x5f1b4f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 34 | `0x5f1b53` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x5f1b53` | **FLOAT_ADD** | `(unique, 0x10000049, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 36 | `0x5f1b53` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x5f1b5c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56a490, 8), (register, 0x0, 4), (unique, 0x7600, ...` | Direct function call |
| 38 | `0x5f1b5c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000015, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x5f1b5c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000035, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x5f1b5c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000049, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x5f1b67` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_ADD** | Floating-point addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |