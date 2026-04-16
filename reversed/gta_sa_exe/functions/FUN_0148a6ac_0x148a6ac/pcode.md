# P-code Listing: `FUN_0148a6ac`

> **Function:** `FUN_0148a6ac` | **Entry:** `0x148a6ac` | **Total ops:** 16

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0148a6ec` | `0x148a6ec` | — | [method.md](../FUN_0148a6ec_0x148a6ec/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148a6b6` | **CALL** | `` | `(ram, 0x148a6ec, 8)` | Direct function call |
| 1 | `0x148a6b6` | **INDIRECT** | `(ram, 0x10014834, 4)` | `(ram, 0x10014834, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x148a6be` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x100115c4...` | Store value to memory address |
| 3 | `0x148a6be` | **INDIRECT** | `(ram, 0x10014834, 4)` | `(ram, 0x10014834, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x148a6c7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x100115b...` | Store value to memory address |
| 5 | `0x148a6c7` | **INDIRECT** | `(ram, 0x10014834, 4)` | `(ram, 0x10014834, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x148a6c7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x148a6d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0x10014834, 4)` | Load value from memory address |
| | | | | | |
| 8 | `0x148a6dc` | **INT_ADD** | `(unique, 0x1000001e, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 9 | `0x148a6dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x148a6dc` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 11 | `0x148a6dc` | **INDIRECT** | `(ram, 0x10014834, 4)` | `(ram, 0x10014834, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x148a6dc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x148a6df` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x148a6e5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 15 | `0x148a6e5` | **COPY** | `(ram, 0x10014834, 4)` | `(ram, 0x10014834, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |