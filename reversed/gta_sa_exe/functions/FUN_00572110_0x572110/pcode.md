# P-code Listing: `FUN_00572110`

> **Function:** `FUN_00572110` | **Entry:** `0x572110` | **Total ops:** 16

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
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x572111` | **COPY** | `(register, 0x4, 4)` | `(const, 0x19, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x572118` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xba3730, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x572118` | **COPY** | `(unique, 0x10000011, 4)` | `(unique, 0x10000019, 4)` | Direct copy/assignment of a value |
| 3 | `0x572118` | **CAST** | `(unique, 0x10000019, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x57211d` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x57211d` | **CBRANCH** | `` | `(ram, 0x57211f, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 6 | `0x57211d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 7 | `0x57211d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 8 | `0x57211d` | **BRANCH** | `` | `(ram, 0x57211d, 1)` | Unconditional jump to target address |
| 9 | `0x57211d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x57211d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000011, 4), (unique, 0x10000015, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x57211d` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 12 | `0x57211d` | **COPY** | `(unique, 0x10000015, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x57211f` | **COPY** | `(ram, 0xba372c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x57212a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 15 | `0x57212a` | **COPY** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |