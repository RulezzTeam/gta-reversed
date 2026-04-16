# P-code Listing: `InlineIsEqualUnknown`

> **Function:** `InlineIsEqualUnknown` | **Entry:** `0x1489d7c` | **Total ops:** 28

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

| Context | Value |
| ------- | ----- |
| **Class (namespace)** | `ATL` |
| **Qualified namespace** | `ATL` |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| _GUID * | _GUID | [doc](../../types/structs/GUID/GUID.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1489d83` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000018, 4)` | Load value from memory address |
| 1 | `0x1489d83` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2 | `0x1489d83` | **PTRSUB** | `(unique, 0x10000018, 4)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x1489d86` | **CBRANCH** | `` | `(ram, 0x1489db2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x1489d8b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x1489d8b` | **PTRSUB** | `(unique, 0x1000002c, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x1489d8b` | **PTRSUB** | `(unique, 0x10000030, 4)` | `(stack, 0x4, 4), (const, 0x6, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x1489d8b` | **PIECE** | `(unique, 0x17200, 4)` | `(unique, 0x17202, 2), (unique, 0x17200, 2)` | Concatenate two values into a larger one |
| 8 | `0x1489d8b` | **LOAD** | `(unique, 0x17200, 2)` | `(const, 0x1a1, 4), (unique, 0x1000002c, 4)` | Load value from memory address |
| 9 | `0x1489d8b` | **LOAD** | `(unique, 0x17202, 2)` | `(const, 0x1a1, 4), (unique, 0x10000030, 4)` | Load value from memory address |
| | | | | | |
| 10 | `0x1489d8f` | **CBRANCH** | `` | `(ram, 0x1489db2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x1489d94` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000034, 4)` | Load value from memory address |
| 12 | `0x1489d94` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc0, 4)` | Integer equality comparison (==) |
| 13 | `0x1489d94` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x1489d94` | **CAST** | `(unique, 0x10000034, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x1489d9b` | **CBRANCH** | `` | `(ram, 0x1489db2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x1489da0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000038, 4)` | Load value from memory address |
| 17 | `0x1489da0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x46000000, 4)` | Integer equality comparison (==) |
| 18 | `0x1489da0` | **PTRSUB** | `(unique, 0x10000024, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| 19 | `0x1489da0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000024, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 20 | `0x1489da0` | **CAST** | `(unique, 0x10000038, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x1489da7` | **CBRANCH** | `` | `(ram, 0x1489db2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x1489da9` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x1489db0` | **BRANCH** | `` | `(ram, 0x1489db9, 1)` | Unconditional jump to target address |
| | | | | | |
| 24 | `0x1489db2` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x1489db9` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 26 | `0x1489db9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 27 | `0x1489dbf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PIECE** | Concatenate two values into a larger one |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |