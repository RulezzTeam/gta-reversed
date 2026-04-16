# P-code Listing: `FUN_011d3380`

> **Function:** `FUN_011d3380` | **Entry:** `0x11d3380` | **Total ops:** 8

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00f73bf0` | `0xf73bf0` | — | [method.md](../FUN_00f73bf0_0xf73bf0/method.md) | No |
| `FUN_012a35c0` | `0x12a35c0` | — | [method.md](../FUN_012a35c0_0x12a35c0/method.md) | No |
| `FUN_00f73b60` | `0xf73b60` | — | [method.md](../FUN_00f73b60_0xf73b60/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x11d338a` | **CALL** | `` | `(ram, 0xf73bf0, 8)` | Direct function call |
| | | | | | |
| 1 | `0x11d3392` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000002...` | Store value to memory address |
| 2 | `0x11d3392` | **PTRSUB** | `(unique, 0x10000027, 4)` | `(const, 0x0, 4), (const, 0x154a780, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x11d339e` | **CALL** | `` | `(ram, 0x12a35c0, 8)` | Direct function call |
| | | | | | |
| 4 | `0x11d33a6` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x11d33ad` | **CALL** | `` | `(ram, 0xf73b60, 8), (register, 0x4, 4)` | Direct function call |
| | | | | | |
| 6 | `0x11d33b2` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x11d33b8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |