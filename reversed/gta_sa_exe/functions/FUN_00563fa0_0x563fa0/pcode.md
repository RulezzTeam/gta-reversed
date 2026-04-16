# P-code Listing: `FUN_00563fa0`

> **Function:** `FUN_00563fa0` | **Entry:** `0x563fa0` | **Total ops:** 17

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

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x563fa4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x563fa6` | **PTRSUB** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x563fab` | **BRANCH** | `` | `(ram, 0x563fb0, 1)` | Unconditional jump to target address |
| | | | | | |
| 3 | `0x563fb0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 4 | `0x563fb0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 5 | `0x563fb0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x563fb0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x563fb2` | **CBRANCH** | `` | `(ram, 0x563fc6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x563fb4` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x64, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x563fba` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 10 | `0x563fc1` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000000c, 4), (const, 0xb7d0b8, 4)` | Signed integer less-than (<) |
| 11 | `0x563fc1` | **CBRANCH** | `` | `(ram, 0x563fb0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 12 | `0x563fc1` | **CAST** | `(unique, 0x1000000c, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x563fc6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 14 | `0x563fc6` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 15 | `0x563fc6` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 16 | `0x563fc6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |