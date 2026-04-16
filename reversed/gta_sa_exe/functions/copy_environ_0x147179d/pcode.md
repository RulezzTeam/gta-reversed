# P-code Listing: `copy_environ`

> **Function:** `copy_environ` | **Entry:** `0x147179d` | **Total ops:** 39

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_malloc` | `0x1469bb8` | — | [method.md](../malloc_0x1469bb8/method.md) | No |
| `__amsg_exit` | `0x1469519` | — | [method.md](../amsg_exit_0x1469519/method.md) | No |
| `__strdup` | `0x14719d3` | — | [method.md](../strdup_0x14719d3/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| undefined4 * | undefined4 | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14717a1` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x14717a3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x14717a7` | **CBRANCH** | `` | `(ram, 0x14717ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x14717aa` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 4 | `0x14717aa` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x14717ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 6 | `0x14717ab` | **INT_NOTEQUAL** | `(unique, 0x1000004f, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x14717ae` | **CBRANCH** | `` | `(ram, 0x14717b9, 1), (unique, 0x1000004f, 1)` | Conditional branch based on boolean condition |
| 8 | `0x14717ae` | **MULTIEQUAL** | `(unique, 0x1000004b, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x14717ae` | **MULTIEQUAL** | `(unique, 0x10000050, 4)` | `(unique, 0x10000065, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x14717ae` | **MULTIEQUAL** | `(unique, 0x17200, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x14717ae` | **COPY** | `(unique, 0x10000065, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x14717b0` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000050, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x14717b3` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x1000004b, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 14 | `0x14717b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 15 | `0x14717ba` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x1000004b, 4), (const, 0x4, 4)` | Integer multiplication |
| 16 | `0x14717ba` | **INT_ADD** | `(unique, 0x6f00, 4)` | `(unique, 0x6d00, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 17 | `0x14717c3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1469bb8, 8), (unique, 0x6f00, 4)` | Direct function call |
| | | | | | |
| 18 | `0x14717ca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x14717d0` | **CBRANCH** | `` | `(ram, 0x14717da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x14717d4` | **CALL** | `` | `(ram, 0x1469519, 8), (const, 0x9, 4)` | Direct function call |
| | | | | | |
| 21 | `0x14717da` | **LOAD** | `(unique, 0x10000069, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 22 | `0x14717da` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000069, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x14717de` | **BRANCH** | `` | `(ram, 0x14717f1, 1)` | Unconditional jump to target address |
| 24 | `0x14717de` | **COPY** | `(unique, 0x10000061, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x14717e1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14719d3, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 26 | `0x14717e6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 27 | `0x14717e8` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x14717eb` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x14717ee` | **LOAD** | `(unique, 0x1000006d, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 30 | `0x14717ee` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000006d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x14717f1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 32 | `0x14717f1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x14717f1` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0x1c, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x14717f1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000061, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x14717f3` | **CBRANCH** | `` | `(ram, 0x14717e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x14717f5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 37 | `0x14717f7` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x14717fd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **STORE** | Store value to memory address |