# P-code Listing: `FUN_00537450`

> **Function:** `FUN_00537450` | **Entry:** `0x537450` | **Total ops:** 30

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_004c75a0` | `0x4c75a0` | — | [method.md](../FUN_004c75a0_0x4c75a0/method.md) | No |
| `FUN_0072e620` | `0x72e620` | — | [method.md](../FUN_0072e620_0x72e620/method.md) | No |
| `FUN_004c75c0` | `0x4c75c0` | — | [method.md](../FUN_004c75c0_0x4c75c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x537457` | **LOAD** | `(unique, 0x10000063, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1 | `0x537457` | **PTRSUB** | `(unique, 0x10000053, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x537457` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000053, 4), (stack, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3 | `0x537457` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000063, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x53745e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 5 | `0x537460` | **INT_ADD** | `(unique, 0x10000067, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 6 | `0x537460` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x537460` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 8 | `0x537460` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000067, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x537463` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x53746a` | **CBRANCH** | `` | `(ram, 0x537471, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x53746c` | **CALL** | `` | `(ram, 0x4c75a0, 8)` | Direct function call |
| | | | | | |
| 12 | `0x537476` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x72e620, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 13 | `0x537482` | **CBRANCH** | `` | `(ram, 0x537489, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x537484` | **CALL** | `` | `(ram, 0x4c75c0, 8)` | Direct function call |
| | | | | | |
| 15 | `0x537489` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x53748b` | **CBRANCH** | `` | `(ram, 0x5374a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x53748d` | **LOAD** | `(unique, 0x1000006b, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 18 | `0x53748d` | **PTRSUB** | `(unique, 0x10000057, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 19 | `0x53748d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000057, 4), (stack, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 20 | `0x53748d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000006b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x537494` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 22 | `0x537497` | **INT_ADD** | `(unique, 0x1000006f, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 23 | `0x537497` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x537497` | **CALLIND** | `` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 25 | `0x537497` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x53749c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x53749f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 28 | `0x5374a2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x5374a5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |