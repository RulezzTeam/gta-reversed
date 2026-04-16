# P-code Listing: `FUN_00744a20`

> **Function:** `FUN_00744a20` | **Entry:** `0x744a20` | **Total ops:** 6

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006194c0` | `0x6194c0` | — | [method.md](../FUN_006194c0_0x6194c0/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x744a27` | **CALL** | `` | `(ram, 0x6194c0, 8), (const, 0x0, 4), (unique, 0x10000022, 4)` | Direct function call |
| 1 | `0x744a27` | **PTRSUB** | `(unique, 0x10000022, 4)` | `(const, 0x0, 4), (const, 0x744880, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x744a33` | **CALL** | `` | `(ram, 0x6194c0, 8), (const, 0x2, 4), (unique, 0x10000026, 4)` | Direct function call |
| 3 | `0x744a33` | **PTRSUB** | `(unique, 0x10000026, 4)` | `(const, 0x0, 4), (const, 0x7449f0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x744a3b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x744a40` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |