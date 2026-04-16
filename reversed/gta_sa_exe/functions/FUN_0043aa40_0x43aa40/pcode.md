# P-code Listing: `FUN_0043aa40`

> **Function:** `FUN_0043aa40` | **Entry:** `0x43aa40` | **Total ops:** 23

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
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43aa44` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x43aa46` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x9691e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x43aa4b` | **BRANCH** | `` | `(ram, 0x43aa50, 1)` | Unconditional jump to target address |
| | | | | | |
| 3 | `0x43aa50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 4 | `0x43aa50` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 5 | `0x43aa50` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x43aa50` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x43aa52` | **CBRANCH** | `` | `(ram, 0x43aa69, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x43aa54` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x43aa57` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 10 | `0x43aa5d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000018, 4), (const, 0x969368, 4)` | Signed integer less-than (<) |
| 11 | `0x43aa5d` | **CBRANCH** | `` | `(ram, 0x43aa50, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 12 | `0x43aa5d` | **CAST** | `(unique, 0x10000018, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x43aa65` | **COPY** | `(ram, 0x18, 1)` | `(stack, 0x8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x43aa68` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 15 | `0x43aa68` | **COPY** | `(ram, 0x18, 1)` | `(ram, 0x18, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x43aa6d` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 17 | `0x43aa76` | **INT_ADD** | `(unique, 0x10000014, 4)` | `(register, 0x4, 4), (const, 0x9691f0, 4)` | Integer addition |
| 18 | `0x43aa76` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 1)` | Store value to memory address |
| 19 | `0x43aa76` | **INDIRECT** | `(ram, 0x18, 1)` | `(ram, 0x18, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x43aa76` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000014, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x43aa79` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 22 | `0x43aa79` | **COPY** | `(ram, 0x18, 1)` | `(ram, 0x18, 1)` | Direct copy/assignment of a value |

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
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |