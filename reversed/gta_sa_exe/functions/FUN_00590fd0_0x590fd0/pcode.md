# P-code Listing: `FUN_00590fd0`

> **Function:** `FUN_00590fd0` | **Entry:** `0x590fd0` | **Total ops:** 55

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004a8ec0` | `0x4a8ec0` | — | [method.md](../FUN_004a8ec0_0x4a8ec0/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_004a9010` | `0x4a9010` | — | [method.md](../FUN_004a9010_0x4a9010/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x590fd6` | **INT_ZEXT** | `(register, 0x0, 4)` | `(stack, 0x4, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1 | `0x590fd9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x590fdf` | **CBRANCH** | `` | `(ram, 0x591028, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x590fe6` | **CALL** | `` | `(ram, 0x4a8ec0, 8)` | Direct function call |
| | | | | | |
| 4 | `0x590fef` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| | | | | | |
| 5 | `0x59100d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 6 | `0x591019` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4a9010, 8), (const, 0x1, 4), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 7 | `0x59101e` | **INT_ADD** | `(unique, 0x10000072, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer addition |
| 8 | `0x59101e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x59101e` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 10 | `0x59101e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000072, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x591025` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 12 | `0x591028` | **INT_ADD** | `(unique, 0x10000076, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 13 | `0x591028` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x591028` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000076, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x59102d` | **INT_NOTEQUAL** | `(unique, 0x10000071, 1)` | `(unique, 0x1000006d, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x591033` | **CBRANCH** | `` | `(ram, 0x59104b, 1), (unique, 0x10000071, 1)` | Conditional branch based on boolean condition |
| 17 | `0x591033` | **MULTIEQUAL** | `(unique, 0x1000006d, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x591040` | **INT_ADD** | `(unique, 0x1000007a, 4)` | `(unique, 0x1000006d, 4), (const, 0x4, 4)` | Integer addition |
| 19 | `0x591040` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x591040` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x59104b` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| | | | | | |
| 22 | `0x591067` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 23 | `0x59106c` | **INT_ADD** | `(unique, 0x1000007e, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 24 | `0x59106c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x59106c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x59106f` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x591071` | **INT_EQUAL** | `(unique, 0x10000067, 1)` | `(unique, 0x1000005f, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x591073` | **CBRANCH** | `` | `(ram, 0x59108b, 1), (unique, 0x10000067, 1)` | Conditional branch based on boolean condition |
| 29 | `0x591073` | **MULTIEQUAL** | `(unique, 0x1000005f, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x591073` | **MULTIEQUAL** | `(unique, 0x10000063, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x591075` | **INT_ADD** | `(unique, 0x10000082, 4)` | `(unique, 0x1000005f, 4), (const, 0xe, 4)` | Integer addition |
| 32 | `0x591075` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x591075` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (stack, 0x4, 1)` | Unsigned integer less-than-or-equal (<=) |
| 34 | `0x591075` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000082, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x591078` | **CBRANCH** | `` | `(ram, 0x591084, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x59107a` | **INT_ADD** | `(unique, 0x10000086, 4)` | `(unique, 0x1000005f, 4), (const, 0xf, 4)` | Integer addition |
| 37 | `0x59107a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x59107a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000086, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x59107d` | **INT_LESSEQUAL** | `(unique, 0x18100, 1)` | `(stack, 0x4, 1), (unique, 0x17000, 1)` | Unsigned integer less-than-or-equal (<=) |
| 40 | `0x59107d` | **CBRANCH** | `` | `(ram, 0x591084, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x59107f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000063, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 42 | `0x591081` | **CBRANCH** | `` | `(ram, 0x591094, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x591083` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x10000063, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 44 | `0x591084` | **INT_ADD** | `(unique, 0x1000008e, 4)` | `(unique, 0x1000005f, 4), (const, 0x4, 4)` | Integer addition |
| 45 | `0x591084` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x591084` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000063, 4), (unique, 0x10000063, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x591084` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x59108c` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x591091` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 50 | `0x591094` | **INT_ADD** | `(unique, 0x1000008a, 4)` | `(unique, 0x1000005f, 4), (const, 0xa, 4)` | Integer addition |
| 51 | `0x591094` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x591094` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 53 | `0x591094` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x59109b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |