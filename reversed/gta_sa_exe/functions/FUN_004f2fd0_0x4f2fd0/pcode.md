# P-code Listing: `FUN_004f2fd0`

> **Function:** `FUN_004f2fd0` | **Entry:** `0x4f2fd0` | **Total ops:** 30

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00538860` | `0x538860` | — | [method.md](../FUN_00538860_0x538860/method.md) | No |
| `thunk_FUN_008232d8` | `0x538900` | — | [method.md](../thunk_FUN_008232d8_0x538900/method.md) | No |
| `FUN_005387d0` | `0x5387d0` | — | [method.md](../FUN_005387d0_0x5387d0/method.md) | No |
| `FUN_005389e0` | `0x5389e0` | — | [method.md](../FUN_005389e0_0x5389e0/method.md) | No |
| `_fclose` | `0x5389d0` | — | [method.md](../fclose_0x5389d0/method.md) | No |
| `FUN_0072f420` | `0x72f420` | — | [method.md](../FUN_0072f420_0x72f420/method.md) | No |
| `FUN_00538950` | `0x538950` | — | [method.md](../FUN_00538950_0x538950/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| FILE * | FILE | — |
| undefined4 * | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f2fd4` | **CALL** | `` | `(ram, 0x538860, 8)` | Direct function call |
| | | | | | |
| 1 | `0x4f2fe3` | **CALL** | `(unique, 0x100000a4, 4)` | `(ram, 0x538900, 8), (unique, 0x100000a0, 4), (unique, 0x1...` | Direct function call |
| 2 | `0x4f2fe3` | **PTRSUB** | `(unique, 0x1000009c, 4)` | `(const, 0x0, 4), (const, 0x859c6c, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x4f2fe3` | **COPY** | `(unique, 0x100000a0, 4)` | `(const, 0x860a88, 4)` | Direct copy/assignment of a value |
| 4 | `0x4f2fe3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x4f2fef` | **CALL** | `` | `(ram, 0x5387d0, 8), (unique, 0x10000098, 4)` | Direct function call |
| 6 | `0x4f2fef` | **PTRSUB** | `(unique, 0x10000098, 4)` | `(const, 0x0, 4), (const, 0x858b54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x4f2ff9` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x100000a8, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 8 | `0x4f2ff9` | **CBRANCH** | `` | `(ram, 0x4f3000, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4f2ff9` | **CAST** | `(unique, 0x100000a8, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x4f2ffc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x4f2fff` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 12 | `0x4f3002` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5389e0, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 13 | `0x4f300c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x4f300e` | **CBRANCH** | `` | `(ram, 0x4f301f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x4f3011` | **CALL** | `` | `(ram, 0x5389d0, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 16 | `0x4f301b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x4f301e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 18 | `0x4f3026` | **INT_DIV** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Unsigned integer division |
| | | | | | |
| 19 | `0x4f302c` | **INT_ADD** | `(unique, 0x100000b0, 4)` | `(unique, 0x100000ac, 4), (const, 0x6, 4)` | Integer addition |
| 20 | `0x4f302c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 2)` | Store value to memory address |
| 21 | `0x4f302c` | **SUBPIECE** | `(register, 0x8, 2)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 22 | `0x4f302c` | **CAST** | `(unique, 0x100000ac, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 23 | `0x4f302c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x4f3030` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x72f420, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 25 | `0x4f3038` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 26 | `0x4f303a` | **CALL** | `` | `(ram, 0x538950, 8), (register, 0x0, 4), (register, 0x0, 4...` | Direct function call |
| | | | | | |
| 27 | `0x4f3040` | **CALL** | `` | `(ram, 0x5389d0, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 28 | `0x4f304a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x4f304d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_DIV** | Unsigned integer division |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |