# P-code Listing: `FUN_00752ad0`

> **Function:** `FUN_00752ad0` | **Entry:** `0x752ad0` | **Total ops:** 645

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined2 | undefined2 | — |
| float * | float | — |
| int | int | — |
| uint | uint | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x752ad0` | **COPY** | `(unique, 0x10000373, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x752ae2` | **BRANCHIND** | `` | `(stack, 0x4, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 2 | `0x752af3` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 3 | `0x752af3` | **CBRANCH** | `` | `(ram, 0x753167, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x752b01` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 5 | `0x752b01` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x752b01` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x752b01` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x752b03` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x752b06` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 10 | `0x752b08` | **INT_ADD** | `(unique, 0x10000533, 4)` | `(unique, 0x1000052f, 4), (stack, 0x14, 4)` | Integer addition |
| 11 | `0x752b08` | **CAST** | `(unique, 0x1000052f, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 12 | `0x752b08` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000533, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x752b0a` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 14 | `0x752b0a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x752b0b` | **CBRANCH** | `` | `(ram, 0x752b01, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x752b0d` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 17 | `0x752b0d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000297, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 18 | `0x752b0d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000537, 4)` | Load value from memory address |
| 19 | `0x752b0d` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 20 | `0x752b0d` | **PTRSUB** | `(unique, 0x10000297, 4)` | `(const, 0x0, 4), (const, 0x874ef8, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x752b0d` | **CAST** | `(unique, 0x10000537, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x752b19` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 23 | `0x752b24` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 24 | `0x752b24` | **CBRANCH** | `` | `(ram, 0x753167, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x752b32` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 26 | `0x752b32` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000038b, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x752b32` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x752b32` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x752b34` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x752b37` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 31 | `0x752b39` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x752b39` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x752b3c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 34 | `0x752b3c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x752b3f` | **INT_ADD** | `(unique, 0x10000527, 4)` | `(unique, 0x10000523, 4), (stack, 0x14, 4)` | Integer addition |
| 36 | `0x752b3f` | **CAST** | `(unique, 0x10000523, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 37 | `0x752b3f` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000527, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x752b41` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 39 | `0x752b41` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 40 | `0x752b42` | **CBRANCH** | `` | `(ram, 0x752b32, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 41 | `0x752b42` | **COPY** | `(unique, 0x1000038b, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x752b44` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 43 | `0x752b44` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000293, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 44 | `0x752b44` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000052b, 4)` | Load value from memory address |
| 45 | `0x752b44` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 46 | `0x752b44` | **PTRSUB** | `(unique, 0x10000293, 4)` | `(const, 0x0, 4), (const, 0x874ef8, 4)` | Pointer subtraction or struct field offset access |
| 47 | `0x752b44` | **CAST** | `(unique, 0x1000052b, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x752b50` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 49 | `0x752b55` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0xc, 4)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x752b58` | **CBRANCH** | `` | `(ram, 0x752b87, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x752b66` | **INT_MULT** | `(unique, 0x10000244, 4)` | `(stack, 0x10, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 52 | `0x752b6e` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000244, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| 53 | `0x752b6e` | **COPY** | `(unique, 0x100003d7, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 54 | `0x752b6e` | **COPY** | `(unique, 0x100003f3, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x752b71` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 56 | `0x752b71` | **CBRANCH** | `` | `(ram, 0x752b73, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 57 | `0x752b71` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 58 | `0x752b71` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 59 | `0x752b71` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 60 | `0x752b71` | **BRANCH** | `` | `(ram, 0x752b71, 1)` | Unconditional jump to target address |
| 61 | `0x752b71` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x752b71` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100003d7, 4), (unique, 0x100003db, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x752b71` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100003f3, 4), (unique, 0x100003f7, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x752b71` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 65 | `0x752b71` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 66 | `0x752b71` | **COPY** | `(unique, 0x100003db, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 67 | `0x752b71` | **COPY** | `(unique, 0x100003f7, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x752b75` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 69 | `0x752b75` | **COPY** | `(unique, 0x100003cf, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 70 | `0x752b75` | **COPY** | `(unique, 0x100003eb, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x752b78` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 72 | `0x752b78` | **CBRANCH** | `` | `(ram, 0x752b7a, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 73 | `0x752b78` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 74 | `0x752b78` | **INT_ADD** | `(unique, 0x100004ff, 4)` | `(unique, 0x100004fb, 4), (const, 0x1, 4)` | Integer addition |
| 75 | `0x752b78` | **INT_ADD** | `(unique, 0x10000507, 4)` | `(unique, 0x10000503, 4), (const, 0x1, 4)` | Integer addition |
| 76 | `0x752b78` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x1000050b, 4)` | Load value from memory address |
| 77 | `0x752b78` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000050f, 4), (unique, 0x12...` | Store value to memory address |
| 78 | `0x752b78` | **BRANCH** | `` | `(ram, 0x752b78, 1)` | Unconditional jump to target address |
| 79 | `0x752b78` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x752b78` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100003cf, 4), (unique, 0x100003d3, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x752b78` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100003eb, 4), (unique, 0x100003ef, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x752b78` | **COPY** | `(unique, 0x100003d3, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 83 | `0x752b78` | **COPY** | `(unique, 0x100003ef, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 84 | `0x752b78` | **CAST** | `(unique, 0x100004fb, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 85 | `0x752b78` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100004ff, 4)` | Type cast without changing bit representation |
| 86 | `0x752b78` | **CAST** | `(unique, 0x10000503, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 87 | `0x752b78` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000507, 4)` | Type cast without changing bit representation |
| 88 | `0x752b78` | **CAST** | `(unique, 0x1000050b, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 89 | `0x752b78` | **CAST** | `(unique, 0x1000050f, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x752b7a` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 91 | `0x752b7a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000028b, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 92 | `0x752b7a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000513, 4)` | Load value from memory address |
| 93 | `0x752b7a` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 94 | `0x752b7a` | **PTRSUB** | `(unique, 0x1000028b, 4)` | `(const, 0x0, 4), (const, 0x874ef8, 4)` | Pointer subtraction or struct field offset access |
| 95 | `0x752b7a` | **CAST** | `(unique, 0x10000513, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x752b86` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 97 | `0x752b91` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 98 | `0x752b91` | **CBRANCH** | `` | `(ram, 0x753167, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x752b9b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000377, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x752b9b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000038f, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x752b9b` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 102 | `0x752b9f` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 103 | `0x752ba2` | **INT_ADD** | `(unique, 0x1000051b, 4)` | `(unique, 0x10000517, 4), (stack, 0x14, 4)` | Integer addition |
| 104 | `0x752ba2` | **CAST** | `(unique, 0x10000517, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 105 | `0x752ba2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000051b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x752ba4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 107 | `0x752ba6` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 108 | `0x752ba6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 109 | `0x752ba7` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 110 | `0x752ba9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x752ba9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 112 | `0x752bac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 113 | `0x752bac` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 114 | `0x752baf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x752baf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 116 | `0x752bb2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 117 | `0x752bb2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 118 | `0x752bb5` | **CBRANCH** | `` | `(ram, 0x752b9b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 119 | `0x752bb5` | **COPY** | `(unique, 0x10000377, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 120 | `0x752bb5` | **COPY** | `(unique, 0x1000038f, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x752bbd` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 122 | `0x752bbd` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000028f, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 123 | `0x752bbd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000051f, 4)` | Load value from memory address |
| 124 | `0x752bbd` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 125 | `0x752bbd` | **PTRSUB** | `(unique, 0x1000028f, 4)` | `(const, 0x0, 4), (const, 0x874ef8, 4)` | Pointer subtraction or struct field offset access |
| 126 | `0x752bbd` | **CAST** | `(unique, 0x1000051f, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x752bc7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 128 | `0x752bce` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 129 | `0x752bce` | **CBRANCH** | `` | `(ram, 0x753167, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x752be1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 131 | `0x752be4` | **COPY** | `(unique, 0x100003a3, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 132 | `0x752be8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 133 | `0x752be8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x752be8` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100003a3, 4), (unique, 0x100003a7, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x752be8` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(stack, 0x10, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 136 | `0x752bea` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 137 | `0x752bed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 138 | `0x752bed` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 139 | `0x752bf0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 140 | `0x752bf0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 141 | `0x752bf3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 142 | `0x752bf3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 143 | `0x752bf6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 144 | `0x752bf6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 145 | `0x752bf9` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 146 | `0x752bfb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 147 | `0x752bfb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 148 | `0x752bfe` | **INT_ADD** | `(unique, 0x100004f3, 4)` | `(unique, 0x100004ef, 4), (stack, 0x14, 4)` | Integer addition |
| 149 | `0x752bfe` | **CAST** | `(unique, 0x100004ef, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 150 | `0x752bfe` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x752c00` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 152 | `0x752c00` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 153 | `0x752c01` | **CBRANCH** | `` | `(ram, 0x752be8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 154 | `0x752c01` | **COPY** | `(unique, 0x100003a7, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 155 | `0x752c03` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 156 | `0x752c03` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000287, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 157 | `0x752c03` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100004f7, 4)` | Load value from memory address |
| 158 | `0x752c03` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 159 | `0x752c03` | **PTRSUB** | `(unique, 0x10000287, 4)` | `(const, 0x0, 4), (const, 0x874ef8, 4)` | Pointer subtraction or struct field offset access |
| 160 | `0x752c03` | **CAST** | `(unique, 0x100004f7, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x752c0f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 162 | `0x752c16` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 163 | `0x752c16` | **CBRANCH** | `` | `(ram, 0x753167, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x752c28` | **INT_ADD** | `(unique, 0x100004e7, 4)` | `(unique, 0x100004e3, 4), (const, 0x1, 4)` | Integer addition |
| 165 | `0x752c28` | **CAST** | `(unique, 0x100004e3, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 166 | `0x752c28` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x752c2b` | **COPY** | `(unique, 0x1000039f, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 168 | `0x752c2b` | **COPY** | `(unique, 0x100003e7, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 169 | `0x752c2d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 170 | `0x752c2d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x752c2d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000039f, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x752c2d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100003e7, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 173 | `0x752c2f` | **FLOAT_MULT** | `(unique, 0x10000048, 4)` | `(unique, 0xa900, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| | | | | | |
| 174 | `0x752c3d` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x10000054, 4)` | P-code operation |
| 175 | `0x752c3d` | **ROUND** | `(unique, 0x10000054, 4)` | `(unique, 0x10000048, 4)` | P-code operation |
| | | | | | |
| 176 | `0x752c41` | **SUBPIECE** | `(stack, 0x10, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 177 | `0x752c45` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 178 | `0x752c45` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x10, 1)` | Store value to memory address |
| | | | | | |
| 179 | `0x752c48` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 180 | `0x752c48` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 181 | `0x752c4b` | **FLOAT_MULT** | `(unique, 0x1000005c, 4)` | `(unique, 0xa900, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| | | | | | |
| 182 | `0x752c59` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x10000068, 4)` | P-code operation |
| 183 | `0x752c59` | **ROUND** | `(unique, 0x10000068, 4)` | `(unique, 0x1000005c, 4)` | P-code operation |
| | | | | | |
| 184 | `0x752c5d` | **SUBPIECE** | `(stack, 0xc, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 185 | `0x752c61` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (stack, 0xc, 1)` | Store value to memory address |
| | | | | | |
| 186 | `0x752c63` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 187 | `0x752c63` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 188 | `0x752c66` | **FLOAT_MULT** | `(unique, 0x10000070, 4)` | `(unique, 0xa900, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| | | | | | |
| 189 | `0x752c74` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x1000007c, 4)` | P-code operation |
| 190 | `0x752c74` | **ROUND** | `(unique, 0x1000007c, 4)` | `(unique, 0x10000070, 4)` | P-code operation |
| | | | | | |
| 191 | `0x752c78` | **SUBPIECE** | `(stack, 0x14, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 192 | `0x752c7c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 193 | `0x752c7c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 1)` | Store value to memory address |
| | | | | | |
| 194 | `0x752c7f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 195 | `0x752c7f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x14, 1)` | Store value to memory address |
| | | | | | |
| 196 | `0x752c82` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 197 | `0x752c85` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x10000373, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 198 | `0x752c87` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 199 | `0x752c87` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 200 | `0x752c88` | **CBRANCH** | `` | `(ram, 0x752c2d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 201 | `0x752c8a` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 202 | `0x752c8a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000283, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 203 | `0x752c8a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100004eb, 4)` | Load value from memory address |
| 204 | `0x752c8a` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 205 | `0x752c8a` | **PTRSUB** | `(unique, 0x10000283, 4)` | `(const, 0x0, 4), (const, 0x874ef8, 4)` | Pointer subtraction or struct field offset access |
| 206 | `0x752c8a` | **CAST** | `(unique, 0x100004eb, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x752c96` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 208 | `0x752c9d` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 209 | `0x752c9d` | **CBRANCH** | `` | `(ram, 0x753167, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 210 | `0x752caf` | **INT_ADD** | `(unique, 0x100004db, 4)` | `(unique, 0x100004d7, 4), (const, 0x2, 4)` | Integer addition |
| 211 | `0x752caf` | **CAST** | `(unique, 0x100004d7, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 212 | `0x752caf` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x752cb2` | **COPY** | `(unique, 0x100003e3, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 214 | `0x752cb7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 215 | `0x752cb7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x752cb7` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(stack, 0xc, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x752cb7` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100003e3, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 218 | `0x752cc1` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x10000088, 4)` | P-code operation |
| 219 | `0x752cc1` | **ROUND** | `(unique, 0x10000088, 4)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 220 | `0x752cc5` | **SUBPIECE** | `(stack, 0x10, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 221 | `0x752cc9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 222 | `0x752cc9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x10, 1)` | Store value to memory address |
| | | | | | |
| 223 | `0x752ccc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 224 | `0x752ccc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 225 | `0x752cd7` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x10000090, 4)` | P-code operation |
| 226 | `0x752cd7` | **ROUND** | `(unique, 0x10000090, 4)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 227 | `0x752cdb` | **SUBPIECE** | `(stack, 0x14, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 228 | `0x752cdf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 229 | `0x752cdf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x14, 1)` | Store value to memory address |
| | | | | | |
| 230 | `0x752ce2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 231 | `0x752ce2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 232 | `0x752ced` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x10000098, 4)` | P-code operation |
| 233 | `0x752ced` | **ROUND** | `(unique, 0x10000098, 4)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 234 | `0x752cf1` | **SUBPIECE** | `(stack, 0xfffffffffffffffc, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 235 | `0x752cf5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 236 | `0x752cf5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| | | | | | |
| 237 | `0x752cf8` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (stack, 0xffffffff...` | Store value to memory address |
| | | | | | |
| 238 | `0x752cfa` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 239 | `0x752cfd` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x10000373, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 240 | `0x752cff` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 241 | `0x752cff` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 242 | `0x752d00` | **CBRANCH** | `` | `(ram, 0x752cb7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 243 | `0x752d02` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 244 | `0x752d02` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000027f, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 245 | `0x752d02` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100004df, 4)` | Load value from memory address |
| 246 | `0x752d02` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 247 | `0x752d02` | **PTRSUB** | `(unique, 0x1000027f, 4)` | `(const, 0x0, 4), (const, 0x874ef8, 4)` | Pointer subtraction or struct field offset access |
| 248 | `0x752d02` | **CAST** | `(unique, 0x100004df, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x752d0e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 250 | `0x752d19` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 251 | `0x752d19` | **CBRANCH** | `` | `(ram, 0x753167, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 252 | `0x752d19` | **COPY** | `(unique, 0x100003cb, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 253 | `0x752d27` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 254 | `0x752d27` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x752d27` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x752d27` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x100003c7, 4), (unique, 0x100003cb, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 257 | `0x752d31` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x100000a4, 4)` | P-code operation |
| 258 | `0x752d31` | **ROUND** | `(unique, 0x100000a4, 4)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 259 | `0x752d35` | **SUBPIECE** | `(stack, 0x10, 2)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 260 | `0x752d3a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100004bf, 4), (stack, 0x10, 2)` | Store value to memory address |
| 261 | `0x752d3a` | **CAST** | `(unique, 0x100004bf, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x752d3d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 263 | `0x752d3d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 264 | `0x752d48` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x100000ac, 4)` | P-code operation |
| 265 | `0x752d48` | **ROUND** | `(unique, 0x100000ac, 4)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 266 | `0x752d4c` | **SUBPIECE** | `(stack, 0x14, 2)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 267 | `0x752d51` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 268 | `0x752d54` | **INT_ADD** | `(unique, 0x100004c7, 4)` | `(unique, 0x100004c3, 4), (const, 0x2, 4)` | Integer addition |
| 269 | `0x752d54` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x14, 2)` | Store value to memory address |
| 270 | `0x752d54` | **CAST** | `(unique, 0x100004c3, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 271 | `0x752d54` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 272 | `0x752d58` | **INT_ADD** | `(unique, 0x100004cf, 4)` | `(unique, 0x100004cb, 4), (unique, 0x10000373, 4)` | Integer addition |
| 273 | `0x752d58` | **CAST** | `(unique, 0x100004cb, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 274 | `0x752d58` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100004cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 275 | `0x752d5a` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 276 | `0x752d5a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 277 | `0x752d5b` | **CBRANCH** | `` | `(ram, 0x752d27, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 278 | `0x752d5b` | **COPY** | `(unique, 0x100003c7, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 279 | `0x752d5d` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 280 | `0x752d5d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000027b, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 281 | `0x752d5d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100004d3, 4)` | Load value from memory address |
| 282 | `0x752d5d` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 283 | `0x752d5d` | **PTRSUB** | `(unique, 0x1000027b, 4)` | `(const, 0x0, 4), (const, 0x874ef8, 4)` | Pointer subtraction or struct field offset access |
| 284 | `0x752d5d` | **CAST** | `(unique, 0x100004d3, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 285 | `0x752d69` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 286 | `0x752d70` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 287 | `0x752d70` | **CBRANCH** | `` | `(ram, 0x753167, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 288 | `0x752d82` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 289 | `0x752d85` | **COPY** | `(unique, 0x100003c3, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 290 | `0x752d8a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 291 | `0x752d8a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x752d8a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(stack, 0xc, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x752d8a` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x100003c3, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 294 | `0x752d94` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x100000b8, 4)` | P-code operation |
| 295 | `0x752d94` | **ROUND** | `(unique, 0x100000b8, 4)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 296 | `0x752d98` | **SUBPIECE** | `(stack, 0x10, 2)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 297 | `0x752d9d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000049b, 4), (stack, 0x10, 2)` | Store value to memory address |
| 298 | `0x752d9d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 299 | `0x752d9d` | **CAST** | `(unique, 0x1000049b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 300 | `0x752da1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 301 | `0x752da1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 302 | `0x752dac` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x100000c0, 4)` | P-code operation |
| 303 | `0x752dac` | **ROUND** | `(unique, 0x100000c0, 4)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 304 | `0x752db0` | **SUBPIECE** | `(stack, 0x14, 2)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 305 | `0x752db5` | **INT_ADD** | `(unique, 0x100004a3, 4)` | `(unique, 0x1000049f, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 306 | `0x752db5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x14, 2)` | Store value to memory address |
| 307 | `0x752db5` | **CAST** | `(unique, 0x1000049f, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 308 | `0x752db5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 309 | `0x752db9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 310 | `0x752db9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 311 | `0x752dc4` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x100000c8, 4)` | P-code operation |
| 312 | `0x752dc4` | **ROUND** | `(unique, 0x100000c8, 4)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 313 | `0x752dc8` | **SUBPIECE** | `(stack, 0xfffffffffffffffc, 2)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 314 | `0x752dcd` | **INT_ADD** | `(unique, 0x100004ab, 4)` | `(unique, 0x100004a7, 4), (const, 0x2, 4)` | Integer addition |
| 315 | `0x752dcd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 2)` | Store value to memory address |
| 316 | `0x752dcd` | **CAST** | `(unique, 0x100004a7, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 317 | `0x752dcd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 318 | `0x752dd1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100004af, 4), (stack, 0xfff...` | Store value to memory address |
| 319 | `0x752dd1` | **CAST** | `(unique, 0x100004af, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 320 | `0x752dd4` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 321 | `0x752dd7` | **INT_ADD** | `(unique, 0x100004b7, 4)` | `(unique, 0x100004b3, 4), (unique, 0x10000373, 4)` | Integer addition |
| 322 | `0x752dd7` | **CAST** | `(unique, 0x100004b3, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 323 | `0x752dd7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 324 | `0x752dd9` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 325 | `0x752dd9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 326 | `0x752dda` | **CBRANCH** | `` | `(ram, 0x752d8a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 327 | `0x752ddc` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 328 | `0x752ddc` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000277, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 329 | `0x752ddc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100004bb, 4)` | Load value from memory address |
| 330 | `0x752ddc` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 331 | `0x752ddc` | **PTRSUB** | `(unique, 0x10000277, 4)` | `(const, 0x0, 4), (const, 0x874ef8, 4)` | Pointer subtraction or struct field offset access |
| 332 | `0x752ddc` | **CAST** | `(unique, 0x100004bb, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 333 | `0x752de8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 334 | `0x752def` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 335 | `0x752def` | **CBRANCH** | `` | `(ram, 0x753167, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 336 | `0x752dff` | **INT_ADD** | `(unique, 0x10000493, 4)` | `(unique, 0x1000048f, 4), (const, 0x2, 4)` | Integer addition |
| 337 | `0x752dff` | **CAST** | `(unique, 0x1000048f, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 338 | `0x752dff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000493, 4)` | Type cast without changing bit representation |
| | | | | | |
| 339 | `0x752e02` | **COPY** | `(unique, 0x1000039b, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 340 | `0x752e02` | **COPY** | `(unique, 0x100003df, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 341 | `0x752e06` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 342 | `0x752e06` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x752e06` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000039b, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x752e06` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100003df, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 345 | `0x752e08` | **FLOAT_MULT** | `(unique, 0x100000d4, 4)` | `(unique, 0xa900, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| | | | | | |
| 346 | `0x752e16` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x100000e0, 4)` | P-code operation |
| 347 | `0x752e16` | **ROUND** | `(unique, 0x100000e0, 4)` | `(unique, 0x100000d4, 4)` | P-code operation |
| | | | | | |
| 348 | `0x752e1a` | **SUBPIECE** | `(stack, 0x10, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 349 | `0x752e1e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 350 | `0x752e1e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x10, 1)` | Store value to memory address |
| | | | | | |
| 351 | `0x752e21` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 352 | `0x752e21` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 353 | `0x752e24` | **FLOAT_MULT** | `(unique, 0x100000e8, 4)` | `(unique, 0xa900, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| | | | | | |
| 354 | `0x752e32` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x100000f4, 4)` | P-code operation |
| 355 | `0x752e32` | **ROUND** | `(unique, 0x100000f4, 4)` | `(unique, 0x100000e8, 4)` | P-code operation |
| | | | | | |
| 356 | `0x752e36` | **SUBPIECE** | `(stack, 0xc, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 357 | `0x752e3a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 358 | `0x752e3a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 1)` | Store value to memory address |
| | | | | | |
| 359 | `0x752e3d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 360 | `0x752e3d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 361 | `0x752e40` | **FLOAT_MULT** | `(unique, 0x100000fc, 4)` | `(unique, 0xa900, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| | | | | | |
| 362 | `0x752e4e` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x10000108, 4)` | P-code operation |
| 363 | `0x752e4e` | **ROUND** | `(unique, 0x10000108, 4)` | `(unique, 0x100000fc, 4)` | P-code operation |
| | | | | | |
| 364 | `0x752e52` | **SUBPIECE** | `(stack, 0x14, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 365 | `0x752e56` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 366 | `0x752e56` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 1)` | Store value to memory address |
| | | | | | |
| 367 | `0x752e59` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (stack, 0x14, 1)` | Store value to memory address |
| | | | | | |
| 368 | `0x752e5b` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 369 | `0x752e5e` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x10000373, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 370 | `0x752e60` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 371 | `0x752e60` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 372 | `0x752e61` | **CBRANCH** | `` | `(ram, 0x752e06, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 373 | `0x752e63` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 374 | `0x752e63` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000273, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 375 | `0x752e63` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000497, 4)` | Load value from memory address |
| 376 | `0x752e63` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 377 | `0x752e63` | **PTRSUB** | `(unique, 0x10000273, 4)` | `(const, 0x0, 4), (const, 0x874ef8, 4)` | Pointer subtraction or struct field offset access |
| 378 | `0x752e63` | **CAST** | `(unique, 0x10000497, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 379 | `0x752e6f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 380 | `0x752e7a` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 381 | `0x752e7a` | **CBRANCH** | `` | `(ram, 0x753167, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 382 | `0x752e7a` | **COPY** | `(unique, 0x10000387, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 383 | `0x752e7a` | **COPY** | `(unique, 0x100003bf, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 384 | `0x752e88` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 385 | `0x752e88` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000383, 4), (unique, 0x10000387, 4)` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x752e88` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x752e88` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x100003bb, 4), (unique, 0x100003bf, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 388 | `0x752e8a` | **FLOAT_MULT** | `(unique, 0x10000114, 4)` | `(unique, 0xa900, 4), (const, 0x46fffe00, 4)` | Floating-point multiplication |
| | | | | | |
| 389 | `0x752e98` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x10000120, 4)` | P-code operation |
| 390 | `0x752e98` | **ROUND** | `(unique, 0x10000120, 4)` | `(unique, 0x10000114, 4)` | P-code operation |
| | | | | | |
| 391 | `0x752e9c` | **SUBPIECE** | `(stack, 0x10, 2)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 392 | `0x752ea1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000477, 4), (stack, 0x10, 2)` | Store value to memory address |
| 393 | `0x752ea1` | **CAST** | `(unique, 0x10000477, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 394 | `0x752ea4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 395 | `0x752ea4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 396 | `0x752ea7` | **FLOAT_MULT** | `(unique, 0x10000128, 4)` | `(unique, 0xa900, 4), (const, 0x46fffe00, 4)` | Floating-point multiplication |
| | | | | | |
| 397 | `0x752eb5` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x10000134, 4)` | P-code operation |
| 398 | `0x752eb5` | **ROUND** | `(unique, 0x10000134, 4)` | `(unique, 0x10000128, 4)` | P-code operation |
| | | | | | |
| 399 | `0x752eb9` | **SUBPIECE** | `(stack, 0xc, 2)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 400 | `0x752ebe` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 401 | `0x752ec1` | **INT_ADD** | `(unique, 0x1000047f, 4)` | `(unique, 0x1000047b, 4), (const, 0x2, 4)` | Integer addition |
| 402 | `0x752ec1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 2)` | Store value to memory address |
| 403 | `0x752ec1` | **CAST** | `(unique, 0x1000047b, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 404 | `0x752ec1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000047f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 405 | `0x752ec5` | **INT_ADD** | `(unique, 0x10000487, 4)` | `(unique, 0x10000483, 4), (stack, 0x14, 4)` | Integer addition |
| 406 | `0x752ec5` | **CAST** | `(unique, 0x10000483, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 407 | `0x752ec5` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000487, 4)` | Type cast without changing bit representation |
| | | | | | |
| 408 | `0x752ec7` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 409 | `0x752ec7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 410 | `0x752ec8` | **CBRANCH** | `` | `(ram, 0x752e88, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 411 | `0x752ec8` | **COPY** | `(unique, 0x10000383, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 412 | `0x752ec8` | **COPY** | `(unique, 0x100003bb, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 413 | `0x752eca` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 414 | `0x752eca` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000026f, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 415 | `0x752eca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000048b, 4)` | Load value from memory address |
| 416 | `0x752eca` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 417 | `0x752eca` | **PTRSUB** | `(unique, 0x1000026f, 4)` | `(const, 0x0, 4), (const, 0x874ef8, 4)` | Pointer subtraction or struct field offset access |
| 418 | `0x752eca` | **CAST** | `(unique, 0x1000048b, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 419 | `0x752ed6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 420 | `0x752edd` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 421 | `0x752edd` | **CBRANCH** | `` | `(ram, 0x753167, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 422 | `0x752eef` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 423 | `0x752ef2` | **COPY** | `(unique, 0x10000397, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 424 | `0x752ef2` | **COPY** | `(unique, 0x100003b7, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 425 | `0x752ef7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 426 | `0x752ef7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x752ef7` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000397, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x752ef7` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x100003b7, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 429 | `0x752ef9` | **FLOAT_MULT** | `(unique, 0x10000140, 4)` | `(unique, 0xa900, 4), (const, 0x46fffe00, 4)` | Floating-point multiplication |
| | | | | | |
| 430 | `0x752f07` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x1000014c, 4)` | P-code operation |
| 431 | `0x752f07` | **ROUND** | `(unique, 0x1000014c, 4)` | `(unique, 0x10000140, 4)` | P-code operation |
| | | | | | |
| 432 | `0x752f0b` | **SUBPIECE** | `(stack, 0x10, 2)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 433 | `0x752f10` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000453, 4), (stack, 0x10, 2)` | Store value to memory address |
| 434 | `0x752f10` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 435 | `0x752f10` | **CAST** | `(unique, 0x10000453, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 436 | `0x752f14` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 437 | `0x752f14` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 438 | `0x752f17` | **FLOAT_MULT** | `(unique, 0x10000154, 4)` | `(unique, 0xa900, 4), (const, 0x46fffe00, 4)` | Floating-point multiplication |
| | | | | | |
| 439 | `0x752f25` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x10000160, 4)` | P-code operation |
| 440 | `0x752f25` | **ROUND** | `(unique, 0x10000160, 4)` | `(unique, 0x10000154, 4)` | P-code operation |
| | | | | | |
| 441 | `0x752f29` | **SUBPIECE** | `(stack, 0xc, 2)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 442 | `0x752f2e` | **INT_ADD** | `(unique, 0x1000045b, 4)` | `(unique, 0x10000457, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 443 | `0x752f2e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 2)` | Store value to memory address |
| 444 | `0x752f2e` | **CAST** | `(unique, 0x10000457, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 445 | `0x752f2e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000045b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 446 | `0x752f32` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 447 | `0x752f32` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 448 | `0x752f35` | **FLOAT_MULT** | `(unique, 0x10000168, 4)` | `(unique, 0xa900, 4), (const, 0x46fffe00, 4)` | Floating-point multiplication |
| | | | | | |
| 449 | `0x752f43` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x10000174, 4)` | P-code operation |
| 450 | `0x752f43` | **ROUND** | `(unique, 0x10000174, 4)` | `(unique, 0x10000168, 4)` | P-code operation |
| | | | | | |
| 451 | `0x752f47` | **SUBPIECE** | `(stack, 0x14, 2)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 452 | `0x752f4c` | **INT_ADD** | `(unique, 0x10000463, 4)` | `(unique, 0x1000045f, 4), (const, 0x2, 4)` | Integer addition |
| 453 | `0x752f4c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x7fff, 2)` | Store value to memory address |
| 454 | `0x752f4c` | **CAST** | `(unique, 0x1000045f, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 455 | `0x752f4c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000463, 4)` | Type cast without changing bit representation |
| | | | | | |
| 456 | `0x752f50` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000467, 4), (stack, 0x14, 2)` | Store value to memory address |
| 457 | `0x752f50` | **CAST** | `(unique, 0x10000467, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 458 | `0x752f53` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 459 | `0x752f56` | **INT_ADD** | `(unique, 0x1000046f, 4)` | `(unique, 0x1000046b, 4), (unique, 0x10000373, 4)` | Integer addition |
| 460 | `0x752f56` | **CAST** | `(unique, 0x1000046b, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 461 | `0x752f56` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000046f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 462 | `0x752f58` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 463 | `0x752f58` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 464 | `0x752f59` | **CBRANCH** | `` | `(ram, 0x752ef7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 465 | `0x752f5b` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 466 | `0x752f5b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000026b, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 467 | `0x752f5b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000473, 4)` | Load value from memory address |
| 468 | `0x752f5b` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 469 | `0x752f5b` | **PTRSUB** | `(unique, 0x1000026b, 4)` | `(const, 0x0, 4), (const, 0x874ef8, 4)` | Pointer subtraction or struct field offset access |
| 470 | `0x752f5b` | **CAST** | `(unique, 0x10000473, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 471 | `0x752f67` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 472 | `0x752f72` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 473 | `0x752f72` | **CBRANCH** | `` | `(ram, 0x753167, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 474 | `0x752f72` | **COPY** | `(unique, 0x1000037f, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 475 | `0x752f72` | **COPY** | `(unique, 0x100003b3, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 476 | `0x752f80` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 477 | `0x752f80` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000037b, 4), (unique, 0x1000037f, 4)` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x752f80` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x752f80` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x100003af, 4), (unique, 0x100003b3, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 480 | `0x752f82` | **FLOAT_MULT** | `(unique, 0x10000180, 4)` | `(unique, 0xa900, 4), (const, 0x477fff00, 4)` | Floating-point multiplication |
| | | | | | |
| 481 | `0x752f90` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x1000018c, 4)` | P-code operation |
| 482 | `0x752f90` | **ROUND** | `(unique, 0x1000018c, 4)` | `(unique, 0x10000180, 4)` | P-code operation |
| | | | | | |
| 483 | `0x752f94` | **SUBPIECE** | `(stack, 0x10, 2)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 484 | `0x752f99` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000043b, 4), (stack, 0x10, 2)` | Store value to memory address |
| 485 | `0x752f99` | **CAST** | `(unique, 0x1000043b, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 486 | `0x752f9c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 487 | `0x752f9c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 488 | `0x752f9f` | **FLOAT_MULT** | `(unique, 0x10000194, 4)` | `(unique, 0xa900, 4), (const, 0x477fff00, 4)` | Floating-point multiplication |
| | | | | | |
| 489 | `0x752fad` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x100001a0, 4)` | P-code operation |
| 490 | `0x752fad` | **ROUND** | `(unique, 0x100001a0, 4)` | `(unique, 0x10000194, 4)` | P-code operation |
| | | | | | |
| 491 | `0x752fb1` | **SUBPIECE** | `(stack, 0xc, 2)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 492 | `0x752fb6` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 493 | `0x752fb9` | **INT_ADD** | `(unique, 0x10000443, 4)` | `(unique, 0x1000043f, 4), (const, 0x2, 4)` | Integer addition |
| 494 | `0x752fb9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 2)` | Store value to memory address |
| 495 | `0x752fb9` | **CAST** | `(unique, 0x1000043f, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 496 | `0x752fb9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000443, 4)` | Type cast without changing bit representation |
| | | | | | |
| 497 | `0x752fbd` | **INT_ADD** | `(unique, 0x1000044b, 4)` | `(unique, 0x10000447, 4), (stack, 0x14, 4)` | Integer addition |
| 498 | `0x752fbd` | **CAST** | `(unique, 0x10000447, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 499 | `0x752fbd` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000044b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 500 | `0x752fbf` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 501 | `0x752fbf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 502 | `0x752fc0` | **CBRANCH** | `` | `(ram, 0x752f80, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 503 | `0x752fc0` | **COPY** | `(unique, 0x1000037b, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 504 | `0x752fc0` | **COPY** | `(unique, 0x100003af, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 505 | `0x752fc2` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 506 | `0x752fc2` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000267, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 507 | `0x752fc2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000044f, 4)` | Load value from memory address |
| 508 | `0x752fc2` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 509 | `0x752fc2` | **PTRSUB** | `(unique, 0x10000267, 4)` | `(const, 0x0, 4), (const, 0x874ef8, 4)` | Pointer subtraction or struct field offset access |
| 510 | `0x752fc2` | **CAST** | `(unique, 0x1000044f, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 511 | `0x752fce` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 512 | `0x752fd5` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 513 | `0x752fd5` | **CBRANCH** | `` | `(ram, 0x753167, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 514 | `0x752fe8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 515 | `0x752feb` | **COPY** | `(unique, 0x10000393, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 516 | `0x752feb` | **COPY** | `(unique, 0x100003ab, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 517 | `0x752fef` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 518 | `0x752fef` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x752fef` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000393, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x752fef` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x100003ab, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 521 | `0x752ff1` | **FLOAT_MULT** | `(unique, 0x100001ac, 4)` | `(unique, 0xa900, 4), (const, 0x477fff00, 4)` | Floating-point multiplication |
| | | | | | |
| 522 | `0x752fff` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x100001b8, 4)` | P-code operation |
| 523 | `0x752fff` | **ROUND** | `(unique, 0x100001b8, 4)` | `(unique, 0x100001ac, 4)` | P-code operation |
| | | | | | |
| 524 | `0x753003` | **SUBPIECE** | `(stack, 0x10, 2)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 525 | `0x753008` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000417, 4), (stack, 0x10, 2)` | Store value to memory address |
| 526 | `0x753008` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 527 | `0x753008` | **CAST** | `(unique, 0x10000417, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 528 | `0x75300c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 529 | `0x75300c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 530 | `0x75300f` | **FLOAT_MULT** | `(unique, 0x100001c0, 4)` | `(unique, 0xa900, 4), (const, 0x477fff00, 4)` | Floating-point multiplication |
| | | | | | |
| 531 | `0x75301d` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x100001cc, 4)` | P-code operation |
| 532 | `0x75301d` | **ROUND** | `(unique, 0x100001cc, 4)` | `(unique, 0x100001c0, 4)` | P-code operation |
| | | | | | |
| 533 | `0x753021` | **SUBPIECE** | `(stack, 0xc, 2)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 534 | `0x753026` | **INT_ADD** | `(unique, 0x1000041f, 4)` | `(unique, 0x1000041b, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 535 | `0x753026` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 2)` | Store value to memory address |
| 536 | `0x753026` | **CAST** | `(unique, 0x1000041b, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 537 | `0x753026` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000041f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 538 | `0x75302a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 539 | `0x75302a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 540 | `0x75302d` | **FLOAT_MULT** | `(unique, 0x100001d4, 4)` | `(unique, 0xa900, 4), (const, 0x477fff00, 4)` | Floating-point multiplication |
| | | | | | |
| 541 | `0x75303b` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x100001e0, 4)` | P-code operation |
| 542 | `0x75303b` | **ROUND** | `(unique, 0x100001e0, 4)` | `(unique, 0x100001d4, 4)` | P-code operation |
| | | | | | |
| 543 | `0x75303f` | **SUBPIECE** | `(stack, 0x14, 2)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 544 | `0x753044` | **INT_ADD** | `(unique, 0x10000427, 4)` | `(unique, 0x10000423, 4), (const, 0x2, 4)` | Integer addition |
| 545 | `0x753044` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xffff, 2)` | Store value to memory address |
| 546 | `0x753044` | **CAST** | `(unique, 0x10000423, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 547 | `0x753044` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000427, 4)` | Type cast without changing bit representation |
| | | | | | |
| 548 | `0x753048` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000042b, 4), (stack, 0x14, 2)` | Store value to memory address |
| 549 | `0x753048` | **CAST** | `(unique, 0x1000042b, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 550 | `0x75304b` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 551 | `0x75304e` | **INT_ADD** | `(unique, 0x10000433, 4)` | `(unique, 0x1000042f, 4), (unique, 0x10000373, 4)` | Integer addition |
| 552 | `0x75304e` | **CAST** | `(unique, 0x1000042f, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 553 | `0x75304e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000433, 4)` | Type cast without changing bit representation |
| | | | | | |
| 554 | `0x753050` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 555 | `0x753050` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 556 | `0x753051` | **CBRANCH** | `` | `(ram, 0x752fef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 557 | `0x753053` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 558 | `0x753053` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000263, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 559 | `0x753053` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000437, 4)` | Load value from memory address |
| 560 | `0x753053` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 561 | `0x753053` | **PTRSUB** | `(unique, 0x10000263, 4)` | `(const, 0x0, 4), (const, 0x874ef8, 4)` | Pointer subtraction or struct field offset access |
| 562 | `0x753053` | **CAST** | `(unique, 0x10000437, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 563 | `0x75305f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 564 | `0x75306a` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 565 | `0x75306a` | **CBRANCH** | `` | `(ram, 0x753167, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 566 | `0x753078` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 567 | `0x753078` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x753078` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x753078` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 570 | `0x753082` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x100001ec, 4)` | P-code operation |
| 571 | `0x753082` | **ROUND** | `(unique, 0x100001ec, 4)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 572 | `0x753086` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 573 | `0x753086` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 574 | `0x753091` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x100001f4, 4)` | P-code operation |
| 575 | `0x753091` | **ROUND** | `(unique, 0x100001f4, 4)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 576 | `0x753095` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 577 | `0x753095` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 578 | `0x7530a0` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x100001fc, 4)` | P-code operation |
| 579 | `0x7530a0` | **ROUND** | `(unique, 0x100001fc, 4)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 580 | `0x7530ac` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0xa300, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 581 | `0x7530b2` | **INT_AND** | `(register, 0xc, 4)` | `(unique, 0xa300, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 582 | `0x7530b8` | **INT_LEFT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xa, 4)` | Left bit shift |
| | | | | | |
| 583 | `0x7530bb` | **INT_OR** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0xc, 4)` | Bitwise OR |
| | | | | | |
| 584 | `0x7530c1` | **INT_LEFT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xa, 4)` | Left bit shift |
| | | | | | |
| 585 | `0x7530c4` | **INT_AND** | `(register, 0xc, 4)` | `(unique, 0xa300, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 586 | `0x7530ca` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 587 | `0x7530cd` | **INT_OR** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0xc, 4)` | Bitwise OR |
| | | | | | |
| 588 | `0x7530cf` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000040...` | Store value to memory address |
| 589 | `0x7530cf` | **CAST** | `(unique, 0x10000407, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 590 | `0x7530d1` | **INT_ADD** | `(unique, 0x1000040f, 4)` | `(unique, 0x1000040b, 4), (stack, 0x14, 4)` | Integer addition |
| 591 | `0x7530d1` | **CAST** | `(unique, 0x1000040b, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 592 | `0x7530d1` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000040f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 593 | `0x7530d3` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 594 | `0x7530d3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 595 | `0x7530d4` | **CBRANCH** | `` | `(ram, 0x753078, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 596 | `0x7530d6` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 597 | `0x7530d6` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000025f, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 598 | `0x7530d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000413, 4)` | Load value from memory address |
| 599 | `0x7530d6` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 600 | `0x7530d6` | **PTRSUB** | `(unique, 0x1000025f, 4)` | `(const, 0x0, 4), (const, 0x874ef8, 4)` | Pointer subtraction or struct field offset access |
| 601 | `0x7530d6` | **CAST** | `(unique, 0x10000413, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 602 | `0x7530e2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 603 | `0x7530ed` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 604 | `0x7530ed` | **CBRANCH** | `` | `(ram, 0x753167, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 605 | `0x7530f7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 606 | `0x7530f7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x7530f7` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x7530f7` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 609 | `0x7530f9` | **FLOAT_MULT** | `(unique, 0x10000208, 4)` | `(unique, 0xa900, 4), (const, 0x43ff8000, 4)` | Floating-point multiplication |
| | | | | | |
| 610 | `0x753107` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x10000214, 4)` | P-code operation |
| 611 | `0x753107` | **ROUND** | `(unique, 0x10000214, 4)` | `(unique, 0x10000208, 4)` | P-code operation |
| | | | | | |
| 612 | `0x75310b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 613 | `0x75310b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 614 | `0x75310e` | **FLOAT_MULT** | `(unique, 0x1000021c, 4)` | `(unique, 0xa900, 4), (const, 0x43ff8000, 4)` | Floating-point multiplication |
| | | | | | |
| 615 | `0x75311c` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x10000228, 4)` | P-code operation |
| 616 | `0x75311c` | **ROUND** | `(unique, 0x10000228, 4)` | `(unique, 0x1000021c, 4)` | P-code operation |
| | | | | | |
| 617 | `0x753120` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 618 | `0x753120` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 619 | `0x753123` | **FLOAT_MULT** | `(unique, 0x10000230, 4)` | `(unique, 0xa900, 4), (const, 0x43ff8000, 4)` | Floating-point multiplication |
| | | | | | |
| 620 | `0x753131` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x1000023c, 4)` | P-code operation |
| 621 | `0x753131` | **ROUND** | `(unique, 0x1000023c, 4)` | `(unique, 0x10000230, 4)` | P-code operation |
| | | | | | |
| 622 | `0x75313d` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0xa300, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 623 | `0x753143` | **INT_AND** | `(register, 0xc, 4)` | `(unique, 0xa300, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 624 | `0x753149` | **INT_LEFT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xa, 4)` | Left bit shift |
| | | | | | |
| 625 | `0x75314c` | **INT_OR** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0xc, 4)` | Bitwise OR |
| | | | | | |
| 626 | `0x753152` | **INT_LEFT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xa, 4)` | Left bit shift |
| | | | | | |
| 627 | `0x753155` | **INT_AND** | `(register, 0xc, 4)` | `(unique, 0xa300, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 628 | `0x75315b` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 629 | `0x75315e` | **INT_OR** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0xc, 4)` | Bitwise OR |
| | | | | | |
| 630 | `0x753160` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x100003f...` | Store value to memory address |
| 631 | `0x753160` | **CAST** | `(unique, 0x100003fb, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 632 | `0x753162` | **INT_ADD** | `(unique, 0x10000403, 4)` | `(unique, 0x100003ff, 4), (stack, 0x14, 4)` | Integer addition |
| 633 | `0x753162` | **CAST** | `(unique, 0x100003ff, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 634 | `0x753162` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000403, 4)` | Type cast without changing bit representation |
| | | | | | |
| 635 | `0x753164` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 636 | `0x753164` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 637 | `0x753165` | **CBRANCH** | `` | `(ram, 0x7530f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 638 | `0x753167` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 639 | `0x753167` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000025b, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 640 | `0x753167` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000053b, 4)` | Load value from memory address |
| 641 | `0x753167` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 642 | `0x753167` | **PTRSUB** | `(unique, 0x1000025b, 4)` | `(const, 0x0, 4), (const, 0x874ef8, 4)` | Pointer subtraction or struct field offset access |
| 643 | `0x753167` | **CAST** | `(unique, 0x1000053b, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 644 | `0x753173` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_MULT** | Integer multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **INT_SUB** | Integer subtraction |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_MULT** | Floating-point multiplication |
| **TRUNC** | P-code operation |
| **ROUND** | P-code operation |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |