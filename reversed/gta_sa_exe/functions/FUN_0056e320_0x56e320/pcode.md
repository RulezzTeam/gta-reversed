# P-code Listing: `FUN_0056e320`

> **Function:** `FUN_0056e320` | **Entry:** `0x56e320` | **Total ops:** 133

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
| 0 | `0x56e325` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x9690c1, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x56e327` | **CBRANCH** | `` | `(ram, 0x56e33c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x56e32e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x56e330` | **CBRANCH** | `` | `(ram, 0x56e336, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x56e332` | **INT_ADD** | `(unique, 0x100000a3, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 5 | `0x56e332` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x56e335` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 7 | `0x56e335` | **COPY** | `(ram, 0x9690c1, 1)` | `(ram, 0x9690c1, 1)` | Direct copy/assignment of a value |
| 8 | `0x56e335` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 9 | `0x56e335` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x56e336` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x56e33b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 12 | `0x56e33b` | **COPY** | `(ram, 0x9690c1, 1)` | `(ram, 0x9690c1, 1)` | Direct copy/assignment of a value |
| 13 | `0x56e33b` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 14 | `0x56e33b` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x56e348` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 16 | `0x56e348` | **PTRSUB** | `(unique, 0x1000003b, 4)` | `(const, 0x0, 4), (const, 0xb7ce48, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x56e348` | **INT_MULT** | `(unique, 0x1000003f, 4)` | `(stack, 0x4, 4), (const, 0x64, 4)` | Integer multiplication |
| 18 | `0x56e348` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000003b, 4), (unique, 0x1000003f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x56e34e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x56e350` | **CBRANCH** | `` | `(ram, 0x56e361, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x56e352` | **INT_ADD** | `(unique, 0x10000097, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 22 | `0x56e352` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x56e352` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000097, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x56e355` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x56e357` | **CBRANCH** | `` | `(ram, 0x56e35d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x56e359` | **INT_ADD** | `(unique, 0x1000009f, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 27 | `0x56e359` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 28 | `0x56e359` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x56e35c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 30 | `0x56e35c` | **COPY** | `(ram, 0x9690c1, 1)` | `(ram, 0x9690c1, 1)` | Direct copy/assignment of a value |
| 31 | `0x56e35c` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 32 | `0x56e35c` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x56e35d` | **INT_ADD** | `(unique, 0x1000009b, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 34 | `0x56e35d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000009b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x56e360` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 36 | `0x56e360` | **COPY** | `(ram, 0x9690c1, 1)` | `(ram, 0x9690c1, 1)` | Direct copy/assignment of a value |
| 37 | `0x56e360` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 38 | `0x56e360` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x56e361` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000063, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 40 | `0x56e361` | **CAST** | `(unique, 0x10000063, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x56e36d` | **CBRANCH** | `` | `(ram, 0x56e372, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 42 | `0x56e36d` | **COPY** | `(unique, 0x1000005f, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x56e36f` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 44 | `0x56e372` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000005f, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 45 | `0x56e378` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 46 | `0x56e378` | **PTRSUB** | `(unique, 0x1000002f, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| 47 | `0x56e378` | **INT_MULT** | `(unique, 0x10000047, 4)` | `(register, 0x0, 4), (const, 0x64, 4)` | Integer multiplication |
| 48 | `0x56e378` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000002f, 4), (unique, 0x10000047, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x56e37e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 50 | `0x56e380` | **CBRANCH** | `` | `(ram, 0x56e3d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x56e382` | **INT_ADD** | `(unique, 0x10000067, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 52 | `0x56e382` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 53 | `0x56e382` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 54 | `0x56e382` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 55 | `0x56e382` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000067, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x56e38c` | **CBRANCH** | `` | `(ram, 0x56e3d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x56e38e` | **INT_ADD** | `(unique, 0x1000006b, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 58 | `0x56e38e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 59 | `0x56e38e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000006b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x56e394` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 61 | `0x56e396` | **CBRANCH** | `` | `(ram, 0x56e3d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x56e398` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x1000007f, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 63 | `0x56e398` | **CAST** | `(unique, 0x1000007f, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x56e39c` | **CBRANCH** | `` | `(ram, 0x56e3a1, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x56e39e` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 66 | `0x56e3a1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 67 | `0x56e3a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 68 | `0x56e3a7` | **PTRSUB** | `(unique, 0x10000033, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| 69 | `0x56e3a7` | **INT_MULT** | `(unique, 0x1000004f, 4)` | `(register, 0x0, 4), (const, 0x64, 4)` | Integer multiplication |
| 70 | `0x56e3a7` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000033, 4), (unique, 0x1000004f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x56e3ad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 72 | `0x56e3af` | **CBRANCH** | `` | `(ram, 0x56e3c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x56e3b1` | **INT_ADD** | `(unique, 0x10000083, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 74 | `0x56e3b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 75 | `0x56e3b1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000083, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x56e3b7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000020, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 77 | `0x56e3b7` | **INT_AND** | `(unique, 0x10000020, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 78 | `0x56e3ba` | **CBRANCH** | `` | `(ram, 0x56e3c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x56e3bc` | **INT_ADD** | `(unique, 0x10000087, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 80 | `0x56e3bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 81 | `0x56e3bc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000087, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x56e3c2` | **BRANCH** | `` | `(ram, 0x56e3c6, 1)` | Unconditional jump to target address |
| | | | | | |
| 83 | `0x56e3c4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x56e3c6` | **INT_ADD** | `(unique, 0x1000008b, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 85 | `0x56e3c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x56e3c6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x56e3c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x56e3c9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 89 | `0x56e3cb` | **CBRANCH** | `` | `(ram, 0x56e3d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x56e3ce` | **INT_ADD** | `(unique, 0x10000093, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 91 | `0x56e3ce` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 92 | `0x56e3ce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000093, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x56e3d2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 94 | `0x56e3d2` | **COPY** | `(ram, 0x9690c1, 1)` | `(ram, 0x9690c1, 1)` | Direct copy/assignment of a value |
| 95 | `0x56e3d2` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 96 | `0x56e3d2` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x56e3d4` | **INT_ADD** | `(unique, 0x1000008f, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 98 | `0x56e3d4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000008f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x56e3d8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 100 | `0x56e3d8` | **COPY** | `(ram, 0x9690c1, 1)` | `(ram, 0x9690c1, 1)` | Direct copy/assignment of a value |
| 101 | `0x56e3d8` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 102 | `0x56e3d8` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x56e3d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 104 | `0x56e3d9` | **PTRSUB** | `(unique, 0x10000037, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| 105 | `0x56e3d9` | **INT_MULT** | `(unique, 0x10000057, 4)` | `(stack, 0x4, 4), (const, 0x64, 4)` | Integer multiplication |
| 106 | `0x56e3d9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000037, 4), (unique, 0x10000057, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 107 | `0x56e3df` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 108 | `0x56e3e1` | **CBRANCH** | `` | `(ram, 0x56e3f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x56e3e3` | **INT_ADD** | `(unique, 0x10000073, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 110 | `0x56e3e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x56e3e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000073, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x56e3e6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 113 | `0x56e3e8` | **CBRANCH** | `` | `(ram, 0x56e3f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x56e3eb` | **INT_ADD** | `(unique, 0x1000007b, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 115 | `0x56e3eb` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000007b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x56e3ef` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 117 | `0x56e3ef` | **COPY** | `(ram, 0x9690c1, 1)` | `(ram, 0x9690c1, 1)` | Direct copy/assignment of a value |
| 118 | `0x56e3ef` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 119 | `0x56e3ef` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x56e3f1` | **INT_ADD** | `(unique, 0x10000077, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 121 | `0x56e3f1` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 122 | `0x56e3f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000077, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x56e3f5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 124 | `0x56e3f5` | **COPY** | `(ram, 0x9690c1, 1)` | `(ram, 0x9690c1, 1)` | Direct copy/assignment of a value |
| 125 | `0x56e3f5` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 126 | `0x56e3f5` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x56e3f7` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xb9b970, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 128 | `0x56e3fd` | **RETURN** | `` | `(const, 0x0, 4), (unique, 0x1000006f, 4)` | Return from current function |
| 129 | `0x56e3fd` | **COPY** | `(ram, 0x9690c1, 1)` | `(ram, 0x9690c1, 1)` | Direct copy/assignment of a value |
| 130 | `0x56e3fd` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 131 | `0x56e3fd` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| 132 | `0x56e3fd` | **CAST** | `(unique, 0x1000006f, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |