# P-code Listing: `FUN_00601bd0`

> **Function:** `FUN_00601bd0` | **Entry:** `0x601bd0` | **Total ops:** 22

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00608970` | `0x608970` | — | [method.md](../FUN_00608970_0x608970/method.md) | No |
| `FUN_00608830` | `0x608830` | — | [method.md](../FUN_00608830_0x608830/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x601bd0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x608970, 8)` | Direct function call |
| | | | | | |
| 1 | `0x601be1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x608970, 8)` | Direct function call |
| | | | | | |
| 2 | `0x601bf3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x608830, 8)` | Direct function call |
| | | | | | |
| 3 | `0x601bf8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0x601bfa` | **INT_ADD** | `(unique, 0x1000002a, 4)` | `(unique, 0x17200, 4), (const, 0x598, 4)` | Integer addition |
| 5 | `0x601bfa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6 | `0x601bfa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000002a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x601c00` | **INT_ADD** | `(unique, 0x1000002e, 4)` | `(stack, 0x18, 4), (const, 0x598, 4)` | Integer addition |
| 8 | `0x601c00` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 9 | `0x601c00` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000002e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x601c09` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x601c0b` | **CBRANCH** | `` | `(ram, 0x601c1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x601c0d` | **INT_AND** | `(unique, 0xae400, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Bitwise AND |
| 13 | `0x601c0d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x601c0f` | **CBRANCH** | `` | `(ram, 0x601c1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x601c11` | **INT_AND** | `(unique, 0xae400, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Bitwise AND |
| 16 | `0x601c11` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x601c13` | **CBRANCH** | `` | `(ram, 0x601c1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x601c18` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x601c1b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 20 | `0x601c21` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x601c27` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |