# P-code Listing: `FUN_00653aa0`

> **Function:** `FUN_00653aa0` | **Entry:** `0x653aa0` | **Total ops:** 33

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| char | char | — |
| byte | byte | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x653aa7` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| | | | | | |
| 1 | `0x653aac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x653aae` | **CBRANCH** | `` | `(ram, 0x653ab8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x653ab0` | **COPY** | `(unique, 0x1000000d, 4)` | `(const, 0x41a00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x653ab6` | **BRANCH** | `` | `(ram, 0x653abe, 1)` | Unconditional jump to target address |
| | | | | | |
| 5 | `0x653ab8` | **COPY** | `(unique, 0x10000019, 4)` | `(const, 0x41400000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x653abe` | **INT_ADD** | `(unique, 0x1000002a, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 7 | `0x653abe` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x653abe` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000011, 4)` | Test whether floating-point value is NaN |
| 9 | `0x653abe` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 10 | `0x653abe` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 11 | `0x653abe` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000011, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 12 | `0x653abe` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000011, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 13 | `0x653abe` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 14 | `0x653abe` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 15 | `0x653abe` | **INT_OR** | `(unique, 0x1000001f, 1)` | `(unique, 0x52e00, 1), (unique, 0x10000022, 1)` | Bitwise OR |
| 16 | `0x653abe` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 17 | `0x653abe` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 18 | `0x653abe` | **INT_OR** | `(register, 0x1, 1)` | `(unique, 0x1000001f, 1), (unique, 0x10000020, 1)` | Bitwise OR |
| 19 | `0x653abe` | **MULTIEQUAL** | `(unique, 0x10000011, 4)` | `(unique, 0x1000000d, 4), (unique, 0x10000019, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x653abe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x653ac4` | **SUBPIECE** | `(unique, 0x10000020, 1)` | `(unique, 0x10000026, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 22 | `0x653ac4` | **SUBPIECE** | `(unique, 0x10000022, 1)` | `(unique, 0x10000028, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 23 | `0x653ac4` | **INT_RIGHT** | `(unique, 0x10000026, 2)` | `(unique, 0x10000030, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 24 | `0x653ac4` | **INT_RIGHT** | `(unique, 0x10000028, 2)` | `(unique, 0x1000002e, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 25 | `0x653ac4` | **CAST** | `(unique, 0x1000002e, 2)` | `(unique, 0x53800, 2)` | Type cast without changing bit representation |
| 26 | `0x653ac4` | **CAST** | `(unique, 0x10000030, 2)` | `(unique, 0x53b00, 2)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x653ac7` | **CBRANCH** | `` | `(ram, 0x653ace, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x653ac9` | **PIECE** | `(register, 0x0, 2)` | `(register, 0x1, 1), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 29 | `0x653acb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| | | | | | |
| 30 | `0x653ace` | **INT_LEFT** | `(register, 0x0, 2)` | `(unique, 0x1000001d, 2), (const, 0x8, 4)` | Left bit shift |
| 31 | `0x653ace` | **INT_ZEXT** | `(unique, 0x1000001d, 2)` | `(register, 0x1, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 32 | `0x653ad0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **BOOL_OR** | Boolean OR |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **PIECE** | Concatenate two values into a larger one |
| **RETURN** | Return from current function |