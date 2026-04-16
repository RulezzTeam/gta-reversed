# P-code Listing: `thunk_FUN_01566e94`

> **Function:** `thunk_FUN_01566e94` | **Entry:** `0x403c14` | **Total ops:** 29

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004027cd` | `0x4027cd` | — | [method.md](../FUN_004027cd_0x4027cd/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| char | char | — |
| bool | bool | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1566e94` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 1 | `0x1566e97` | **CBRANCH** | `` | `(ram, 0x1566ebc, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 2 | `0x1566e97` | **SUBPIECE** | `(register, 0xd, 1)` | `(unique, 0x1000001e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 3 | `0x1566e97` | **INT_RIGHT** | `(unique, 0x1000001e, 4)` | `(unique, 0x10000022, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 4 | `0x1566e97` | **CAST** | `(unique, 0x10000022, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x1566e99` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xd, 1), (const, 0x58, 1)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x1566e9c` | **CBRANCH** | `` | `(ram, 0x1566ea5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x1566e9e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xd, 1), (const, 0x59, 1)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x1566ea1` | **CBRANCH** | `` | `(ram, 0x1566ea5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x1566ea5` | **COPY** | `(ram, 0xc9e0c4, 2)` | `(const, 0x18, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x1566eae` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x1566eae` | **MULTIEQUAL** | `(ram, 0xc9e0c4, 2)` | `(ram, 0xc9e0c4, 2), (ram, 0xc9e0c4, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x1566eb2` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x1566eba` | **BRANCH** | `` | `(ram, 0x1566eef, 1)` | Unconditional jump to target address |
| | | | | | |
| 14 | `0x1566ec9` | **CALL** | `` | `(ram, 0x4027cd, 8)` | Direct function call |
| 15 | `0x1566ec9` | **INDIRECT** | `(register, 0x200, 1)` | `(register, 0x200, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x1566ec9` | **INDIRECT** | `(ram, 0xc9e0c4, 2)` | `(ram, 0xc9e0c4, 2), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x1566ed2` | **CBRANCH** | `` | `(ram, 0x1566eef, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x1566ed9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xd, 1), (const, 0x58, 1)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x1566edc` | **CBRANCH** | `` | `(ram, 0x1566ee5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x1566ede` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xd, 1), (const, 0x59, 1)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x1566ee1` | **CBRANCH** | `` | `(ram, 0x1566ee5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x1566ee5` | **COPY** | `(ram, 0xc9e0c4, 2)` | `(const, 0x18, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x1566eef` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 24 | `0x1566eef` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x1566eef` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4...` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x1566eef` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x8, 4), (register, 0x0, 4)` | Concatenate two values into a larger one |
| 27 | `0x1566eef` | **COPY** | `(ram, 0xc9e0c4, 2)` | `(ram, 0xc9e0c4, 2)` | Direct copy/assignment of a value |
| 28 | `0x1566eef` | **MULTIEQUAL** | `(ram, 0xc9e0c4, 2)` | `(ram, 0xc9e0c4, 2), (ram, 0xc9e0c4, 2), (ram, 0xc9e0c4, 2...` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **PIECE** | Concatenate two values into a larger one |