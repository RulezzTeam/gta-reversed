# P-code Listing: `CBlobProperty`

> **Function:** `CBlobProperty` | **Entry:** `0x148ad3c` | **Total ops:** 11

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

| Context | Value |
| ------- | ----- |
| **Class (namespace)** | `CBlobProperty` |
| **Qualified namespace** | `CBlobProperty` |

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0148a6ec` | `0x148a6ec` | — | [method.md](../FUN_0148a6ec_0x148a6ec/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| CBlobProperty * | CBlobProperty | [doc](../../types/structs/CBlobProperty/CBlobProperty.md) |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148ad46` | **CALL** | `` | `(ram, 0x148a6ec, 8)` | Direct function call |
| | | | | | |
| 1 | `0x148ad4e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000011, 4), (const, 0x100...` | Store value to memory address |
| 2 | `0x148ad4e` | **CAST** | `(unique, 0x10000011, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x148ad57` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 4 | `0x148ad57` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000015, 4), (const, 0x100...` | Store value to memory address |
| 5 | `0x148ad57` | **CAST** | `(unique, 0x10000015, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x148ad64` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 7 | `0x148ad64` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000019, 4), (stack, 0x4, 4)` | Store value to memory address |
| 8 | `0x148ad64` | **CAST** | `(unique, 0x10000019, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x148ad67` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x148ad6d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |