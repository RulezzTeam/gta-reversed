# P-code Listing: `FUN_00cc4050`

> **Function:** `FUN_00cc4050` | **Entry:** `0xcc4050` | **Total ops:** 26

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
| 0 | `0xcc4054` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0xcc405b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2 | `0xcc4062` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3e8, 4)` | Signed integer less-than (<) |
| 3 | `0xcc4062` | **CBRANCH** | `` | `(ram, 0xcc4092, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0xcc406a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| 5 | `0xcc406a` | **INT_ADD** | `(unique, 0x10000018, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| 6 | `0xcc406a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 7 | `0xcc406a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8 | `0xcc406a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000018, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0xcc406e` | **CBRANCH** | `` | `(ram, 0xcc4072, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0xcc407b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| 11 | `0xcc407b` | **INT_ADD** | `(unique, 0x1000001c, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| 12 | `0xcc407b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 13 | `0xcc407b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 14 | `0xcc407b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000001c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0xcc407e` | **CBRANCH** | `` | `(ram, 0xcc4087, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0xcc408a` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 17 | `0xcc4090` | **BRANCH** | `` | `(ram, 0xcc405b, 1)` | Unconditional jump to target address |
| | | | | | |
| 18 | `0xcc409b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| 19 | `0xcc409b` | **INT_ADD** | `(unique, 0x10000020, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| 20 | `0xcc409b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (stack, 0x4, 4)` | Store value to memory address |
| 21 | `0xcc409b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000020, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0xcc40a0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 23 | `0xcc40a0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0xcc40a3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 25 | `0xcc40a3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |