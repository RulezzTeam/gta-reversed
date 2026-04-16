# P-code Listing: `FUN_014afe7c`

> **Function:** `FUN_014afe7c` | **Entry:** `0x14afe7c` | **Total ops:** 13

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_memcmp` | `0x14b0e1c` | — | [method.md](../memcmp_0x14b0e1c/method.md) | No |
| `FUN_014b132c` | `0x14b132c` | — | [method.md](../FUN_014b132c_0x14b132c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14afe90` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14b0e1c, 8), (stack, 0x4, 4), (unique, 0x10000053...` | Direct function call |
| 1 | `0x14afe90` | **PTRSUB** | `(unique, 0x10000053, 4)` | `(const, 0x0, 4), (const, 0x417818, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x14afe98` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x14afe9a` | **CBRANCH** | `` | `(ram, 0x14afecc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x14afe9f` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x10000060, 4), (const, 0x4, 4)` | Integer addition |
| 5 | `0x14afe9f` | **CAST** | `(unique, 0x10000060, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x14afea3` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x14afeaa` | **CALL** | `` | `(ram, 0x14b132c, 8), (unique, 0x6800, 4), (register, 0x4, 4)` | Direct function call |
| | | | | | |
| 8 | `0x14afeb2` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x14afebd` | **CALL** | `` | `(ram, 0x14b132c, 8), (stack, 0x4, 4), (unique, 0x6800, 4)` | Direct function call |
| | | | | | |
| 10 | `0x14afeca` | **BRANCH** | `` | `(ram, 0x14afece, 1)` | Unconditional jump to target address |
| | | | | | |
| 11 | `0x14afece` | **COPY** | `(register, 0x0, 1)` | `(register, 0x206, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x14afed1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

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