# P-code Listing: `FUN_006e0950`

> **Function:** `FUN_006e0950` | **Entry:** `0x6e0950` | **Total ops:** 27

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006d8470` | `0x6d8470` | — | [method.md](../FUN_006d8470_0x6d8470/method.md) | No |
| `FUN_00403940` | `0x403940` | — | [method.md](../FUN_00403940_0x403940/method.md) | No |
| `FUN_0053fee0` | `0x53fee0` | — | [method.md](../FUN_0053fee0_0x53fee0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e0954` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6d8470, 8)` | Direct function call |
| | | | | | |
| 1 | `0x6e0959` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x6e095b` | **CBRANCH** | `` | `(ram, 0x6e0a06, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x6e0963` | **CALL** | `` | `(ram, 0x403940, 8)` | Direct function call |
| 4 | `0x6e0963` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| | | | | | |
| 5 | `0x6e0a0a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x6e0a0c` | **CBRANCH** | `` | `(ram, 0x6e0a41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x6e0a0e` | **INT_ADD** | `(unique, 0x1000002d, 4)` | `(register, 0x4, 4), (const, 0x45c, 4)` | Integer addition |
| 8 | `0x6e0a0e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 9 | `0x6e0a0e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000002d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x6e0a15` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x6e0a18` | **CBRANCH** | `` | `(ram, 0x6e0a2b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x6e0a1a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x6e0a1e` | **CBRANCH** | `` | `(ram, 0x6e0a2b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x6e0a20` | **INT_ADD** | `(unique, 0x10000031, 4)` | `(register, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 15 | `0x6e0a20` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x6e0a20` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000031, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x6e0a23` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 18 | `0x6e0a26` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x28, 1)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x6e0a29` | **CBRANCH** | `` | `(ram, 0x6e0a41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x6e0a30` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x53fee0, 8)` | Direct function call |
| | | | | | |
| 21 | `0x6e0a35` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x6e0a37` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 23 | `0x6e0a3b` | **INT_ADD** | `(unique, 0x10000035, 4)` | `(register, 0x4, 4), (const, 0x514, 4)` | Integer addition |
| 24 | `0x6e0a3b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x48c00, 4)` | Store value to memory address |
| 25 | `0x6e0a3b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000035, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x6e0a43` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **STORE** | Store value to memory address |