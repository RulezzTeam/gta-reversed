# P-code Listing: `FUN_005a7970`

> **Function:** `FUN_005a7970` | **Entry:** `0x5a7970` | **Total ops:** 34

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0053cf30` | `0x53cf30` | — | [method.md](../FUN_0053cf30_0x53cf30/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5a7974` | **INT_ADD** | `(unique, 0x1000005c, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 1 | `0x5a7974` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x5a7974` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5a797c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53cf30, 8), (unique, 0x10000054, 4)` | Direct function call |
| 4 | `0x5a797c` | **COPY** | `(unique, 0x10000054, 4)` | `(const, 0x86718c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x5a7984` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x5a7986` | **CBRANCH** | `` | `(ram, 0x5a79be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x5a7988` | **INT_ADD** | `(unique, 0x10000060, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 8 | `0x5a7988` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x5a7988` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000060, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x5a7990` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53cf30, 8), (unique, 0x10000050, 4)` | Direct function call |
| 11 | `0x5a7990` | **PTRSUB** | `(unique, 0x10000050, 4)` | `(const, 0x0, 4), (const, 0x8590e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x5a7998` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x5a799a` | **CBRANCH** | `` | `(ram, 0x5a79be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x5a799c` | **INT_ADD** | `(unique, 0x10000064, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 15 | `0x5a799c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x5a799c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000064, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x5a799f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x5a79a1` | **CBRANCH** | `` | `(ram, 0x5a79be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x5a79a3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x5a79a8` | **CBRANCH** | `` | `(ram, 0x5a79c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x5a79aa` | **INT_ADD** | `(unique, 0x10000068, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 22 | `0x5a79aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x5a79aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000068, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x5a79b2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53cf30, 8), (unique, 0x10000058, 4)` | Direct function call |
| 25 | `0x5a79b2` | **PTRSUB** | `(unique, 0x10000058, 4)` | `(const, 0x0, 4), (const, 0x867198, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 26 | `0x5a79ba` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x5a79bc` | **CBRANCH** | `` | `(ram, 0x5a79c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x5a79bf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 29 | `0x5a79bf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x5a79c2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 31 | `0x5a79c2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 32 | `0x5a79c6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x5a79c9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |