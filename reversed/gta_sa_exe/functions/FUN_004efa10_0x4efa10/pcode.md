# P-code Listing: `FUN_004efa10`

> **Function:** `FUN_004efa10` | **Entry:** `0x4efa10` | **Total ops:** 67

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d80b0` | `0x4d80b0` | — | [method.md](../FUN_004d80b0_0x4d80b0/method.md) | No |
| `FUN_004d7f20` | `0x4d7f20` | — | [method.md](../FUN_004d7f20_0x4d7f20/method.md) | No |
| `FUN_004d7f60` | `0x4d7f60` | — | [method.md](../FUN_004d7f60_0x4d7f60/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4efa16` | **INT_ADD** | `(unique, 0x100000a0, 4)` | `(register, 0x4, 4), (const, 0x56, 4)` | Integer addition |
| 1 | `0x4efa16` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x4efa16` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 3 | `0x4efa16` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4 | `0x4efa16` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x4efa1a` | **CBRANCH** | `` | `(ram, 0x4efa30, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x4efa1c` | **INT_ADD** | `(unique, 0x100000d0, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 7 | `0x4efa1c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x4efa1c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x4efa1f` | **INT_ADD** | `(unique, 0x100000d4, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 10 | `0x4efa1f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 11 | `0x4efa1f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x4efa22` | **INT_ADD** | `(unique, 0x100000d8, 4)` | `(register, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 13 | `0x4efa22` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x4efa22` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x4efa25` | **INT_ADD** | `(unique, 0x100000dc, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 16 | `0x4efa25` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x4efa25` | **FLOAT_SUB** | `(unique, 0x1000001f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 18 | `0x4efa25` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x4efa28` | **INT_ADD** | `(unique, 0x100000e0, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 20 | `0x4efa28` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 21 | `0x4efa28` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x4efa2f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 23 | `0x4efa30` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| | | | | | |
| 24 | `0x4efa34` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x4efa39` | **CALL** | `` | `(ram, 0x4d80b0, 8), (unique, 0x7600, 4), (unique, 0x6600, 4)` | Direct function call |
| 26 | `0x4efa39` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x4efa39` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x4efa39` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x4efa42` | **FLOAT_MULT** | `(unique, 0x10000037, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | Floating-point multiplication |
| | | | | | |
| 30 | `0x4efa4a` | **FLOAT_MULT** | `(unique, 0x1000006b, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | Floating-point multiplication |
| | | | | | |
| 31 | `0x4efa4e` | **FLOAT_ADD** | `(unique, 0x1000003f, 4)` | `(unique, 0x1000006b, 4), (unique, 0x10000037, 4)` | Floating-point addition |
| | | | | | |
| 32 | `0x4efa54` | **FLOAT_MULT** | `(unique, 0x1000005f, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | Floating-point multiplication |
| | | | | | |
| 33 | `0x4efa58` | **FLOAT_ADD** | `(unique, 0x1000004b, 4)` | `(unique, 0x1000005f, 4), (unique, 0x1000003f, 4)` | Floating-point addition |
| | | | | | |
| 34 | `0x4efa5a` | **FLOAT_SQRT** | `(unique, 0x10000053, 4)` | `(unique, 0x1000004b, 4)` | Floating-point square root |
| | | | | | |
| 35 | `0x4efa5c` | **INT_ADD** | `(unique, 0x100000a4, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 36 | `0x4efa5c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x4efa5c` | **FLOAT_DIV** | `(unique, 0x10000057, 4)` | `(unique, 0x10000053, 4), (unique, 0xa900, 4)` | Floating-point division |
| 38 | `0x4efa5c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x4efa68` | **CALL** | `(unique, 0x100000a8, 10)` | `(ram, 0x4d7f20, 8), (unique, 0x10000057, 4)` | Direct function call |
| 40 | `0x4efa68` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100000a8, 10)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x4efa6d` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 42 | `0x4efa71` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 43 | `0x4efa76` | **CALL** | `(unique, 0x100000b2, 10)` | `(ram, 0x4d7f60, 8), (unique, 0x7600, 4)` | Direct function call |
| 44 | `0x4efa76` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100000b2, 10)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x4efa7b` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 46 | `0x4efa7b` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 47 | `0x4efa82` | **INT_ADD** | `(unique, 0x100000bc, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 48 | `0x4efa82` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x4efa82` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 50 | `0x4efa82` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 51 | `0x4efa82` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x4efa85` | **INT_ADD** | `(unique, 0x100000c0, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 53 | `0x4efa85` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 54 | `0x4efa85` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 55 | `0x4efa85` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x4efa88` | **INT_ADD** | `(unique, 0x100000c4, 4)` | `(register, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 57 | `0x4efa88` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x4efa88` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x4efa8b` | **INT_ADD** | `(unique, 0x100000c8, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 60 | `0x4efa8b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x4efa8b` | **FLOAT_SUB** | `(unique, 0x1000008f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 62 | `0x4efa8b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x4efa8e` | **INT_ADD** | `(unique, 0x100000cc, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 64 | `0x4efa8e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 65 | `0x4efa8e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x4efa95` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **FLOAT_SUB** | Floating-point subtraction |
| **RETURN** | Return from current function |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT2FLOAT** | P-code operation |