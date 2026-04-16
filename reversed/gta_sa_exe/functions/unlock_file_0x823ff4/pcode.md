# P-code Listing: `__unlock_file`

> **Function:** `__unlock_file` | **Entry:** `0x823ff4` | **Total ops:** 18

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0082ad12` | `0x82ad12` | — | [method.md](../FUN_0082ad12_0x82ad12/method.md) | No |
| `?` | `0x8580e8` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| FILE * | FILE | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x823ffd` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x10000030, 4), (stack, 0x4, 4)` | Unsigned integer less-than (<) |
| 1 | `0x823ffd` | **PTRSUB** | `(unique, 0x1000002c, 4)` | `(const, 0x0, 4), (const, 0x8e2c20, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x823ffd` | **PTRADD** | `(unique, 0x10000040, 4)` | `(unique, 0x1000002c, 4), (const, 0xf, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3 | `0x823ffd` | **CAST** | `(unique, 0x10000030, 4)` | `(unique, 0x10000040, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x823fff` | **CBRANCH** | `` | `(ram, 0x824018, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x824006` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(stack, 0x4, 4), (const, 0x8e2e91, 4)` | Unsigned integer less-than (<) |
| 6 | `0x824006` | **CBRANCH** | `` | `(ram, 0x824018, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x824008` | **PTRADD** | `(unique, 0x10000034, 4)` | `(stack, 0x4, 4), (const, 0xfffb8e9e, 4), (const, 0x20, 4)` | Pointer arithmetic with element-size scaling |
| 8 | `0x824008` | **PTRSUB** | `(register, 0x0, 4)` | `(unique, 0x10000034, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x82400a` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000048, 4), (const, 0x5, 4)` | Signed (arithmetic) right bit shift |
| 10 | `0x82400a` | **CAST** | `(unique, 0x10000048, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x82400d` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 12 | `0x824011` | **CALL** | `` | `(ram, 0x82ad12, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 13 | `0x824017` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 14 | `0x824018` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x20, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x82401c` | **CALL** | `` | `(ram, 0x8580e8, 8), (unique, 0x10000044, 4)` | Direct function call |
| 16 | `0x82401c` | **CAST** | `(unique, 0x10000044, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x824022` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_LESS** | Unsigned integer less-than (<) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |