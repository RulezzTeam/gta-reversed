# P-code Listing: `FUN_004d7c60`

> **Function:** `FUN_004d7c60` | **Entry:** `0x4d7c60` | **Total ops:** 46

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_004eeaa0` | `0x4eeaa0` | — | [method.md](../FUN_004eeaa0_0x4eeaa0/method.md) | No |
| `FUN_004eec80` | `0x4eec80` | — | [method.md](../FUN_004eec80_0x4eec80/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| float | float | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d7c65` | **INT_ADD** | `(unique, 0x100000a1, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1 | `0x4d7c65` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x4d7c65` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4d7c68` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x4d7c6a` | **CBRANCH** | `` | `(ram, 0x4d7cf6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x4d7c70` | **INT_ADD** | `(unique, 0x100000a5, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 6 | `0x4d7c70` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x4d7c70` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 8 | `0x4d7c70` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x4d7c70` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x4d7c75` | **CBRANCH** | `` | `(ram, 0x4d7cde, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x4d7c7e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 12 | `0x4d7c83` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x100000a9, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 13 | `0x4d7c83` | **CAST** | `(unique, 0x100000a9, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x4d7c84` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 15 | `0x4d7c86` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 16 | `0x4d7c8c` | **INT2FLOAT** | `(unique, 0x10000030, 4)` | `(unique, 0x100000ad, 4)` | P-code operation |
| 17 | `0x4d7c8c` | **CAST** | `(unique, 0x100000ad, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x4d7c98` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x42700000, 4), (unique, 0x10000030, 4)` | Floating-point less-than |
| | | | | | |
| 19 | `0x4d7c9b` | **CBRANCH** | `` | `(ram, 0x4d7cde, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x4d7ca5` | **INT_ADD** | `(unique, 0x100000b1, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 21 | `0x4d7ca5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x4d7ca5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x4d7cb1` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (stack, 0x4, 4)` | Floating-point less-than |
| | | | | | |
| 24 | `0x4d7cb4` | **CBRANCH** | `` | `(ram, 0x4d7cca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x4d7cba` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4eeaa0, 8), (unique, 0x17200, 4), (stack, 0x4, 4)...` | Direct function call |
| | | | | | |
| 26 | `0x4d7cbf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x4d7cc1` | **CBRANCH** | `` | `(ram, 0x4d7cee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x4d7cc3` | **INT_ADD** | `(unique, 0x100000b5, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 29 | `0x4d7cc3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x4d7cc3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x4d7cc8` | **BRANCH** | `` | `(ram, 0x4d7ce4, 1)` | Unconditional jump to target address |
| | | | | | |
| 32 | `0x4d7cce` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4eeaa0, 8), (unique, 0x17200, 4), (stack, 0x4, 4)...` | Direct function call |
| | | | | | |
| 33 | `0x4d7cd3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 34 | `0x4d7cd5` | **CBRANCH** | `` | `(ram, 0x4d7cee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x4d7cd7` | **INT_ADD** | `(unique, 0x100000b9, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 36 | `0x4d7cd7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x4d7cd7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x4d7cdc` | **BRANCH** | `` | `(ram, 0x4d7ce4, 1)` | Unconditional jump to target address |
| | | | | | |
| 39 | `0x4d7ce4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x4d7ce9` | **CALL** | `` | `(ram, 0x4eec80, 8), (stack, 0xffffffffffffffe8, 4), (stac...` | Direct function call |
| | | | | | |
| 41 | `0x4d7cf2` | **INT_ADD** | `(unique, 0x100000bd, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 42 | `0x4d7cf2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 4)` | Store value to memory address |
| 43 | `0x4d7cf2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x4d7cf9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 45 | `0x4d7cf9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_SUB** | Integer subtraction |
| **INT2FLOAT** | P-code operation |
| **FLOAT_LESS** | Floating-point less-than |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |