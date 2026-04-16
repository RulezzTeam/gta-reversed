# P-code Listing: `FUN_00822f94`

> **Function:** `FUN_00822f94` | **Entry:** `0x822f94` | **Total ops:** 12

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
| `_free` | `0x82413f` | — | [method.md](../free_0x82413f/method.md) | No |
| `FUN_0082ad12` | `0x82ad12` | — | [method.md](../FUN_0082ad12_0x82ad12/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x822f99` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000003...` | Store value to memory address |
| 1 | `0x822f99` | **PTRSUB** | `(unique, 0x10000032, 4)` | `(const, 0x0, 4), (const, 0x887ec4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x822f9f` | **CALL** | `` | `(ram, 0x82adbe, 8), (const, 0xe, 4)` | Direct function call |
| | | | | | |
| 3 | `0x822fa4` | **LOAD** | `(unique, 0x1000003a, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x822fa4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5 | `0x822fa4` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000003a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x822fa7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x822faa` | **CBRANCH** | `` | `(ram, 0x822fb3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x822fad` | **CALL** | `` | `(ram, 0x82413f, 8), (unique, 0x17200, 4)` | Direct function call |
| 9 | `0x822fad` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| | | | | | |
| 10 | `0x822fb5` | **CALL** | `` | `(ram, 0x82ad12, 8), (const, 0xe, 4)` | Direct function call |
| | | | | | |
| 11 | `0x822fbc` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |