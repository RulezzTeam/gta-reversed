# P-code Listing: `FUN_00808b00`

> **Function:** `FUN_00808b00` | **Entry:** `0x808b00` | **Total ops:** 27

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
| 0 | `0x808b06` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x808b08` | **INT_ADD** | `(unique, 0x10000039, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 2 | `0x808b08` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x808b08` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000039, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x808b0b` | **INT_NOTEQUAL** | `(unique, 0x10000038, 1)` | `(unique, 0x10000034, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x808b0d` | **CBRANCH** | `` | `(ram, 0x808b38, 1), (unique, 0x10000038, 1)` | Conditional branch based on boolean condition |
| 6 | `0x808b0d` | **MULTIEQUAL** | `(unique, 0x10000030, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x808b0d` | **MULTIEQUAL** | `(unique, 0x10000034, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x808b14` | **LOAD** | `(unique, 0x1000003d, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x808b14` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000034, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x808b14` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000003d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x808b17` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x808b19` | **CBRANCH** | `` | `(ram, 0x808b30, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x808b1b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x808b1b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000034, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x808b1e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000034, 4)` | Load value from memory address |
| | | | | | |
| 16 | `0x808b23` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0x8, 4), (unique, 0x17200, ...` | Indirect (virtual/computed) function call |
| | | | | | |
| 17 | `0x808b2a` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 18 | `0x808b2a` | **CBRANCH** | `` | `(ram, 0x808b30, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x808b2c` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x10000030, 4), (const, 0xc, 4)` | Integer addition |
| 20 | `0x808b2c` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 21 | `0x808b30` | **LOAD** | `(unique, 0x10000041, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x808b30` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000030, 4), (unique, 0x10000030, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x808b30` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000034, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 24 | `0x808b30` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000041, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x808b38` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x10000030, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x808b3c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |