# P-code Listing: `FUN_0074aea0`

> **Function:** `FUN_0074aea0` | **Entry:** `0x74aea0` | **Total ops:** 38

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_008076e0` | `0x8076e0` | — | [method.md](../FUN_008076e0_0x8076e0/method.md) | No |
| `FUN_007ed270` | `0x7ed270` | — | [method.md](../FUN_007ed270_0x7ed270/method.md) | No |
| `FUN_007ed460` | `0x7ed460` | — | [method.md](../FUN_007ed460_0x7ed460/method.md) | No |
| `FUN_00751e30` | `0x751e30` | — | [method.md](../FUN_00751e30_0x751e30/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74aea0` | **COPY** | `(unique, 0x10000092, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 1 | `0x74aea0` | **COPY** | `(unique, 0x10000096, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x74aeaa` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x74aeae` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x74aeb1` | **INT_ADD** | `(unique, 0x1000009a, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 5 | `0x74aeb1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x74aeb1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x74aeb7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8076e0, 8), (unique, 0x6600, 4), (unique, 0x17200...` | Direct function call |
| 8 | `0x74aeb7` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x74aeb7` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x74aeb7` | **CAST** | `(unique, 0x1000009e, 4)` | `(unique, 0x7600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x74aebf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x74aec1` | **CBRANCH** | `` | `(ram, 0x74af0b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x74aec3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000096, 4)` | Load value from memory address |
| | | | | | |
| 14 | `0x74aed4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ed270, 8), (unique, 0x17200, 4), (const, 0x1, 4)...` | Direct function call |
| 15 | `0x74aed4` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x74aed4` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x74aedc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x74aede` | **CBRANCH** | `` | `(ram, 0x74af0b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x74aee0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000096, 4)` | Load value from memory address |
| | | | | | |
| 20 | `0x74aee2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x74aeea` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ed460, 8), (unique, 0x17200, 4), (unique, 0x7600...` | Direct function call |
| 22 | `0x74aeea` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x74aeea` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x74aef2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x74aef4` | **CBRANCH** | `` | `(ram, 0x74af0b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x74aef6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000096, 4)` | Load value from memory address |
| | | | | | |
| 27 | `0x74aefa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x751e30, 8), (unique, 0x10000092, 4), (unique, 0x1...` | Direct function call |
| 28 | `0x74aefa` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x74aefa` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x74af02` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x74af04` | **CBRANCH** | `` | `(ram, 0x74af0b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x74af06` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x10000092, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x74af0a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 34 | `0x74af0b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 35 | `0x74af0b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000096, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x74af13` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x74af16` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **STORE** | Store value to memory address |