# P-code Listing: `FUN_00581e05`

> **Function:** `FUN_00581e05` | **Entry:** `0x581e05` | **Total ops:** 292

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| byte | byte | — |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x581e0b` | **INT_ZEXT** | `(register, 0x14, 4)` | `(stack, 0x8, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1 | `0x581e12` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x581e16` | **PTRSUB** | `(unique, 0x10000075, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x581e16` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000075, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x581e1d` | **CBRANCH** | `` | `(ram, 0x581e3c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x581e1f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 6 | `0x581e25` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x3a4, 4)` | Integer addition |
| 7 | `0x581e25` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x14, 4), (const, 0xa, 4)` | Integer multiplication |
| 8 | `0x581e25` | **INT_ADD** | `(unique, 0x10000081, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 9 | `0x581e25` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000081, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x581e30` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 11 | `0x581e30` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(stack, 0xc, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x581e30` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x7d00, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0x581e32` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x581e33` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 15 | `0x581e35` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x581e36` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x581e38` | **CBRANCH** | `` | `(ram, 0x581e30, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x581e3c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 19 | `0x581e42` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x3a4, 4)` | Integer addition |
| 20 | `0x581e42` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x14, 4), (const, 0xa, 4)` | Integer multiplication |
| 21 | `0x581e42` | **INT_ADD** | `(unique, 0x1000007d, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 22 | `0x581e42` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x0, 1)` | Store value to memory address |
| 23 | `0x581e42` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000007d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x581e4d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 25 | `0x581e51` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x14, 4), (const, 0x78, 4)` | Integer multiplication |
| | | | | | |
| 26 | `0x581e54` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x581e56` | **CBRANCH** | `` | `(ram, 0x581e6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x581e58` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x41, 4)` | Integer addition |
| 29 | `0x581e58` | **INT_ADD** | `(unique, 0x10000089, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | Integer addition |
| 30 | `0x581e58` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000089, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x581e60` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 32 | `0x581e60` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0x10, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x581e60` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x7400, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x581e62` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x581e63` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 36 | `0x581e65` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x581e66` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 38 | `0x581e68` | **CBRANCH** | `` | `(ram, 0x581e60, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x581e6c` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x41, 4)` | Integer addition |
| 40 | `0x581e6c` | **INT_ADD** | `(unique, 0x10000085, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | Integer addition |
| 41 | `0x581e6c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 1)` | Store value to memory address |
| 42 | `0x581e6c` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000085, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x581e74` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x581e76` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 45 | `0x581e78` | **CBRANCH** | `` | `(ram, 0x581e8c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x581e7a` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4b, 4)` | Integer addition |
| 47 | `0x581e7a` | **INT_ADD** | `(unique, 0x10000091, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | Integer addition |
| 48 | `0x581e7a` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000091, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x581e80` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 50 | `0x581e80` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0x14, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x581e80` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x7400, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 52 | `0x581e82` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x581e83` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 54 | `0x581e85` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x581e86` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 56 | `0x581e88` | **CBRANCH** | `` | `(ram, 0x581e80, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x581e8c` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4b, 4)` | Integer addition |
| 58 | `0x581e8c` | **INT_ADD** | `(unique, 0x1000008d, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | Integer addition |
| 59 | `0x581e8c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 1)` | Store value to memory address |
| 60 | `0x581e8c` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000008d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x581e94` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 62 | `0x581e96` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 63 | `0x581e98` | **CBRANCH** | `` | `(ram, 0x581eac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x581e9a` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x55, 4)` | Integer addition |
| 65 | `0x581e9a` | **INT_ADD** | `(unique, 0x10000099, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | Integer addition |
| 66 | `0x581e9a` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000099, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x581ea0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 68 | `0x581ea0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x581ea0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x7400, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 70 | `0x581ea2` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x581ea3` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 72 | `0x581ea5` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x581ea6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 74 | `0x581ea8` | **CBRANCH** | `` | `(ram, 0x581ea0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x581eac` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x55, 4)` | Integer addition |
| 76 | `0x581eac` | **INT_ADD** | `(unique, 0x10000095, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | Integer addition |
| 77 | `0x581eac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 1)` | Store value to memory address |
| 78 | `0x581eac` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000095, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x581eb4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 80 | `0x581eb6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 81 | `0x581eb8` | **CBRANCH** | `` | `(ram, 0x581ecc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x581eba` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x5f, 4)` | Integer addition |
| 83 | `0x581eba` | **INT_ADD** | `(unique, 0x100000a1, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | Integer addition |
| 84 | `0x581eba` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x581ec0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 86 | `0x581ec0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0x1c, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x581ec0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x7400, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 88 | `0x581ec2` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 89 | `0x581ec3` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 90 | `0x581ec5` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 91 | `0x581ec6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 92 | `0x581ec8` | **CBRANCH** | `` | `(ram, 0x581ec0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x581ecc` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x5f, 4)` | Integer addition |
| 94 | `0x581ecc` | **INT_ADD** | `(unique, 0x1000009d, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | Integer addition |
| 95 | `0x581ecc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 1)` | Store value to memory address |
| 96 | `0x581ecc` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000009d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x581ed4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x20, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 98 | `0x581ed6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 99 | `0x581ed8` | **CBRANCH** | `` | `(ram, 0x581eec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x581eda` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x69, 4)` | Integer addition |
| 101 | `0x581eda` | **INT_ADD** | `(unique, 0x100000a9, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | Integer addition |
| 102 | `0x581eda` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x581ee0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 104 | `0x581ee0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0x20, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x581ee0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x7400, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 106 | `0x581ee2` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 107 | `0x581ee3` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 108 | `0x581ee5` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 109 | `0x581ee6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 110 | `0x581ee8` | **CBRANCH** | `` | `(ram, 0x581ee0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x581eec` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x69, 4)` | Integer addition |
| 112 | `0x581eec` | **INT_ADD** | `(unique, 0x100000a5, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | Integer addition |
| 113 | `0x581eec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 1)` | Store value to memory address |
| 114 | `0x581eec` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x581ef4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x24, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 116 | `0x581ef6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 117 | `0x581ef8` | **CBRANCH** | `` | `(ram, 0x581f0c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x581efa` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x73, 4)` | Integer addition |
| 119 | `0x581efa` | **INT_ADD** | `(unique, 0x100000b1, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | Integer addition |
| 120 | `0x581efa` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x581f00` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 122 | `0x581f00` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0x24, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x581f00` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x7400, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 124 | `0x581f02` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 125 | `0x581f03` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 126 | `0x581f05` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 127 | `0x581f06` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 128 | `0x581f08` | **CBRANCH** | `` | `(ram, 0x581f00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x581f0c` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x73, 4)` | Integer addition |
| 130 | `0x581f0c` | **INT_ADD** | `(unique, 0x100000ad, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | Integer addition |
| 131 | `0x581f0c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 1)` | Store value to memory address |
| 132 | `0x581f0c` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x581f14` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x28, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 134 | `0x581f16` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 135 | `0x581f18` | **CBRANCH** | `` | `(ram, 0x581f2c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x581f1a` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x7d, 4)` | Integer addition |
| 137 | `0x581f1a` | **INT_ADD** | `(unique, 0x100000b9, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | Integer addition |
| 138 | `0x581f1a` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x581f20` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 140 | `0x581f20` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0x28, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x581f20` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x7400, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 142 | `0x581f22` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 143 | `0x581f23` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 144 | `0x581f25` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 145 | `0x581f26` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 146 | `0x581f28` | **CBRANCH** | `` | `(ram, 0x581f20, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x581f2c` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x7d, 4)` | Integer addition |
| 148 | `0x581f2c` | **INT_ADD** | `(unique, 0x100000b5, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | Integer addition |
| 149 | `0x581f2c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 1)` | Store value to memory address |
| 150 | `0x581f2c` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x581f34` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x2c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 152 | `0x581f36` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 153 | `0x581f38` | **CBRANCH** | `` | `(ram, 0x581f4d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 154 | `0x581f3a` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x87, 4)` | Integer addition |
| 155 | `0x581f3a` | **INT_ADD** | `(unique, 0x100000c1, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 156 | `0x581f3a` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x581f41` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 158 | `0x581f41` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0x2c, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x581f41` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x7d00, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 160 | `0x581f43` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 161 | `0x581f44` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 162 | `0x581f46` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 163 | `0x581f47` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 164 | `0x581f49` | **CBRANCH** | `` | `(ram, 0x581f41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 165 | `0x581f4d` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x87, 4)` | Integer addition |
| 166 | `0x581f4d` | **INT_ADD** | `(unique, 0x100000bd, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 167 | `0x581f4d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x0, 1)` | Store value to memory address |
| 168 | `0x581f4d` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x581f58` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x30, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 170 | `0x581f5a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 171 | `0x581f5c` | **CBRANCH** | `` | `(ram, 0x581f71, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 172 | `0x581f5e` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x91, 4)` | Integer addition |
| 173 | `0x581f5e` | **INT_ADD** | `(unique, 0x100000c9, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 174 | `0x581f5e` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x581f65` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 176 | `0x581f65` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0x30, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x581f65` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x7d00, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 178 | `0x581f67` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 179 | `0x581f68` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 180 | `0x581f6a` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 181 | `0x581f6b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 182 | `0x581f6d` | **CBRANCH** | `` | `(ram, 0x581f65, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 183 | `0x581f71` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x91, 4)` | Integer addition |
| 184 | `0x581f71` | **INT_ADD** | `(unique, 0x100000c5, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 185 | `0x581f71` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x0, 1)` | Store value to memory address |
| 186 | `0x581f71` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x581f7c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x34, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 188 | `0x581f7e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 189 | `0x581f80` | **CBRANCH** | `` | `(ram, 0x581f9c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 190 | `0x581f82` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x9b, 4)` | Integer addition |
| 191 | `0x581f82` | **INT_ADD** | `(unique, 0x100000d1, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 192 | `0x581f82` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x581f90` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 194 | `0x581f90` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0x34, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x581f90` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x7d00, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 196 | `0x581f92` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 197 | `0x581f93` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 198 | `0x581f95` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 199 | `0x581f96` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 200 | `0x581f98` | **CBRANCH** | `` | `(ram, 0x581f90, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 201 | `0x581f9c` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x9b, 4)` | Integer addition |
| 202 | `0x581f9c` | **INT_ADD** | `(unique, 0x100000cd, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 203 | `0x581f9c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x0, 1)` | Store value to memory address |
| 204 | `0x581f9c` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x581fa7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x38, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 206 | `0x581fa9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 207 | `0x581fab` | **CBRANCH** | `` | `(ram, 0x581fc0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 208 | `0x581fad` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0xa5, 4)` | Integer addition |
| 209 | `0x581fad` | **INT_ADD** | `(unique, 0x100000d9, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 210 | `0x581fad` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x581fb4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 212 | `0x581fb4` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0x38, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x581fb4` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x7d00, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 214 | `0x581fb6` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 215 | `0x581fb7` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 216 | `0x581fb9` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 217 | `0x581fba` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 218 | `0x581fbc` | **CBRANCH** | `` | `(ram, 0x581fb4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 219 | `0x581fc0` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0xa5, 4)` | Integer addition |
| 220 | `0x581fc0` | **INT_ADD** | `(unique, 0x100000d5, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 221 | `0x581fc0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x0, 1)` | Store value to memory address |
| 222 | `0x581fc0` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x581fcb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x3c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 224 | `0x581fcd` | **CBRANCH** | `` | `(ram, 0x581fe4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 225 | `0x581fcf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 226 | `0x581fd1` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0xaf, 4)` | Integer addition |
| 227 | `0x581fd1` | **INT_ADD** | `(unique, 0x100000e1, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 228 | `0x581fd1` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x581fd8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 230 | `0x581fd8` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(stack, 0x3c, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x581fd8` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x7d00, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 232 | `0x581fda` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 233 | `0x581fdb` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 234 | `0x581fdd` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 235 | `0x581fde` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 236 | `0x581fe0` | **CBRANCH** | `` | `(ram, 0x581fd8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 237 | `0x581fe4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 238 | `0x581fe6` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0xaf, 4)` | Integer addition |
| 239 | `0x581fe6` | **INT_ADD** | `(unique, 0x100000dd, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 240 | `0x581fe6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x0, 1)` | Store value to memory address |
| 241 | `0x581fe6` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x581ff1` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x14, 4), (const, 0x30, 4)` | Integer multiplication |
| | | | | | |
| 243 | `0x581ff4` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2e4, 4)` | Integer addition |
| | | | | | |
| 244 | `0x581ffa` | **COPY** | `(register, 0x8, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 245 | `0x582002` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 246 | `0x582002` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x582002` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 248 | `0x582004` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xffffff40, 4)` | Integer addition |
| 249 | `0x582004` | **INT_ADD** | `(unique, 0x100000e5, 4)` | `(unique, 0x7a00, 4), (unique, 0x17200, 4)` | Integer addition |
| 250 | `0x582004` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0xfffffff...` | Store value to memory address |
| 251 | `0x582004` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 252 | `0x58200b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 253 | `0x58200d` | **INT_ADD** | `(unique, 0x100000e9, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 254 | `0x58200d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0xfffffff...` | Store value to memory address |
| 255 | `0x58200d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 256 | `0x582010` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 257 | `0x582013` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 258 | `0x582013` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 259 | `0x582014` | **CBRANCH** | `` | `(ram, 0x582002, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 260 | `0x582016` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 261 | `0x58201a` | **CBRANCH** | `` | `(ram, 0x582048, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 262 | `0x58201c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 263 | `0x58201e` | **COPY** | `(register, 0x8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 264 | `0x582020` | **INT_ADD** | `(unique, 0x100000ed, 4)` | `(unique, 0x17200, 4), (const, 0x3f6, 4)` | Integer addition |
| 265 | `0x582020` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 266 | `0x582020` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 267 | `0x582026` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 268 | `0x582028` | **COPY** | `(register, 0x1c, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 269 | `0x582030` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 270 | `0x582030` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x582030` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x582030` | **MULTIEQUAL** | `(register, 0x8, 1)` | `(register, 0x8, 1), (register, 0x8, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 273 | `0x582032` | **INT_ADD** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 274 | `0x582034` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x41, 4)` | Integer addition |
| 275 | `0x582034` | **INT_ADD** | `(unique, 0x100000f1, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 276 | `0x582034` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 277 | `0x582034` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 278 | `0x582034` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 279 | `0x582038` | **CBRANCH** | `` | `(ram, 0x582042, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 280 | `0x58203a` | **INT_ADD** | `(unique, 0x100000f5, 4)` | `(unique, 0x17200, 4), (const, 0x3f6, 4)` | Integer addition |
| 281 | `0x58203a` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 282 | `0x58203a` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (register, 0x8, 1)` | Integer addition |
| 283 | `0x58203a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 284 | `0x58203a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 285 | `0x582040` | **COPY** | `(register, 0x8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 286 | `0x582042` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xa, 4)` | Integer addition |
| 287 | `0x582042` | **MULTIEQUAL** | `(register, 0x8, 1)` | `(register, 0x8, 1), (register, 0x8, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 288 | `0x582045` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 289 | `0x582045` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 290 | `0x582046` | **CBRANCH** | `` | `(ram, 0x582030, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 291 | `0x58204c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |