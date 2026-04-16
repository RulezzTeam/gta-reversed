# P-code Listing: `FUN_007319c0`

> **Function:** `FUN_007319c0` | **Entry:** `0x7319c0` | **Total ops:** 18

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007f3a70` | `0x7f3a70` | — | [method.md](../FUN_007f3a70_0x7f3a70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7319c6` | **INT_ADD** | `(unique, 0x10000010, 4)` | `(ram, 0xc8800c, 4), (const, 0x4, 4)` | Integer addition |
| 1 | `0x7319c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x7319c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000010, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7319cd` | **INT_ADD** | `(unique, 0x10000014, 4)` | `(stack, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 4 | `0x7319cd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 5 | `0x7319cd` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 6 | `0x7319cd` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000014, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x7319d1` | **CBRANCH** | `` | `(ram, 0x7319e0, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x7319db` | **CALL** | `` | `(ram, 0x7f3a70, 8)` | Direct function call |
| 9 | `0x7319db` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 10 | `0x7319db` | **COPY** | `(ram, 0x0, 4)` | `(ram, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x7319db` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x7319db` | **COPY** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x7319ef` | **CALL** | `` | `(ram, 0x7f3a70, 8)` | Direct function call |
| 14 | `0x7319ef` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 15 | `0x7319ef` | **COPY** | `(ram, 0x0, 4)` | `(ram, 0x0, 4)` | Direct copy/assignment of a value |
| 16 | `0x7319ef` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x7319ef` | **COPY** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |