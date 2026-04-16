# P-code Listing: `FUN_0056e250`

> **Function:** `FUN_0056e250` | **Entry:** `0x56e250` | **Total ops:** 116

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
| 0 | `0x56e254` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000058, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1 | `0x56e254` | **CAST** | `(unique, 0x10000058, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x56e25c` | **CBRANCH** | `` | `(ram, 0x56e261, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x56e25e` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 4 | `0x56e261` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5 | `0x56e267` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x9690c1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x56e269` | **CBRANCH** | `` | `(ram, 0x56e27a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x56e270` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x56e272` | **CBRANCH** | `` | `(ram, 0x56e291, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 9 | `0x56e272` | **COPY** | `(unique, 0x10000054, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x56e274` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x56e279` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 12 | `0x56e279` | **COPY** | `(ram, 0x9690c1, 1)` | `(ram, 0x9690c1, 1)` | Direct copy/assignment of a value |
| 13 | `0x56e279` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 14 | `0x56e279` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x56e280` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 16 | `0x56e280` | **PTRSUB** | `(unique, 0x10000030, 4)` | `(const, 0x0, 4), (const, 0xb7ce48, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x56e280` | **INT_MULT** | `(unique, 0x10000034, 4)` | `(register, 0x0, 4), (const, 0x64, 4)` | Integer multiplication |
| 18 | `0x56e280` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000030, 4), (unique, 0x10000034, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x56e286` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x56e288` | **CBRANCH** | `` | `(ram, 0x56e299, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x56e28a` | **INT_ADD** | `(unique, 0x10000084, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 22 | `0x56e28a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x56e28a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000084, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x56e28d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x56e28f` | **CBRANCH** | `` | `(ram, 0x56e295, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x56e291` | **INT_ADD** | `(unique, 0x1000008c, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer addition |
| 27 | `0x56e291` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000054, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x56e291` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000008c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x56e294` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 30 | `0x56e294` | **COPY** | `(ram, 0x9690c1, 1)` | `(ram, 0x9690c1, 1)` | Direct copy/assignment of a value |
| 31 | `0x56e294` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 32 | `0x56e294` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x56e295` | **INT_ADD** | `(unique, 0x10000088, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 34 | `0x56e295` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 35 | `0x56e295` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000088, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x56e298` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 37 | `0x56e298` | **COPY** | `(ram, 0x9690c1, 1)` | `(ram, 0x9690c1, 1)` | Direct copy/assignment of a value |
| 38 | `0x56e298` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 39 | `0x56e298` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x56e299` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 41 | `0x56e2a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 42 | `0x56e2a4` | **PTRSUB** | `(unique, 0x10000024, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| 43 | `0x56e2a4` | **INT_MULT** | `(unique, 0x1000003c, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Integer multiplication |
| 44 | `0x56e2a4` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000024, 4), (unique, 0x1000003c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x56e2aa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 46 | `0x56e2ad` | **CBRANCH** | `` | `(ram, 0x56e2fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x56e2af` | **INT_ADD** | `(unique, 0x1000005c, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 48 | `0x56e2af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 49 | `0x56e2af` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 50 | `0x56e2af` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 51 | `0x56e2af` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000005c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x56e2b9` | **CBRANCH** | `` | `(ram, 0x56e2fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x56e2bb` | **INT_ADD** | `(unique, 0x10000060, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 54 | `0x56e2bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 55 | `0x56e2bb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000060, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x56e2c1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 57 | `0x56e2c3` | **CBRANCH** | `` | `(ram, 0x56e2fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x56e2cb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 59 | `0x56e2cb` | **PTRSUB** | `(unique, 0x10000028, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x56e2cb` | **INT_MULT** | `(unique, 0x10000044, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Integer multiplication |
| 61 | `0x56e2cb` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000028, 4), (unique, 0x10000044, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x56e2d1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 63 | `0x56e2d3` | **CBRANCH** | `` | `(ram, 0x56e2e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x56e2d5` | **INT_ADD** | `(unique, 0x10000070, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 65 | `0x56e2d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 66 | `0x56e2d5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000070, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x56e2db` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000001c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 68 | `0x56e2db` | **INT_AND** | `(unique, 0x1000001c, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 69 | `0x56e2de` | **CBRANCH** | `` | `(ram, 0x56e2e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x56e2e0` | **INT_ADD** | `(unique, 0x10000074, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 71 | `0x56e2e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 72 | `0x56e2e0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000074, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x56e2e6` | **BRANCH** | `` | `(ram, 0x56e2ea, 1)` | Unconditional jump to target address |
| | | | | | |
| 74 | `0x56e2e8` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x56e2ea` | **INT_ADD** | `(unique, 0x10000078, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 76 | `0x56e2ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x56e2ea` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x56e2ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000078, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x56e2ed` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 80 | `0x56e2ef` | **CBRANCH** | `` | `(ram, 0x56e2f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x56e2f1` | **INT_ADD** | `(unique, 0x10000080, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 82 | `0x56e2f1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000080, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x56e2f5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 84 | `0x56e2f5` | **COPY** | `(ram, 0x9690c1, 1)` | `(ram, 0x9690c1, 1)` | Direct copy/assignment of a value |
| 85 | `0x56e2f5` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 86 | `0x56e2f5` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x56e2f6` | **INT_ADD** | `(unique, 0x1000007c, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 88 | `0x56e2f6` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 89 | `0x56e2f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x56e2fa` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 91 | `0x56e2fa` | **COPY** | `(ram, 0x9690c1, 1)` | `(ram, 0x9690c1, 1)` | Direct copy/assignment of a value |
| 92 | `0x56e2fa` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 93 | `0x56e2fa` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x56e2fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 95 | `0x56e2fb` | **PTRSUB** | `(unique, 0x1000002c, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| 96 | `0x56e2fb` | **INT_MULT** | `(unique, 0x1000004c, 4)` | `(register, 0x0, 4), (const, 0x64, 4)` | Integer multiplication |
| 97 | `0x56e2fb` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000002c, 4), (unique, 0x1000004c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 98 | `0x56e301` | **INT_ADD** | `(unique, 0x10000064, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 99 | `0x56e301` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 100 | `0x56e301` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000064, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x56e304` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 102 | `0x56e306` | **CBRANCH** | `` | `(ram, 0x56e30d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x56e308` | **INT_ADD** | `(unique, 0x1000006c, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 104 | `0x56e308` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 105 | `0x56e308` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x56e30c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 107 | `0x56e30c` | **COPY** | `(ram, 0x9690c1, 1)` | `(ram, 0x9690c1, 1)` | Direct copy/assignment of a value |
| 108 | `0x56e30c` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 109 | `0x56e30c` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x56e30d` | **INT_ADD** | `(unique, 0x10000068, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 111 | `0x56e30d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000068, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x56e311` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 113 | `0x56e311` | **COPY** | `(ram, 0x9690c1, 1)` | `(ram, 0x9690c1, 1)` | Direct copy/assignment of a value |
| 114 | `0x56e311` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 115 | `0x56e311` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |
| **LOAD** | Load value from memory address |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_AND** | Bitwise AND |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |