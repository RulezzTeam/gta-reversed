# P-code Listing: `FUN_0080ce10`

> **Function:** `FUN_0080ce10` | **Entry:** `0x80ce10` | **Total ops:** 318

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x80ce21` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x1000059c, 4), (const, 0xf, 4)` | Bitwise AND |
| 1 | `0x80ce21` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2 | `0x80ce21` | **CAST** | `(unique, 0x1000059c, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x80ce27` | **CBRANCH** | `` | `(ram, 0x80ce3a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x80ce29` | **LOAD** | `(unique, 0x10000128, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 5 | `0x80ce29` | **LOAD** | `(unique, 0x1000012c, 4)` | `(const, 0x1a1, 4), (unique, 0x10000130, 4)` | Load value from memory address |
| 6 | `0x80ce29` | **LOAD** | `(unique, 0x10000134, 4)` | `(const, 0x1a1, 4), (unique, 0x10000138, 4)` | Load value from memory address |
| 7 | `0x80ce29` | **PTRADD** | `(unique, 0x10000130, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 8 | `0x80ce29` | **PTRADD** | `(unique, 0x10000138, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x80ce2c` | **LOAD** | `(unique, 0x10000144, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x80ce2c` | **LOAD** | `(unique, 0x10000148, 4)` | `(const, 0x1a1, 4), (unique, 0x1000014c, 4)` | Load value from memory address |
| 11 | `0x80ce2c` | **LOAD** | `(unique, 0x10000150, 4)` | `(const, 0x1a1, 4), (unique, 0x10000154, 4)` | Load value from memory address |
| 12 | `0x80ce2c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 13 | `0x80ce2c` | **PTRADD** | `(unique, 0x1000014c, 4)` | `(stack, 0xc, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x80ce2c` | **PTRADD** | `(unique, 0x10000154, 4)` | `(stack, 0xc, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x80ce30` | **LOAD** | `(unique, 0x10000160, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x80ce30` | **LOAD** | `(unique, 0x10000164, 4)` | `(const, 0x1a1, 4), (unique, 0x10000168, 4)` | Load value from memory address |
| 17 | `0x80ce30` | **LOAD** | `(unique, 0x1000016c, 4)` | `(const, 0x1a1, 4), (unique, 0x10000170, 4)` | Load value from memory address |
| 18 | `0x80ce30` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 19 | `0x80ce30` | **PTRADD** | `(unique, 0x10000168, 4)` | `(stack, 0xc, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 20 | `0x80ce30` | **PTRADD** | `(unique, 0x10000170, 4)` | `(stack, 0xc, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x80ce34` | **LOAD** | `(unique, 0x1000017c, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x80ce34` | **LOAD** | `(unique, 0x10000180, 4)` | `(const, 0x1a1, 4), (unique, 0x10000184, 4)` | Load value from memory address |
| 23 | `0x80ce34` | **LOAD** | `(unique, 0x10000188, 4)` | `(const, 0x1a1, 4), (unique, 0x1000018c, 4)` | Load value from memory address |
| 24 | `0x80ce34` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 25 | `0x80ce34` | **PTRADD** | `(unique, 0x10000184, 4)` | `(stack, 0xc, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 26 | `0x80ce34` | **PTRADD** | `(unique, 0x1000018c, 4)` | `(stack, 0xc, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x80ce38` | **BRANCH** | `` | `(ram, 0x80ce49, 1)` | Unconditional jump to target address |
| | | | | | |
| 28 | `0x80ce3a` | **LOAD** | `(unique, 0x10000198, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 29 | `0x80ce3a` | **LOAD** | `(unique, 0x1000019c, 4)` | `(const, 0x1a1, 4), (unique, 0x100001a0, 4)` | Load value from memory address |
| 30 | `0x80ce3a` | **LOAD** | `(unique, 0x100001a4, 4)` | `(const, 0x1a1, 4), (unique, 0x100001a8, 4)` | Load value from memory address |
| 31 | `0x80ce3a` | **PTRADD** | `(unique, 0x100001a0, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 32 | `0x80ce3a` | **PTRADD** | `(unique, 0x100001a8, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x80ce3d` | **LOAD** | `(unique, 0x100001b4, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x80ce3d` | **LOAD** | `(unique, 0x100001b8, 4)` | `(const, 0x1a1, 4), (unique, 0x100001bc, 4)` | Load value from memory address |
| 35 | `0x80ce3d` | **LOAD** | `(unique, 0x100001c0, 4)` | `(const, 0x1a1, 4), (unique, 0x100001c4, 4)` | Load value from memory address |
| 36 | `0x80ce3d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 37 | `0x80ce3d` | **PTRADD** | `(unique, 0x100001bc, 4)` | `(stack, 0xc, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 38 | `0x80ce3d` | **PTRADD** | `(unique, 0x100001c4, 4)` | `(stack, 0xc, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x80ce41` | **LOAD** | `(unique, 0x100001d0, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x80ce41` | **LOAD** | `(unique, 0x100001d4, 4)` | `(const, 0x1a1, 4), (unique, 0x100001d8, 4)` | Load value from memory address |
| 41 | `0x80ce41` | **LOAD** | `(unique, 0x100001dc, 4)` | `(const, 0x1a1, 4), (unique, 0x100001e0, 4)` | Load value from memory address |
| 42 | `0x80ce41` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 43 | `0x80ce41` | **PTRADD** | `(unique, 0x100001d8, 4)` | `(stack, 0xc, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 44 | `0x80ce41` | **PTRADD** | `(unique, 0x100001e0, 4)` | `(stack, 0xc, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x80ce45` | **LOAD** | `(unique, 0x100001ec, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x80ce45` | **LOAD** | `(unique, 0x100001f0, 4)` | `(const, 0x1a1, 4), (unique, 0x100001f4, 4)` | Load value from memory address |
| 47 | `0x80ce45` | **LOAD** | `(unique, 0x100001f8, 4)` | `(const, 0x1a1, 4), (unique, 0x100001fc, 4)` | Load value from memory address |
| 48 | `0x80ce45` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 49 | `0x80ce45` | **PTRADD** | `(unique, 0x100001f4, 4)` | `(stack, 0xc, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 50 | `0x80ce45` | **PTRADD** | `(unique, 0x100001fc, 4)` | `(stack, 0xc, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x80ce49` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x100005a0, 4), (const, 0xf, 4)` | Bitwise AND |
| 52 | `0x80ce49` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 53 | `0x80ce49` | **MULTIEQUAL** | `(register, 0x12c0, 4)` | `(unique, 0x10000128, 4), (unique, 0x10000198, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x80ce49` | **MULTIEQUAL** | `(register, 0x12c4, 4)` | `(unique, 0x1000012c, 4), (unique, 0x1000019c, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x80ce49` | **MULTIEQUAL** | `(register, 0x12c8, 4)` | `(unique, 0x10000134, 4), (unique, 0x100001a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x80ce49` | **MULTIEQUAL** | `(register, 0x1300, 4)` | `(unique, 0x10000144, 4), (unique, 0x100001b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x80ce49` | **MULTIEQUAL** | `(register, 0x1304, 4)` | `(unique, 0x10000148, 4), (unique, 0x100001b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x80ce49` | **MULTIEQUAL** | `(register, 0x1308, 4)` | `(unique, 0x10000150, 4), (unique, 0x100001c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x80ce49` | **MULTIEQUAL** | `(register, 0x1340, 4)` | `(unique, 0x10000160, 4), (unique, 0x100001d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x80ce49` | **MULTIEQUAL** | `(register, 0x1344, 4)` | `(unique, 0x10000164, 4), (unique, 0x100001d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x80ce49` | **MULTIEQUAL** | `(register, 0x1348, 4)` | `(unique, 0x1000016c, 4), (unique, 0x100001dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x80ce49` | **MULTIEQUAL** | `(register, 0x1380, 4)` | `(unique, 0x1000017c, 4), (unique, 0x100001ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x80ce49` | **MULTIEQUAL** | `(register, 0x1384, 4)` | `(unique, 0x10000180, 4), (unique, 0x100001f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x80ce49` | **MULTIEQUAL** | `(register, 0x1388, 4)` | `(unique, 0x10000188, 4), (unique, 0x100001f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x80ce49` | **CAST** | `(unique, 0x100005a0, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x80ce4f` | **CBRANCH** | `` | `(ram, 0x80ce56, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x80ce51` | **LOAD** | `(unique, 0x10000208, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 68 | `0x80ce51` | **LOAD** | `(unique, 0x1000020c, 4)` | `(const, 0x1a1, 4), (unique, 0x10000210, 4)` | Load value from memory address |
| 69 | `0x80ce51` | **LOAD** | `(unique, 0x10000214, 4)` | `(const, 0x1a1, 4), (unique, 0x10000218, 4)` | Load value from memory address |
| 70 | `0x80ce51` | **PTRADD** | `(unique, 0x10000210, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 71 | `0x80ce51` | **PTRADD** | `(unique, 0x10000218, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x80ce54` | **BRANCH** | `` | `(ram, 0x80ce59, 1)` | Unconditional jump to target address |
| | | | | | |
| 73 | `0x80ce56` | **LOAD** | `(unique, 0x10000224, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 74 | `0x80ce56` | **LOAD** | `(unique, 0x10000228, 4)` | `(const, 0x1a1, 4), (unique, 0x1000022c, 4)` | Load value from memory address |
| 75 | `0x80ce56` | **LOAD** | `(unique, 0x10000230, 4)` | `(const, 0x1a1, 4), (unique, 0x10000234, 4)` | Load value from memory address |
| 76 | `0x80ce56` | **PTRADD** | `(unique, 0x1000022c, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 77 | `0x80ce56` | **PTRADD** | `(unique, 0x10000234, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x80ce59` | **MULTIEQUAL** | `(register, 0x1240, 4)` | `(unique, 0x10000208, 4), (unique, 0x10000224, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x80ce59` | **MULTIEQUAL** | `(register, 0x1244, 4)` | `(unique, 0x1000020c, 4), (unique, 0x10000228, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x80ce59` | **MULTIEQUAL** | `(register, 0x1248, 4)` | `(unique, 0x10000214, 4), (unique, 0x10000230, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 81 | `0x80ce7b` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(register, 0x1240, 4), (register, 0x12c0, 4)` | Floating-point multiplication |
| 82 | `0x80ce7b` | **FLOAT_MULT** | `(register, 0x1204, 4)` | `(register, 0x1240, 4), (register, 0x12c4, 4)` | Floating-point multiplication |
| 83 | `0x80ce7b` | **FLOAT_MULT** | `(register, 0x1208, 4)` | `(register, 0x1240, 4), (register, 0x12c8, 4)` | Floating-point multiplication |
| 84 | `0x80ce7b` | **FLOAT_MULT** | `(register, 0x120c, 4)` | `(register, 0x1240, 4), (register, 0x12c8, 4)` | Floating-point multiplication |
| | | | | | |
| 85 | `0x80ce7e` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(register, 0x1244, 4), (register, 0x1300, 4)` | Floating-point multiplication |
| 86 | `0x80ce7e` | **FLOAT_MULT** | `(register, 0x1244, 4)` | `(register, 0x1244, 4), (register, 0x1304, 4)` | Floating-point multiplication |
| 87 | `0x80ce7e` | **FLOAT_MULT** | `(register, 0x1248, 4)` | `(register, 0x1244, 4), (register, 0x1308, 4)` | Floating-point multiplication |
| 88 | `0x80ce7e` | **FLOAT_MULT** | `(register, 0x124c, 4)` | `(register, 0x1244, 4), (register, 0x1308, 4)` | Floating-point multiplication |
| | | | | | |
| 89 | `0x80ce81` | **FLOAT_MULT** | `(register, 0x1280, 4)` | `(register, 0x1248, 4), (register, 0x1340, 4)` | Floating-point multiplication |
| 90 | `0x80ce81` | **FLOAT_MULT** | `(register, 0x1284, 4)` | `(register, 0x1248, 4), (register, 0x1344, 4)` | Floating-point multiplication |
| 91 | `0x80ce81` | **FLOAT_MULT** | `(register, 0x1288, 4)` | `(register, 0x1248, 4), (register, 0x1348, 4)` | Floating-point multiplication |
| 92 | `0x80ce81` | **FLOAT_MULT** | `(register, 0x128c, 4)` | `(register, 0x1248, 4), (register, 0x1348, 4)` | Floating-point multiplication |
| | | | | | |
| 93 | `0x80ce84` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1240, 4)` | Floating-point addition |
| 94 | `0x80ce84` | **FLOAT_ADD** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x1244, 4)` | Floating-point addition |
| 95 | `0x80ce84` | **FLOAT_ADD** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (register, 0x1248, 4)` | Floating-point addition |
| 96 | `0x80ce84` | **FLOAT_ADD** | `(register, 0x120c, 4)` | `(register, 0x120c, 4), (register, 0x124c, 4)` | Floating-point addition |
| | | | | | |
| 97 | `0x80ce8b` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x100005a4, 4), (const, 0xf, 4)` | Bitwise AND |
| 98 | `0x80ce8b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 99 | `0x80ce8b` | **CAST** | `(unique, 0x100005a4, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x80ce91` | **CBRANCH** | `` | `(ram, 0x80ce99, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x80ce93` | **LOAD** | `(unique, 0x10000240, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 102 | `0x80ce93` | **LOAD** | `(unique, 0x10000244, 4)` | `(const, 0x1a1, 4), (unique, 0x10000248, 4)` | Load value from memory address |
| 103 | `0x80ce93` | **LOAD** | `(unique, 0x1000024c, 4)` | `(const, 0x1a1, 4), (unique, 0x10000250, 4)` | Load value from memory address |
| 104 | `0x80ce93` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 105 | `0x80ce93` | **PTRADD** | `(unique, 0x10000248, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 106 | `0x80ce93` | **PTRADD** | `(unique, 0x10000250, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 107 | `0x80ce97` | **BRANCH** | `` | `(ram, 0x80ce9d, 1)` | Unconditional jump to target address |
| | | | | | |
| 108 | `0x80ce99` | **LOAD** | `(unique, 0x1000025c, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x80ce99` | **LOAD** | `(unique, 0x10000260, 4)` | `(const, 0x1a1, 4), (unique, 0x10000264, 4)` | Load value from memory address |
| 110 | `0x80ce99` | **LOAD** | `(unique, 0x10000268, 4)` | `(const, 0x1a1, 4), (unique, 0x1000026c, 4)` | Load value from memory address |
| 111 | `0x80ce99` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 112 | `0x80ce99` | **PTRADD** | `(unique, 0x10000264, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 113 | `0x80ce99` | **PTRADD** | `(unique, 0x1000026c, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 114 | `0x80ce9d` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1280, 4)` | Floating-point addition |
| 115 | `0x80ce9d` | **FLOAT_ADD** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x1284, 4)` | Floating-point addition |
| 116 | `0x80ce9d` | **FLOAT_ADD** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (register, 0x1288, 4)` | Floating-point addition |
| 117 | `0x80ce9d` | **FLOAT_ADD** | `(register, 0x120c, 4)` | `(register, 0x120c, 4), (register, 0x128c, 4)` | Floating-point addition |
| 118 | `0x80ce9d` | **MULTIEQUAL** | `(register, 0x1240, 4)` | `(unique, 0x10000240, 4), (unique, 0x1000025c, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x80ce9d` | **MULTIEQUAL** | `(register, 0x1244, 4)` | `(unique, 0x10000244, 4), (unique, 0x10000260, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x80ce9d` | **MULTIEQUAL** | `(register, 0x1248, 4)` | `(unique, 0x1000024c, 4), (unique, 0x10000268, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 121 | `0x80cea0` | **INT_AND** | `(unique, 0xad800, 4)` | `(unique, 0x100005a8, 4), (const, 0xf, 4)` | Bitwise AND |
| 122 | `0x80cea0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 123 | `0x80cea0` | **CAST** | `(unique, 0x100005a8, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x80cea5` | **CBRANCH** | `` | `(ram, 0x80ceac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x80cea7` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x1200, 4)` | Store value to memory address |
| 126 | `0x80cea7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002f8, 4), (register, 0x...` | Store value to memory address |
| 127 | `0x80cea7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002fc, 4), (register, 0x...` | Store value to memory address |
| 128 | `0x80cea7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000300, 4), (register, 0x...` | Store value to memory address |
| 129 | `0x80cea7` | **PTRADD** | `(unique, 0x100002f8, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 130 | `0x80cea7` | **PTRADD** | `(unique, 0x100002fc, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 131 | `0x80cea7` | **PTRADD** | `(unique, 0x10000300, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 132 | `0x80ceaa` | **BRANCH** | `` | `(ram, 0x80ceaf, 1)` | Unconditional jump to target address |
| | | | | | |
| 133 | `0x80ceac` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x1200, 4)` | Store value to memory address |
| 134 | `0x80ceac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000448, 4), (register, 0x...` | Store value to memory address |
| 135 | `0x80ceac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000044c, 4), (register, 0x...` | Store value to memory address |
| 136 | `0x80ceac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000450, 4), (register, 0x...` | Store value to memory address |
| 137 | `0x80ceac` | **PTRADD** | `(unique, 0x10000448, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 138 | `0x80ceac` | **PTRADD** | `(unique, 0x1000044c, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 139 | `0x80ceac` | **PTRADD** | `(unique, 0x10000450, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 140 | `0x80cec1` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(register, 0x1240, 4), (register, 0x12c0, 4)` | Floating-point multiplication |
| 141 | `0x80cec1` | **FLOAT_MULT** | `(register, 0x1204, 4)` | `(register, 0x1240, 4), (register, 0x12c4, 4)` | Floating-point multiplication |
| 142 | `0x80cec1` | **FLOAT_MULT** | `(register, 0x1208, 4)` | `(register, 0x1240, 4), (register, 0x12c8, 4)` | Floating-point multiplication |
| 143 | `0x80cec1` | **FLOAT_MULT** | `(register, 0x120c, 4)` | `(register, 0x1240, 4), (register, 0x12c8, 4)` | Floating-point multiplication |
| | | | | | |
| 144 | `0x80cec4` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(register, 0x1244, 4), (register, 0x1300, 4)` | Floating-point multiplication |
| 145 | `0x80cec4` | **FLOAT_MULT** | `(register, 0x1244, 4)` | `(register, 0x1244, 4), (register, 0x1304, 4)` | Floating-point multiplication |
| 146 | `0x80cec4` | **FLOAT_MULT** | `(register, 0x1248, 4)` | `(register, 0x1244, 4), (register, 0x1308, 4)` | Floating-point multiplication |
| 147 | `0x80cec4` | **FLOAT_MULT** | `(register, 0x124c, 4)` | `(register, 0x1244, 4), (register, 0x1308, 4)` | Floating-point multiplication |
| | | | | | |
| 148 | `0x80cec7` | **FLOAT_MULT** | `(register, 0x1280, 4)` | `(register, 0x1248, 4), (register, 0x1340, 4)` | Floating-point multiplication |
| 149 | `0x80cec7` | **FLOAT_MULT** | `(register, 0x1284, 4)` | `(register, 0x1248, 4), (register, 0x1344, 4)` | Floating-point multiplication |
| 150 | `0x80cec7` | **FLOAT_MULT** | `(register, 0x1288, 4)` | `(register, 0x1248, 4), (register, 0x1348, 4)` | Floating-point multiplication |
| 151 | `0x80cec7` | **FLOAT_MULT** | `(register, 0x128c, 4)` | `(register, 0x1248, 4), (register, 0x1348, 4)` | Floating-point multiplication |
| | | | | | |
| 152 | `0x80ceca` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1240, 4)` | Floating-point addition |
| 153 | `0x80ceca` | **FLOAT_ADD** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x1244, 4)` | Floating-point addition |
| 154 | `0x80ceca` | **FLOAT_ADD** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (register, 0x1248, 4)` | Floating-point addition |
| 155 | `0x80ceca` | **FLOAT_ADD** | `(register, 0x120c, 4)` | `(register, 0x120c, 4), (register, 0x124c, 4)` | Floating-point addition |
| | | | | | |
| 156 | `0x80cecd` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x100005ac, 4), (const, 0xf, 4)` | Bitwise AND |
| 157 | `0x80cecd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 158 | `0x80cecd` | **CAST** | `(unique, 0x100005ac, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x80ced3` | **CBRANCH** | `` | `(ram, 0x80cedb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x80ced5` | **LOAD** | `(unique, 0x10000278, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 161 | `0x80ced5` | **LOAD** | `(unique, 0x1000027c, 4)` | `(const, 0x1a1, 4), (unique, 0x10000280, 4)` | Load value from memory address |
| 162 | `0x80ced5` | **LOAD** | `(unique, 0x10000284, 4)` | `(const, 0x1a1, 4), (unique, 0x10000288, 4)` | Load value from memory address |
| 163 | `0x80ced5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 164 | `0x80ced5` | **PTRADD** | `(unique, 0x10000280, 4)` | `(stack, 0x8, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 165 | `0x80ced5` | **PTRADD** | `(unique, 0x10000288, 4)` | `(stack, 0x8, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 166 | `0x80ced9` | **BRANCH** | `` | `(ram, 0x80cedf, 1)` | Unconditional jump to target address |
| | | | | | |
| 167 | `0x80cedb` | **LOAD** | `(unique, 0x10000294, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 168 | `0x80cedb` | **LOAD** | `(unique, 0x10000298, 4)` | `(const, 0x1a1, 4), (unique, 0x1000029c, 4)` | Load value from memory address |
| 169 | `0x80cedb` | **LOAD** | `(unique, 0x100002a0, 4)` | `(const, 0x1a1, 4), (unique, 0x100002a4, 4)` | Load value from memory address |
| 170 | `0x80cedb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 171 | `0x80cedb` | **PTRADD** | `(unique, 0x1000029c, 4)` | `(stack, 0x8, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 172 | `0x80cedb` | **PTRADD** | `(unique, 0x100002a4, 4)` | `(stack, 0x8, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 173 | `0x80cedf` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1280, 4)` | Floating-point addition |
| 174 | `0x80cedf` | **FLOAT_ADD** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x1284, 4)` | Floating-point addition |
| 175 | `0x80cedf` | **FLOAT_ADD** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (register, 0x1288, 4)` | Floating-point addition |
| 176 | `0x80cedf` | **FLOAT_ADD** | `(register, 0x120c, 4)` | `(register, 0x120c, 4), (register, 0x128c, 4)` | Floating-point addition |
| 177 | `0x80cedf` | **MULTIEQUAL** | `(register, 0x1240, 4)` | `(unique, 0x10000278, 4), (unique, 0x10000294, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x80cedf` | **MULTIEQUAL** | `(register, 0x1244, 4)` | `(unique, 0x1000027c, 4), (unique, 0x10000298, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x80cedf` | **MULTIEQUAL** | `(register, 0x1248, 4)` | `(unique, 0x10000284, 4), (unique, 0x100002a0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 180 | `0x80cee2` | **INT_AND** | `(unique, 0xad800, 4)` | `(unique, 0x100005b0, 4), (const, 0xf, 4)` | Bitwise AND |
| 181 | `0x80cee2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 182 | `0x80cee2` | **CAST** | `(unique, 0x100005b0, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x80cee7` | **CBRANCH** | `` | `(ram, 0x80ceef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 184 | `0x80cee9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1200...` | Store value to memory address |
| 185 | `0x80cee9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000328, 4), (register, 0x...` | Store value to memory address |
| 186 | `0x80cee9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000032c, 4), (register, 0x...` | Store value to memory address |
| 187 | `0x80cee9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000330, 4), (register, 0x...` | Store value to memory address |
| 188 | `0x80cee9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 189 | `0x80cee9` | **PTRADD** | `(unique, 0x10000328, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 190 | `0x80cee9` | **PTRADD** | `(unique, 0x1000032c, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 191 | `0x80cee9` | **PTRADD** | `(unique, 0x10000330, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 192 | `0x80ceed` | **BRANCH** | `` | `(ram, 0x80cef3, 1)` | Unconditional jump to target address |
| | | | | | |
| 193 | `0x80ceef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1200...` | Store value to memory address |
| 194 | `0x80ceef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000418, 4), (register, 0x...` | Store value to memory address |
| 195 | `0x80ceef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000041c, 4), (register, 0x...` | Store value to memory address |
| 196 | `0x80ceef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000420, 4), (register, 0x...` | Store value to memory address |
| 197 | `0x80ceef` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 198 | `0x80ceef` | **PTRADD** | `(unique, 0x10000418, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 199 | `0x80ceef` | **PTRADD** | `(unique, 0x1000041c, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 200 | `0x80ceef` | **PTRADD** | `(unique, 0x10000420, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 201 | `0x80cf05` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(register, 0x1240, 4), (register, 0x12c0, 4)` | Floating-point multiplication |
| 202 | `0x80cf05` | **FLOAT_MULT** | `(register, 0x1204, 4)` | `(register, 0x1240, 4), (register, 0x12c4, 4)` | Floating-point multiplication |
| 203 | `0x80cf05` | **FLOAT_MULT** | `(register, 0x1208, 4)` | `(register, 0x1240, 4), (register, 0x12c8, 4)` | Floating-point multiplication |
| 204 | `0x80cf05` | **FLOAT_MULT** | `(register, 0x120c, 4)` | `(register, 0x1240, 4), (register, 0x12c8, 4)` | Floating-point multiplication |
| | | | | | |
| 205 | `0x80cf08` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(register, 0x1244, 4), (register, 0x1300, 4)` | Floating-point multiplication |
| 206 | `0x80cf08` | **FLOAT_MULT** | `(register, 0x1244, 4)` | `(register, 0x1244, 4), (register, 0x1304, 4)` | Floating-point multiplication |
| 207 | `0x80cf08` | **FLOAT_MULT** | `(register, 0x1248, 4)` | `(register, 0x1244, 4), (register, 0x1308, 4)` | Floating-point multiplication |
| 208 | `0x80cf08` | **FLOAT_MULT** | `(register, 0x124c, 4)` | `(register, 0x1244, 4), (register, 0x1308, 4)` | Floating-point multiplication |
| | | | | | |
| 209 | `0x80cf0b` | **FLOAT_MULT** | `(register, 0x1280, 4)` | `(register, 0x1248, 4), (register, 0x1340, 4)` | Floating-point multiplication |
| 210 | `0x80cf0b` | **FLOAT_MULT** | `(register, 0x1284, 4)` | `(register, 0x1248, 4), (register, 0x1344, 4)` | Floating-point multiplication |
| 211 | `0x80cf0b` | **FLOAT_MULT** | `(register, 0x1288, 4)` | `(register, 0x1248, 4), (register, 0x1348, 4)` | Floating-point multiplication |
| 212 | `0x80cf0b` | **FLOAT_MULT** | `(register, 0x128c, 4)` | `(register, 0x1248, 4), (register, 0x1348, 4)` | Floating-point multiplication |
| | | | | | |
| 213 | `0x80cf0e` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1240, 4)` | Floating-point addition |
| 214 | `0x80cf0e` | **FLOAT_ADD** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x1244, 4)` | Floating-point addition |
| 215 | `0x80cf0e` | **FLOAT_ADD** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (register, 0x1248, 4)` | Floating-point addition |
| 216 | `0x80cf0e` | **FLOAT_ADD** | `(register, 0x120c, 4)` | `(register, 0x120c, 4), (register, 0x124c, 4)` | Floating-point addition |
| | | | | | |
| 217 | `0x80cf11` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x100005b4, 4), (const, 0xf, 4)` | Bitwise AND |
| 218 | `0x80cf11` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 219 | `0x80cf11` | **CAST** | `(unique, 0x100005b4, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x80cf17` | **CBRANCH** | `` | `(ram, 0x80cf1f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 221 | `0x80cf19` | **LOAD** | `(unique, 0x100002b0, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 222 | `0x80cf19` | **LOAD** | `(unique, 0x100002b4, 4)` | `(const, 0x1a1, 4), (unique, 0x100002b8, 4)` | Load value from memory address |
| 223 | `0x80cf19` | **LOAD** | `(unique, 0x100002bc, 4)` | `(const, 0x1a1, 4), (unique, 0x100002c0, 4)` | Load value from memory address |
| 224 | `0x80cf19` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 225 | `0x80cf19` | **PTRADD** | `(unique, 0x100002b8, 4)` | `(stack, 0x8, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 226 | `0x80cf19` | **PTRADD** | `(unique, 0x100002c0, 4)` | `(stack, 0x8, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 227 | `0x80cf1d` | **BRANCH** | `` | `(ram, 0x80cf23, 1)` | Unconditional jump to target address |
| | | | | | |
| 228 | `0x80cf1f` | **LOAD** | `(unique, 0x100002cc, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 229 | `0x80cf1f` | **LOAD** | `(unique, 0x100002d0, 4)` | `(const, 0x1a1, 4), (unique, 0x100002d4, 4)` | Load value from memory address |
| 230 | `0x80cf1f` | **LOAD** | `(unique, 0x100002d8, 4)` | `(const, 0x1a1, 4), (unique, 0x100002dc, 4)` | Load value from memory address |
| 231 | `0x80cf1f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 232 | `0x80cf1f` | **PTRADD** | `(unique, 0x100002d4, 4)` | `(stack, 0x8, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 233 | `0x80cf1f` | **PTRADD** | `(unique, 0x100002dc, 4)` | `(stack, 0x8, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 234 | `0x80cf23` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1280, 4)` | Floating-point addition |
| 235 | `0x80cf23` | **FLOAT_ADD** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x1284, 4)` | Floating-point addition |
| 236 | `0x80cf23` | **FLOAT_ADD** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (register, 0x1288, 4)` | Floating-point addition |
| 237 | `0x80cf23` | **FLOAT_ADD** | `(register, 0x120c, 4)` | `(register, 0x120c, 4), (register, 0x128c, 4)` | Floating-point addition |
| 238 | `0x80cf23` | **MULTIEQUAL** | `(register, 0x1240, 4)` | `(unique, 0x100002b0, 4), (unique, 0x100002cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x80cf23` | **MULTIEQUAL** | `(register, 0x1244, 4)` | `(unique, 0x100002b4, 4), (unique, 0x100002d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x80cf23` | **MULTIEQUAL** | `(register, 0x1248, 4)` | `(unique, 0x100002bc, 4), (unique, 0x100002d8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 241 | `0x80cf26` | **INT_AND** | `(unique, 0xad800, 4)` | `(unique, 0x100005b8, 4), (const, 0xf, 4)` | Bitwise AND |
| 242 | `0x80cf26` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 243 | `0x80cf26` | **CAST** | `(unique, 0x100005b8, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 244 | `0x80cf2b` | **CBRANCH** | `` | `(ram, 0x80cf33, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 245 | `0x80cf2d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1200...` | Store value to memory address |
| 246 | `0x80cf2d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000358, 4), (register, 0x...` | Store value to memory address |
| 247 | `0x80cf2d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000035c, 4), (register, 0x...` | Store value to memory address |
| 248 | `0x80cf2d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000360, 4), (register, 0x...` | Store value to memory address |
| 249 | `0x80cf2d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 250 | `0x80cf2d` | **PTRADD** | `(unique, 0x10000358, 4)` | `(stack, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 251 | `0x80cf2d` | **PTRADD** | `(unique, 0x1000035c, 4)` | `(stack, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 252 | `0x80cf2d` | **PTRADD** | `(unique, 0x10000360, 4)` | `(stack, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 253 | `0x80cf31` | **BRANCH** | `` | `(ram, 0x80cf37, 1)` | Unconditional jump to target address |
| | | | | | |
| 254 | `0x80cf33` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1200...` | Store value to memory address |
| 255 | `0x80cf33` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003e8, 4), (register, 0x...` | Store value to memory address |
| 256 | `0x80cf33` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003ec, 4), (register, 0x...` | Store value to memory address |
| 257 | `0x80cf33` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003f0, 4), (register, 0x...` | Store value to memory address |
| 258 | `0x80cf33` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 259 | `0x80cf33` | **PTRADD** | `(unique, 0x100003e8, 4)` | `(stack, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 260 | `0x80cf33` | **PTRADD** | `(unique, 0x100003ec, 4)` | `(stack, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 261 | `0x80cf33` | **PTRADD** | `(unique, 0x100003f0, 4)` | `(stack, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 262 | `0x80cf49` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(register, 0x1240, 4), (register, 0x12c0, 4)` | Floating-point multiplication |
| 263 | `0x80cf49` | **FLOAT_MULT** | `(register, 0x1204, 4)` | `(register, 0x1240, 4), (register, 0x12c4, 4)` | Floating-point multiplication |
| 264 | `0x80cf49` | **FLOAT_MULT** | `(register, 0x1208, 4)` | `(register, 0x1240, 4), (register, 0x12c8, 4)` | Floating-point multiplication |
| 265 | `0x80cf49` | **FLOAT_MULT** | `(register, 0x120c, 4)` | `(register, 0x1240, 4), (register, 0x12c8, 4)` | Floating-point multiplication |
| | | | | | |
| 266 | `0x80cf4c` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(register, 0x1244, 4), (register, 0x1300, 4)` | Floating-point multiplication |
| 267 | `0x80cf4c` | **FLOAT_MULT** | `(register, 0x1244, 4)` | `(register, 0x1244, 4), (register, 0x1304, 4)` | Floating-point multiplication |
| 268 | `0x80cf4c` | **FLOAT_MULT** | `(register, 0x1248, 4)` | `(register, 0x1244, 4), (register, 0x1308, 4)` | Floating-point multiplication |
| 269 | `0x80cf4c` | **FLOAT_MULT** | `(register, 0x124c, 4)` | `(register, 0x1244, 4), (register, 0x1308, 4)` | Floating-point multiplication |
| | | | | | |
| 270 | `0x80cf4f` | **FLOAT_MULT** | `(register, 0x1280, 4)` | `(register, 0x1248, 4), (register, 0x1340, 4)` | Floating-point multiplication |
| 271 | `0x80cf4f` | **FLOAT_MULT** | `(register, 0x1284, 4)` | `(register, 0x1248, 4), (register, 0x1344, 4)` | Floating-point multiplication |
| 272 | `0x80cf4f` | **FLOAT_MULT** | `(register, 0x1288, 4)` | `(register, 0x1248, 4), (register, 0x1348, 4)` | Floating-point multiplication |
| 273 | `0x80cf4f` | **FLOAT_MULT** | `(register, 0x128c, 4)` | `(register, 0x1248, 4), (register, 0x1348, 4)` | Floating-point multiplication |
| | | | | | |
| 274 | `0x80cf52` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1240, 4)` | Floating-point addition |
| 275 | `0x80cf52` | **FLOAT_ADD** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x1244, 4)` | Floating-point addition |
| 276 | `0x80cf52` | **FLOAT_ADD** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (register, 0x1248, 4)` | Floating-point addition |
| 277 | `0x80cf52` | **FLOAT_ADD** | `(register, 0x120c, 4)` | `(register, 0x120c, 4), (register, 0x124c, 4)` | Floating-point addition |
| | | | | | |
| 278 | `0x80cf55` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 279 | `0x80cf55` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 280 | `0x80cf58` | **FLOAT_ADD** | `(register, 0x1280, 4)` | `(register, 0x1280, 4), (register, 0x1380, 4)` | Floating-point addition |
| 281 | `0x80cf58` | **FLOAT_ADD** | `(register, 0x1284, 4)` | `(register, 0x1284, 4), (register, 0x1384, 4)` | Floating-point addition |
| 282 | `0x80cf58` | **FLOAT_ADD** | `(register, 0x1288, 4)` | `(register, 0x1288, 4), (register, 0x1388, 4)` | Floating-point addition |
| 283 | `0x80cf58` | **FLOAT_ADD** | `(register, 0x128c, 4)` | `(register, 0x128c, 4), (register, 0x1388, 4)` | Floating-point addition |
| | | | | | |
| 284 | `0x80cf5b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 285 | `0x80cf5b` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x100005bc, 4), (unique, 0x100005c0, 4)` | Bitwise AND |
| 286 | `0x80cf5b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 287 | `0x80cf5b` | **CAST** | `(unique, 0x100005bc, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 288 | `0x80cf5b` | **CAST** | `(unique, 0x100005c0, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 289 | `0x80cf5e` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1280, 4)` | Floating-point addition |
| 290 | `0x80cf5e` | **FLOAT_ADD** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x1284, 4)` | Floating-point addition |
| 291 | `0x80cf5e` | **FLOAT_ADD** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (register, 0x1288, 4)` | Floating-point addition |
| 292 | `0x80cf5e` | **FLOAT_ADD** | `(register, 0x120c, 4)` | `(register, 0x120c, 4), (register, 0x128c, 4)` | Floating-point addition |
| | | | | | |
| 293 | `0x80cf61` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100005...` | Store value to memory address |
| 294 | `0x80cf61` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 295 | `0x80cf61` | **CAST** | `(unique, 0x100005c4, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 296 | `0x80cf64` | **INT_AND** | `(unique, 0xad800, 4)` | `(unique, 0x100005c8, 4), (const, 0xf, 4)` | Bitwise AND |
| 297 | `0x80cf64` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 298 | `0x80cf64` | **CAST** | `(unique, 0x100005c8, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 299 | `0x80cf69` | **CBRANCH** | `` | `(ram, 0x80cf71, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 300 | `0x80cf6b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1200...` | Store value to memory address |
| 301 | `0x80cf6b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000388, 4), (register, 0x...` | Store value to memory address |
| 302 | `0x80cf6b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000038c, 4), (register, 0x...` | Store value to memory address |
| 303 | `0x80cf6b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000390, 4), (register, 0x...` | Store value to memory address |
| 304 | `0x80cf6b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 305 | `0x80cf6b` | **PTRADD** | `(unique, 0x10000388, 4)` | `(stack, 0x4, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 306 | `0x80cf6b` | **PTRADD** | `(unique, 0x1000038c, 4)` | `(stack, 0x4, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 307 | `0x80cf6b` | **PTRADD** | `(unique, 0x10000390, 4)` | `(stack, 0x4, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 308 | `0x80cf6f` | **BRANCH** | `` | `(ram, 0x80cf75, 1)` | Unconditional jump to target address |
| | | | | | |
| 309 | `0x80cf71` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1200...` | Store value to memory address |
| 310 | `0x80cf71` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003b8, 4), (register, 0x...` | Store value to memory address |
| 311 | `0x80cf71` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003bc, 4), (register, 0x...` | Store value to memory address |
| 312 | `0x80cf71` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003c0, 4), (register, 0x...` | Store value to memory address |
| 313 | `0x80cf71` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 314 | `0x80cf71` | **PTRADD** | `(unique, 0x100003b8, 4)` | `(stack, 0x4, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 315 | `0x80cf71` | **PTRADD** | `(unique, 0x100003bc, 4)` | `(stack, 0x4, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 316 | `0x80cf71` | **PTRADD** | `(unique, 0x100003c0, 4)` | `(stack, 0x4, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 317 | `0x80cf77` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |