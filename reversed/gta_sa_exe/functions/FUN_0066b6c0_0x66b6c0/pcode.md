# P-code Listing: `FUN_0066b6c0`

> **Function:** `FUN_0066b6c0` | **Entry:** `0x66b6c0` | **Total ops:** 24

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005ee190` | `0x5ee190` | — | [method.md](../FUN_005ee190_0x5ee190/method.md) | No |
| `FUN_005efe20` | `0x5efe20` | — | [method.md](../FUN_005efe20_0x5efe20/method.md) | No |
| `FUN_005eb590` | `0x5eb590` | — | [method.md](../FUN_005eb590_0x5eb590/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x66b6c8` | **INT_ADD** | `(unique, 0x10000035, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 1 | `0x66b6c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x66b6c8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000035, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x66b6cd` | **CALL** | `` | `(ram, 0x5ee190, 8), (stack, 0x4, 4), (unique, 0x17200, 4)` | Direct function call |
| 4 | `0x66b6cd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000031, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x66b6cd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x66b6cd` | **COPY** | `(unique, 0x10000031, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x66b6d4` | **CALL** | `` | `(ram, 0x5efe20, 8), (stack, 0xfffffffffffffff0, 4), (stac...` | Direct function call |
| | | | | | |
| 8 | `0x66b6d9` | **INT_ADD** | `(unique, 0x10000039, 4)` | `(stack, 0x4, 4), (const, 0x474, 4)` | Integer addition |
| 9 | `0x66b6d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 10 | `0x66b6d9` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x200000, 4)` | Bitwise AND |
| 11 | `0x66b6d9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12 | `0x66b6d9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000039, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x66b6e3` | **CBRANCH** | `` | `(ram, 0x66b6fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x66b6e8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5eb590, 8)` | Direct function call |
| | | | | | |
| 15 | `0x66b6ed` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (stack, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x66b6ef` | **CBRANCH** | `` | `(ram, 0x66b6fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x66b6f1` | **INT_ADD** | `(unique, 0x1000003d, 4)` | `(stack, 0x4, 4), (const, 0x474, 4)` | Integer addition |
| 18 | `0x66b6f1` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 19 | `0x66b6f1` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xffdfffff, 4)` | Bitwise AND |
| 20 | `0x66b6f1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 21 | `0x66b6f1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000003d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x66b6fc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x66b6ff` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |