# P-code Listing: `FUN_007ef520`

> **Function:** `FUN_007ef520` | **Entry:** `0x7ef520` | **Total ops:** 32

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
| 0 | `0x7ef52d` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9c078, 4), (const, 0x3c, 4)` | Integer addition |
| 1 | `0x7ef52d` | **INT_ADD** | `(unique, 0x1000001e, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 2 | `0x7ef52d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 3 | `0x7ef52d` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000001e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x7ef531` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x7ef533` | **CBRANCH** | `` | `(ram, 0x7ef539, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x7ef535` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x7ef538` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 8 | `0x7ef538` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 9 | `0x7ef538` | **COPY** | `(ram, 0xc9c078, 4)` | `(ram, 0xc9c078, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x7ef53a` | **COPY** | `(register, 0x4, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x7ef541` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9c078, 4), (const, 0x38, 4)` | Integer addition |
| 12 | `0x7ef541` | **INT_ADD** | `(unique, 0x10000022, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 13 | `0x7ef541` | **COPY** | `(unique, 0x10000016, 4)` | `(unique, 0x7400, 4)` | Direct copy/assignment of a value |
| 14 | `0x7ef541` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000022, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x7ef545` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16 | `0x7ef545` | **CBRANCH** | `` | `(ram, 0x7ef547, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 17 | `0x7ef545` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 18 | `0x7ef545` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 19 | `0x7ef545` | **BRANCH** | `` | `(ram, 0x7ef545, 1)` | Unconditional jump to target address |
| 20 | `0x7ef545` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x7ef545` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000016, 4), (unique, 0x1000001a, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x7ef545` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x7ef545` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x7ef545` | **INDIRECT** | `(ram, 0xc9c078, 4)` | `(ram, 0xc9c078, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x7ef545` | **MULTIEQUAL** | `(ram, 0xc9c078, 4)` | `(ram, 0xc9c078, 4), (ram, 0xc9c078, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x7ef545` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 27 | `0x7ef545` | **COPY** | `(unique, 0x1000001a, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x7ef548` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x7ef54e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 30 | `0x7ef54e` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 31 | `0x7ef54e` | **COPY** | `(ram, 0xc9c078, 4)` | `(ram, 0xc9c078, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |