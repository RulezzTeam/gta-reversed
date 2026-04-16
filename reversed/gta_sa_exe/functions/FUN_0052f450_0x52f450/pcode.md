# P-code Listing: `FUN_0052f450`

> **Function:** `FUN_0052f450` | **Entry:** `0x52f450` | **Total ops:** 15

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006a0050` | `0x6a0050` | — | [method.md](../FUN_006a0050_0x6a0050/method.md) | No |
| `FUN_0069de90` | `0x69de90` | — | [method.md](../FUN_0069de90_0x69de90/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x52f454` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 1 | `0x52f457` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0xb88, 4)` | Integer addition |
| 2 | `0x52f457` | **INT_ADD** | `(unique, 0x1000003f, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 3 | `0x52f457` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 4 | `0x52f457` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000003f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x52f45e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x52f460` | **CBRANCH** | `` | `(ram, 0x52f465, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x52f462` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 8 | `0x52f462` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x52f47f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x10000037, 4), (unique, 0x1...` | Direct function call |
| 10 | `0x52f47f` | **COPY** | `(unique, 0x10000037, 4)` | `(const, 0x863728, 4)` | Direct copy/assignment of a value |
| 11 | `0x52f47f` | **PTRSUB** | `(unique, 0x1000003b, 4)` | `(const, 0x0, 4), (const, 0xb7147c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x52f485` | **CALL** | `` | `(ram, 0x69de90, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 13 | `0x52f48d` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xb7147c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x52f492` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |