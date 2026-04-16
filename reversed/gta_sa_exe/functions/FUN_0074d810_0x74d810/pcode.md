# P-code Listing: `FUN_0074d810`

> **Function:** `FUN_0074d810` | **Entry:** `0x74d810` | **Total ops:** 19

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007ed460` | `0x7ed460` | — | [method.md](../FUN_007ed460_0x7ed460/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74d81c` | **INT_ADD** | `(unique, 0x1000003b, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| 1 | `0x74d81c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x74d81c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x74d81f` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| | | | | | |
| 4 | `0x74d824` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ed460, 8), (stack, 0x4, 4), (register, 0x0, 4), ...` | Direct function call |
| | | | | | |
| 5 | `0x74d82c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x74d82e` | **CBRANCH** | `` | `(ram, 0x74d833, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x74d832` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 8 | `0x74d832` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x74d833` | **INT_ADD** | `(unique, 0x1000003f, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| 10 | `0x74d833` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x74d833` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x74d838` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 13 | `0x74d83d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ed460, 8), (stack, 0x4, 4), (register, 0x4, 4), ...` | Direct function call |
| | | | | | |
| 14 | `0x74d845` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x74d847` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 16 | `0x74d847` | **INT_2COMP** | `(unique, 0x10000036, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 17 | `0x74d84a` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000036, 4), (stack, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 18 | `0x74d84d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_AND** | Bitwise AND |