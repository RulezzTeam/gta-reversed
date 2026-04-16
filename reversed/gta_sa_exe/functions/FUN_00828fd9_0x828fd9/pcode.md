# P-code Listing: `FUN_00828fd9`

> **Function:** `FUN_00828fd9` | **Entry:** `0x828fd9` | **Total ops:** 30

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__startOneArgErrorHandling` | `0x828ea7` | — | [method.md](../startOneArgErrorHandling_0x828ea7/method.md) | No |
| `FUN_00828e90` | `0x828e90` | — | [method.md](../FUN_00828e90_0x828e90/method.md) | No |
| `?` | `(const, 0x68, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| ushort | ushort | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x828fdc` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1 | `0x828fdf` | **SUBPIECE** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 2 | `0x828fdf` | **INT_RIGHT** | `(unique, 0x10000058, 8)` | `(unique, 0x10000060, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 3 | `0x828fdf` | **CAST** | `(unique, 0x10000060, 8)` | `(unique, 0xaa00, 8)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x828fe6` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7ff00000, 4)` | Bitwise AND |
| 5 | `0x828fe6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000045, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6 | `0x828fe6` | **INT_AND** | `(unique, 0x10000045, 8)` | `(unique, 0x10000068, 8), (const, 0x7ff0000000000000, 8)` | Bitwise AND |
| 7 | `0x828fe6` | **CAST** | `(unique, 0x10000068, 8)` | `(unique, 0xaa00, 8)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x828feb` | **CBRANCH** | `` | `(ram, 0x82902a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x828fed` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x7ff00000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x828ff2` | **CBRANCH** | `` | `(ram, 0x829053, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x828ff8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x0, 2), (const, 0x27f, 2)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x828ffc` | **CBRANCH** | `` | `(ram, 0x829028, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x828ffe` | **INT_AND** | `(register, 0x0, 2)` | `(stack, 0x0, 2), (const, 0x20, 2)` | Bitwise AND |
| 14 | `0x828ffe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x829002` | **CBRANCH** | `` | `(ram, 0x829025, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x829007` | **INT_AND** | `(register, 0x0, 2)` | `(register, 0x10a2, 2), (const, 0x20, 2)` | Bitwise AND |
| 17 | `0x829007` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x82900b` | **CBRANCH** | `` | `(ram, 0x829025, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x829012` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x1d, 4)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x829015` | **CBRANCH** | `` | `(ram, 0x82901e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x829017` | **CALL** | `` | `(ram, 0x828ea7, 8)` | Direct function call |
| | | | | | |
| 22 | `0x82901d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 23 | `0x82901e` | **CALL** | `` | `(ram, 0x828e90, 8)` | Direct function call |
| | | | | | |
| 24 | `0x829024` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 25 | `0x829029` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 26 | `0x82902a` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x4098000000000000, 8)` | P-code operation |
| | | | | | |
| 27 | `0x829032` | **CALLOTHER** | `` | `(const, 0x68, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 28 | `0x829053` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0xc098000000000000, 8)` | P-code operation |
| | | | | | |
| 29 | `0x82905b` | **CALLOTHER** | `` | `(const, 0x68, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT2FLOAT** | P-code operation |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |