# P-code Listing: `FUN_00541d90`

> **Function:** `FUN_00541d90` | **Entry:** `0x541d90` | **Total ops:** 19

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00541a70` | `0x541a70` | — | [method.md](../FUN_00541a70_0x541a70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined2 * | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x541d91` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xb73562, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x541d96` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 2 | `0x541d96` | **MULTIEQUAL** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (ram, 0xb73400, 1)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x541d96` | **MULTIEQUAL** | `(ram, 0xb73401, 1)` | `(ram, 0xb73401, 1), (ram, 0xb73401, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4 | `0x541da0` | **CALL** | `` | `(ram, 0x541a70, 8), (const, 0x1, 4), (const, 0x1, 4)` | Direct function call |
| 5 | `0x541da0` | **INDIRECT** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x541da0` | **INDIRECT** | `(ram, 0xb73401, 1)` | `(ram, 0xb73401, 1), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x541da5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x0, 2)` | Store value to memory address |
| 8 | `0x541da5` | **INDIRECT** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x541da5` | **INDIRECT** | `(ram, 0xb73401, 1)` | `(ram, 0xb73401, 1), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x541daa` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x9a, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x541db6` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000001d, 4), (const, 0xb737ca, 4)` | Signed integer less-than (<) |
| 12 | `0x541db6` | **CBRANCH** | `` | `(ram, 0x541d96, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 13 | `0x541db6` | **CAST** | `(unique, 0x1000001d, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x541db8` | **COPY** | `(ram, 0xb73400, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x541dbf` | **COPY** | `(ram, 0xb73401, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x541dc7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 17 | `0x541dc7` | **COPY** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1)` | Direct copy/assignment of a value |
| 18 | `0x541dc7` | **COPY** | `(ram, 0xb73401, 1)` | `(ram, 0xb73401, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |