# P-code Listing: `FUN_005eb2fe`

> **Function:** `FUN_005eb2fe` | **Entry:** `0x5eb2fe` | **Total ops:** 26

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0040a25b` | `0x40a25b` | — | [method.md](../FUN_0040a25b_0x40a25b/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5eb2f5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffec, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x5eb2f7` | **CBRANCH** | `` | `(ram, 0x5eb304, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5eb2f7` | **COPY** | `(unique, 0x10000017, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x5eb2f9` | **CALL** | `` | `(ram, 0x40a25b, 8)` | Direct function call |
| 4 | `0x5eb2f9` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| | | | | | |
| 5 | `0x5eb300` | **COPY** | `(unique, 0x10000023, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 6 | `0x5eb300` | **COPY** | `(unique, 0x1000002b, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x5eb302` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8 | `0x5eb302` | **CBRANCH** | `` | `(ram, 0x5eb304, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 9 | `0x5eb302` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 10 | `0x5eb302` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 11 | `0x5eb302` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 12 | `0x5eb302` | **BRANCH** | `` | `(ram, 0x5eb302, 1)` | Unconditional jump to target address |
| 13 | `0x5eb302` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x5eb302` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000023, 4), (unique, 0x10000027, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x5eb302` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000002b, 4), (unique, 0x1000002f, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x5eb302` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 17 | `0x5eb302` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 18 | `0x5eb302` | **COPY** | `(unique, 0x10000027, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 19 | `0x5eb302` | **COPY** | `(unique, 0x1000002f, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x5eb304` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x10000017, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x5eb304` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 22 | `0x5eb307` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 23 | `0x5eb307` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x5eb308` | **CBRANCH** | `` | `(ram, 0x5eb2f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x5eb30d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |