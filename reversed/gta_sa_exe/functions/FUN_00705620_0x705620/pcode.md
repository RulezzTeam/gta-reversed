# P-code Listing: `FUN_00705620`

> **Function:** `FUN_00705620` | **Entry:** `0x705620` | **Total ops:** 19

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007491c0` | `0x7491c0` | — | [method.md](../FUN_007491c0_0x7491c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70562d` | **INT_ADD** | `(unique, 0x1000001e, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 1 | `0x70562d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x70562d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x705630` | **INT_ADD** | `(unique, 0x10000022, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 4 | `0x705630` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 5 | `0x705630` | **PTRSUB** | `(unique, 0x10000016, 4)` | `(const, 0x0, 4), (const, 0x7491c0, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x705630` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000022, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x705641` | **CALL** | `` | `(ram, 0x7491c0, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 8 | `0x705649` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x70564b` | **INT_ADD** | `(unique, 0x10000026, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 10 | `0x70564b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 11 | `0x70564b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000026, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x70564e` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x705650` | **CBRANCH** | `` | `(ram, 0x705659, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x705652` | **INT_ADD** | `(unique, 0x1000002a, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 15 | `0x705652` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 16 | `0x705652` | **PTRSUB** | `(unique, 0x1000001a, 4)` | `(const, 0x0, 4), (const, 0x7491c0, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x705652` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x70565b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |