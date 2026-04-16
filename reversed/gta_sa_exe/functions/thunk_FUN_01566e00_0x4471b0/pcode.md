# P-code Listing: `thunk_FUN_01566e00`

> **Function:** `thunk_FUN_01566e00` | **Entry:** `0x4471b0` | **Total ops:** 12

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004dc6b0` | `0x4dc6b0` | — | [method.md](../FUN_004dc6b0_0x4dc6b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined * | undefined | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1566e01` | **COPY** | `(ram, 0x96c024, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1566e0b` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x96c098, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x1566e10` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x1566e10` | **MULTIEQUAL** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4), (ram, 0x96c024, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4 | `0x1566e12` | **CALL** | `` | `(ram, 0x4dc6b0, 8)` | Direct function call |
| 5 | `0x1566e12` | **INDIRECT** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x1566e17` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xd8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x1566e23` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000011, 4), (const, 0x96eac8, 4)` | Signed integer less-than (<) |
| 8 | `0x1566e23` | **CBRANCH** | `` | `(ram, 0x1566e10, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 9 | `0x1566e23` | **CAST** | `(unique, 0x10000011, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x1566e26` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 11 | `0x1566e26` | **COPY** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |