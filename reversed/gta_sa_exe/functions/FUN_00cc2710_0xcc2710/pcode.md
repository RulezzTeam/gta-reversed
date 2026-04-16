# P-code Listing: `FUN_00cc2710`

> **Function:** `FUN_00cc2710` | **Entry:** `0xcc2710` | **Total ops:** 52

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00cc09f0` | `0xcc09f0` | — | [method.md](../FUN_00cc09f0_0xcc09f0/method.md) | No |
| `FUN_0113f660` | `0x113f660` | — | [method.md](../FUN_0113f660_0x113f660/method.md) | No |
| `FUN_0113f1c0` | `0x113f1c0` | — | [method.md](../FUN_0113f1c0_0x113f1c0/method.md) | No |
| `FUN_00cc25e0` | `0xcc25e0` | — | [method.md](../FUN_00cc25e0_0xcc25e0/method.md) | No |
| `FUN_0113f420` | `0x113f420` | — | [method.md](../FUN_0113f420_0x113f420/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| int * | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xcc271c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0xcc271f` | **CALL** | `(unique, 0x1000008f, 4)` | `(ram, 0xcc09f0, 8), (unique, 0x17200, 4)` | Direct function call |
| 2 | `0xcc271f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000008f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0xcc2727` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0xcc272a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0xcc272c` | **CBRANCH** | `` | `(ram, 0xcc2748, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0xcc2731` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 7 | `0xcc2734` | **CALL** | `(unique, 0x100000af, 4)` | `(ram, 0x113f660, 8), (unique, 0x17200, 4)` | Direct function call |
| 8 | `0xcc2734` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0xcc273f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 10 | `0xcc2741` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 11 | `0xcc2743` | **BRANCH** | `` | `(ram, 0xcc27e8, 1)` | Unconditional jump to target address |
| | | | | | |
| 12 | `0xcc274b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 13 | `0xcc274e` | **CALL** | `(unique, 0x10000093, 4)` | `(ram, 0x113f1c0, 8), (unique, 0x17200, 4)` | Direct function call |
| 14 | `0xcc274e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000093, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0xcc2756` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 16 | `0xcc2759` | **CALL** | `(unique, 0x10000097, 4)` | `(ram, 0xcc09f0, 8), (unique, 0x17200, 4)` | Direct function call |
| 17 | `0xcc2759` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000097, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0xcc2761` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 19 | `0xcc2764` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0xcc2766` | **CBRANCH** | `` | `(ram, 0xcc2788, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0xcc276b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 22 | `0xcc276e` | **CALL** | `(unique, 0x100000ab, 4)` | `(ram, 0x113f1c0, 8), (unique, 0x17200, 4)` | Direct function call |
| 23 | `0xcc276e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0xcc2776` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 25 | `0xcc2779` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcc25e0, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 26 | `0xcc2784` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 27 | `0xcc2786` | **BRANCH** | `` | `(ram, 0xcc27e8, 1)` | Unconditional jump to target address |
| | | | | | |
| 28 | `0xcc278b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 29 | `0xcc278e` | **CALL** | `(unique, 0x1000009b, 4)` | `(ram, 0x113f420, 8), (unique, 0x17200, 4)` | Direct function call |
| 30 | `0xcc278e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000009b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0xcc2796` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 32 | `0xcc279f` | **CALL** | `(unique, 0x1000009f, 4)` | `(ram, 0xcc09f0, 8), (unique, 0x17200, 4)` | Direct function call |
| 33 | `0xcc279f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000009f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0xcc27a7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 35 | `0xcc27aa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0xcc27ac` | **CBRANCH** | `` | `(ram, 0xcc27cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0xcc27b2` | **CALL** | `(unique, 0x100000a3, 4)` | `(ram, 0x113f1c0, 8), (unique, 0x17200, 4)` | Direct function call |
| 38 | `0xcc27b2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0xcc27bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 40 | `0xcc27bf` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 41 | `0xcc27bf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 42 | `0xcc27c1` | **CBRANCH** | `` | `(ram, 0xcc27cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0xcc27c9` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 44 | `0xcc27cb` | **BRANCH** | `` | `(ram, 0xcc2788, 1)` | Unconditional jump to target address |
| | | | | | |
| 45 | `0xcc27d1` | **CALL** | `(unique, 0x100000a7, 4)` | `(ram, 0xcc09f0, 8), (unique, 0x17200, 4)` | Direct function call |
| 46 | `0xcc27d1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0xcc27d9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 48 | `0xcc27dc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 49 | `0xcc27de` | **CBRANCH** | `` | `(ram, 0xcc27e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0xcc27e6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 51 | `0xcc27eb` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |