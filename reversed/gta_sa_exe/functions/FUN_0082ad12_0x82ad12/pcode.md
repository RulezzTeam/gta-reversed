# P-code Listing: `FUN_0082ad12`

> **Function:** `FUN_0082ad12` | **Entry:** `0x82ad12` | **Total ops:** 6

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x8580e8` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x82ad18` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1 | `0x82ad18` | **PTRSUB** | `(unique, 0x10000019, 4)` | `(const, 0x0, 4), (const, 0x8e31c0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x82ad18` | **INT_MULT** | `(unique, 0x1000001d, 4)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 3 | `0x82ad18` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000019, 4), (unique, 0x1000001d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x82ad1f` | **CALL** | `` | `(ram, 0x8580e8, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 5 | `0x82ad26` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |