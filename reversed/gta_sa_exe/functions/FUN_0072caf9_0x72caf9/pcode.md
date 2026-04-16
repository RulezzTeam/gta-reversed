_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0072caf9`

> **Function:** `FUN_0072caf9` | **Entry:** `0x72caf9` | **Total ops:** 1849

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0053cc70` | `0x53cc70` | — | [method.md](../FUN_0053cc70_0x53cc70/method.md) | No |
| `FUN_008219f0` | `0x8219f0` | — | [method.md](../FUN_008219f0_0x8219f0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_00823820` | `0x823820` | — | [method.md](../FUN_00823820_0x823820/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| undefined4 * | undefined4 | — |
| int | int | — |
| char | char | — |
| bool | bool | — |
| float10 | float10 | — |
| byte | byte | — |
| double | double | — |
| undefined * | undefined | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72caf9` | **SUBPIECE** | `(stack, 0x38, 1)` | `(stack, 0x38, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1 | `0x72cb08` | **SUBPIECE** | `(stack, 0x3d, 3)` | `(stack, 0x38, 8), (const, 0x5, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 2 | `0x72cb08` | **INT_ZEXT** | `(stack, 0x38, 5)` | `(stack, 0x38, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x72cb08` | **PIECE** | `(stack, 0x38, 8)` | `(stack, 0x3d, 3), (stack, 0x38, 5)` | Concatenate two values into a larger one |
| | | | | | |
| 4 | `0x72cb0d` | **INT_EQUAL** | `(unique, 0x18a00, 1)` | `(register, 0x20b, 1), (register, 0x207, 1)` | Integer equality comparison (==) |
| 5 | `0x72cb0d` | **CBRANCH** | `` | `(ram, 0x72cba3, 1), (unique, 0x1000083e, 1)` | Conditional branch based on boolean condition |
| 6 | `0x72cb0d` | **BOOL_AND** | `(unique, 0x1000083e, 1)` | `(unique, 0x1000083f, 1), (unique, 0x18a00, 1)` | Boolean AND |
| 7 | `0x72cb0d` | **BOOL_NEGATE** | `(unique, 0x1000083f, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 8 | `0x72cb13` | **INT_ADD** | `(unique, 0x10000ebd, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 9 | `0x72cb13` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x72cb13` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ebd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x72cb1b` | **COPY** | `(stack, 0x34, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x72cb1f` | **COPY** | `(unique, 0x10000e7d, 4)` | `(stack, 0x34, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x72cb23` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x72cb23` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x72cb23` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x72cb23` | **MULTIEQUAL** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (ram, 0xc815b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x72cb23` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(unique, 0x10000e7d, 4), (unique, 0x10000e81, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x72cb25` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10000ec1, 4), (register, 0xc, 4)` | Signed integer less-than (<) |
| 19 | `0x72cb25` | **CBRANCH** | `` | `(ram, 0x72cb8d, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 20 | `0x72cb25` | **CAST** | `(unique, 0x10000ec1, 4)` | `(stack, 0x34, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x72cb29` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x72cb2c` | **COPY** | `(unique, 0x10000db5, 4)` | `(unique, 0x10000ec5, 4)` | Direct copy/assignment of a value |
| 23 | `0x72cb2c` | **CAST** | `(unique, 0x10000ec5, 4)` | `(stack, 0x34, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x72cb30` | **INT_ADD** | `(unique, 0x10000ec9, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 25 | `0x72cb30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x72cb30` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000db5, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x72cb30` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x72cb30` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x72cb30` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x72cb30` | **MULTIEQUAL** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (ram, 0xc815b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x72cb30` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ec9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x72cb33` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 33 | `0x72cb35` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 34 | `0x72cb35` | **INT_ADD** | `(unique, 0x10000ecd, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 35 | `0x72cb35` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 36 | `0x72cb35` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 37 | `0x72cb35` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000ecd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x72cb3d` | **CBRANCH** | `` | `(ram, 0x72cb81, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x72cb3f` | **INT_ADD** | `(unique, 0x10000ed1, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 40 | `0x72cb3f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x72cb3f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ed1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x72cb42` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x72cb42` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x72cb45` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 45 | `0x72cb45` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 46 | `0x72cb45` | **INT_ADD** | `(unique, 0x10000ed5, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 47 | `0x72cb45` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 48 | `0x72cb45` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 49 | `0x72cb45` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000ed5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x72cb4e` | **CBRANCH** | `` | `(ram, 0x72cb81, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x72cb52` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x4, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 52 | `0x72cb52` | **CBRANCH** | `` | `(ram, 0x72cb78, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x72cb58` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x1c, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 54 | `0x72cb5a` | **COPY** | `(unique, 0x10000db1, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x72cb60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x72cb60` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000db1, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x72cb60` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x72cb60` | **MULTIEQUAL** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (ram, 0xc815b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x72cb60` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x72cb63` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 61 | `0x72cb63` | **INDIRECT** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x72cb63` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x72cb66` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 64 | `0x72cb68` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 65 | `0x72cb68` | **INDIRECT** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x72cb68` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x72cb6b` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x72cb6e` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 69 | `0x72cb6e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 70 | `0x72cb6f` | **CBRANCH** | `` | `(ram, 0x72cb60, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x72cb71` | **INT_ADD** | `(unique, 0x10000ed9, 4)` | `(register, 0x14, 4), (const, 0xc, 4)` | Integer addition |
| 72 | `0x72cb71` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x72cb71` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ed9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x72cb78` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 75 | `0x72cb78` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x72cb78` | **MULTIEQUAL** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (ram, 0xc815b8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 77 | `0x72cb79` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 78 | `0x72cb7a` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 79 | `0x72cb7b` | **INT_ADD** | `(unique, 0x10000edd, 4)` | `(register, 0x14, 4), (const, 0xc, 4)` | Integer addition |
| 80 | `0x72cb7b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 4)` | Store value to memory address |
| 81 | `0x72cb7b` | **INDIRECT** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x72cb7b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000edd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x72cb7e` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 84 | `0x72cb81` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 85 | `0x72cb81` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x72cb81` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x72cb81` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x72cb81` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x72cb81` | **MULTIEQUAL** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (ram, 0xc815b8, 4), (ram, 0xc815b8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 90 | `0x72cb82` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 91 | `0x72cb87` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (register, 0xc, 4)` | Signed integer less-than (<) |
| 92 | `0x72cb87` | **CBRANCH** | `` | `(ram, 0x72cb30, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x72cb8d` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x10000ee1, 4), (const, 0x1, 4)` | Integer addition |
| 94 | `0x72cb8d` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x72cb8d` | **MULTIEQUAL** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (ram, 0xc815b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x72cb8d` | **CAST** | `(unique, 0x10000ee1, 4)` | `(stack, 0x34, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x72cb8e` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 98 | `0x72cb91` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 99 | `0x72cba1` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000ee5, 4), (unique, 0x6600, 4)` | Signed integer less-than (<) |
| 100 | `0x72cba1` | **CBRANCH** | `` | `(ram, 0x72cb23, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 101 | `0x72cba1` | **COPY** | `(unique, 0x10000e81, 4)` | `(unique, 0x10000ee9, 4)` | Direct copy/assignment of a value |
| 102 | `0x72cba1` | **CAST** | `(unique, 0x10000ee5, 4)` | `(stack, 0x34, 4)` | Type cast without changing bit representation |
| 103 | `0x72cba1` | **CAST** | `(unique, 0x10000ee9, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x72cba3` | **INT_ADD** | `(unique, 0x10000eed, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 105 | `0x72cba3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x72cba3` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x72cba3` | **MULTIEQUAL** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (ram, 0xc815b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x72cba3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000eed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x72cba6` | **INT_ADD** | `(unique, 0x10000ef1, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 110 | `0x72cba6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x72cba6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ef1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x72cba9` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 113 | `0x72cbac` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x72cbb1` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x72cbb6` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x3, 4), (unique, 0x6600, 4)` | Signed integer less-than (<) |
| 116 | `0x72cbb6` | **CBRANCH** | `` | `(ram, 0x72cc11, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x72cbb8` | **COPY** | `(register, 0x8, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x72cbbd` | **INT_ADD** | `(unique, 0x10000ef5, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 119 | `0x72cbbd` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000ef5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x72cbc0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 121 | `0x72cbc0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x72cbc0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x72cbc0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x72cbc0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x72cbc0` | **MULTIEQUAL** | `(unique, 0x1000018f, 4)` | `(unique, 0xa900, 4), (unique, 0x100001bb, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x72cbc0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 127 | `0x72cbc5` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x1000018f, 4)` | Floating-point less-than |
| | | | | | |
| 128 | `0x72cbc8` | **CBRANCH** | `` | `(ram, 0x72cbd1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 129 | `0x72cbc8` | **COPY** | `(unique, 0x10000e41, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x72cbce` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 131 | `0x72cbce` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 132 | `0x72cbce` | **COPY** | `(unique, 0x10000e45, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x72cbd1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 134 | `0x72cbd1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000e41, 4), (unique, 0x10000e45, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x72cbd1` | **MULTIEQUAL** | `(unique, 0x10000193, 4)` | `(unique, 0x1000018f, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 136 | `0x72cbd5` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x10000193, 4)` | Floating-point less-than |
| | | | | | |
| 137 | `0x72cbd8` | **CBRANCH** | `` | `(ram, 0x72cbe1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x72cbdc` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xfffffffe, 4)` | Integer addition |
| | | | | | |
| 139 | `0x72cbdf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 140 | `0x72cbe1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 141 | `0x72cbe1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x72cbe1` | **MULTIEQUAL** | `(unique, 0x10000197, 4)` | `(unique, 0x10000193, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x72cbe1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 144 | `0x72cbe6` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x10000197, 4)` | Floating-point less-than |
| | | | | | |
| 145 | `0x72cbe9` | **CBRANCH** | `` | `(ram, 0x72cbf3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x72cbed` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 147 | `0x72cbf0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 148 | `0x72cbf0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 149 | `0x72cbf3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 150 | `0x72cbf3` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x72cbf3` | **MULTIEQUAL** | `(unique, 0x1000019b, 4)` | `(unique, 0x10000197, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x72cbf3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 153 | `0x72cbf8` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x1000019b, 4)` | Floating-point less-than |
| | | | | | |
| 154 | `0x72cbfb` | **CBRANCH** | `` | `(ram, 0x72cc04, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 155 | `0x72cbfb` | **COPY** | `(unique, 0x10000e29, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 156 | `0x72cc01` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 157 | `0x72cc01` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 158 | `0x72cc01` | **COPY** | `(unique, 0x10000e2d, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x72cc04` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 160 | `0x72cc04` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000e29, 4), (unique, 0x10000e2d, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x72cc04` | **MULTIEQUAL** | `(unique, 0x100001bb, 4)` | `(unique, 0x1000019b, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 162 | `0x72cc07` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 163 | `0x72cc0a` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 164 | `0x72cc0f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x8, 4), (register, 0xc, 4)` | Signed integer less-than (<) |
| 165 | `0x72cc0f` | **CBRANCH** | `` | `(ram, 0x72cbc0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 166 | `0x72cc11` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x72cc11` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x72cc11` | **MULTIEQUAL** | `(unique, 0x1000018b, 4)` | `(unique, 0xa900, 4), (unique, 0x100001bb, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 169 | `0x72cc13` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x18, 4), (register, 0xc, 4)` | Signed integer less-than (<) |
| 170 | `0x72cc13` | **CBRANCH** | `` | `(ram, 0x72cc37, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 171 | `0x72cc15` | **INT_ADD** | `(unique, 0x10000ef9, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 172 | `0x72cc15` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 173 | `0x72cc15` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ef9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x72cc18` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 175 | `0x72cc18` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 176 | `0x72cc18` | **INT_ADD** | `(unique, 0x10000efd, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 177 | `0x72cc18` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000efd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x72cc20` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 179 | `0x72cc20` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x7400, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x72cc20` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x72cc20` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x72cc20` | **MULTIEQUAL** | `(unique, 0x100001c3, 4)` | `(unique, 0x1000018b, 4), (unique, 0x100001cb, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 183 | `0x72cc24` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x100001c3, 4)` | Floating-point less-than |
| | | | | | |
| 184 | `0x72cc27` | **CBRANCH** | `` | `(ram, 0x72cc2f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 185 | `0x72cc27` | **COPY** | `(unique, 0x10000e39, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 186 | `0x72cc2d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 187 | `0x72cc2d` | **COPY** | `(unique, 0x10000e3d, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 188 | `0x72cc2f` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| 189 | `0x72cc2f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000e39, 4), (unique, 0x10000e3d, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x72cc2f` | **MULTIEQUAL** | `(unique, 0x100001cb, 4)` | `(unique, 0x100001c3, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 191 | `0x72cc30` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 192 | `0x72cc35` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (register, 0xc, 4)` | Signed integer less-than (<) |
| 193 | `0x72cc35` | **CBRANCH** | `` | `(ram, 0x72cc20, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x72cc37` | **INT_ADD** | `(unique, 0x10000f01, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 195 | `0x72cc37` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 196 | `0x72cc37` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x72cc37` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f01, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x72cc3c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer multiplication |
| 199 | `0x72cc3c` | **INT_ADD** | `(unique, 0x10000f05, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 200 | `0x72cc3c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 201 | `0x72cc3c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000f05, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x72cc3f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x1, 1)` | Store value to memory address |
| 203 | `0x72cc3f` | **INDIRECT** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x72cc3f` | **PTRSUB** | `(unique, 0x10000994, 4)` | `(register, 0x10, 4), (const, 0x38, 4)` | Pointer subtraction or struct field offset access |
| 205 | `0x72cc3f` | **INT_ADD** | `(unique, 0x10000f0d, 4)` | `(unique, 0x10000f09, 4), (register, 0x1c, 4)` | Integer addition |
| 206 | `0x72cc3f` | **CAST** | `(unique, 0x10000f09, 4)` | `(unique, 0x10000994, 4)` | Type cast without changing bit representation |
| 207 | `0x72cc3f` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000f0d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x72cc44` | **SUBPIECE** | `(stack, 0x38, 4)` | `(stack, 0x38, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 209 | `0x72cc48` | **COPY** | `(stack, 0x40, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 210 | `0x72cc4c` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 211 | `0x72cc4c` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer multiplication |
| 212 | `0x72cc4c` | **INT_ADD** | `(unique, 0x10000f11, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 213 | `0x72cc4c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 214 | `0x72cc4c` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000f11, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x72cc50` | **COPY** | `(stack, 0x20, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 216 | `0x72cc58` | **COPY** | `(stack, 0x44, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 217 | `0x72cc5c` | **COPY** | `(stack, 0x30, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 218 | `0x72cc5c` | **COPY** | `(unique, 0x10000dcd, 4)` | `(stack, 0x38, 4)` | Direct copy/assignment of a value |
| 219 | `0x72cc5c` | **COPY** | `(unique, 0x10000e31, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 220 | `0x72cc64` | **INT_ADD** | `(unique, 0x10000f15, 4)` | `(register, 0x14, 4), (const, 0xc, 4)` | Integer addition |
| 221 | `0x72cc64` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 222 | `0x72cc64` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000dcd, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x72cc64` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000e31, 4), (unique, 0x10000e35, 4)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x72cc64` | **MULTIEQUAL** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (ram, 0xc815b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x72cc64` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x72cc64` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (unique, 0x1000023b, 4)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x72cc64` | **MULTIEQUAL** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (stack, 0x38, 8)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x72cc64` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x72cc64` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x72cc64` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f15, 4)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x72cc67` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 232 | `0x72cc6b` | **COPY** | `(stack, 0x34, 4)` | `(const, 0x47c34ff3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 233 | `0x72cc73` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 234 | `0x72cc73` | **CBRANCH** | `` | `(ram, 0x72cd14, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 235 | `0x72cc80` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (register, 0x1c, 4)` | Integer inequality comparison (!=) |
| 236 | `0x72cc80` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x72cc80` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x72cc80` | **MULTIEQUAL** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (ram, 0xc815b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x72cc80` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x72cc80` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x72cc80` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x72cc80` | **MULTIEQUAL** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (stack, 0x38, 8)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x72cc80` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x72cc80` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 245 | `0x72cc82` | **CBRANCH** | `` | `(ram, 0x72cd08, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 246 | `0x72cc82` | **COPY** | `(unique, 0x10000dc5, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 247 | `0x72cc88` | **INT_ADD** | `(unique, 0x10000f19, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 248 | `0x72cc88` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 249 | `0x72cc88` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f19, 4)` | Type cast without changing bit representation |
| | | | | | |
| 250 | `0x72cc8b` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 251 | `0x72cc8b` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 252 | `0x72cc8b` | **INT_ADD** | `(unique, 0x10000f1d, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 253 | `0x72cc8b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 254 | `0x72cc8b` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000f1d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x72cc92` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 256 | `0x72cc92` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer multiplication |
| 257 | `0x72cc92` | **INT_ADD** | `(unique, 0x10000f21, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 258 | `0x72cc92` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 259 | `0x72cc92` | **FLOAT_SUB** | `(unique, 0x10000207, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 260 | `0x72cc92` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000f21, 4)` | Type cast without changing bit representation |
| | | | | | |
| 261 | `0x72cc9a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 262 | `0x72cc9a` | **INT_ADD** | `(unique, 0x10000f25, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 263 | `0x72cc9a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 264 | `0x72cc9a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000f25, 4)` | Type cast without changing bit representation |
| | | | | | |
| 265 | `0x72cc9d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer multiplication |
| 266 | `0x72cc9d` | **INT_ADD** | `(unique, 0x10000f29, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 267 | `0x72cc9d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 268 | `0x72cc9d` | **FLOAT_SUB** | `(unique, 0x10000217, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 269 | `0x72cc9d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000f29, 4)` | Type cast without changing bit representation |
| | | | | | |
| 270 | `0x72cca3` | **CALL** | `(unique, 0x10000f2d, 10)` | `(ram, 0x53cc70, 8), (unique, 0x10000217, 4), (unique, 0x1...` | Direct function call |
| 271 | `0x72cca3` | **INDIRECT** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x72cca3` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x72cca3` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x72cca3` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x72cca3` | **INDIRECT** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x72cca3` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x72cca3` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x72cca3` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000f2d, 10)` | Type cast without changing bit representation |
| | | | | | |
| 279 | `0x72cca8` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(stack, 0x30, 4)` | P-code operation |
| 280 | `0x72cca8` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 281 | `0x72ccaf` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x0, 4)` | P-code operation |
| 282 | `0x72ccaf` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 283 | `0x72ccba` | **CBRANCH** | `` | `(ram, 0x72ccd3, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 284 | `0x72ccc0` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 285 | `0x72ccc0` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 286 | `0x72ccc0` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 287 | `0x72ccc6` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x0, 4)` | P-code operation |
| 288 | `0x72ccc6` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 289 | `0x72ccd1` | **CBRANCH** | `` | `(ram, 0x72ccc0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 290 | `0x72ccd3` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 291 | `0x72ccd3` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4200, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| 292 | `0x72ccd3` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 293 | `0x72ccde` | **CBRANCH** | `` | `(ram, 0x72ccf3, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 294 | `0x72cce0` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 295 | `0x72cce0` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 296 | `0x72cce0` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 297 | `0x72cce6` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 298 | `0x72cce6` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4200, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 299 | `0x72ccf1` | **CBRANCH** | `` | `(ram, 0x72cce0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 300 | `0x72ccf3` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(stack, 0x34, 4)` | P-code operation |
| 301 | `0x72ccf3` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| 302 | `0x72ccf3` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 303 | `0x72ccfc` | **CBRANCH** | `` | `(ram, 0x72cd06, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 304 | `0x72ccfe` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 305 | `0x72cd04` | **BRANCH** | `` | `(ram, 0x72cd08, 1)` | Unconditional jump to target address |
| 306 | `0x72cd04` | **COPY** | `(unique, 0x10000dc9, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 307 | `0x72cd08` | **INT_ADD** | `(unique, 0x10000f37, 4)` | `(register, 0x14, 4), (const, 0xc, 4)` | Integer addition |
| 308 | `0x72cd08` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 309 | `0x72cd08` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000dc5, 4), (unique, 0x10000dc9, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x72cd08` | **MULTIEQUAL** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (ram, 0xc815b8, 4), (ram, 0xc815b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x72cd08` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x72cd08` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x72cd08` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (unique, 0xa900, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x72cd08` | **MULTIEQUAL** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (stack, 0x38, 8), (stack, 0x38, 8)` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x72cd08` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x72cd08` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x72cd08` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f37, 4)` | Type cast without changing bit representation |
| | | | | | |
| 318 | `0x72cd0b` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 319 | `0x72cd0e` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 320 | `0x72cd0e` | **CBRANCH** | `` | `(ram, 0x72cc80, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 321 | `0x72cd14` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 322 | `0x72cd14` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x72cd14` | **MULTIEQUAL** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (ram, 0xc815b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x72cd14` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x72cd14` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x72cd14` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x72cd14` | **MULTIEQUAL** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (stack, 0x38, 8)` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x72cd14` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x72cd14` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x72cd14` | **PTRSUB** | `(unique, 0x100009a4, 4)` | `(register, 0x10, 4), (const, 0x38, 4)` | Pointer subtraction or struct field offset access |
| 331 | `0x72cd14` | **INT_ADD** | `(unique, 0x10000f3f, 4)` | `(unique, 0x10000f3b, 4), (register, 0xc, 4)` | Integer addition |
| 332 | `0x72cd14` | **CAST** | `(unique, 0x10000f3b, 4)` | `(unique, 0x100009a4, 4)` | Type cast without changing bit representation |
| 333 | `0x72cd14` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000f3f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 334 | `0x72cd18` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 335 | `0x72cd1a` | **CBRANCH** | `` | `(ram, 0x72cd4f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 336 | `0x72cd1c` | **INT_ADD** | `(unique, 0x1000119b, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 337 | `0x72cd1c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 338 | `0x72cd1c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000119b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 339 | `0x72cd27` | **FLOAT_ADD** | `(unique, 0x1000023b, 4)` | `(stack, 0x34, 4), (stack, 0x30, 4)` | Floating-point addition |
| | | | | | |
| 340 | `0x72cd2b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 341 | `0x72cd2b` | **INT_ADD** | `(unique, 0x1000119f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 342 | `0x72cd2b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 343 | `0x72cd2b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000119f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 344 | `0x72cd2e` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 345 | `0x72cd2e` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 346 | `0x72cd2e` | **INT_ADD** | `(unique, 0x100011a3, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 347 | `0x72cd2e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 348 | `0x72cd2e` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100011a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 349 | `0x72cd32` | **INT_MULT** | `(unique, 0x7200, 4)` | `(stack, 0x20, 4), (const, 0x8, 4)` | Integer multiplication |
| 350 | `0x72cd32` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 351 | `0x72cd32` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x72cd32` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x72cd32` | **PTRSUB** | `(unique, 0x100009b4, 4)` | `(register, 0x10, 4), (const, 0x40, 4)` | Pointer subtraction or struct field offset access |
| 354 | `0x72cd32` | **INT_ADD** | `(unique, 0x100011ab, 4)` | `(unique, 0x100011a7, 4), (unique, 0x7200, 4)` | Integer addition |
| 355 | `0x72cd32` | **CAST** | `(unique, 0x100011a7, 4)` | `(unique, 0x100009b4, 4)` | Type cast without changing bit representation |
| 356 | `0x72cd32` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100011ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 357 | `0x72cd3a` | **INT_MULT** | `(unique, 0x7200, 4)` | `(stack, 0x20, 4), (const, 0x8, 4)` | Integer multiplication |
| 358 | `0x72cd3a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 359 | `0x72cd3a` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x72cd3a` | **PTRSUB** | `(unique, 0x100009c4, 4)` | `(register, 0x10, 4), (const, 0x44, 4)` | Pointer subtraction or struct field offset access |
| 361 | `0x72cd3a` | **INT_ADD** | `(unique, 0x100011b3, 4)` | `(unique, 0x100011af, 4), (unique, 0x7200, 4)` | Integer addition |
| 362 | `0x72cd3a` | **CAST** | `(unique, 0x100011af, 4)` | `(unique, 0x100009c4, 4)` | Type cast without changing bit representation |
| 363 | `0x72cd3a` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100011b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 364 | `0x72cd3e` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x20, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 365 | `0x72cd3f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x1, 1)` | Store value to memory address |
| 366 | `0x72cd3f` | **INDIRECT** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x72cd3f` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x72cd3f` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x72cd3f` | **PTRSUB** | `(unique, 0x100009d4, 4)` | `(register, 0x10, 4), (const, 0x38, 4)` | Pointer subtraction or struct field offset access |
| 370 | `0x72cd3f` | **INT_ADD** | `(unique, 0x100011bb, 4)` | `(unique, 0x100011b7, 4), (register, 0xc, 4)` | Integer addition |
| 371 | `0x72cd3f` | **CAST** | `(unique, 0x100011b7, 4)` | `(unique, 0x100009d4, 4)` | Type cast without changing bit representation |
| 372 | `0x72cd3f` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100011bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 373 | `0x72cd4a` | **BRANCH** | `` | `(ram, 0x72cc64, 1)` | Unconditional jump to target address |
| 374 | `0x72cd4a` | **COPY** | `(unique, 0x10000e35, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 375 | `0x72cd56` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x2, 4), (stack, 0x20, 4)` | Signed integer less-than (<) |
| 376 | `0x72cd56` | **CBRANCH** | `` | `(ram, 0x72d5ca, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 377 | `0x72cd64` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x20, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 378 | `0x72cd67` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 379 | `0x72cd6c` | **COPY** | `(stack, 0x18, 4)` | `(stack, 0x44, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 380 | `0x72cd70` | **COPY** | `(stack, 0x10, 4)` | `(const, 0x270f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 381 | `0x72cd78` | **COPY** | `(stack, 0xc, 4)` | `(const, 0xffffd8f1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 382 | `0x72cd80` | **COPY** | `(register, 0x4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 383 | `0x72cd85` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x3, 4), (unique, 0x6600, 4)` | Signed integer less-than (<) |
| 384 | `0x72cd85` | **CBRANCH** | `` | `(ram, 0x72ce50, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 385 | `0x72cd85` | **COPY** | `(unique, 0x10000eb1, 4)` | `(stack, 0x44, 4)` | Direct copy/assignment of a value |
| 386 | `0x72cd85` | **COPY** | `(unique, 0x10000eb5, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 387 | `0x72cd8b` | **COPY** | `(register, 0x8, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 388 | `0x72cd90` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 389 | `0x72cd90` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 390 | `0x72cd90` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x72cd90` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x72cd90` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x72cd90` | **MULTIEQUAL** | `(unique, 0x1000024f, 4)` | `(unique, 0x10000eb1, 4), (unique, 0x1000029b, 4)` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x72cd90` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x72cd90` | **PTRSUB** | `(unique, 0x100009e4, 4)` | `(register, 0x10, 4), (const, 0x44, 4)` | Pointer subtraction or struct field offset access |
| 396 | `0x72cd90` | **INT_ADD** | `(unique, 0x10000f47, 4)` | `(unique, 0x10000f43, 4), (unique, 0x7200, 4)` | Integer addition |
| 397 | `0x72cd90` | **CAST** | `(unique, 0x10000f43, 4)` | `(unique, 0x100009e4, 4)` | Type cast without changing bit representation |
| 398 | `0x72cd90` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000f47, 4)` | Type cast without changing bit representation |
| | | | | | |
| 399 | `0x72cd96` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000024f, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 400 | `0x72cd99` | **CBRANCH** | `` | `(ram, 0x72cda5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 401 | `0x72cd9f` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 402 | `0x72cd9f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 403 | `0x72cd9f` | **PTRSUB** | `(unique, 0x100009f4, 4)` | `(register, 0x10, 4), (const, 0x44, 4)` | Pointer subtraction or struct field offset access |
| 404 | `0x72cd9f` | **INT_ADD** | `(unique, 0x10000f5f, 4)` | `(unique, 0x10000f5b, 4), (unique, 0x7200, 4)` | Integer addition |
| 405 | `0x72cd9f` | **CAST** | `(unique, 0x10000f5b, 4)` | `(unique, 0x100009f4, 4)` | Type cast without changing bit representation |
| 406 | `0x72cd9f` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000f5f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 407 | `0x72cda3` | **BRANCH** | `` | `(ram, 0x72cdbc, 1)` | Unconditional jump to target address |
| 408 | `0x72cda3` | **COPY** | `(unique, 0x10000e25, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 409 | `0x72cda5` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 410 | `0x72cda5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 411 | `0x72cda5` | **PTRSUB** | `(unique, 0x10000a04, 4)` | `(register, 0x10, 4), (const, 0x44, 4)` | Pointer subtraction or struct field offset access |
| 412 | `0x72cda5` | **INT_ADD** | `(unique, 0x10000f4f, 4)` | `(unique, 0x10000f4b, 4), (unique, 0x7200, 4)` | Integer addition |
| 413 | `0x72cda5` | **CAST** | `(unique, 0x10000f4b, 4)` | `(unique, 0x10000a04, 4)` | Type cast without changing bit representation |
| 414 | `0x72cda5` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000f4f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 415 | `0x72cdaf` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 416 | `0x72cdb2` | **CBRANCH** | `` | `(ram, 0x72cdbc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 417 | `0x72cdb4` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 418 | `0x72cdb4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 419 | `0x72cdb4` | **PTRSUB** | `(unique, 0x10000a14, 4)` | `(register, 0x10, 4), (const, 0x44, 4)` | Pointer subtraction or struct field offset access |
| 420 | `0x72cdb4` | **INT_ADD** | `(unique, 0x10000f57, 4)` | `(unique, 0x10000f53, 4), (unique, 0x7200, 4)` | Integer addition |
| 421 | `0x72cdb4` | **CAST** | `(unique, 0x10000f53, 4)` | `(unique, 0x10000a14, 4)` | Type cast without changing bit representation |
| 422 | `0x72cdb4` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000f57, 4)` | Type cast without changing bit representation |
| | | | | | |
| 423 | `0x72cdbc` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 424 | `0x72cdbc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000f63, 4)` | Load value from memory address |
| 425 | `0x72cdbc` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000e25, 4), (register, 0x1c, 4), (register, ...` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x72cdbc` | **MULTIEQUAL** | `(unique, 0x1000025b, 4)` | `(unique, 0xa900, 4), (unique, 0x1000024f, 4), (unique, 0x...` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x72cdbc` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x72cdbc` | **PTRSUB** | `(unique, 0x10000a24, 4)` | `(register, 0x10, 4), (const, 0x4c, 4)` | Pointer subtraction or struct field offset access |
| 429 | `0x72cdbc` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000a24, 4), (unique, 0x7200, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 430 | `0x72cdbc` | **CAST** | `(unique, 0x10000f63, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 431 | `0x72cdc2` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000025b, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 432 | `0x72cdc5` | **CBRANCH** | `` | `(ram, 0x72cdd2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 433 | `0x72cdc9` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xfffffffe, 4)` | Integer addition |
| | | | | | |
| 434 | `0x72cdcc` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 435 | `0x72cdcc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000f6f, 4)` | Load value from memory address |
| 436 | `0x72cdcc` | **PTRSUB** | `(unique, 0x10000a34, 4)` | `(register, 0x10, 4), (const, 0x4c, 4)` | Pointer subtraction or struct field offset access |
| 437 | `0x72cdcc` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000a34, 4), (unique, 0x7200, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 438 | `0x72cdcc` | **CAST** | `(unique, 0x10000f6f, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 439 | `0x72cdd0` | **BRANCH** | `` | `(ram, 0x72cde9, 1)` | Unconditional jump to target address |
| | | | | | |
| 440 | `0x72cdd2` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 441 | `0x72cdd2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000f67, 4)` | Load value from memory address |
| 442 | `0x72cdd2` | **PTRSUB** | `(unique, 0x10000a44, 4)` | `(register, 0x10, 4), (const, 0x4c, 4)` | Pointer subtraction or struct field offset access |
| 443 | `0x72cdd2` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000a44, 4), (unique, 0x7200, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 444 | `0x72cdd2` | **CAST** | `(unique, 0x10000f67, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 445 | `0x72cddc` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 446 | `0x72cddf` | **CBRANCH** | `` | `(ram, 0x72cde9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 447 | `0x72cde1` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 448 | `0x72cde1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000f6b, 4)` | Load value from memory address |
| 449 | `0x72cde1` | **PTRSUB** | `(unique, 0x10000a54, 4)` | `(register, 0x10, 4), (const, 0x4c, 4)` | Pointer subtraction or struct field offset access |
| 450 | `0x72cde1` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000a54, 4), (unique, 0x7200, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 451 | `0x72cde1` | **CAST** | `(unique, 0x10000f6b, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 452 | `0x72cde9` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 453 | `0x72cde9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000f73, 4)` | Load value from memory address |
| 454 | `0x72cde9` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x72cde9` | **MULTIEQUAL** | `(unique, 0x10000267, 4)` | `(unique, 0xa900, 4), (unique, 0x1000025b, 4), (unique, 0x...` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x72cde9` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x72cde9` | **PTRSUB** | `(unique, 0x10000a64, 4)` | `(register, 0x10, 4), (const, 0x54, 4)` | Pointer subtraction or struct field offset access |
| 458 | `0x72cde9` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000a64, 4), (unique, 0x7200, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 459 | `0x72cde9` | **CAST** | `(unique, 0x10000f73, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 460 | `0x72cdef` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000267, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 461 | `0x72cdf2` | **CBRANCH** | `` | `(ram, 0x72cdff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 462 | `0x72cdf6` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 463 | `0x72cdf9` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 464 | `0x72cdf9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000f7f, 4)` | Load value from memory address |
| 465 | `0x72cdf9` | **PTRSUB** | `(unique, 0x10000a74, 4)` | `(register, 0x10, 4), (const, 0x54, 4)` | Pointer subtraction or struct field offset access |
| 466 | `0x72cdf9` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000a74, 4), (unique, 0x7200, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 467 | `0x72cdf9` | **CAST** | `(unique, 0x10000f7f, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 468 | `0x72cdfd` | **BRANCH** | `` | `(ram, 0x72ce16, 1)` | Unconditional jump to target address |
| | | | | | |
| 469 | `0x72cdff` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 470 | `0x72cdff` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000f77, 4)` | Load value from memory address |
| 471 | `0x72cdff` | **PTRSUB** | `(unique, 0x10000a84, 4)` | `(register, 0x10, 4), (const, 0x54, 4)` | Pointer subtraction or struct field offset access |
| 472 | `0x72cdff` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000a84, 4), (unique, 0x7200, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 473 | `0x72cdff` | **CAST** | `(unique, 0x10000f77, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 474 | `0x72ce09` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 475 | `0x72ce0c` | **CBRANCH** | `` | `(ram, 0x72ce16, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 476 | `0x72ce0e` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 477 | `0x72ce0e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000f7b, 4)` | Load value from memory address |
| 478 | `0x72ce0e` | **PTRSUB** | `(unique, 0x10000a94, 4)` | `(register, 0x10, 4), (const, 0x54, 4)` | Pointer subtraction or struct field offset access |
| 479 | `0x72ce0e` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000a94, 4), (unique, 0x7200, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 480 | `0x72ce0e` | **CAST** | `(unique, 0x10000f7b, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 481 | `0x72ce16` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 482 | `0x72ce16` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000f83, 4)` | Load value from memory address |
| 483 | `0x72ce16` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x72ce16` | **MULTIEQUAL** | `(unique, 0x10000273, 4)` | `(unique, 0xa900, 4), (unique, 0x10000267, 4), (unique, 0x...` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x72ce16` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x72ce16` | **PTRSUB** | `(unique, 0x10000aa4, 4)` | `(register, 0x10, 4), (const, 0x5c, 4)` | Pointer subtraction or struct field offset access |
| 487 | `0x72ce16` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000aa4, 4), (unique, 0x7200, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 488 | `0x72ce16` | **CAST** | `(unique, 0x10000f83, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 489 | `0x72ce1c` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000273, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 490 | `0x72ce1f` | **CBRANCH** | `` | `(ram, 0x72ce2b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 491 | `0x72ce25` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 492 | `0x72ce25` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000f8f, 4)` | Load value from memory address |
| 493 | `0x72ce25` | **PTRSUB** | `(unique, 0x10000ab4, 4)` | `(register, 0x10, 4), (const, 0x5c, 4)` | Pointer subtraction or struct field offset access |
| 494 | `0x72ce25` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000ab4, 4), (unique, 0x7200, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 495 | `0x72ce25` | **CAST** | `(unique, 0x10000f8f, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 496 | `0x72ce29` | **BRANCH** | `` | `(ram, 0x72ce42, 1)` | Unconditional jump to target address |
| 497 | `0x72ce29` | **COPY** | `(unique, 0x10000e1d, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 498 | `0x72ce2b` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 499 | `0x72ce2b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000f87, 4)` | Load value from memory address |
| 500 | `0x72ce2b` | **PTRSUB** | `(unique, 0x10000ac4, 4)` | `(register, 0x10, 4), (const, 0x5c, 4)` | Pointer subtraction or struct field offset access |
| 501 | `0x72ce2b` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000ac4, 4), (unique, 0x7200, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 502 | `0x72ce2b` | **CAST** | `(unique, 0x10000f87, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 503 | `0x72ce35` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 504 | `0x72ce38` | **CBRANCH** | `` | `(ram, 0x72ce42, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 505 | `0x72ce3a` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 506 | `0x72ce3a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000f8b, 4)` | Load value from memory address |
| 507 | `0x72ce3a` | **PTRSUB** | `(unique, 0x10000ad4, 4)` | `(register, 0x10, 4), (const, 0x5c, 4)` | Pointer subtraction or struct field offset access |
| 508 | `0x72ce3a` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000ad4, 4), (unique, 0x7200, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 509 | `0x72ce3a` | **CAST** | `(unique, 0x10000f8b, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 510 | `0x72ce42` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 511 | `0x72ce42` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000e1d, 4), (register, 0x1c, 4), (register, ...` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x72ce42` | **MULTIEQUAL** | `(unique, 0x1000029b, 4)` | `(unique, 0xa900, 4), (unique, 0x10000273, 4), (unique, 0x...` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x72ce42` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 514 | `0x72ce45` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 515 | `0x72ce4a` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x8, 4), (stack, 0x20, 4)` | Signed integer less-than (<) |
| 516 | `0x72ce4a` | **CBRANCH** | `` | `(ram, 0x72cd90, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 517 | `0x72ce52` | **INT_SLESS** | `(unique, 0x100008ec, 1)` | `(unique, 0x100008ed, 4), (stack, 0x20, 4)` | Signed integer less-than (<) |
| 518 | `0x72ce52` | **CBRANCH** | `` | `(ram, 0x72ce85, 1), (unique, 0x100008ec, 1)` | Conditional branch based on boolean condition |
| 519 | `0x72ce52` | **MULTIEQUAL** | `(unique, 0x100008ed, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x72ce52` | **MULTIEQUAL** | `(unique, 0x100008f1, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x72ce52` | **MULTIEQUAL** | `(unique, 0x100008f5, 4)` | `(unique, 0x10000ead, 4), (unique, 0x10000eb1, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x72ce52` | **MULTIEQUAL** | `(unique, 0x100008f9, 4)` | `(stack, 0x18, 4), (unique, 0x10000eb5, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 523 | `0x72ce54` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x100008ed, 4), (const, 0x8, 4)` | Integer multiplication |
| 524 | `0x72ce54` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 525 | `0x72ce54` | **PTRSUB** | `(unique, 0x10000ae4, 4)` | `(register, 0x10, 4), (const, 0x44, 4)` | Pointer subtraction or struct field offset access |
| 526 | `0x72ce54` | **INT_ADD** | `(unique, 0x10000f97, 4)` | `(unique, 0x10000f93, 4), (unique, 0x7200, 4)` | Integer addition |
| 527 | `0x72ce54` | **CAST** | `(unique, 0x10000f93, 4)` | `(unique, 0x10000ae4, 4)` | Type cast without changing bit representation |
| 528 | `0x72ce54` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000f97, 4)` | Type cast without changing bit representation |
| | | | | | |
| 529 | `0x72ce5a` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100008f5, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 530 | `0x72ce5d` | **CBRANCH** | `` | `(ram, 0x72ce69, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 531 | `0x72ce63` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x100008ed, 4), (const, 0x8, 4)` | Integer multiplication |
| 532 | `0x72ce63` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 533 | `0x72ce63` | **PTRSUB** | `(unique, 0x10000af4, 4)` | `(register, 0x10, 4), (const, 0x44, 4)` | Pointer subtraction or struct field offset access |
| 534 | `0x72ce63` | **INT_ADD** | `(unique, 0x10000faf, 4)` | `(unique, 0x10000fab, 4), (unique, 0x7200, 4)` | Integer addition |
| 535 | `0x72ce63` | **CAST** | `(unique, 0x10000fab, 4)` | `(unique, 0x10000af4, 4)` | Type cast without changing bit representation |
| 536 | `0x72ce63` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000faf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 537 | `0x72ce67` | **BRANCH** | `` | `(ram, 0x72ce80, 1)` | Unconditional jump to target address |
| 538 | `0x72ce67` | **COPY** | `(unique, 0x10000e21, 4)` | `(unique, 0x100008ed, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 539 | `0x72ce69` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x100008ed, 4), (const, 0x8, 4)` | Integer multiplication |
| 540 | `0x72ce69` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 541 | `0x72ce69` | **PTRSUB** | `(unique, 0x10000b04, 4)` | `(register, 0x10, 4), (const, 0x44, 4)` | Pointer subtraction or struct field offset access |
| 542 | `0x72ce69` | **INT_ADD** | `(unique, 0x10000f9f, 4)` | `(unique, 0x10000f9b, 4), (unique, 0x7200, 4)` | Integer addition |
| 543 | `0x72ce69` | **CAST** | `(unique, 0x10000f9b, 4)` | `(unique, 0x10000b04, 4)` | Type cast without changing bit representation |
| 544 | `0x72ce69` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000f9f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 545 | `0x72ce73` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100008f9, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 546 | `0x72ce76` | **CBRANCH** | `` | `(ram, 0x72ce80, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 547 | `0x72ce78` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x100008ed, 4), (const, 0x8, 4)` | Integer multiplication |
| 548 | `0x72ce78` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 549 | `0x72ce78` | **PTRSUB** | `(unique, 0x10000b14, 4)` | `(register, 0x10, 4), (const, 0x44, 4)` | Pointer subtraction or struct field offset access |
| 550 | `0x72ce78` | **INT_ADD** | `(unique, 0x10000fa7, 4)` | `(unique, 0x10000fa3, 4), (unique, 0x7200, 4)` | Integer addition |
| 551 | `0x72ce78` | **CAST** | `(unique, 0x10000fa3, 4)` | `(unique, 0x10000b14, 4)` | Type cast without changing bit representation |
| 552 | `0x72ce78` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000fa7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 553 | `0x72ce80` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x100008ed, 4), (const, 0x1, 4)` | Integer addition |
| 554 | `0x72ce80` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000e21, 4), (unique, 0x100008f1, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x72ce80` | **MULTIEQUAL** | `(unique, 0x100002ab, 4)` | `(unique, 0xa900, 4), (unique, 0x100008f5, 4), (unique, 0x...` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x72ce80` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(unique, 0x100008f9, 4), (unique, 0x100008f9, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 557 | `0x72ce83` | **COPY** | `(unique, 0x10000ead, 4)` | `(unique, 0x100002ab, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 558 | `0x72ce88` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100008f5, 4)` | P-code operation |
| | | | | | |
| 559 | `0x72ce8b` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 560 | `0x72ce8b` | **INDIRECT** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x72ce8b` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x72ce8b` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x72ce8b` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x72ce8b` | **INDIRECT** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x72ce8b` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x72ce8b` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 567 | `0x72ce90` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 568 | `0x72ce90` | **INDIRECT** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (const, 0x6b9, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x72ce90` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x6b9, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x72ce90` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x6b9, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x72ce90` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x6b9, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x72ce90` | **INDIRECT** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (const, 0x6b9, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x72ce90` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x6b9, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x72ce90` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x6b9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 575 | `0x72ce99` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100008f9, 4)` | P-code operation |
| | | | | | |
| 576 | `0x72cea0` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 577 | `0x72cea0` | **INDIRECT** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (const, 0x6d6, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x72cea0` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x6d6, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x72cea0` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x6d6, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x72cea0` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x6d6, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x72cea0` | **INDIRECT** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (const, 0x6d6, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x72cea0` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x6d6, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x72cea0` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x6d6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 584 | `0x72cea8` | **CALL** | `(unique, 0x10000fb3, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 585 | `0x72cea8` | **INDIRECT** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x72cea8` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x72cea8` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x72cea8` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x72cea8` | **INDIRECT** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x72cea8` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x72cea8` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x72cea8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000fb3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 593 | `0x72ceb7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 594 | `0x72ceb9` | **COPY** | `(unique, 0x10000df5, 4)` | `(unique, 0x100008f1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 595 | `0x72cec0` | **INT_ADD** | `(unique, 0x10000fbb, 4)` | `(unique, 0x10000fb7, 4), (const, 0x1, 4)` | Integer addition |
| 596 | `0x72cec0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 597 | `0x72cec0` | **MULTIEQUAL** | `(unique, 0x10000dfd, 4)` | `(unique, 0x10000df5, 4), (unique, 0x10000df9, 4)` | SSA phi-node: merge values from multiple contro... |
| 598 | `0x72cec0` | **MULTIEQUAL** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (ram, 0xc815b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 599 | `0x72cec0` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x72cec0` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x72cec0` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(register, 0x0, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x72cec0` | **MULTIEQUAL** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (stack, 0x38, 8)` | SSA phi-node: merge values from multiple contro... |
| 603 | `0x72cec0` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x72cec0` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x72cec0` | **COPY** | `(register, 0x18, 4)` | `(unique, 0x10000dfd, 4)` | Direct copy/assignment of a value |
| 606 | `0x72cec0` | **CAST** | `(unique, 0x10000fb7, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 607 | `0x72cec0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000fbb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 608 | `0x72cec3` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 609 | `0x72cec3` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 610 | `0x72cecc` | **CBRANCH** | `` | `(ram, 0x72ced1, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 611 | `0x72cece` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x20, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 612 | `0x72ced1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 613 | `0x72ced1` | **INT2FLOAT** | `(unique, 0x1000033f, 4)` | `(stack, 0x10, 4)` | P-code operation |
| | | | | | |
| 614 | `0x72ced5` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 615 | `0x72ced5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 616 | `0x72ced5` | **PTRSUB** | `(unique, 0x10000b24, 4)` | `(register, 0x10, 4), (const, 0x40, 4)` | Pointer subtraction or struct field offset access |
| 617 | `0x72ced5` | **INT_ADD** | `(unique, 0x10000fc3, 4)` | `(unique, 0x10000fbf, 4), (unique, 0x7200, 4)` | Integer addition |
| 618 | `0x72ced5` | **CAST** | `(unique, 0x10000fbf, 4)` | `(unique, 0x10000b24, 4)` | Type cast without changing bit representation |
| 619 | `0x72ced5` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000fc3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 620 | `0x72cedb` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x1000033f, 4)` | Floating-point less-than |
| | | | | | |
| 621 | `0x72cede` | **CBRANCH** | `` | `(ram, 0x72cefb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 622 | `0x72cee0` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 623 | `0x72cee0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 624 | `0x72cee0` | **PTRSUB** | `(unique, 0x10000b34, 4)` | `(register, 0x10, 4), (const, 0x40, 4)` | Pointer subtraction or struct field offset access |
| 625 | `0x72cee0` | **INT_ADD** | `(unique, 0x10000fcb, 4)` | `(unique, 0x10000fc7, 4), (unique, 0x7200, 4)` | Integer addition |
| 626 | `0x72cee0` | **CAST** | `(unique, 0x10000fc7, 4)` | `(unique, 0x10000b34, 4)` | Type cast without changing bit representation |
| 627 | `0x72cee0` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000fcb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 628 | `0x72cee7` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 629 | `0x72ceea` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 630 | `0x72ceea` | **INDIRECT** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x72ceea` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x72ceea` | **INDIRECT** | `(stack, 0x30, 4)` | `(register, 0x0, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x72ceea` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x72ceea` | **INDIRECT** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (const, 0x76c, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x72ceea` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x72ceea` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 637 | `0x72cef2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 638 | `0x72cef2` | **INDIRECT** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x72cef2` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x72cef2` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x72cef2` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x72cef2` | **INDIRECT** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (const, 0x778, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x72cef2` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x72cef2` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 645 | `0x72cefb` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 646 | `0x72cefb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 647 | `0x72cefb` | **MULTIEQUAL** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (ram, 0xc815b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 648 | `0x72cefb` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 649 | `0x72cefb` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 650 | `0x72cefb` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(register, 0x0, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 651 | `0x72cefb` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 652 | `0x72cefb` | **MULTIEQUAL** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (stack, 0x38, 8)` | SSA phi-node: merge values from multiple contro... |
| 653 | `0x72cefb` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 654 | `0x72cefb` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x72cefb` | **PTRSUB** | `(unique, 0x10000b44, 4)` | `(register, 0x10, 4), (const, 0x44, 4)` | Pointer subtraction or struct field offset access |
| 656 | `0x72cefb` | **INT_ADD** | `(unique, 0x10000fd3, 4)` | `(unique, 0x10000fcf, 4), (unique, 0x7200, 4)` | Integer addition |
| 657 | `0x72cefb` | **CAST** | `(unique, 0x10000fcf, 4)` | `(unique, 0x10000b44, 4)` | Type cast without changing bit representation |
| 658 | `0x72cefb` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000fd3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 659 | `0x72cf02` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 660 | `0x72cf05` | **CALL** | `(unique, 0x10000fd7, 10)` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 661 | `0x72cf05` | **INDIRECT** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x72cf05` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x72cf05` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x72cf05` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x72cf05` | **INDIRECT** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x72cf05` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x72cf05` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x72cf05` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000fd7, 10)` | Type cast without changing bit representation |
| | | | | | |
| 669 | `0x72cf0a` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 670 | `0x72cf0a` | **SUBPIECE** | `(stack, 0x3c, 4)` | `(stack, 0x38, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 671 | `0x72cf0a` | **PIECE** | `(unique, 0x10000fe1, 8)` | `(stack, 0x3c, 4), (unique, 0xa900, 4)` | Concatenate two values into a larger one |
| 672 | `0x72cf0a` | **CAST** | `(stack, 0x38, 8)` | `(unique, 0x10000fe1, 8)` | Type cast without changing bit representation |
| | | | | | |
| 673 | `0x72cf0e` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 674 | `0x72cf0e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 675 | `0x72cf0e` | **PTRSUB** | `(unique, 0x10000b54, 4)` | `(register, 0x10, 4), (const, 0x44, 4)` | Pointer subtraction or struct field offset access |
| 676 | `0x72cf0e` | **INT_ADD** | `(unique, 0x10000fed, 4)` | `(unique, 0x10000fe9, 4), (unique, 0x7200, 4)` | Integer addition |
| 677 | `0x72cf0e` | **CAST** | `(unique, 0x10000fe9, 4)` | `(unique, 0x10000b54, 4)` | Type cast without changing bit representation |
| 678 | `0x72cf0e` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000fed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 679 | `0x72cf12` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 680 | `0x72cf15` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 681 | `0x72cf15` | **INDIRECT** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x72cf15` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x72cf15` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x72cf15` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x72cf15` | **INDIRECT** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x72cf15` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x72cf15` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 688 | `0x72cf1d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 689 | `0x72cf1d` | **INDIRECT** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x72cf1d` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x72cf1d` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x72cf1d` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x72cf1d` | **INDIRECT** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x72cf1d` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x72cf1d` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 696 | `0x72cf28` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 697 | `0x72cf28` | **INDIRECT** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x72cf28` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x72cf28` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x72cf28` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x72cf28` | **INDIRECT** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x72cf28` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x72cf28` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 704 | `0x72cf2d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 705 | `0x72cf2f` | **CBRANCH** | `` | `(ram, 0x72cf3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 706 | `0x72cf3b` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000ff1, 4), (stack, 0x20, 4)` | Signed integer less-than (<) |
| 707 | `0x72cf3b` | **CBRANCH** | `` | `(ram, 0x72cec0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 708 | `0x72cf3b` | **COPY** | `(unique, 0x10000df9, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 709 | `0x72cf3b` | **CAST** | `(unique, 0x10000ff1, 4)` | `(stack, 0x30, 4)` | Type cast without changing bit representation |
| | | | | | |
| 710 | `0x72cf45` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 711 | `0x72cf45` | **COPY** | `(unique, 0x10000e11, 4)` | `(unique, 0x100008f1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 712 | `0x72cf47` | **INT_ADD** | `(unique, 0x10000ff9, 4)` | `(unique, 0x10000ff5, 4), (const, 0x1, 4)` | Integer addition |
| 713 | `0x72cf47` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 714 | `0x72cf47` | **MULTIEQUAL** | `(unique, 0x10000e19, 4)` | `(unique, 0x10000e11, 4), (unique, 0x10000e15, 4)` | SSA phi-node: merge values from multiple contro... |
| 715 | `0x72cf47` | **MULTIEQUAL** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (ram, 0xc815b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 716 | `0x72cf47` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 717 | `0x72cf47` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 718 | `0x72cf47` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 719 | `0x72cf47` | **MULTIEQUAL** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (stack, 0x38, 8)` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x72cf47` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x72cf47` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x72cf47` | **COPY** | `(register, 0x1c, 4)` | `(unique, 0x10000e19, 4)` | Direct copy/assignment of a value |
| 723 | `0x72cf47` | **CAST** | `(unique, 0x10000ff5, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 724 | `0x72cf47` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000ff9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 725 | `0x72cf4a` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 726 | `0x72cf4b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (stack, 0x20, 4)` | Integer equality comparison (==) |
| | | | | | |

---

[Next part →](pcode_2.md)