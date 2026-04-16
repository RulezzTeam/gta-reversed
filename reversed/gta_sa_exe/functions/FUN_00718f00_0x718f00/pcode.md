# P-code Listing: `FUN_00718f00`

> **Function:** `FUN_00718f00` | **Entry:** `0x718f00` | **Total ops:** 27

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00401d91` | `0x401d91` | — | [method.md](../FUN_00401d91_0x401d91/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x718f08` | **INT_ADD** | `(unique, 0x1000001d, 4)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 1 | `0x718f08` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x718f08` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x718f08` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x718f0c` | **INT_ADD** | `(unique, 0x10000021, 4)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 5 | `0x718f0c` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000021, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x718f0d` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3c, 4)` | Integer subtraction |
| | | | | | |
| 7 | `0x718f13` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(const, 0x3d, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 8 | `0x718f13` | **CBRANCH** | `` | `(ram, 0x719171, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x718f1b` | **CALL** | `(unique, 0x10000025, 4)` | `(ram, 0x401d91, 8)` | Direct function call |
| 10 | `0x718f1b` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x0, 4)` | Return from current function |
| 11 | `0x718f1b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000025, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x719171` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 13 | `0x719171` | **INT_NOTEQUAL** | `(unique, 0x1000001b, 1)` | `(unique, 0x17000, 1), (const, 0x7e, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x719174` | **CBRANCH** | `` | `(ram, 0x71917e, 1), (unique, 0x1000001b, 1)` | Conditional branch based on boolean condition |
| 15 | `0x719174` | **MULTIEQUAL** | `(unique, 0x10000017, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x719174` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x719176` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000017, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 18 | `0x719176` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 19 | `0x719179` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x10000017, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x71917e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000017, 4)` | Load value from memory address |
| 21 | `0x71917e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x719181` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000017, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x719184` | **CBRANCH** | `` | `(ram, 0x719189, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x719186` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000017, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x719189` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x71918d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_SUB** | Integer subtraction |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |