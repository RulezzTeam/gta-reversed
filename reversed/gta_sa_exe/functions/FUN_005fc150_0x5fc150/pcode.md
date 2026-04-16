# P-code Listing: `FUN_005fc150`

> **Function:** `FUN_005fc150` | **Entry:** `0x5fc150` | **Total ops:** 27

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005f7250` | `0x5f7250` | — | [method.md](../FUN_005f7250_0x5f7250/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5fc156` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1 | `0x5fc159` | **COPY** | `(register, 0x4, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 2 | `0x5fc159` | **COPY** | `(unique, 0x10000036, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x5fc15e` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x5fc15e` | **CBRANCH** | `` | `(ram, 0x5fc160, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5fc15e` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 6 | `0x5fc15e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 7 | `0x5fc15e` | **BRANCH** | `` | `(ram, 0x5fc15e, 1)` | Unconditional jump to target address |
| 8 | `0x5fc15e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x5fc15e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000036, 4), (unique, 0x1000003a, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x5fc15e` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 11 | `0x5fc15e` | **COPY** | `(unique, 0x1000003a, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x5fc165` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x5fc16a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4270000...` | Store value to memory address |
| 14 | `0x5fc16a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x5fc16d` | **CALL** | `` | `(ram, 0x5f7250, 8)` | Direct function call |
| | | | | | |
| 16 | `0x5fc172` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| | | | | | |
| 17 | `0x5fc175` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000003e, 4), (const, 0x0, 1)` | Store value to memory address |
| 18 | `0x5fc175` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xb4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 19 | `0x5fc175` | **CAST** | `(unique, 0x1000003e, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x5fc17c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 21 | `0x5fc17c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x5fc17f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 23 | `0x5fc185` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000042, 4), (const, 0x1, 1)` | Store value to memory address |
| 24 | `0x5fc185` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 25 | `0x5fc185` | **CAST** | `(unique, 0x10000042, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x5fc18c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |