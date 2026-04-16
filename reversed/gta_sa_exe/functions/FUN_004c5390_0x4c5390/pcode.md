# P-code Listing: `FUN_004c5390`

> **Function:** `FUN_004c5390` | **Entry:** `0x4c5390` | **Total ops:** 11

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00732a20` | `0x732a20` | — | [method.md](../FUN_00732a20_0x732a20/method.md) | No |
| `FUN_007f0dc0` | `0x7f0dc0` | — | [method.md](../FUN_007f0dc0_0x7f0dc0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c5396` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x732a20, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 1 | `0x4c53a4` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 2 | `0x4c53a4` | **CBRANCH** | `` | `(ram, 0x4c53a9, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x4c53a6` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 4 | `0x4c53a6` | **INT_ADD** | `(unique, 0x1000002b, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| 5 | `0x4c53a6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (stack, 0x4, 4)` | Store value to memory address |
| 6 | `0x4c53a6` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000002b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x4c53b0` | **CALL** | `` | `(ram, 0x7f0dc0, 8), (stack, 0x4, 4), (unique, 0x10000027,...` | Direct function call |
| 8 | `0x4c53b0` | **PTRSUB** | `(unique, 0x10000027, 4)` | `(const, 0x0, 4), (const, 0x4c5390, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x4c53b8` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x4c53bb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |