# P-code Listing: `thunk_FUN_00721dd0`

> **Function:** `thunk_FUN_00721dd0` | **Entry:** `0x721dcb` | **Total ops:** 113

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
| undefined4 | undefined4 | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x721dcb` | **BRANCH** | `` | `(ram, 0x721dd0, 1)` | Unconditional jump to target address |
| | | | | | |
| 1 | `0x721dd0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 2 | `0x721dd0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| 3 | `0x721dd0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x721dd0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5 | `0x721dd2` | **CBRANCH** | `` | `(ram, 0x721df8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x721dd4` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x721dd7` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 8 | `0x721ddd` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100000a4, 4), (const, 0xc7cb58, 4)` | Signed integer less-than (<) |
| 9 | `0x721ddd` | **CBRANCH** | `` | `(ram, 0x721dd0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 10 | `0x721ddd` | **CAST** | `(unique, 0x100000a4, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x721ddf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x721de1` | **PTRSUB** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0xc7ca08, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x721de6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 14 | `0x721de6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 15 | `0x721de6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x721de6` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x721de9` | **CBRANCH** | `` | `(ram, 0x721e61, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x721deb` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x721dee` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 20 | `0x721df5` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100000c4, 4), (const, 0xc7cb58, 4)` | Signed integer less-than (<) |
| 21 | `0x721df5` | **CBRANCH** | `` | `(ram, 0x721de6, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 22 | `0x721df5` | **CAST** | `(unique, 0x100000c4, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x721df7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 24 | `0x721e02` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer multiplication |
| | | | | | |
| 25 | `0x721e05` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000028, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 26 | `0x721e05` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x8, 1)` | Store value to memory address |
| 27 | `0x721e05` | **PTRSUB** | `(unique, 0x10000028, 4)` | `(const, 0x0, 4), (const, 0xc7ca0c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x721e0f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000030, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 29 | `0x721e0f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xc, 1)` | Store value to memory address |
| 30 | `0x721e0f` | **PTRSUB** | `(unique, 0x10000030, 4)` | `(const, 0x0, 4), (const, 0xc7ca0d, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 31 | `0x721e19` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000038, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 32 | `0x721e19` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x10, 1)` | Store value to memory address |
| 33 | `0x721e19` | **PTRSUB** | `(unique, 0x10000038, 4)` | `(const, 0x0, 4), (const, 0xc7ca0e, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 34 | `0x721e1f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000040, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 35 | `0x721e1f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x14, 1)` | Store value to memory address |
| 36 | `0x721e1f` | **PTRSUB** | `(unique, 0x10000040, 4)` | `(const, 0x0, 4), (const, 0xc7ca0f, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 37 | `0x721e29` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000048, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 38 | `0x721e29` | **PTRSUB** | `(unique, 0x10000048, 4)` | `(const, 0x0, 4), (const, 0xc7ca10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 39 | `0x721e2f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000008c, 4), (stack, 0x18, 4)` | Store value to memory address |
| 40 | `0x721e2f` | **CAST** | `(unique, 0x1000008c, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x721e35` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000004c, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 42 | `0x721e35` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000090, 4), (stack, 0x1c, 4)` | Store value to memory address |
| 43 | `0x721e35` | **PTRSUB** | `(unique, 0x1000004c, 4)` | `(const, 0x0, 4), (const, 0xc7ca14, 4)` | Pointer subtraction or struct field offset access |
| 44 | `0x721e35` | **CAST** | `(unique, 0x10000090, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x721e3c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000054, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 46 | `0x721e3c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000094, 4), (stack, 0x20, 4)` | Store value to memory address |
| 47 | `0x721e3c` | **PTRSUB** | `(unique, 0x10000054, 4)` | `(const, 0x0, 4), (const, 0xc7ca18, 4)` | Pointer subtraction or struct field offset access |
| 48 | `0x721e3c` | **CAST** | `(unique, 0x10000094, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x721e43` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000060, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 50 | `0x721e43` | **PTRSUB** | `(unique, 0x10000060, 4)` | `(const, 0x0, 4), (const, 0xc7ca34, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 51 | `0x721e49` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000098, 4), (stack, 0x24, 4)` | Store value to memory address |
| 52 | `0x721e49` | **CAST** | `(unique, 0x10000098, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x721e4f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000064, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 54 | `0x721e4f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000009c, 4), (stack, 0x28, 4)` | Store value to memory address |
| 55 | `0x721e4f` | **PTRSUB** | `(unique, 0x10000064, 4)` | `(const, 0x0, 4), (const, 0xc7ca38, 4)` | Pointer subtraction or struct field offset access |
| 56 | `0x721e4f` | **CAST** | `(unique, 0x1000009c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x721e56` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000006c, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 58 | `0x721e56` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000a0, 4), (stack, 0x2c, 4)` | Store value to memory address |
| 59 | `0x721e56` | **PTRSUB** | `(unique, 0x1000006c, 4)` | `(const, 0x0, 4), (const, 0xc7ca3c, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x721e56` | **CAST** | `(unique, 0x100000a0, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x721e59` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000078, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 62 | `0x721e59` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 63 | `0x721e59` | **PTRSUB** | `(unique, 0x10000078, 4)` | `(const, 0x0, 4), (const, 0xc7ca58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 64 | `0x721e60` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 65 | `0x721e65` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x54, 4)` | Integer multiplication |
| | | | | | |
| 66 | `0x721e68` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 67 | `0x721e68` | **PTRSUB** | `(unique, 0x10000020, 4)` | `(const, 0x0, 4), (const, 0xc7ca08, 4)` | Pointer subtraction or struct field offset access |
| 68 | `0x721e68` | **INT_MULT** | `(unique, 0x10000084, 4)` | `(register, 0x0, 4), (const, 0x15, 4)` | Integer multiplication |
| 69 | `0x721e68` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000020, 4), (unique, 0x10000084, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x721e72` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000024, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 71 | `0x721e72` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x8, 1)` | Store value to memory address |
| 72 | `0x721e72` | **PTRSUB** | `(unique, 0x10000024, 4)` | `(const, 0x0, 4), (const, 0xc7ca0c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 73 | `0x721e7c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000002c, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 74 | `0x721e7c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xc, 1)` | Store value to memory address |
| 75 | `0x721e7c` | **PTRSUB** | `(unique, 0x1000002c, 4)` | `(const, 0x0, 4), (const, 0xc7ca0d, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 76 | `0x721e86` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000034, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 77 | `0x721e86` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x10, 1)` | Store value to memory address |
| 78 | `0x721e86` | **PTRSUB** | `(unique, 0x10000034, 4)` | `(const, 0x0, 4), (const, 0xc7ca0e, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 79 | `0x721e8c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000003c, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 80 | `0x721e8c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x14, 1)` | Store value to memory address |
| 81 | `0x721e8c` | **PTRSUB** | `(unique, 0x1000003c, 4)` | `(const, 0x0, 4), (const, 0xc7ca0f, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 82 | `0x721e96` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000044, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 83 | `0x721e96` | **PTRSUB** | `(unique, 0x10000044, 4)` | `(const, 0x0, 4), (const, 0xc7ca10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 84 | `0x721e9c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000a8, 4), (stack, 0x18, 4)` | Store value to memory address |
| 85 | `0x721e9c` | **CAST** | `(unique, 0x100000a8, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x721ea2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000050, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 87 | `0x721ea2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000ac, 4), (stack, 0x1c, 4)` | Store value to memory address |
| 88 | `0x721ea2` | **PTRSUB** | `(unique, 0x10000050, 4)` | `(const, 0x0, 4), (const, 0xc7ca14, 4)` | Pointer subtraction or struct field offset access |
| 89 | `0x721ea2` | **CAST** | `(unique, 0x100000ac, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x721ea9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000058, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 91 | `0x721ea9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000b0, 4), (stack, 0x20, 4)` | Store value to memory address |
| 92 | `0x721ea9` | **PTRSUB** | `(unique, 0x10000058, 4)` | `(const, 0x0, 4), (const, 0xc7ca18, 4)` | Pointer subtraction or struct field offset access |
| 93 | `0x721ea9` | **CAST** | `(unique, 0x100000b0, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x721eb0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000005c, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 95 | `0x721eb0` | **PTRSUB** | `(unique, 0x1000005c, 4)` | `(const, 0x0, 4), (const, 0xc7ca34, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 96 | `0x721eb6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000b4, 4), (stack, 0x24, 4)` | Store value to memory address |
| 97 | `0x721eb6` | **CAST** | `(unique, 0x100000b4, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x721ebc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000068, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 99 | `0x721ebc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000b8, 4), (stack, 0x28, 4)` | Store value to memory address |
| 100 | `0x721ebc` | **PTRSUB** | `(unique, 0x10000068, 4)` | `(const, 0x0, 4), (const, 0xc7ca38, 4)` | Pointer subtraction or struct field offset access |
| 101 | `0x721ebc` | **CAST** | `(unique, 0x100000b8, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x721ec3` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000074, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 103 | `0x721ec3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 104 | `0x721ec3` | **PTRSUB** | `(unique, 0x10000074, 4)` | `(const, 0x0, 4), (const, 0xc7ca58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 105 | `0x721eca` | **INT_ADD** | `(unique, 0x100000bc, 4)` | `(register, 0x0, 4), (const, 0xc7ca59, 4)` | Integer addition |
| 106 | `0x721eca` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x721ed0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000070, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 108 | `0x721ed0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000c0, 4), (stack, 0x2c, 4)` | Store value to memory address |
| 109 | `0x721ed0` | **PTRSUB** | `(unique, 0x10000070, 4)` | `(const, 0x0, 4), (const, 0xc7ca3c, 4)` | Pointer subtraction or struct field offset access |
| 110 | `0x721ed0` | **CAST** | `(unique, 0x100000c0, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x721ed3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| | | | | | |
| 112 | `0x721ed8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **BRANCH** | Unconditional jump to target address |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |