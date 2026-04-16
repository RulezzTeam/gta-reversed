# P-code Listing: `FUN_007fa4f0`

> **Function:** `FUN_007fa4f0` | **Entry:** `0x7fa4f0` | **Total ops:** 28

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7fa4f8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x7fa4fa` | **CBRANCH** | `` | `(ram, 0x7fa516, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7fa4ff` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x7fa504` | **LOAD** | `(unique, 0x10000043, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 4 | `0x7fa504` | **PTRSUB** | `(unique, 0x1000001b, 4)` | `(const, 0x0, 4), (const, 0xc97c70, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x7fa504` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000001b, 4), (stack, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 6 | `0x7fa504` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000043, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x7fa50b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x7fa50d` | **CBRANCH** | `` | `(ram, 0x7fa514, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 9 | `0x7fa50d` | **COPY** | `(unique, 0x1000002b, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 10 | `0x7fa50d` | **COPY** | `(unique, 0x10000037, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x7fa50f` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x8847a0, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x7fa50f` | **COPY** | `(unique, 0x1000002f, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 13 | `0x7fa50f` | **COPY** | `(unique, 0x1000003b, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x7fa514` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15 | `0x7fa514` | **CBRANCH** | `` | `(ram, 0x7fa516, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 16 | `0x7fa514` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 17 | `0x7fa514` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 18 | `0x7fa514` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 19 | `0x7fa514` | **BRANCH** | `` | `(ram, 0x7fa514, 1)` | Unconditional jump to target address |
| 20 | `0x7fa514` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x7fa514` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000002b, 4), (unique, 0x1000002f, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x7fa514` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000037, 4), (unique, 0x1000003b, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x7fa514` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 24 | `0x7fa514` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 25 | `0x7fa514` | **COPY** | `(unique, 0x10000033, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 26 | `0x7fa514` | **COPY** | `(unique, 0x1000003f, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x7fa519` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |