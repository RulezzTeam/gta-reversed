# P-code Listing: `FUN_00553010`

> **Function:** `FUN_00553010` | **Entry:** `0x553010` | **Total ops:** 26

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
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float * | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55302c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 1 | `0x553048` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 2 | `0x553068` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| | | | | | |
| 3 | `0x55306e` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 4 | `0x553074` | **INT2FLOAT** | `(unique, 0x10000082, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 5 | `0x553078` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 6 | `0x553078` | **FLOAT_ADD** | `(unique, 0x1000007e, 4)` | `(unique, 0x10000082, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 7 | `0x55307e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| | | | | | |
| 8 | `0x553084` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 9 | `0x55308a` | **INT2FLOAT** | `(unique, 0x1000009a, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 10 | `0x55308e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x55308e` | **FLOAT_ADD** | `(unique, 0x10000096, 4)` | `(unique, 0x1000009a, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 12 | `0x55308e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x553095` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| | | | | | |
| 14 | `0x5530a0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 15 | `0x5530aa` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 16 | `0x5530b9` | **INT2FLOAT** | `(unique, 0x100000b6, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 17 | `0x5530bf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x5530bf` | **FLOAT_ADD** | `(unique, 0x100000b2, 4)` | `(unique, 0x100000b6, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 19 | `0x5530bf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x5530c2` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x1000007e, 4)` | Store value to memory address |
| | | | | | |
| 21 | `0x5530c8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 22 | `0x5530c8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x5530d4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 24 | `0x5530d4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x5530db` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_SREM** | Signed integer remainder / modulo |
| **INT2FLOAT** | P-code operation |
| **LOAD** | Load value from memory address |
| **FLOAT_ADD** | Floating-point addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |