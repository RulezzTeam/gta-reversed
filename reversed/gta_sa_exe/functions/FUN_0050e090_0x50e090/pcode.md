# P-code Listing: `FUN_0050e090`

> **Function:** `FUN_0050e090` | **Entry:** `0x50e090` | **Total ops:** 61

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x50e094` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| | | | | | |
| 1 | `0x50e09d` | **INT2FLOAT** | `(unique, 0x10000045, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 2 | `0x50e0a1` | **FLOAT_MULT** | `(unique, 0x10000029, 4)` | `(unique, 0x10000045, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 3 | `0x50e0a7` | **FLOAT_MULT** | `(unique, 0x1000002d, 4)` | `(unique, 0x10000029, 4), (const, 0x3fb33333, 4)` | Floating-point multiplication |
| | | | | | |
| 4 | `0x50e0ad` | **FLOAT_ADD** | `(unique, 0x10000031, 4)` | `(unique, 0x1000002d, 4), (const, 0x3dcccccd, 4)` | Floating-point addition |
| | | | | | |
| 5 | `0x50e0b3` | **INT_ADD** | `(unique, 0x100000e9, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 6 | `0x50e0b3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x50e0b3` | **FLOAT_MULT** | `(unique, 0x10000035, 4)` | `(unique, 0x10000031, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 8 | `0x50e0b3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x50e0b6` | **INT_ADD** | `(unique, 0x100000ed, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 10 | `0x50e0b6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 11 | `0x50e0b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x50e0b9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| | | | | | |
| 13 | `0x50e0c2` | **INT2FLOAT** | `(unique, 0x1000006d, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 14 | `0x50e0c6` | **FLOAT_MULT** | `(unique, 0x10000051, 4)` | `(unique, 0x1000006d, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 15 | `0x50e0cc` | **FLOAT_MULT** | `(unique, 0x10000055, 4)` | `(unique, 0x10000051, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 16 | `0x50e0d2` | **FLOAT_ADD** | `(unique, 0x10000059, 4)` | `(unique, 0x10000055, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 17 | `0x50e0d8` | **INT_ADD** | `(unique, 0x100000f1, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 18 | `0x50e0d8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x50e0d8` | **FLOAT_MULT** | `(unique, 0x1000005d, 4)` | `(unique, 0x10000059, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 20 | `0x50e0d8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x50e0db` | **INT_ADD** | `(unique, 0x100000f5, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 22 | `0x50e0db` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 23 | `0x50e0db` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x50e0de` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| | | | | | |
| 25 | `0x50e0e7` | **INT2FLOAT** | `(unique, 0x10000095, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 26 | `0x50e0eb` | **FLOAT_MULT** | `(unique, 0x10000079, 4)` | `(unique, 0x10000095, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 27 | `0x50e0f1` | **FLOAT_MULT** | `(unique, 0x1000007d, 4)` | `(unique, 0x10000079, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 28 | `0x50e0f7` | **FLOAT_ADD** | `(unique, 0x10000081, 4)` | `(unique, 0x1000007d, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 29 | `0x50e0fd` | **INT_ADD** | `(unique, 0x100000f9, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 30 | `0x50e0fd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x50e0fd` | **FLOAT_MULT** | `(unique, 0x10000085, 4)` | `(unique, 0x10000081, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 32 | `0x50e0fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x50e100` | **INT_ADD** | `(unique, 0x100000fd, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 34 | `0x50e100` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 35 | `0x50e100` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x50e103` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| | | | | | |
| 37 | `0x50e10c` | **INT2FLOAT** | `(unique, 0x100000bd, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 38 | `0x50e110` | **FLOAT_MULT** | `(unique, 0x100000a1, 4)` | `(unique, 0x100000bd, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 39 | `0x50e116` | **FLOAT_MULT** | `(unique, 0x100000a5, 4)` | `(unique, 0x100000a1, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 40 | `0x50e11c` | **FLOAT_ADD** | `(unique, 0x100000a9, 4)` | `(unique, 0x100000a5, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 41 | `0x50e122` | **INT_ADD** | `(unique, 0x10000101, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 42 | `0x50e122` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x50e122` | **FLOAT_MULT** | `(unique, 0x100000ad, 4)` | `(unique, 0x100000a9, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 44 | `0x50e122` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000101, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x50e125` | **INT_ADD** | `(unique, 0x10000105, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 46 | `0x50e125` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 47 | `0x50e125` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000105, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x50e128` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| | | | | | |
| 49 | `0x50e131` | **INT2FLOAT** | `(unique, 0x100000e5, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 50 | `0x50e135` | **FLOAT_MULT** | `(unique, 0x100000c9, 4)` | `(unique, 0x100000e5, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 51 | `0x50e13b` | **FLOAT_MULT** | `(unique, 0x100000cd, 4)` | `(unique, 0x100000c9, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| | | | | | |
| 52 | `0x50e141` | **FLOAT_ADD** | `(unique, 0x100000d1, 4)` | `(unique, 0x100000cd, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 53 | `0x50e147` | **INT_ADD** | `(unique, 0x10000109, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 54 | `0x50e147` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x50e147` | **FLOAT_MULT** | `(unique, 0x100000d5, 4)` | `(unique, 0x100000d1, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 56 | `0x50e147` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000109, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x50e14a` | **INT_ADD** | `(unique, 0x1000010d, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 58 | `0x50e14a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 59 | `0x50e14a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x50e14f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |