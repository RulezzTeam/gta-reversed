# P-code Listing: `cvtdate`

> **Function:** `cvtdate` | **Entry:** `0x146f2ba` | **Total ops:** 139

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x146f2cd` | **INT_SREM** | `(register, 0x8, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 1 | `0x146f2cf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x146f2d3` | **CBRANCH** | `` | `(ram, 0x146f3c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x146f2d9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x146f2de` | **CBRANCH** | `` | `(ram, 0x146f2ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x146f2e6` | **INT_SREM** | `(register, 0x8, 4)` | `(stack, 0xc, 4), (const, 0x64, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 6 | `0x146f2e8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x146f2ea` | **CBRANCH** | `` | `(ram, 0x146f30b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x146f2ec` | **INT_ADD** | `(unique, 0x6800, 4)` | `(stack, 0xc, 4), (const, 0x76c, 4)` | Integer addition |
| | | | | | |
| 9 | `0x146f2f8` | **INT_SREM** | `(register, 0x8, 4)` | `(unique, 0x6800, 4), (const, 0x190, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 10 | `0x146f2fa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x146f2fc` | **CBRANCH** | `` | `(ram, 0x146f30b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x146f300` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 13 | `0x146f303` | **INT_ADD** | `(unique, 0x10000122, 4)` | `(register, 0x0, 4), (const, 0x425b18, 4)` | Integer addition |
| 14 | `0x146f303` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 15 | `0x146f303` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000122, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x146f309` | **BRANCH** | `` | `(ram, 0x146f316, 1)` | Unconditional jump to target address |
| | | | | | |
| 17 | `0x146f30d` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 18 | `0x146f310` | **INT_ADD** | `(unique, 0x1000011e, 4)` | `(register, 0x0, 4), (const, 0x425ae4, 4)` | Integer addition |
| 19 | `0x146f310` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 20 | `0x146f310` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000011e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x146f316` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 22 | `0x146f316` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23 | `0x146f319` | **INT_ADD** | `(unique, 0x6800, 4)` | `(stack, 0xc, 4), (const, 0x12b, 4)` | Integer addition |
| | | | | | |
| 24 | `0x146f320` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 25 | `0x146f328` | **INT_SDIV** | `(register, 0x0, 4)` | `(unique, 0x6800, 4), (const, 0x190, 4)` | Signed integer division |
| | | | | | |
| 26 | `0x146f32d` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 27 | `0x146f336` | **INT_SDIV** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (const, 0x64, 4)` | Signed integer division |
| | | | | | |
| 28 | `0x146f33e` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 29 | `0x146f343` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 30 | `0x146f347` | **INT_SDIV** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Signed integer division |
| | | | | | |
| 31 | `0x146f34e` | **INT_MULT** | `(register, 0x8, 4)` | `(stack, 0xc, 4), (const, 0x16d, 4)` | Integer multiplication |
| | | | | | |
| 32 | `0x146f354` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 33 | `0x146f356` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 34 | `0x146f358` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0xffff9c25, 4)` | Integer addition |
| 35 | `0x146f358` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 36 | `0x146f361` | **INT_SREM** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (const, 0x7, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 37 | `0x146f366` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0x10, 4), (const, 0x7, 4)` | Integer multiplication |
| | | | | | |
| 38 | `0x146f369` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 39 | `0x146f36b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x14, 4)` | Integer addition |
| | | | | | |
| 40 | `0x146f371` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(register, 0x8, 4), (stack, 0x14, 4)` | Signed integer less-than-or-equal (<=) |
| 41 | `0x146f371` | **CBRANCH** | `` | `(ram, 0x146f379, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x146f373` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0xfffffffa, 4)` | Integer addition |
| 43 | `0x146f373` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x10000100, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 44 | `0x146f377` | **BRANCH** | `` | `(ram, 0x146f37b, 1)` | Unconditional jump to target address |
| | | | | | |
| 45 | `0x146f37b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 46 | `0x146f37b` | **MULTIEQUAL** | `(unique, 0x10000100, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x146f37f` | **CBRANCH** | `` | `(ram, 0x146f3f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x146f381` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 49 | `0x146f385` | **CBRANCH** | `` | `(ram, 0x146f393, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x146f38d` | **INT_SREM** | `(register, 0x8, 4)` | `(stack, 0xc, 4), (const, 0x64, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 51 | `0x146f38f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 52 | `0x146f391` | **CBRANCH** | `` | `(ram, 0x146f3b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x146f393` | **INT_ADD** | `(unique, 0x6800, 4)` | `(stack, 0xc, 4), (const, 0x76c, 4)` | Integer addition |
| | | | | | |
| 54 | `0x146f39f` | **INT_SREM** | `(register, 0x8, 4)` | `(unique, 0x6800, 4), (const, 0x190, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 55 | `0x146f3a1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 56 | `0x146f3a3` | **CBRANCH** | `` | `(ram, 0x146f3b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x146f3a8` | **INT_ADD** | `(unique, 0x1000012a, 4)` | `(register, 0x0, 4), (const, 0x425b1c, 4)` | Integer addition |
| 58 | `0x146f3a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 59 | `0x146f3a8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000012a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x146f3ae` | **BRANCH** | `` | `(ram, 0x146f3b9, 1)` | Unconditional jump to target address |
| | | | | | |
| 61 | `0x146f3b3` | **INT_ADD** | `(unique, 0x10000126, 4)` | `(register, 0x0, 4), (const, 0x425ae8, 4)` | Integer addition |
| 62 | `0x146f3b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 63 | `0x146f3b3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000126, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x146f3b9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 65 | `0x146f3bb` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 66 | `0x146f3bb` | **CBRANCH** | `` | `(ram, 0x146f3f7, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x146f3bd` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xfffffff9, 4)` | Integer addition |
| | | | | | |
| 68 | `0x146f3c0` | **BRANCH** | `` | `(ram, 0x146f3f7, 1)` | Unconditional jump to target address |
| | | | | | |
| 69 | `0x146f3c2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 70 | `0x146f3c4` | **CBRANCH** | `` | `(ram, 0x146f3d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x146f3cc` | **INT_SDIV** | `(register, 0x0, 4)` | `(stack, 0xc, 4), (const, 0x64, 4)` | Signed integer division |
| 72 | `0x146f3cc` | **INT_SREM** | `(register, 0x8, 4)` | `(stack, 0xc, 4), (const, 0x64, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 73 | `0x146f3ce` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 74 | `0x146f3d0` | **CBRANCH** | `` | `(ram, 0x146f3ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x146f3d2` | **INT_ADD** | `(unique, 0x6800, 4)` | `(stack, 0xc, 4), (const, 0x76c, 4)` | Integer addition |
| | | | | | |
| 76 | `0x146f3de` | **INT_SDIV** | `(register, 0x0, 4)` | `(unique, 0x6800, 4), (const, 0x190, 4)` | Signed integer division |
| 77 | `0x146f3de` | **INT_SREM** | `(register, 0x8, 4)` | `(unique, 0x6800, 4), (const, 0x190, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 78 | `0x146f3e0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 79 | `0x146f3e2` | **CBRANCH** | `` | `(ram, 0x146f3ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x146f3e4` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 81 | `0x146f3e4` | **INT_ADD** | `(unique, 0x10000116, 4)` | `(unique, 0x6d00, 4), (const, 0x425b18, 4)` | Integer addition |
| 82 | `0x146f3e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 83 | `0x146f3e4` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000116, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x146f3eb` | **BRANCH** | `` | `(ram, 0x146f3f4, 1)` | Unconditional jump to target address |
| | | | | | |
| 85 | `0x146f3ed` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 86 | `0x146f3ed` | **INT_ADD** | `(unique, 0x1000011a, 4)` | `(unique, 0x6d00, 4), (const, 0x425ae4, 4)` | Integer addition |
| 87 | `0x146f3ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 88 | `0x146f3ed` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x146f3ed` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x1000011a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x146f3f4` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (stack, 0x18, 4)` | Integer addition |
| 91 | `0x146f3f4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x146f3f4` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 93 | `0x146f3f7` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Integer multiplication |
| 94 | `0x146f3f7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x146f3f7` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 96 | `0x146f3fa` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0x1c, 4)` | Integer addition |
| | | | | | |
| 97 | `0x146f3fd` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Integer multiplication |
| | | | | | |
| 98 | `0x146f400` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 99 | `0x146f404` | **CBRANCH** | `` | `(ram, 0x146f426, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x146f406` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0x20, 4)` | Integer addition |
| | | | | | |
| 101 | `0x146f40f` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3e8, 4)` | Integer multiplication |
| | | | | | |
| 102 | `0x146f415` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0x24, 4)` | Integer addition |
| | | | | | |
| 103 | `0x146f418` | **COPY** | `(ram, 0x425ad0, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x146f424` | **BRANCH** | `` | `(ram, 0x146f46d, 1)` | Unconditional jump to target address |
| 105 | `0x146f424` | **COPY** | `(unique, 0x1000010e, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x146f426` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x8b000000, 4)` | Integer addition |
| | | | | | |
| 107 | `0x146f432` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0x20, 4)` | Integer addition |
| | | | | | |
| 108 | `0x146f435` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3e8, 4)` | Integer multiplication |
| | | | | | |
| 109 | `0x146f43b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0x24, 4)` | Integer addition |
| 110 | `0x146f43b` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 111 | `0x146f444` | **CBRANCH** | `` | `(ram, 0x146f44f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x146f446` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x5265c00, 4)` | Integer addition |
| | | | | | |
| 113 | `0x146f44c` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 114 | `0x146f44d` | **BRANCH** | `` | `(ram, 0x146f45b, 1)` | Unconditional jump to target address |
| | | | | | |
| 115 | `0x146f44f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x5265c00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x146f456` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x5265bff, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 117 | `0x146f456` | **CBRANCH** | `` | `(ram, 0x146f467, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 118 | `0x146f456` | **COPY** | `(unique, 0x10000112, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x146f458` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xfad9a400, 4)` | Integer addition |
| | | | | | |
| 120 | `0x146f45a` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 121 | `0x146f467` | **COPY** | `(ram, 0x425adc, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 122 | `0x146f467` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x146f467` | **MULTIEQUAL** | `(ram, 0x425ae0, 4)` | `(unique, 0x10000112, 4), (register, 0x18, 4), (register, ...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x146f467` | **MULTIEQUAL** | `(ram, 0x425ae4, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 125 | `0x146f46d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x146f46d` | **MULTIEQUAL** | `(ram, 0x425ad0, 4)` | `(ram, 0x425ad0, 4), (ram, 0x425ad0, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x146f46d` | **MULTIEQUAL** | `(ram, 0x425ad4, 4)` | `(unique, 0x1000010e, 4), (ram, 0x425ad4, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x146f46d` | **MULTIEQUAL** | `(ram, 0x425ad8, 4)` | `(register, 0x4, 4), (ram, 0x425ad8, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x146f46d` | **MULTIEQUAL** | `(ram, 0x425adc, 4)` | `(ram, 0x425adc, 4), (ram, 0x425adc, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x146f46d` | **MULTIEQUAL** | `(ram, 0x425ae0, 4)` | `(ram, 0x425ae0, 4), (ram, 0x425ae0, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x146f46d` | **MULTIEQUAL** | `(ram, 0x425ae4, 4)` | `(ram, 0x425ae4, 4), (ram, 0x425ae4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 132 | `0x146f471` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 133 | `0x146f471` | **COPY** | `(ram, 0x425ad0, 4)` | `(ram, 0x425ad0, 4)` | Direct copy/assignment of a value |
| 134 | `0x146f471` | **COPY** | `(ram, 0x425ad4, 4)` | `(ram, 0x425ad4, 4)` | Direct copy/assignment of a value |
| 135 | `0x146f471` | **COPY** | `(ram, 0x425ad8, 4)` | `(ram, 0x425ad8, 4)` | Direct copy/assignment of a value |
| 136 | `0x146f471` | **COPY** | `(ram, 0x425adc, 4)` | `(ram, 0x425adc, 4)` | Direct copy/assignment of a value |
| 137 | `0x146f471` | **COPY** | `(ram, 0x425ae0, 4)` | `(ram, 0x425ae0, 4)` | Direct copy/assignment of a value |
| 138 | `0x146f471` | **COPY** | `(ram, 0x425ae4, 4)` | `(ram, 0x425ae4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SREM** | Signed integer remainder / modulo |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SDIV** | Signed integer division |
| **INT_SUB** | Integer subtraction |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **INT_SLESS** | Signed integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |