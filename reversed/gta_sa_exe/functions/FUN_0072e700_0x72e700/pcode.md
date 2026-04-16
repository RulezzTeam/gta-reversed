# P-code Listing: `FUN_0072e700`

> **Function:** `FUN_0072e700` | **Entry:** `0x72e700` | **Total ops:** 8

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0072e360` | `0x72e360` | — | [method.md](../FUN_0072e360_0x72e360/method.md) | No |
| `FUN_00807720` | `0x807720` | — | [method.md](../FUN_00807720_0x807720/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72e706` | **CALL** | `` | `(ram, 0x72e360, 8)` | Direct function call |
| 1 | `0x72e706` | **INDIRECT** | `(ram, 0xc87af8, 4)` | `(ram, 0xc87af8, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x72e710` | **CALL** | `` | `(ram, 0x807720, 8), (unique, 0x1000001a, 4)` | Direct function call |
| 3 | `0x72e710` | **INDIRECT** | `(ram, 0xc87af8, 4)` | `(ram, 0xc87af8, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x72e710` | **PTRSUB** | `(unique, 0x1000001a, 4)` | `(const, 0x0, 4), (const, 0xc87af4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x72e718` | **COPY** | `(ram, 0xc87af8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x72e723` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 7 | `0x72e723` | **COPY** | `(ram, 0xc87af8, 4)` | `(ram, 0xc87af8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |