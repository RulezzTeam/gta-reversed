# P-code Listing: `FUN_00731650`

> **Function:** `FUN_00731650` | **Entry:** `0x731650` | **Total ops:** 10

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007f3c10` | `0x7f3c10` | — | [method.md](../FUN_007f3c10_0x7f3c10/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x731666` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f3c10, 8), (const, 0x4, 4), (const, 0x253f2f5, 4...` | Direct function call |
| 1 | `0x731666` | **INDIRECT** | `(ram, 0xc88018, 4)` | `(ram, 0xc88018, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x731666` | **PTRSUB** | `(unique, 0x10000021, 4)` | `(const, 0x0, 4), (const, 0x731600, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x731666` | **PTRSUB** | `(unique, 0x10000025, 4)` | `(const, 0x0, 4), (const, 0x731620, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x731666` | **PTRSUB** | `(unique, 0x10000029, 4)` | `(const, 0x0, 4), (const, 0x731630, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x731670` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x731676` | **COPY** | `(ram, 0xc88018, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x73167b` | **COPY** | `(register, 0x0, 1)` | `(register, 0x206, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x73167d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 9 | `0x73167d` | **COPY** | `(ram, 0xc88018, 4)` | `(ram, 0xc88018, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |