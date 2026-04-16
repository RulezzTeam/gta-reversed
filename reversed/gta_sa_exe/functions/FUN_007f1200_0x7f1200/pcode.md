# P-code Listing: `FUN_007f1200`

> **Function:** `FUN_007f1200` | **Entry:** `0x7f1200` | **Total ops:** 20

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(stack, 0x8, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |
| undefined * | undefined | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f1208` | **INT_ADD** | `(unique, 0x1000003d, 4)` | `(stack, 0x4, 4), (const, 0x90, 4)` | Integer addition |
| 1 | `0x7f1208` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000003d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x7f120e` | **INT_ADD** | `(unique, 0x10000041, 4)` | `(stack, 0x4, 4), (const, 0x90, 4)` | Integer addition |
| 3 | `0x7f120e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4 | `0x7f120e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000041, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x7f1214` | **INT_EQUAL** | `(unique, 0x10000032, 1)` | `(unique, 0x1000002e, 4), (unique, 0x6800, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x7f1216` | **CBRANCH** | `` | `(ram, 0x7f1236, 1), (unique, 0x10000032, 1)` | Conditional branch based on boolean condition |
| 7 | `0x7f1216` | **MULTIEQUAL** | `(unique, 0x1000002e, 4)` | `(unique, 0x10000035, 4), (unique, 0x10000039, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x7f1216` | **COPY** | `(unique, 0x10000035, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x7f1220` | **LOAD** | `(unique, 0x10000045, 4)` | `(const, 0x1a1, 4), (unique, 0x1000002e, 4)` | Load value from memory address |
| 10 | `0x7f1220` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000045, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x7f1222` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000002e, 4), (const, 0xfffffffe, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x7f1227` | **CALLIND** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (register, 0x0, 4), (stack, 0xc, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 13 | `0x7f122c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x7f122e` | **CBRANCH** | `` | `(ram, 0x7f1236, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 15 | `0x7f122e` | **COPY** | `(unique, 0x10000039, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x7f1236` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 17 | `0x7f1236` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x7f123e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 19 | `0x7f123e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |