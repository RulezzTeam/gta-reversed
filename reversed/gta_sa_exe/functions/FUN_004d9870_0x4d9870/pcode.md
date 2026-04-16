# P-code Listing: `FUN_004d9870`

> **Function:** `FUN_004d9870` | **Entry:** `0x4d9870` | **Total ops:** 74

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00746060` | `0x746060` | — | [method.md](../FUN_00746060_0x746060/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_004d8990` | `0x4d8990` | — | [method.md](../FUN_004d8990_0x4d8990/method.md) | No |
| `FUN_004d8da0` | `0x4d8da0` | — | [method.md](../FUN_004d8da0_0x4d8da0/method.md) | No |
| `FUN_004e0450` | `0x4e0450` | — | [method.md](../FUN_004e0450_0x4e0450/method.md) | No |
| `FUN_004dfe30` | `0x4dfe30` | — | [method.md](../FUN_004dfe30_0x4dfe30/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d9875` | **CALL** | `` | `(ram, 0x746060, 8)` | Direct function call |
| | | | | | |
| 1 | `0x4d987a` | **INT_ADD** | `(unique, 0x10000077, 4)` | `(register, 0x4, 4), (const, 0xe0c, 4)` | Integer addition |
| 2 | `0x4d987a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3 | `0x4d987a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000077, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x4d9880` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 5 | `0x4d9883` | **INT_ADD** | `(unique, 0x1000007b, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 6 | `0x4d9883` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x4d9883` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 8 | `0x4d9883` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x4d9888` | **CALL** | `` | `(ram, 0x4d8990, 8)` | Direct function call |
| | | | | | |
| 10 | `0x4d988d` | **INT_ADD** | `(unique, 0x1000007f, 4)` | `(register, 0x4, 4), (const, 0xda8, 4)` | Integer addition |
| 11 | `0x4d988d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 12 | `0x4d988d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000007f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x4d9893` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x4d9895` | **CBRANCH** | `` | `(ram, 0x4d989e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x4d9899` | **CALL** | `` | `(ram, 0x4d8da0, 8)` | Direct function call |
| | | | | | |
| 16 | `0x4d989e` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x4d98a3` | **INT_ADD** | `(unique, 0x10000083, 4)` | `(register, 0x4, 4), (const, 0x8e, 4)` | Integer addition |
| 18 | `0x4d98a3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 19 | `0x4d98a3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000083, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x4d98aa` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1, 2), (unique, 0x17100, 2)` | Unsigned integer less-than (<) |
| 21 | `0x4d98aa` | **CBRANCH** | `` | `(ram, 0x4d98c8, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x4d98ac` | **INT_ADD** | `(unique, 0x10000087, 4)` | `(register, 0x4, 4), (const, 0xe68, 4)` | Integer addition |
| 23 | `0x4d98ac` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000087, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x4d98b2` | **LOAD** | `(unique, 0x1000008b, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 25 | `0x4d98b2` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6800, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x4d98b2` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x4d98b2` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000008b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x4d98b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 29 | `0x4d98b6` | **INT_ADD** | `(unique, 0x1000008f, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 30 | `0x4d98b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x4d98b6` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 32 | `0x4d98b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x4d98b9` | **INT_ADD** | `(unique, 0x10000093, 4)` | `(register, 0x4, 4), (const, 0x8e, 4)` | Integer addition |
| 34 | `0x4d98b9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 35 | `0x4d98b9` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 36 | `0x4d98b9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000093, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x4d98c0` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 38 | `0x4d98c1` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x4d98c6` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (unique, 0x10000097, 4)` | Signed integer less-than (<) |
| 40 | `0x4d98c6` | **CBRANCH** | `` | `(ram, 0x4d98b2, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 41 | `0x4d98c6` | **CAST** | `(unique, 0x10000097, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x4d98c8` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x4d98cd` | **INT_ADD** | `(unique, 0x1000009b, 4)` | `(register, 0x4, 4), (const, 0x8e, 4)` | Integer addition |
| 44 | `0x4d98cd` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 45 | `0x4d98cd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000009b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x4d98d4` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1, 2), (unique, 0x17100, 2)` | Unsigned integer less-than (<) |
| 47 | `0x4d98d4` | **CBRANCH** | `` | `(ram, 0x4d98f6, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x4d98d6` | **INT_ADD** | `(unique, 0x1000009f, 4)` | `(register, 0x4, 4), (const, 0xe68, 4)` | Integer addition |
| 49 | `0x4d98d6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000009f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x4d98e0` | **LOAD** | `(unique, 0x100000a3, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 51 | `0x4d98e0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6800, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x4d98e0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x4d98e0` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x4d98e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 55 | `0x4d98e4` | **INT_ADD** | `(unique, 0x100000a7, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 56 | `0x4d98e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x4d98e4` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 58 | `0x4d98e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x4d98e7` | **INT_ADD** | `(unique, 0x100000ab, 4)` | `(register, 0x4, 4), (const, 0x8e, 4)` | Integer addition |
| 60 | `0x4d98e7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 61 | `0x4d98e7` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 62 | `0x4d98e7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x4d98ee` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 64 | `0x4d98ef` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x4d98f4` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (unique, 0x100000af, 4)` | Signed integer less-than (<) |
| 66 | `0x4d98f4` | **CBRANCH** | `` | `(ram, 0x4d98e0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 67 | `0x4d98f4` | **CAST** | `(unique, 0x100000af, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x4d98f6` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x8e0, 4)` | Integer addition |
| | | | | | |
| 69 | `0x4d9903` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xb38, 4)` | Integer addition |
| | | | | | |
| 70 | `0x4d990a` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x430, 4)` | Integer addition |
| | | | | | |
| 71 | `0x4d9911` | **CALL** | `` | `(ram, 0x4e0450, 8), (unique, 0x6800, 4), (unique, 0x6800,...` | Direct function call |
| | | | | | |
| 72 | `0x4d991f` | **CALL** | `` | `(ram, 0x4dfe30, 8)` | Direct function call |
| 73 | `0x4d991f` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_LESS** | Unsigned integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |