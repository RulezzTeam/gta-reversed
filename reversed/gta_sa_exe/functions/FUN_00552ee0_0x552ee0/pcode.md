# P-code Listing: `FUN_00552ee0`

> **Function:** `FUN_00552ee0` | **Entry:** `0x552ee0` | **Total ops:** 17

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
| float * | float | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x552efb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 1 | `0x552f1b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| | | | | | |
| 2 | `0x552f21` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 3 | `0x552f27` | **INT2FLOAT** | `(unique, 0x10000060, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 4 | `0x552f2b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 5 | `0x552f2b` | **FLOAT_ADD** | `(unique, 0x1000005c, 4)` | `(unique, 0x10000060, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 6 | `0x552f31` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| | | | | | |
| 7 | `0x552f3c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 8 | `0x552f46` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 9 | `0x552f51` | **INT2FLOAT** | `(unique, 0x1000007c, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 10 | `0x552f59` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x552f59` | **FLOAT_ADD** | `(unique, 0x10000078, 4)` | `(unique, 0x1000007c, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 12 | `0x552f59` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x552f5c` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x1000005c, 4)` | Store value to memory address |
| | | | | | |
| 14 | `0x552f67` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 15 | `0x552f67` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x552f6d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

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