# P-code Listing: `___lc_lctostr`

> **Function:** `___lc_lctostr` | **Entry:** `0x825408` | **Total ops:** 16

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00826590` | `0x826590` | — | [method.md](../FUN_00826590_0x826590/method.md) | No |
| `__strcats` | `0x825312` | — | [method.md](../strcats_0x825312/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x825412` | **CALL** | `` | `(ram, 0x826590, 8), (stack, 0x4, 4), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 1 | `0x825417` | **INT_ADD** | `(unique, 0x10000053, 4)` | `(stack, 0x8, 4), (const, 0x40, 4)` | Integer addition |
| 2 | `0x825417` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000053, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x82541a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x82541a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x82541f` | **CBRANCH** | `` | `(ram, 0x825435, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x82542d` | **CALL** | `` | `(ram, 0x825312, 8), (stack, 0x4, 4), (const, 0x2, 4), (un...` | Direct function call |
| 7 | `0x82542d` | **PTRSUB** | `(unique, 0x1000004f, 4)` | `(const, 0x0, 4), (const, 0x888250, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x825435` | **INT_ADD** | `(unique, 0x10000057, 4)` | `(stack, 0x8, 4), (const, 0x80, 4)` | Integer addition |
| 9 | `0x825435` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000057, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x82543b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 11 | `0x82543b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x82543f` | **CBRANCH** | `` | `(ram, 0x825455, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x82544d` | **CALL** | `` | `(ram, 0x825312, 8), (stack, 0x4, 4), (const, 0x2, 4), (un...` | Direct function call |
| 14 | `0x82544d` | **PTRSUB** | `(unique, 0x1000004b, 4)` | `(const, 0x0, 4), (const, 0x88824c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x825455` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |