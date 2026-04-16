# P-code Listing: `FUN_007ae2d1`

> **Function:** `FUN_007ae2d1` | **Entry:** `0x7ae2d1` | **Total ops:** 112

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ae2d2` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7ae2d4` | **INT_ADD** | `(unique, 0x10000032, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 2 | `0x7ae2d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x7ae2d4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000032, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x7ae2d7` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x7ae2d7` | **CBRANCH** | `` | `(ram, 0x7ae349, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x7ae2db` | **INT_ADD** | `(unique, 0x10000036, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 7 | `0x7ae2db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x7ae2db` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x7ae2db` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000036, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x7ae2de` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 11 | `0x7ae2de` | **INT_ADD** | `(unique, 0x1000003a, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 12 | `0x7ae2de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 13 | `0x7ae2de` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000003a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x7ae2e1` | **INT_ADD** | `(unique, 0x1000003e, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 15 | `0x7ae2e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x7ae2e1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x7ae2e4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x7ae2e7` | **CBRANCH** | `` | `(ram, 0x7ae341, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x7ae2e9` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 20 | `0x7ae2e9` | **INT_ADD** | `(unique, 0x10000042, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 21 | `0x7ae2e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 22 | `0x7ae2e9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000042, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x7ae2ec` | **INT_ADD** | `(unique, 0x10000046, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 24 | `0x7ae2ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x7ae2ec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000046, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x7ae2ef` | **INT_ADD** | `(unique, 0x1000004a, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 27 | `0x7ae2ef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 28 | `0x7ae2ef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x7ae2f2` | **INT_ADD** | `(unique, 0x1000004e, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 30 | `0x7ae2f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x7ae2f2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x7ae2f5` | **INT_ADD** | `(unique, 0x10000052, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 33 | `0x7ae2f5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 34 | `0x7ae2f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000052, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x7ae2f8` | **INT_ADD** | `(unique, 0x10000056, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 36 | `0x7ae2f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x7ae2f8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000056, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x7ae2fb` | **INT_ADD** | `(unique, 0x1000005a, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 39 | `0x7ae2fb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 40 | `0x7ae2fb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x7ae2fe` | **INT_ADD** | `(unique, 0x1000005e, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 42 | `0x7ae2fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x7ae2fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x7ae301` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x7ae304` | **CBRANCH** | `` | `(ram, 0x7ae31a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x7ae306` | **INT_ADD** | `(unique, 0x10000086, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 47 | `0x7ae306` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x7ae306` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000086, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x7ae309` | **INT_ADD** | `(unique, 0x1000008a, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 50 | `0x7ae309` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 51 | `0x7ae309` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x7ae30c` | **INT_ADD** | `(unique, 0x1000008e, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 53 | `0x7ae30c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x7ae30c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x7ae30f` | **INT_ADD** | `(unique, 0x10000092, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 56 | `0x7ae30f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 57 | `0x7ae30f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000092, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x7ae312` | **INT_ADD** | `(unique, 0x10000096, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 59 | `0x7ae312` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x7ae312` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000096, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x7ae315` | **INT_ADD** | `(unique, 0x1000009a, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 62 | `0x7ae315` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 63 | `0x7ae315` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x7ae318` | **BRANCH** | `` | `(ram, 0x7ae341, 1)` | Unconditional jump to target address |
| | | | | | |
| 65 | `0x7ae31a` | **INT_ADD** | `(unique, 0x10000062, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 66 | `0x7ae31a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x7ae31a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000062, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x7ae31d` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 69 | `0x7ae31f` | **CBRANCH** | `` | `(ram, 0x7ae323, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 70 | `0x7ae31f` | **COPY** | `(unique, 0x1000002a, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x7ae321` | **COPY** | `(unique, 0x1000002e, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x7ae323` | **INT_ADD** | `(unique, 0x10000066, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 73 | `0x7ae323` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x18, 4)` | Store value to memory address |
| 74 | `0x7ae323` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000002a, 4), (unique, 0x1000002e, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x7ae323` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000066, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x7ae326` | **INT_ADD** | `(unique, 0x1000006a, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 77 | `0x7ae326` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x18, 4)` | Store value to memory address |
| 78 | `0x7ae326` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x7ae329` | **INT_ADD** | `(unique, 0x1000006e, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 80 | `0x7ae329` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 81 | `0x7ae329` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x7ae32c` | **INT_ADD** | `(unique, 0x10000072, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 83 | `0x7ae32c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x7ae32c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000072, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x7ae331` | **INT_LESSEQUAL** | `(unique, 0x18100, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Unsigned integer less-than-or-equal (<=) |
| 86 | `0x7ae331` | **CBRANCH** | `` | `(ram, 0x7ae335, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| 87 | `0x7ae331` | **COPY** | `(unique, 0x10000022, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x7ae333` | **COPY** | `(unique, 0x10000026, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x7ae335` | **INT_ADD** | `(unique, 0x10000076, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 90 | `0x7ae335` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x18, 4)` | Store value to memory address |
| 91 | `0x7ae335` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000022, 4), (unique, 0x10000026, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x7ae335` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000076, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x7ae338` | **INT_ADD** | `(unique, 0x1000007a, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 94 | `0x7ae338` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x18, 4)` | Store value to memory address |
| 95 | `0x7ae338` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x7ae33b` | **INT_ADD** | `(unique, 0x1000007e, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 97 | `0x7ae33b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x7ae33b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x7ae33e` | **INT_ADD** | `(unique, 0x10000082, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 100 | `0x7ae33e` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x7ae33e` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (unique, 0x17200, 4)` | Integer addition |
| 102 | `0x7ae33e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 103 | `0x7ae33e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000082, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x7ae341` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 105 | `0x7ae342` | **INT_ADD** | `(unique, 0x1000009e, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 106 | `0x7ae342` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 107 | `0x7ae342` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 108 | `0x7ae342` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x7ae345` | **CBRANCH** | `` | `(ram, 0x7ae2db, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x7ae349` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x7ae34c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |