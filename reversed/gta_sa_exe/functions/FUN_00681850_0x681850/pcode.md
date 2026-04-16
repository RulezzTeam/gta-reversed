# P-code Listing: `FUN_00681850`

> **Function:** `FUN_00681850` | **Entry:** `0x681850` | **Total ops:** 39

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x681854` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x681856` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 2 | `0x681856` | **INT_ADD** | `(unique, 0x10000030, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 3 | `0x681856` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 4 | `0x681856` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x681856` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000030, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x681859` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x68185b` | **CBRANCH** | `` | `(ram, 0x681863, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x68185d` | **LOAD** | `(unique, 0x10000034, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 9 | `0x68185d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000034, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x681861` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 11 | `0x681861` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 12 | `0x681863` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 13 | `0x681863` | **INT_ADD** | `(unique, 0x10000038, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 14 | `0x681863` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 4)` | Store value to memory address |
| 15 | `0x681863` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000038, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x68186a` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 17 | `0x68186e` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (const, 0x5, 4)` | Signed integer less-than (<) |
| 18 | `0x68186e` | **CBRANCH** | `` | `(ram, 0x681856, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x681870` | **INT_ADD** | `(unique, 0x1000003c, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 20 | `0x681870` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x681873` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x681878` | **LOAD** | `(unique, 0x10000040, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 23 | `0x681878` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x681878` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x681878` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000040, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x68187a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x68187c` | **CBRANCH** | `` | `(ram, 0x681884, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x68187e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000044, 4)` | Load value from memory address |
| 29 | `0x68187e` | **CAST** | `(unique, 0x10000044, 4)` | `(unique, 0x10000040, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x681882` | **LOAD** | `(unique, 0x10000048, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 31 | `0x681882` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 32 | `0x681882` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000048, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x681884` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 34 | `0x68188a` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x68188d` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 36 | `0x68188d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 37 | `0x68188e` | **CBRANCH** | `` | `(ram, 0x681878, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x681892` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **STORE** | Store value to memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |