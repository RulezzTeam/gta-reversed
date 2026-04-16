# P-code Listing: `FUN_0074e450`

> **Function:** `FUN_0074e450` | **Entry:** `0x74e450` | **Total ops:** 51

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0074e010` | `0x74e010` | — | [method.md](../FUN_0074e010_0x74e010/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74e457` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x74e459` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x74e459` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x74e45e` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 4 | `0x74e45e` | **INT_ADD** | `(unique, 0x6f00, 4)` | `(unique, 0x6d00, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 5 | `0x74e465` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 6 | `0x74e465` | **CBRANCH** | `` | `(ram, 0x74e4a5, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x74e468` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8 | `0x74e468` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (unique, 0x6f00, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x74e468` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x74e46c` | **CBRANCH** | `` | `(ram, 0x74e485, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x74e46e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 12 | `0x74e470` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 13 | `0x74e470` | **INT_ADD** | `(unique, 0x10000048, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 14 | `0x74e470` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 15 | `0x74e470` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000048, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x74e473` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 17 | `0x74e473` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 18 | `0x74e473` | **COPY** | `(unique, 0x10000044, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x74e476` | **INT_ADD** | `(unique, 0x1000004c, 4)` | `(register, 0x0, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 20 | `0x74e476` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x74e476` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6c00, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x74e476` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000044, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x74e476` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x74e479` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffffc, 4)` | Integer addition |
| | | | | | |
| 25 | `0x74e47c` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 26 | `0x74e47d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x74e47f` | **CBRANCH** | `` | `(ram, 0x74e486, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x74e481` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x74e483` | **CBRANCH** | `` | `(ram, 0x74e476, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x74e485` | **COPY** | `(register, 0x4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x74e486` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 32 | `0x74e486` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 33 | `0x74e488` | **CBRANCH** | `` | `(ram, 0x74e49c, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x74e48a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 35 | `0x74e48c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 36 | `0x74e48c` | **INT_ADD** | `(unique, 0x10000050, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 37 | `0x74e48c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 38 | `0x74e48c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000050, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x74e490` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x74e010, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 40 | `0x74e498` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0xc, 4), (const, 0xc, 4)` | Integer addition |
| 41 | `0x74e498` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 42 | `0x74e49c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x74e49c` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (unique, 0x7400, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x74e49c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x74e49f` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 46 | `0x74e4a2` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 47 | `0x74e4a2` | **CBRANCH** | `` | `(ram, 0x74e468, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x74e4a5` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6f00, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 49 | `0x74e4a6` | **COPY** | `(register, 0x0, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x74e4aa` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |