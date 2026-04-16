# P-code Listing: `FUN_005cab70`

> **Function:** `FUN_005cab70` | **Entry:** `0x5cab70` | **Total ops:** 81

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5cab78` | **INT_ADD** | `(unique, 0x1000006e, 4)` | `(stack, 0x4, 4), (const, 0x184, 4)` | Integer addition |
| 1 | `0x5cab78` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x5cab78` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000006e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5cab7e` | **INT_ADD** | `(unique, 0x10000072, 4)` | `(stack, 0x4, 4), (const, 0xc4, 4)` | Integer addition |
| 4 | `0x5cab7e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x5cab7e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000072, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x5cab88` | **INT_ADD** | `(unique, 0x10000076, 4)` | `(stack, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 7 | `0x5cab88` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x5cab88` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000076, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x5cab8b` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x5cab8f` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 11 | `0x5cab8f` | **CBRANCH** | `` | `(ram, 0x5cac0b, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x5cab92` | **INT_ADD** | `(unique, 0x1000007a, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 13 | `0x5cab92` | **CAST** | `(register, 0xc, 4)` | `(unique, 0x1000007a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x5cab95` | **BRANCH** | `` | `(ram, 0x5caba0, 1)` | Unconditional jump to target address |
| | | | | | |
| 15 | `0x5caba0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x5caba0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x5caba0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x5caba0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x5caba3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 20 | `0x5caba3` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer multiplication |
| | | | | | |
| 21 | `0x5caba9` | **INT_ADD** | `(unique, 0x1000007e, 4)` | `(stack, 0x4, 4), (const, 0x118, 4)` | Integer addition |
| 22 | `0x5caba9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 23 | `0x5caba9` | **INT_SDIV** | `(register, 0x0, 4)` | `(unique, 0x10000082, 4), (unique, 0x17200, 4)` | Signed integer division |
| 24 | `0x5caba9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000007e, 4)` | Type cast without changing bit representation |
| 25 | `0x5caba9` | **CAST** | `(unique, 0x10000082, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x5cabb3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x5cabb3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x5cabb6` | **INT_REM** | `(register, 0x8, 4)` | `(unique, 0x10000086, 4), (register, 0x4, 4)` | Unsigned integer remainder / modulo |
| 29 | `0x5cabb6` | **CAST** | `(unique, 0x10000086, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x5cabba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x5cabbc` | **CBRANCH** | `` | `(ram, 0x5cabc0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 32 | `0x5cabbc` | **COPY** | `(unique, 0x10000066, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x5cabbe` | **COPY** | `(unique, 0x1000006a, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x5cabc0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 35 | `0x5cabc0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000066, 4), (unique, 0x1000006a, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x5cabc2` | **CBRANCH** | `` | `(ram, 0x5cabd6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x5cabc4` | **INT_SUB** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 38 | `0x5cabc8` | **INT_SDIV** | `(register, 0x0, 4)` | `(unique, 0x1000008a, 4), (register, 0x0, 4)` | Signed integer division |
| 39 | `0x5cabc8` | **CAST** | `(unique, 0x1000008a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x5cabd0` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 41 | `0x5cabd1` | **INT_ADD** | `(unique, 0x1000008e, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 42 | `0x5cabd1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 43 | `0x5cabd1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x5cabd4` | **BRANCH** | `` | `(ram, 0x5cabda, 1)` | Unconditional jump to target address |
| | | | | | |
| 45 | `0x5cabda` | **INT_ADD** | `(unique, 0x10000092, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 46 | `0x5cabda` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x5cabda` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000092, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x5cabdd` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 49 | `0x5cabdd` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 50 | `0x5cabdd` | **INT_ADD** | `(unique, 0x10000096, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 51 | `0x5cabdd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 52 | `0x5cabdd` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000096, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x5cabe1` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer multiplication |
| 54 | `0x5cabe1` | **INT_ADD** | `(unique, 0x1000009a, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 55 | `0x5cabe1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 56 | `0x5cabe1` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000009a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x5cabe4` | **INT_MULT** | `(unique, 0x1000003c, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 58 | `0x5cabe9` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x1000003c, 4)` | Signed integer less-than (<) |
| 59 | `0x5cabe9` | **CBRANCH** | `` | `(ram, 0x5cabfb, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x5cabeb` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 61 | `0x5cabeb` | **INT_ADD** | `(unique, 0x1000009e, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 62 | `0x5cabeb` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000009e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x5cabee` | **COPY** | `(unique, 0x10000062, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x5cabf0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x5cabf0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000062, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x5cabf0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x1000003c, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x5cabf0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x5cabf3` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 69 | `0x5cabf5` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x5cabf8` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 71 | `0x5cabf8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 72 | `0x5cabf9` | **CBRANCH** | `` | `(ram, 0x5cabf0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x5cabff` | **INT_ADD** | `(unique, 0x100000a2, 4)` | `(stack, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 74 | `0x5cabff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x5cabff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x5cac02` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 77 | `0x5cac03` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x5cac08` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 79 | `0x5cac08` | **CBRANCH** | `` | `(ram, 0x5cab97, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x5cac0f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_MULT** | Integer multiplication |
| **INT_SDIV** | Signed integer division |
| **INT_REM** | Unsigned integer remainder / modulo |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |