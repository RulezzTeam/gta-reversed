# P-code Listing: `FUN_005d9f80`

> **Function:** `FUN_005d9f80` | **Entry:** `0x5d9f80` | **Total ops:** 31

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_008057b0` | `0x8057b0` | — | [method.md](../FUN_008057b0_0x8057b0/method.md) | No |
| `FUN_00806990` | `0x806990` | — | [method.md](../FUN_00806990_0x806990/method.md) | No |
| `FUN_007582e0` | `0x7582e0` | — | [method.md](../FUN_007582e0_0x7582e0/method.md) | No |
| `FUN_00806be0` | `0x806be0` | — | [method.md](../FUN_00806be0_0x806be0/method.md) | No |
| `FUN_00805f40` | `0x805f40` | — | [method.md](../FUN_00805f40_0x805f40/method.md) | No |
| `FUN_00806b30` | `0x806b30` | — | [method.md](../FUN_00806b30_0x806b30/method.md) | No |
| `FUN_00757390` | `0x757390` | — | [method.md](../FUN_00757390_0x757390/method.md) | No |
| `FUN_00757380` | `0x757380` | — | [method.md](../FUN_00757380_0x757380/method.md) | No |
| `FUN_007573a0` | `0x7573a0` | — | [method.md](../FUN_007573a0_0x7573a0/method.md) | No |
| `FUN_007573e0` | `0x7573e0` | — | [method.md](../FUN_007573e0_0x7573e0/method.md) | No |
| `FUN_00805820` | `0x805820` | — | [method.md](../FUN_00805820_0x805820/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d9f83` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8057b0, 8)` | Direct function call |
| | | | | | |
| 1 | `0x5d9f8a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x5d9f8c` | **CBRANCH** | `` | `(ram, 0x5da00b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x5d9f8f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x806990, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 4 | `0x5d9f99` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x5d9f9b` | **CBRANCH** | `` | `(ram, 0x5da002, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x5d9f9d` | **CALL** | `(unique, 0x100000c2, 4)` | `(ram, 0x7582e0, 8)` | Direct function call |
| 7 | `0x5d9f9d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x5d9faa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x806be0, 8), (register, 0x0, 4), (const, 0x0, 4), ...` | Direct function call |
| | | | | | |
| 9 | `0x5d9fb0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x805f40, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 10 | `0x5d9fb8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x5d9fba` | **CBRANCH** | `` | `(ram, 0x5da002, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x5d9fbc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 13 | `0x5d9fc4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x806b30, 8), (register, 0x0, 4), (unique, 0x17200,...` | Direct function call |
| | | | | | |
| 14 | `0x5d9fcc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x757390, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 15 | `0x5d9fd3` | **CALL** | `` | `(ram, 0x757380, 8), (register, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 16 | `0x5d9fde` | **CALL** | `` | `(ram, 0x7573a0, 8), (register, 0x0, 4), (unique, 0x100000...` | Direct function call |
| 17 | `0x5d9fde` | **PTRSUB** | `(unique, 0x100000ba, 4)` | `(const, 0x0, 4), (const, 0x5d8490, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 18 | `0x5d9fe9` | **CALL** | `` | `(ram, 0x7573e0, 8), (register, 0x0, 4), (unique, 0x100000...` | Direct function call |
| 19 | `0x5d9fe9` | **PTRSUB** | `(unique, 0x100000be, 4)` | `(const, 0x0, 4), (const, 0x5d9900, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x5d9ff6` | **INT_ADD** | `(unique, 0x100000c6, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 21 | `0x5d9ff6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x53f2009...` | Store value to memory address |
| 22 | `0x5d9ff6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x5d9ff9` | **INT_ADD** | `(unique, 0x100000ca, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer addition |
| 24 | `0x5d9ff9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x53f2009...` | Store value to memory address |
| 25 | `0x5d9ff9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x5d9ffd` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x5da001` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 28 | `0x5da003` | **CALL** | `` | `(ram, 0x805820, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 29 | `0x5da00d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x5da010` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |