# P-code Listing: `FUN_01089970`

> **Function:** `FUN_01089970` | **Entry:** `0x1089970` | **Total ops:** 13

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_memcmp` | `0x115c5b0` | — | [method.md](../memcmp_0x115c5b0/method.md) | No |
| `FUN_0115b460` | `0x115b460` | — | [method.md](../FUN_0115b460_0x115b460/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1089984` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115c5b0, 8), (stack, 0x4, 4), (unique, 0x10000053...` | Direct function call |
| 1 | `0x1089984` | **PTRSUB** | `(unique, 0x10000053, 4)` | `(const, 0x0, 4), (const, 0x153e7d4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x108998c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x108998e` | **CBRANCH** | `` | `(ram, 0x10899c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x1089993` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x10000060, 4), (const, 0x4, 4)` | Integer addition |
| 5 | `0x1089993` | **CAST** | `(unique, 0x10000060, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x1089997` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x108999e` | **CALL** | `` | `(ram, 0x115b460, 8), (unique, 0x6800, 4), (register, 0x4, 4)` | Direct function call |
| | | | | | |
| 8 | `0x10899a6` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x10899b1` | **CALL** | `` | `(ram, 0x115b460, 8), (stack, 0x4, 4), (unique, 0x6800, 4)` | Direct function call |
| | | | | | |
| 10 | `0x10899be` | **BRANCH** | `` | `(ram, 0x10899c2, 1)` | Unconditional jump to target address |
| | | | | | |
| 11 | `0x10899c2` | **COPY** | `(register, 0x0, 1)` | `(register, 0x206, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x10899c5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |