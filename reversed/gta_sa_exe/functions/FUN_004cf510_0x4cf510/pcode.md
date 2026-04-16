# P-code Listing: `FUN_004cf510`

> **Function:** `FUN_004cf510` | **Entry:** `0x4cf510` | **Total ops:** 21

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d0c90` | `0x4d0c90` | — | [method.md](../FUN_004d0c90_0x4d0c90/method.md) | No |
| `FUN_0072f420` | `0x72f420` | — | [method.md](../FUN_0072f420_0x72f420/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4cf515` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4cf517` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x4cf519` | **INT_ADD** | `(unique, 0x10000035, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 3 | `0x4cf519` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x4cf519` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000035, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x4cf51d` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 6 | `0x4cf51d` | **CBRANCH** | `` | `(ram, 0x4cf540, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x4cf522` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x4cf522` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x4cf52c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d0c90, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 10 | `0x4cf531` | **INT_ADD** | `(unique, 0x10000039, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 11 | `0x4cf531` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x4cf531` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 13 | `0x4cf531` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000039, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x4cf535` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 15 | `0x4cf537` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 16 | `0x4cf53d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 17 | `0x4cf53d` | **CBRANCH** | `` | `(ram, 0x4cf522, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x4cf540` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x4cf543` | **CALL** | `` | `(ram, 0x72f420, 8), (register, 0x14, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 20 | `0x4cf54e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **RETURN** | Return from current function |