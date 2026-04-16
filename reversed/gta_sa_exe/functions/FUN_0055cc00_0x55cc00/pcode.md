# P-code Listing: `FUN_0055cc00`

> **Function:** `FUN_0055cc00` | **Entry:** `0x55cc00` | **Total ops:** 86

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0055c180` | `0x55c180` | — | [method.md](../FUN_0055c180_0x55c180/method.md) | No |
| `FUN_0055b980` | `0x55b980` | — | [method.md](../FUN_0055b980_0x55b980/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float | float | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55cc05` | **INT_ADD** | `(unique, 0x10000137, 4)` | `(stack, 0x4, 4), (const, 0x590, 4)` | Integer addition |
| 1 | `0x55cc05` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x55cc05` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000137, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x55cc0b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x55cc0d` | **CBRANCH** | `` | `(ram, 0x55cd50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x55cc18` | **INT2FLOAT** | `(unique, 0x1000011e, 4)` | `(ram, 0xb794f0, 4)` | P-code operation |
| | | | | | |
| 6 | `0x55cc1e` | **INT_SLESS** | `(register, 0x207, 1)` | `(ram, 0xb794f0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 7 | `0x55cc20` | **CBRANCH** | `` | `(ram, 0x55cc28, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x55cc22` | **FLOAT_ADD** | `(unique, 0x10000116, 4)` | `(unique, 0x1000011e, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 9 | `0x55cc28` | **MULTIEQUAL** | `(unique, 0x1000011a, 4)` | `(unique, 0x1000011e, 4), (unique, 0x10000116, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x55cc32` | **FLOAT_MULT** | `(unique, 0x10000126, 4)` | `(ram, 0xb78fa8, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| | | | | | |
| 11 | `0x55cc38` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000126, 4), (unique, 0x1000011a, 4)` | Floating-point less-than |
| | | | | | |
| 12 | `0x55cc41` | **CBRANCH** | `` | `(ram, 0x55cc76, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x55cc4f` | **COPY** | `(ram, 0xb794f0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x55cc59` | **CALL** | `` | `(ram, 0x55c180, 8), (const, 0xdf, 4), (ram, 0xb78f24, 4)` | Direct function call |
| 15 | `0x55cc59` | **INDIRECT** | `(ram, 0xb78f24, 4)` | `(ram, 0xb78f24, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x55cc59` | **INDIRECT** | `(ram, 0xb78fa8, 4)` | `(ram, 0xb78fa8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x55cc59` | **INDIRECT** | `(ram, 0xb794f0, 4)` | `(ram, 0xb794f0, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x55cc6c` | **CALL** | `` | `(ram, 0x55b980, 8), (const, 0x1, 4), (const, 0xdf, 4), (r...` | Direct function call |
| 19 | `0x55cc6c` | **INDIRECT** | `(ram, 0xb78f24, 4)` | `(ram, 0xb78f24, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x55cc6c` | **INDIRECT** | `(ram, 0xb78fa8, 4)` | `(ram, 0xb78fa8, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x55cc6c` | **INDIRECT** | `(ram, 0xb794f0, 4)` | `(ram, 0xb794f0, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x55cc75` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 23 | `0x55cc75` | **COPY** | `(ram, 0xb78f24, 4)` | `(ram, 0xb78f24, 4)` | Direct copy/assignment of a value |
| 24 | `0x55cc75` | **COPY** | `(ram, 0xb78fa8, 4)` | `(ram, 0xb78fa8, 4)` | Direct copy/assignment of a value |
| 25 | `0x55cc75` | **COPY** | `(ram, 0xb794f0, 4)` | `(ram, 0xb794f0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x55cc76` | **INT_ADD** | `(unique, 0x1000013b, 4)` | `(stack, 0x4, 4), (const, 0x960, 4)` | Integer addition |
| 27 | `0x55cc76` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 28 | `0x55cc76` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000013b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x55cc7c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x55cc7e` | **CBRANCH** | `` | `(ram, 0x55cd50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x55cc84` | **INT_ADD** | `(unique, 0x1000013f, 4)` | `(stack, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 32 | `0x55cc84` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x55cc84` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x55cc87` | **INT_ADD** | `(unique, 0x10000143, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 35 | `0x55cc87` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x55cc87` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000143, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x55cc8a` | **INT_ADD** | `(unique, 0x10000147, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 38 | `0x55cc8a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x55cc8a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000147, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x55cc8f` | **FLOAT_MULT** | `(unique, 0x1000009e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 41 | `0x55cc93` | **FLOAT_MULT** | `(unique, 0x100000b2, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 42 | `0x55cc95` | **FLOAT_ADD** | `(unique, 0x10000096, 4)` | `(unique, 0x100000b2, 4), (unique, 0x1000009e, 4)` | Floating-point addition |
| | | | | | |
| 43 | `0x55cc99` | **FLOAT_MULT** | `(unique, 0x1000005e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 44 | `0x55cc9b` | **FLOAT_ADD** | `(unique, 0x10000062, 4)` | `(unique, 0x1000005e, 4), (unique, 0x10000096, 4)` | Floating-point addition |
| | | | | | |
| 45 | `0x55cc9d` | **FLOAT_SQRT** | `(unique, 0x1000006a, 4)` | `(unique, 0x10000062, 4)` | Floating-point square root |
| | | | | | |
| 46 | `0x55ccad` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3fa66666, 4), (unique, 0x1000006a, 4)` | Floating-point less-than |
| | | | | | |
| 47 | `0x55ccb0` | **CBRANCH** | `` | `(ram, 0x55cd11, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x55ccb2` | **INT_ADD** | `(unique, 0x1000014b, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 49 | `0x55ccb2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x55ccb2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x55ccb5` | **INT_ADD** | `(unique, 0x1000014f, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 52 | `0x55ccb5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x55ccb5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x55ccb8` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 55 | `0x55ccc3` | **CBRANCH** | `` | `(ram, 0x55cd11, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x55cccd` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f000000, 4), (unique, 0x1000006a, 4)` | Floating-point less-than |
| | | | | | |
| 57 | `0x55ccd0` | **CBRANCH** | `` | `(ram, 0x55cd50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x55cce4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 59 | `0x55cce4` | **INDIRECT** | `(ram, 0xb78f24, 4)` | `(ram, 0xb78f24, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x55cce4` | **INDIRECT** | `(ram, 0xb78fa8, 4)` | `(ram, 0xb78fa8, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x55cce4` | **INDIRECT** | `(ram, 0xb794f0, 4)` | `(ram, 0xb794f0, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x55cd05` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (register, 0x0, 4)` | Direct function call |
| 63 | `0x55cd05` | **INDIRECT** | `(ram, 0xb78f24, 4)` | `(ram, 0xb78f24, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x55cd05` | **INDIRECT** | `(ram, 0xb78fa8, 4)` | `(ram, 0xb78fa8, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x55cd05` | **INDIRECT** | `(ram, 0xb794f0, 4)` | `(ram, 0xb794f0, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 66 | `0x55cd0a` | **COPY** | `(ram, 0xb794f0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x55cd10` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 68 | `0x55cd10` | **COPY** | `(ram, 0xb78f24, 4)` | `(ram, 0xb78f24, 4)` | Direct copy/assignment of a value |
| 69 | `0x55cd10` | **COPY** | `(ram, 0xb78fa8, 4)` | `(ram, 0xb78fa8, 4)` | Direct copy/assignment of a value |
| 70 | `0x55cd10` | **COPY** | `(ram, 0xb794f0, 4)` | `(ram, 0xb794f0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x55cd25` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 72 | `0x55cd25` | **INDIRECT** | `(ram, 0xb78f24, 4)` | `(ram, 0xb78f24, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x55cd25` | **INDIRECT** | `(ram, 0xb78fa8, 4)` | `(ram, 0xb78fa8, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x55cd25` | **INDIRECT** | `(ram, 0xb794f0, 4)` | `(ram, 0xb794f0, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 75 | `0x55cd46` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (register, 0x0, 4)` | Direct function call |
| 76 | `0x55cd46` | **INDIRECT** | `(ram, 0xb78f24, 4)` | `(ram, 0xb78f24, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x55cd46` | **INDIRECT** | `(ram, 0xb78fa8, 4)` | `(ram, 0xb78fa8, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x55cd46` | **INDIRECT** | `(ram, 0xb794f0, 4)` | `(ram, 0xb794f0, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x55cd50` | **MULTIEQUAL** | `(ram, 0xb78f24, 4)` | `(ram, 0xb78f24, 4), (ram, 0xb78f24, 4), (ram, 0xb78f24, 4...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x55cd50` | **MULTIEQUAL** | `(ram, 0xb78fa8, 4)` | `(ram, 0xb78fa8, 4), (ram, 0xb78fa8, 4), (ram, 0xb78fa8, 4...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x55cd50` | **MULTIEQUAL** | `(ram, 0xb794f0, 4)` | `(ram, 0xb794f0, 4), (ram, 0xb794f0, 4), (ram, 0xb794f0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 82 | `0x55cd51` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 83 | `0x55cd51` | **COPY** | `(ram, 0xb78f24, 4)` | `(ram, 0xb78f24, 4)` | Direct copy/assignment of a value |
| 84 | `0x55cd51` | **COPY** | `(ram, 0xb78fa8, 4)` | `(ram, 0xb78fa8, 4)` | Direct copy/assignment of a value |
| 85 | `0x55cd51` | **COPY** | `(ram, 0xb794f0, 4)` | `(ram, 0xb794f0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT2FLOAT** | P-code operation |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT_ADD** | Floating-point addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_LESS** | Floating-point less-than |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **FLOAT_SQRT** | Floating-point square root |