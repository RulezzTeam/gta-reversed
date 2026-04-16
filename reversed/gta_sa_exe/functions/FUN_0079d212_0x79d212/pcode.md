# P-code Listing: `FUN_0079d212`

> **Function:** `FUN_0079d212` | **Entry:** `0x79d212` | **Total ops:** 30

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_free` | `0x8214bd` | — | [method.md](../free_0x8214bd/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x79d21b` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x79d21c` | **INT_ADD** | `(unique, 0x10000039, 4)` | `(register, 0x4, 4), (const, 0x10c, 4)` | Integer addition |
| 2 | `0x79d21c` | **COPY** | `(unique, 0x10000031, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| 3 | `0x79d21c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000039, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x79d222` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x79d222` | **CBRANCH** | `` | `(ram, 0x79d224, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 6 | `0x79d222` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 7 | `0x79d222` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 8 | `0x79d222` | **BRANCH** | `` | `(ram, 0x79d222, 1)` | Unconditional jump to target address |
| 9 | `0x79d222` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x79d222` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000031, 4), (unique, 0x10000035, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x79d222` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 12 | `0x79d222` | **COPY** | `(unique, 0x10000035, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x79d224` | **INT_ADD** | `(unique, 0x1000003d, 4)` | `(register, 0x4, 4), (const, 0x12c, 4)` | Integer addition |
| 14 | `0x79d224` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000003d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x79d22a` | **INT_ADD** | `(unique, 0x10000041, 4)` | `(register, 0x4, 4), (const, 0x130, 4)` | Integer addition |
| 16 | `0x79d22a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 17 | `0x79d22a` | **CAST** | `(unique, 0x16b00, 4)` | `(unique, 0x10000041, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x79d22b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x16b00, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 19 | `0x79d22c` | **INT_ADD** | `(unique, 0x10000045, 4)` | `(register, 0x4, 4), (const, 0x134, 4)` | Integer addition |
| 20 | `0x79d22c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 21 | `0x79d22c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000045, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x79d233` | **INT_ADD** | `(unique, 0x10000049, 4)` | `(register, 0x4, 4), (const, 0x138, 4)` | Integer addition |
| 23 | `0x79d233` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 24 | `0x79d233` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000049, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x79d23a` | **INT_ADD** | `(unique, 0x1000004d, 4)` | `(register, 0x4, 4), (const, 0x140, 4)` | Integer addition |
| 26 | `0x79d23a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000004d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x79d240` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 28 | `0x79d242` | **CALL** | `` | `(ram, 0x8214bd, 8), (unique, 0x17200, 4)` | Direct function call |
| 29 | `0x79d242` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |