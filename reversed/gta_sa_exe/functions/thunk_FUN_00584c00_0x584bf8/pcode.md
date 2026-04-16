# P-code Listing: `thunk_FUN_00584c00`

> **Function:** `thunk_FUN_00584c00` | **Entry:** `0x584bf8` | **Total ops:** 30

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004089a0` | `0x4089a0` | — | [method.md](../FUN_004089a0_0x4089a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x584bf8` | **BRANCH** | `` | `(ram, 0x584c00, 1)` | Unconditional jump to target address |
| | | | | | |
| 1 | `0x584c00` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x584c00` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3 | `0x584c02` | **COPY** | `(unique, 0x10000032, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x584c04` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x584c04` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000032, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x584c0a` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0xba8477, 4), (unique, 0x10000036, 4)` | Signed integer less-than (<) |
| 7 | `0x584c0a` | **CBRANCH** | `` | `(ram, 0x584c32, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 8 | `0x584c0a` | **CAST** | `(unique, 0x10000036, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x584c12` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x1000003a, 4), (const, 0xba84a5, 4)` | Signed integer less-than (<) |
| 10 | `0x584c12` | **CBRANCH** | `` | `(ram, 0x584c32, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 11 | `0x584c12` | **CAST** | `(unique, 0x1000003a, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x584c14` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| | | | | | |
| 13 | `0x584c16` | **CBRANCH** | `` | `(ram, 0x584c32, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x584c1b` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x18, 4), (const, 0xc, 4)` | Signed integer less-than (<) |
| 15 | `0x584c1b` | **CBRANCH** | `` | `(ram, 0x584c32, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x584c1d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 17 | `0x584c1f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x584c22` | **CBRANCH** | `` | `(ram, 0x584c32, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x584c24` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x4e20, 4)` | Integer addition |
| | | | | | |
| 20 | `0x584c2a` | **CALL** | `` | `(ram, 0x4089a0, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 21 | `0x584c32` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 22 | `0x584c33` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x584c39` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (const, 0xc, 4)` | Signed integer less-than (<) |
| 24 | `0x584c39` | **CBRANCH** | `` | `(ram, 0x584c04, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x584c3b` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x584c44` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000003e, 4), (const, 0xba84a8, 4)` | Signed integer less-than (<) |
| 27 | `0x584c44` | **CBRANCH** | `` | `(ram, 0x584c00, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 28 | `0x584c44` | **CAST** | `(unique, 0x1000003e, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x584c49` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |