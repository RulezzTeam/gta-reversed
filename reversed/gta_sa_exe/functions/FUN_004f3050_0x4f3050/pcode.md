# P-code Listing: `FUN_004f3050`

> **Function:** `FUN_004f3050` | **Entry:** `0x4f3050` | **Total ops:** 53

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00538860` | `0x538860` | — | [method.md](../FUN_00538860_0x538860/method.md) | No |
| `thunk_FUN_008232d8` | `0x538900` | — | [method.md](../thunk_FUN_008232d8_0x538900/method.md) | No |
| `FUN_005387d0` | `0x5387d0` | — | [method.md](../FUN_005387d0_0x5387d0/method.md) | No |
| `operator_new` | `0x821195` | — | [method.md](../operator_new_0x821195/method.md) | No |
| `FUN_00538990` | `0x538990` | — | [method.md](../FUN_00538990_0x538990/method.md) | No |
| `FUN_00538950` | `0x538950` | — | [method.md](../FUN_00538950_0x538950/method.md) | No |
| `_fclose` | `0x5389d0` | — | [method.md](../fclose_0x5389d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| FILE * | FILE | — |
| void * | void | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f3058` | **INT_ADD** | `(unique, 0x1000009b, 4)` | `(unique, 0x10000097, 4), (const, 0x6, 4)` | Integer addition |
| 1 | `0x4f3058` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x4f3058` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 3 | `0x4f3058` | **CAST** | `(unique, 0x10000097, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 4 | `0x4f3058` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x4f305e` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(unique, 0x1000009f, 4), (stack, 0x4, 4)` | Signed integer less-than-or-equal (<=) |
| 6 | `0x4f305e` | **CBRANCH** | `` | `(ram, 0x4f3067, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 7 | `0x4f305e` | **CAST** | `(unique, 0x1000009f, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x4f3061` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x4f3064` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 10 | `0x4f3068` | **CALL** | `` | `(ram, 0x538860, 8)` | Direct function call |
| | | | | | |
| 11 | `0x4f3077` | **CALL** | `(unique, 0x100000a3, 4)` | `(ram, 0x538900, 8), (unique, 0x10000093, 4), (unique, 0x1...` | Direct function call |
| 12 | `0x4f3077` | **PTRSUB** | `(unique, 0x1000008f, 4)` | `(const, 0x0, 4), (const, 0x859c6c, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x4f3077` | **COPY** | `(unique, 0x10000093, 4)` | `(const, 0x860a98, 4)` | Direct copy/assignment of a value |
| 14 | `0x4f3077` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x4f3083` | **CALL** | `` | `(ram, 0x5387d0, 8), (unique, 0x1000008b, 4)` | Direct function call |
| 16 | `0x4f3083` | **PTRSUB** | `(unique, 0x1000008b, 4)` | `(const, 0x0, 4), (const, 0x858b54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x4f308b` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100000a7, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 18 | `0x4f308b` | **CAST** | `(unique, 0x100000a7, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x4f308d` | **CBRANCH** | `` | `(ram, 0x4f3097, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x4f3091` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x4f3094` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 22 | `0x4f3097` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 23 | `0x4f309c` | **INT_MULT** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 24 | `0x4f309f` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 25 | `0x4f309f` | **INT_ADD** | `(unique, 0x100000ab, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 26 | `0x4f309f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 27 | `0x4f309f` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x4f30a3` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 29 | `0x4f30a6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821195, 8), (register, 0x8, 4)` | Direct function call |
| | | | | | |
| 30 | `0x4f30ad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 31 | `0x4f30af` | **INT_ADD** | `(unique, 0x100000af, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| 32 | `0x4f30af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 33 | `0x4f30af` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x4f30b6` | **CALL** | `` | `(ram, 0x538990, 8), (register, 0x0, 4), (unique, 0x17200,...` | Direct function call |
| | | | | | |
| 35 | `0x4f30bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 36 | `0x4f30bd` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 37 | `0x4f30bd` | **INT_ADD** | `(unique, 0x100000b3, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 38 | `0x4f30bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 39 | `0x4f30bd` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x4f30c4` | **CALL** | `` | `(ram, 0x538950, 8), (register, 0x0, 4), (register, 0x0, 4...` | Direct function call |
| | | | | | |
| 41 | `0x4f30ca` | **CALL** | `` | `(ram, 0x5389d0, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 42 | `0x4f30cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 43 | `0x4f30d1` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 44 | `0x4f30d1` | **INT_ADD** | `(unique, 0x100000b7, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 45 | `0x4f30d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 46 | `0x4f30d1` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x4f30d8` | **INT_ADD** | `(unique, 0x100000bf, 4)` | `(unique, 0x100000bb, 4), (unique, 0x17200, 4)` | Integer addition |
| 48 | `0x4f30d8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 1)` | Store value to memory address |
| 49 | `0x4f30d8` | **CAST** | `(unique, 0x100000bb, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 50 | `0x4f30d8` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x4f30dc` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x4f30e2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |