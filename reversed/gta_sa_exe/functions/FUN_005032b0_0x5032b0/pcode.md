# P-code Listing: `FUN_005032b0`

> **Function:** `FUN_005032b0` | **Entry:** `0x5032b0` | **Total ops:** 37

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004dc1c0` | `0x4dc1c0` | — | [method.md](../FUN_004dc1c0_0x4dc1c0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5032b8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1 | `0x5032bc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000046, 4), (const, 0x0, 1)` | Store value to memory address |
| 2 | `0x5032bc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3 | `0x5032bc` | **CAST** | `(unique, 0x10000046, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x5032c0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4dc1c0, 8), (unique, 0x6600, 4), (const, 0x2c, 4)` | Direct function call |
| | | | | | |
| 5 | `0x5032c5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x5032c8` | **CBRANCH** | `` | `(ram, 0x5032ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x5032ca` | **INT_ADD** | `(unique, 0x1000004e, 4)` | `(unique, 0x1000004a, 4), (const, 0x32, 4)` | Integer addition |
| 8 | `0x5032ca` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x5032ca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x10, 2)` | Integer equality comparison (==) |
| 10 | `0x5032ca` | **CAST** | `(unique, 0x1000004a, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 11 | `0x5032ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x5032cf` | **CBRANCH** | `` | `(ram, 0x5032ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x5032d1` | **INT_ADD** | `(unique, 0x10000056, 4)` | `(unique, 0x10000052, 4), (const, 0x26, 4)` | Integer addition |
| 14 | `0x5032d1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x5032d1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| 16 | `0x5032d1` | **CAST** | `(unique, 0x10000052, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 17 | `0x5032d1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000056, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x5032d6` | **CBRANCH** | `` | `(ram, 0x5032ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x5032d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 20 | `0x5032dc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000005a, 4), (const, 0x1, 1)` | Store value to memory address |
| 21 | `0x5032dc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 22 | `0x5032dc` | **CAST** | `(unique, 0x1000005a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x5032e0` | **INT_ADD** | `(unique, 0x1000005e, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 24 | `0x5032e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x5032e0` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 26 | `0x5032e0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x5032e8` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x1b58, 4)` | Signed integer less-than (<) |
| 28 | `0x5032e8` | **CBRANCH** | `` | `(ram, 0x5032ee, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x5032ea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000062, 4), (const, 0x0, 1)` | Store value to memory address |
| 30 | `0x5032ea` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 31 | `0x5032ea` | **CAST** | `(unique, 0x10000062, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x5032ee` | **LOAD** | `(unique, 0x10000042, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x5032ee` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 34 | `0x5032ee` | **COPY** | `(register, 0x0, 1)` | `(unique, 0x17000, 1)` | Direct copy/assignment of a value |
| 35 | `0x5032ee` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000042, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 36 | `0x5032f2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **RETURN** | Return from current function |