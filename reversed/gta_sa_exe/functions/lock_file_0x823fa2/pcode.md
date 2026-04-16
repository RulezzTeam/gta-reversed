# P-code Listing: `__lock_file`

> **Function:** `__lock_file` | **Entry:** `0x823fa2` | **Total ops:** 18

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__lock` | `0x82adbe` | — | [method.md](../lock_0x82adbe/method.md) | No |
| `?` | `0x8580ec` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| FILE * | FILE | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x823fab` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x10000033, 4), (stack, 0x4, 4)` | Unsigned integer less-than (<) |
| 1 | `0x823fab` | **PTRSUB** | `(unique, 0x1000002f, 4)` | `(const, 0x0, 4), (const, 0x8e2c20, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x823fab` | **PTRADD** | `(unique, 0x10000043, 4)` | `(unique, 0x1000002f, 4), (const, 0xf, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3 | `0x823fab` | **CAST** | `(unique, 0x10000033, 4)` | `(unique, 0x10000043, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x823fad` | **CBRANCH** | `` | `(ram, 0x823fc6, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x823fb4` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(stack, 0x4, 4), (const, 0x8e2e91, 4)` | Unsigned integer less-than (<) |
| 6 | `0x823fb4` | **CBRANCH** | `` | `(ram, 0x823fc6, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x823fb6` | **PTRADD** | `(unique, 0x10000037, 4)` | `(stack, 0x4, 4), (const, 0xfffb8e9e, 4), (const, 0x20, 4)` | Pointer arithmetic with element-size scaling |
| 8 | `0x823fb6` | **PTRSUB** | `(register, 0x0, 4)` | `(unique, 0x10000037, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x823fb8` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x1000004b, 4), (const, 0x5, 4)` | Signed (arithmetic) right bit shift |
| 10 | `0x823fb8` | **CAST** | `(unique, 0x1000004b, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x823fbb` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 12 | `0x823fbf` | **CALL** | `` | `(ram, 0x82adbe, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 13 | `0x823fc5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 14 | `0x823fc6` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x20, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x823fca` | **CALL** | `` | `(ram, 0x8580ec, 8), (unique, 0x10000047, 4)` | Direct function call |
| 16 | `0x823fca` | **CAST** | `(unique, 0x10000047, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x823fd0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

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