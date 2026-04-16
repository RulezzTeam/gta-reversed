# P-code Listing: `FUN_00555900`

> **Function:** `FUN_00555900` | **Entry:** `0x555900` | **Total ops:** 25

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_01566820` | `0x407260` | — | [method.md](../thunk_FUN_01566820_0x407260/method.md) | No |
| `FUN_00555680` | `0x555680` | — | [method.md](../FUN_00555680_0x555680/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x555905` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x10000060, 4)` | Signed integer less-than (<) |
| 1 | `0x555905` | **CAST** | `(unique, 0x10000060, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x555907` | **CBRANCH** | `` | `(ram, 0x555955, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x55590e` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x10000064, 4)` | Signed integer less-than (<) |
| 4 | `0x55590e` | **CAST** | `(unique, 0x10000064, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x555910` | **CBRANCH** | `` | `(ram, 0x555954, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x555915` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10000068, 4), (const, 0x78, 4)` | Signed integer less-than (<) |
| 7 | `0x555915` | **CBRANCH** | `` | `(ram, 0x555954, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 8 | `0x555915` | **CAST** | `(unique, 0x10000068, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x55591a` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x1000006c, 4), (const, 0x78, 4)` | Signed integer less-than (<) |
| 10 | `0x55591a` | **CBRANCH** | `` | `(ram, 0x555954, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 11 | `0x55591a` | **CAST** | `(unique, 0x1000006c, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x55591f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407260, 8), (stack, 0x4, 4), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 13 | `0x555927` | **CALL** | `` | `(ram, 0x555680, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 14 | `0x55592c` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 15 | `0x555930` | **CALL** | `` | `(ram, 0x555680, 8), (register, 0xc, 4)` | Direct function call |
| | | | | | |
| 16 | `0x555935` | **INT_AND** | `(register, 0x18, 4)` | `(stack, 0x8, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 17 | `0x555938` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 18 | `0x55593b` | **INT_AND** | `(register, 0x1c, 4)` | `(stack, 0x4, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 19 | `0x55593e` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 20 | `0x555943` | **PTRSUB** | `(unique, 0x10000054, 4)` | `(const, 0x0, 4), (const, 0xb992c0, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x555943` | **INT_MULT** | `(unique, 0x10000058, 4)` | `(register, 0x18, 4), (const, 0x3, 4)` | Integer multiplication |
| 22 | `0x555943` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000054, 4), (unique, 0x10000058, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x55594b` | **CALL** | `` | `(ram, 0x555680, 8), (unique, 0x6f00, 4)` | Direct function call |
| | | | | | |
| 24 | `0x555956` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **INT_AND** | Bitwise AND |
| **INT_MULT** | Integer multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |