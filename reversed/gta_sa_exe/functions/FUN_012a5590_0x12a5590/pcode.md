# P-code Listing: `FUN_012a5590`

> **Function:** `FUN_012a5590` | **Entry:** `0x12a5590` | **Total ops:** 18

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12a559a` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x0, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| 1 | `0x12a559a` | **CBRANCH** | `` | `(ram, 0x12a55a0, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x12a55a7` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x12a55ae` | **BRANCH** | `` | `(ram, 0x12a55b9, 1)` | Unconditional jump to target address |
| | | | | | |
| 4 | `0x12a55b3` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 5 | `0x12a55b9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x12a55bf` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 7 | `0x12a55bf` | **CBRANCH** | `` | `(ram, 0x12a55de, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x12a55c4` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000012, 4), (stack, 0xfffffffffffffff4, 4), ...` | Pointer arithmetic with element-size scaling |
| 9 | `0x12a55c4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 10 | `0x12a55c4` | **PTRSUB** | `(unique, 0x10000012, 4)` | `(const, 0x0, 4), (const, 0x1535708, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x12a55ce` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 12 | `0x12a55d1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x12a55d3` | **CBRANCH** | `` | `(ram, 0x12a55dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x12a55e0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15 | `0x12a55e0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x12a55e3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 17 | `0x12a55e3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |