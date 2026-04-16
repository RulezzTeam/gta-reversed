# P-code Listing: `FUN_005f7a60`

> **Function:** `FUN_005f7a60` | **Entry:** `0x5f7a60` | **Total ops:** 29

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0073b1c0` | `0x73b1c0` | — | [method.md](../FUN_0073b1c0_0x73b1c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f7a65` | **INT_ADD** | `(unique, 0x1000002d, 4)` | `(stack, 0x4, 4), (const, 0x2d0, 4)` | Integer addition |
| 1 | `0x5f7a65` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x5f7a65` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 3 | `0x5f7a65` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000002d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x5f7a6c` | **CBRANCH** | `` | `(ram, 0x5f7a8c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x5f7a83` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x73b1c0, 8)` | Direct function call |
| | | | | | |
| 6 | `0x5f7a88` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x5f7a8a` | **CBRANCH** | `` | `(ram, 0x5f7a90, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x5f7a8c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x5f7a8f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 10 | `0x5f7a91` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x5f7a93` | **INT_ADD** | `(unique, 0x10000031, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 12 | `0x5f7a93` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000031, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x5f7a96` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 14 | `0x5f7a96` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x5f7a96` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x5f7a98` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x5f7a9a` | **CBRANCH** | `` | `(ram, 0x5f7ab6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x5f7aad` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x73b1c0, 8)` | Direct function call |
| | | | | | |
| 19 | `0x5f7ab2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x5f7ab4` | **CBRANCH** | `` | `(ram, 0x5f7ac4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x5f7ab6` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 22 | `0x5f7ab7` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x5f7abd` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 24 | `0x5f7abd` | **CBRANCH** | `` | `(ram, 0x5f7a96, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x5f7ac0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x5f7ac3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 27 | `0x5f7ac5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x5f7ac8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |