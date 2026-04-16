# P-code Listing: `FUN_0076eb1c`

> **Function:** `FUN_0076eb1c` | **Entry:** `0x76eb1c` | **Total ops:** 57

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0076e464` | `0x76e464` | — | [method.md](../FUN_0076e464_0x76e464/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76eb20` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x76eb29` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x76e464, 8), (stack, 0x4, 4), (unique, 0x6600, 4)` | Direct function call |
| 2 | `0x76eb29` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x76eb29` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x76eb2e` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 5 | `0x76eb30` | **CBRANCH** | `` | `(ram, 0x76eb7f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x76eb35` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0xff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x76eb3b` | **CBRANCH** | `` | `(ram, 0x76eb55, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x76eb40` | **INT_ADD** | `(unique, 0x10000042, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 9 | `0x76eb40` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x76eb40` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000042, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x76eb43` | **INT_MULT** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 12 | `0x76eb46` | **INT_ADD** | `(unique, 0x10000046, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer addition |
| 13 | `0x76eb46` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000046, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x76eb48` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 15 | `0x76eb48` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x20, 4)` | Bitwise AND |
| 16 | `0x76eb48` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 17 | `0x76eb4b` | **INT_ADD** | `(unique, 0x1000004a, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 18 | `0x76eb4b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x76eb4b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x76eb4e` | **INT_ADD** | `(unique, 0x1000004e, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 21 | `0x76eb4e` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000004e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x76eb50` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 23 | `0x76eb50` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Bitwise OR |
| 24 | `0x76eb50` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 25 | `0x76eb53` | **BRANCH** | `` | `(ram, 0x76eb7f, 1)` | Unconditional jump to target address |
| | | | | | |
| 26 | `0x76eb55` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x76eb5b` | **CBRANCH** | `` | `(ram, 0x76eb68, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x76eb5d` | **INT_ADD** | `(unique, 0x1000003a, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 29 | `0x76eb5d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x76eb5d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x76eb60` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 32 | `0x76eb60` | **INT_ADD** | `(unique, 0x1000003e, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 33 | `0x76eb60` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000003e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x76eb63` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 35 | `0x76eb63` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x10, 4)` | Bitwise OR |
| 36 | `0x76eb63` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 37 | `0x76eb66` | **BRANCH** | `` | `(ram, 0x76eb7f, 1)` | Unconditional jump to target address |
| | | | | | |
| 38 | `0x76eb69` | **INT_ADD** | `(unique, 0x1000002a, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 39 | `0x76eb69` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x76eb69` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x76eb6c` | **INT_MULT** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 42 | `0x76eb6f` | **INT_ADD** | `(unique, 0x1000002e, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer addition |
| 43 | `0x76eb6f` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x1000002e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x76eb71` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 45 | `0x76eb71` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xfffffff0, 4)` | Bitwise AND |
| 46 | `0x76eb71` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 47 | `0x76eb74` | **INT_ADD** | `(unique, 0x10000032, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 48 | `0x76eb74` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x76eb74` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000032, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x76eb77` | **INT_ADD** | `(unique, 0x10000036, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 51 | `0x76eb77` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000036, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x76eb79` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 53 | `0x76eb7c` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 54 | `0x76eb7c` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x4, 4)` | Bitwise OR |
| 55 | `0x76eb7c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 56 | `0x76eb81` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **INT_AND** | Bitwise AND |
| **STORE** | Store value to memory address |
| **INT_OR** | Bitwise OR |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |