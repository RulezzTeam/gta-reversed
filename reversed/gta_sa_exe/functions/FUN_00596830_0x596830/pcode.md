# P-code Listing: `FUN_00596830`

> **Function:** `FUN_00596830` | **Entry:** `0x596830` | **Total ops:** 45

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005e4220` | `0x5e4220` | — | [method.md](../FUN_005e4220_0x5e4220/method.md) | No |
| `FUN_00594e30` | `0x594e30` | — | [method.md](../FUN_00594e30_0x594e30/method.md) | No |
| `FUN_00594e90` | `0x594e90` | — | [method.md](../FUN_00594e90_0x594e90/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x596833` | **INT_ADD** | `(unique, 0x10000036, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 1 | `0x596833` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x596833` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000036, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x596836` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x596838` | **CBRANCH** | `` | `(ram, 0x59688a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x59683f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xbb3dc2, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x596841` | **CBRANCH** | `` | `(ram, 0x59688a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x596845` | **INT_ADD** | `(unique, 0x1000003a, 4)` | `(register, 0x4, 4), (const, 0x78, 4)` | Integer addition |
| 8 | `0x596845` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x596848` | **COPY** | `(register, 0xc, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x596850` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 11 | `0x596850` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x596850` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x596850` | **MULTIEQUAL** | `(ram, 0xbb3dc2, 1)` | `(ram, 0xbb3dc2, 1), (ram, 0xbb3dc2, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0x596852` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x596854` | **CBRANCH** | `` | `(ram, 0x59686f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x596856` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5e4220, 8)` | Direct function call |
| 17 | `0x596856` | **INDIRECT** | `(ram, 0xbb3dc2, 1)` | `(ram, 0xbb3dc2, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x59685b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x59685d` | **CBRANCH** | `` | `(ram, 0x596869, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x59685f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 21 | `0x596864` | **CALL** | `` | `(ram, 0x594e30, 8), (unique, 0x17200, 4)` | Direct function call |
| 22 | `0x596864` | **INDIRECT** | `(ram, 0xbb3dc2, 1)` | `(ram, 0xbb3dc2, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x596869` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x0, 4)` | Store value to memory address |
| 24 | `0x596869` | **INDIRECT** | `(ram, 0xbb3dc2, 1)` | `(ram, 0xbb3dc2, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x596869` | **MULTIEQUAL** | `(ram, 0xbb3dc2, 1)` | `(ram, 0xbb3dc2, 1), (ram, 0xbb3dc2, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x59686f` | **MULTIEQUAL** | `(ram, 0xbb3dc2, 1)` | `(ram, 0xbb3dc2, 1), (ram, 0xbb3dc2, 1)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x59686f` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x596872` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 29 | `0x596872` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x596873` | **CBRANCH** | `` | `(ram, 0x596850, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x596875` | **INT_ADD** | `(unique, 0x1000003e, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Integer addition |
| 32 | `0x596875` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x596875` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x596878` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x59687c` | **CBRANCH** | `` | `(ram, 0x59688a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x59687e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 37 | `0x596880` | **CBRANCH** | `` | `(ram, 0x59688a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x596885` | **CALL** | `` | `(ram, 0x594e90, 8)` | Direct function call |
| 39 | `0x596885` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 40 | `0x596885` | **INDIRECT** | `(ram, 0xbb3dc2, 1)` | `(ram, 0xbb3dc2, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x596885` | **COPY** | `(ram, 0xbb3dc2, 1)` | `(ram, 0xbb3dc2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x59688a` | **MULTIEQUAL** | `(ram, 0xbb3dc2, 1)` | `(ram, 0xbb3dc2, 1), (ram, 0xbb3dc2, 1), (ram, 0xbb3dc2, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 43 | `0x59688b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 44 | `0x59688b` | **COPY** | `(ram, 0xbb3dc2, 1)` | `(ram, 0xbb3dc2, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |