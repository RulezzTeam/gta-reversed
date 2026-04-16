# P-code Listing: `FUN_004cb530`

> **Function:** `FUN_004cb530` | **Entry:** `0x4cb530` | **Total ops:** 20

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
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4cb541` | **INT_ADD** | `(unique, 0x10000015, 4)` | `(ram, 0xc97b24, 4), (const, 0x144, 4)` | Integer addition |
| 1 | `0x4cb541` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x4cb541` | **CALLIND** | `(unique, 0x10000019, 4)` | `(unique, 0x17200, 4), (ram, 0xb4ea00, 4), (const, 0x30411...` | Indirect (virtual/computed) function call |
| 3 | `0x4cb541` | **INDIRECT** | `(ram, 0xb4e9fc, 4)` | `(ram, 0xb4e9fc, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x4cb541` | **INDIRECT** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x4cb541` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x4cb541` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000015, 4)` | Type cast without changing bit representation |
| 7 | `0x4cb541` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000019, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x4cb554` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (stack, 0x4, 4)` | Store value to memory address |
| 9 | `0x4cb554` | **INDIRECT** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x4cb554` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x4cb556` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb4e9fc, 4)` | Store value to memory address |
| 12 | `0x4cb556` | **INDIRECT** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x4cb556` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x4cb556` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x4cb559` | **COPY** | `(ram, 0xb4e9fc, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x4cb55e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 17 | `0x4cb55e` | **COPY** | `(ram, 0xb4e9fc, 4)` | `(ram, 0xb4e9fc, 4)` | Direct copy/assignment of a value |
| 18 | `0x4cb55e` | **COPY** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4)` | Direct copy/assignment of a value |
| 19 | `0x4cb55e` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |