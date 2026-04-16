# P-code Listing: `FUN_005918e0`

> **Function:** `FUN_005918e0` | **Entry:** `0x5918e0` | **Total ops:** 25

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00401b9b` | `0x401b9b` | — | [method.md](../FUN_00401b9b_0x401b9b/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5918e0` | **INT_ADD** | `(unique, 0x10000015, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1 | `0x5918e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x5918e0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000015, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5918e8` | **INT_ADD** | `(unique, 0x10000019, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 4 | `0x5918e8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x5918e8` | **INT_ZEXT** | `(register, 0x18, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 6 | `0x5918e8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000019, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x5918ee` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0x4, 4), (unique, 0x1000001d, 4)` | Signed integer less-than (<) |
| 8 | `0x5918ee` | **CBRANCH** | `` | `(ram, 0x591912, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 9 | `0x5918ee` | **CAST** | `(unique, 0x1000001d, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x5918f0` | **INT_ADD** | `(unique, 0x10000021, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| 11 | `0x5918f0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x5918f0` | **INT_ZEXT** | `(register, 0x18, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 13 | `0x5918f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000021, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x5918fa` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0x8, 4), (unique, 0x10000025, 4)` | Signed integer less-than (<) |
| 15 | `0x5918fa` | **CBRANCH** | `` | `(ram, 0x591912, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 16 | `0x5918fa` | **CAST** | `(unique, 0x10000025, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x5918fc` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (stack, 0x4, 4)` | Signed integer less-than (<) |
| | | | | | |
| 18 | `0x5918fe` | **CBRANCH** | `` | `(ram, 0x591912, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x591900` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| | | | | | |
| 20 | `0x591902` | **CBRANCH** | `` | `(ram, 0x591912, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x591909` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x401b9b, 8)` | Direct function call |
| 22 | `0x591909` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 23 | `0x591912` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x591918` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |