# P-code Listing: `FUN_0080c430`

> **Function:** `FUN_0080c430` | **Entry:** `0x80c430` | **Total ops:** 20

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
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x80c430` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1 | `0x80c430` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x10000004, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2 | `0x80c430` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(register, 0x0, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3 | `0x80c434` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x80c436` | **CBRANCH** | `` | `(ram, 0x80c440, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x80c43c` | **INT_ADD** | `(unique, 0x1000000c, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 6 | `0x80c43c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x80c43c` | **COPY** | `(register, 0x0, 1)` | `(unique, 0x17000, 1)` | Direct copy/assignment of a value |
| 8 | `0x80c43c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000000c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x80c43f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 10 | `0x80c440` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 11 | `0x80c44f` | **INT_RIGHT** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 12 | `0x80c452` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 13 | `0x80c459` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 14 | `0x80c459` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 15 | `0x80c459` | **INT_ADD** | `(unique, 0x10000008, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 16 | `0x80c459` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 17 | `0x80c459` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000008, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x80c461` | **BRANCH** | `` | `(ram, 0x80c430, 1)` | Unconditional jump to target address |
| 19 | `0x80c461` | **COPY** | `(unique, 0x10000004, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **INT_MULT** | Integer multiplication |
| **BRANCH** | Unconditional jump to target address |