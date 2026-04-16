# P-code Listing: `FUN_00645700`

> **Function:** `FUN_00645700` | **Entry:** `0x645700` | **Total ops:** 38

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00509760` | `0x509760` | — | [method.md](../FUN_00509760_0x509760/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| float | float | — |
| char | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x645704` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x64570e` | **CBRANCH** | `` | `(ram, 0x64572f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x645710` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 3 | `0x645715` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x509760, 8), (unique, 0x6600, 4), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 4 | `0x64571d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x64571f` | **CBRANCH** | `` | `(ram, 0x64572f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x645721` | **INT_ADD** | `(unique, 0x1000002d, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 7 | `0x645721` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x645721` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x645724` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (stack, 0x8, 4)` | Floating-point equality comparison |
| | | | | | |
| 10 | `0x64572d` | **CBRANCH** | `` | `(ram, 0x645755, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x64572f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 12 | `0x645731` | **INT_ADD** | `(unique, 0x10000031, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 13 | `0x645731` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000031, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x645734` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 15 | `0x645736` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x645736` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x645739` | **INT_ADD** | `(unique, 0x10000035, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 18 | `0x645739` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 19 | `0x645739` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000035, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x64573c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x64573c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x645743` | **INT_ADD** | `(unique, 0x10000039, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 23 | `0x645743` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 24 | `0x645743` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000039, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x645746` | **INT_ADD** | `(unique, 0x1000003d, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 26 | `0x645746` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x645746` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x645749` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xf0, 1)` | Bitwise AND |
| | | | | | |
| 29 | `0x64574c` | **INT_OR** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x20, 1)` | Bitwise OR |
| | | | | | |
| 30 | `0x64574f` | **INT_ADD** | `(unique, 0x10000041, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 31 | `0x64574f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 4)` | Store value to memory address |
| 32 | `0x64574f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000041, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x645752` | **INT_ADD** | `(unique, 0x10000045, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 34 | `0x645752` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 35 | `0x645752` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000045, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x645757` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 37 | `0x645757` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |