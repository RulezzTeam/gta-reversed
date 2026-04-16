# P-code Listing: `FUN_005d7aa0`

> **Function:** `FUN_005d7aa0` | **Entry:** `0x5d7aa0` | **Total ops:** 33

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
| `FUN_007582e0` | `0x7582e0` | — | [method.md](../FUN_007582e0_0x7582e0/method.md) | No |
| `FUN_00806990` | `0x806990` | — | [method.md](../FUN_00806990_0x806990/method.md) | No |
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
| 0 | `0x5d7aa3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8057b0, 8)` | Direct function call |
| | | | | | |
| 1 | `0x5d7aaa` | **CALL** | `(unique, 0x100000c3, 4)` | `(ram, 0x7582e0, 8)` | Direct function call |
| 2 | `0x5d7aaa` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5d7aaf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x5d7ab3` | **CBRANCH** | `` | `(ram, 0x5d7b32, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x5d7ab6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x806990, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 6 | `0x5d7ac0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x5d7ac2` | **CBRANCH** | `` | `(ram, 0x5d7b29, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x5d7aca` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x806be0, 8), (register, 0x0, 4), (const, 0x0, 4), ...` | Direct function call |
| | | | | | |
| 9 | `0x5d7ad2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x5d7ad4` | **CBRANCH** | `` | `(ram, 0x5d7b29, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x5d7ad7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x805f40, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 12 | `0x5d7adf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x5d7ae1` | **CBRANCH** | `` | `(ram, 0x5d7b29, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x5d7ae3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 15 | `0x5d7aeb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x806b30, 8), (register, 0x0, 4), (unique, 0x17200,...` | Direct function call |
| | | | | | |
| 16 | `0x5d7af3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x757390, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 17 | `0x5d7afa` | **CALL** | `` | `(ram, 0x757380, 8), (register, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 18 | `0x5d7b05` | **CALL** | `` | `(ram, 0x7573a0, 8), (register, 0x0, 4), (unique, 0x100000...` | Direct function call |
| 19 | `0x5d7b05` | **PTRSUB** | `(unique, 0x100000bb, 4)` | `(const, 0x0, 4), (const, 0x5d77a0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x5d7b10` | **CALL** | `` | `(ram, 0x7573e0, 8), (register, 0x0, 4), (unique, 0x100000...` | Direct function call |
| 21 | `0x5d7b10` | **PTRSUB** | `(unique, 0x100000bf, 4)` | `(const, 0x0, 4), (const, 0x5d77d0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x5d7b1d` | **INT_ADD** | `(unique, 0x100000c7, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 23 | `0x5d7b1d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x53f2009...` | Store value to memory address |
| 24 | `0x5d7b1d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x5d7b20` | **INT_ADD** | `(unique, 0x100000cb, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer addition |
| 26 | `0x5d7b20` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x53f2009...` | Store value to memory address |
| 27 | `0x5d7b20` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x5d7b24` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x5d7b28` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 30 | `0x5d7b2a` | **CALL** | `` | `(ram, 0x805820, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 31 | `0x5d7b34` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x5d7b37` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |