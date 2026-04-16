# P-code Listing: `FUN_0050cef0`

> **Function:** `FUN_0050cef0` | **Entry:** `0x50cef0` | **Total ops:** 63

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006010a0` | `0x6010a0` | — | [method.md](../FUN_006010a0_0x6010a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x50cef5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x50cefa` | **INT_ADD** | `(unique, 0x100000c8, 4)` | `(register, 0x4, 4), (const, 0xc54, 4)` | Integer addition |
| 2 | `0x50cefa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 3 | `0x50cefa` | **INDIRECT** | `(ram, 0x8ccb94, 4)` | `(ram, 0x8ccb94, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x50cefa` | **INDIRECT** | `(ram, 0x8ccb98, 4)` | `(ram, 0x8ccb98, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x50cefa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x50cf04` | **INT_ADD** | `(unique, 0x100000cc, 4)` | `(register, 0x4, 4), (const, 0xc58, 4)` | Integer addition |
| 7 | `0x50cf04` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 8 | `0x50cf04` | **INDIRECT** | `(ram, 0x8ccb94, 4)` | `(ram, 0x8ccb94, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x50cf04` | **INDIRECT** | `(ram, 0x8ccb98, 4)` | `(ram, 0x8ccb98, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x50cf04` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x50cf0e` | **CBRANCH** | `` | `(ram, 0x50cf96, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x50cf1c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6010a0, 8), (const, 0x1, 4)` | Direct function call |
| 13 | `0x50cf1c` | **INDIRECT** | `(ram, 0x8ccb94, 4)` | `(ram, 0x8ccb94, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x50cf1c` | **INDIRECT** | `(ram, 0x8ccb98, 4)` | `(ram, 0x8ccb98, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x50cf21` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x50cf23` | **CBRANCH** | `` | `(ram, 0x50cf96, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x50cf25` | **INT_ADD** | `(unique, 0x100000d0, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 18 | `0x50cf25` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 19 | `0x50cf25` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x4000000, 4)` | Bitwise AND |
| 20 | `0x50cf25` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 21 | `0x50cf25` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x50cf2f` | **CBRANCH** | `` | `(ram, 0x50cf96, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x50cf31` | **INT_ADD** | `(unique, 0x100000d4, 4)` | `(register, 0x0, 4), (const, 0x19, 4)` | Integer addition |
| 24 | `0x50cf31` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x50cf31` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x50cf34` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x50cf36` | **CBRANCH** | `` | `(ram, 0x50cf96, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x50cf38` | **INT_ADD** | `(unique, 0x100000d8, 4)` | `(stack, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 29 | `0x50cf38` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x50cf38` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x50cf3b` | **INT_ADD** | `(unique, 0x100000dc, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 32 | `0x50cf3b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x50cf3b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x50cf3e` | **INT_ADD** | `(unique, 0x100000e0, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 35 | `0x50cf3e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x50cf3e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x50cf43` | **FLOAT_MULT** | `(unique, 0x10000065, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 38 | `0x50cf47` | **FLOAT_MULT** | `(unique, 0x10000079, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 39 | `0x50cf49` | **FLOAT_ADD** | `(unique, 0x1000005d, 4)` | `(unique, 0x10000079, 4), (unique, 0x10000065, 4)` | Floating-point addition |
| | | | | | |
| 40 | `0x50cf4d` | **FLOAT_MULT** | `(unique, 0x10000035, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 41 | `0x50cf4f` | **FLOAT_ADD** | `(unique, 0x10000039, 4)` | `(unique, 0x10000035, 4), (unique, 0x1000005d, 4)` | Floating-point addition |
| | | | | | |
| 42 | `0x50cf5f` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000039, 4), (const, 0x358637be, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 43 | `0x50cf62` | **CBRANCH** | `` | `(ram, 0x50cf72, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x50cf6a` | **FLOAT_SUB** | `(unique, 0x100000b0, 4)` | `(ram, 0x8ccb98, 4), (const, 0x3f000000, 4)` | Floating-point subtraction |
| | | | | | |
| 45 | `0x50cf70` | **BRANCH** | `` | `(ram, 0x50cf7e, 1)` | Unconditional jump to target address |
| | | | | | |
| 46 | `0x50cf78` | **FLOAT_SUB** | `(unique, 0x100000b8, 4)` | `(ram, 0x8ccb94, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 47 | `0x50cf7e` | **INT_ADD** | `(unique, 0x100000e4, 4)` | `(register, 0x4, 4), (const, 0xc54, 4)` | Integer addition |
| 48 | `0x50cf7e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 49 | `0x50cf7e` | **INDIRECT** | `(ram, 0x8ccb94, 4)` | `(ram, 0x8ccb94, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x50cf7e` | **INDIRECT** | `(ram, 0x8ccb98, 4)` | `(ram, 0x8ccb98, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x50cf7e` | **MULTIEQUAL** | `(unique, 0x100000b4, 4)` | `(unique, 0x100000b0, 4), (unique, 0x100000b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x50cf7e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x50cf84` | **INT_ADD** | `(unique, 0x100000e8, 4)` | `(register, 0x4, 4), (const, 0xc58, 4)` | Integer addition |
| 54 | `0x50cf84` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xbeb3333...` | Store value to memory address |
| 55 | `0x50cf84` | **INDIRECT** | `(ram, 0x8ccb94, 4)` | `(ram, 0x8ccb94, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x50cf84` | **INDIRECT** | `(ram, 0x8ccb98, 4)` | `(ram, 0x8ccb98, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x50cf84` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x50cf96` | **MULTIEQUAL** | `(ram, 0x8ccb94, 4)` | `(ram, 0x8ccb94, 4), (ram, 0x8ccb94, 4), (ram, 0x8ccb94, 4...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x50cf96` | **MULTIEQUAL** | `(ram, 0x8ccb98, 4)` | `(ram, 0x8ccb98, 4), (ram, 0x8ccb98, 4), (ram, 0x8ccb98, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 60 | `0x50cf98` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 61 | `0x50cf98` | **COPY** | `(ram, 0x8ccb94, 4)` | `(ram, 0x8ccb94, 4)` | Direct copy/assignment of a value |
| 62 | `0x50cf98` | **COPY** | `(ram, 0x8ccb98, 4)` | `(ram, 0x8ccb98, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_SUB** | Floating-point subtraction |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |