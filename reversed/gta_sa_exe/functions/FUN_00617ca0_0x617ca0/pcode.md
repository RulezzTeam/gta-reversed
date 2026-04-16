# P-code Listing: `FUN_00617ca0`

> **Function:** `FUN_00617ca0` | **Entry:** `0x617ca0` | **Total ops:** 145

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00734a40` | `0x734a40` | — | [method.md](../FUN_00734a40_0x734a40/method.md) | No |
| `FUN_007c51a0` | `0x7c51a0` | — | [method.md](../FUN_007c51a0_0x7c51a0/method.md) | No |
| `FUN_007c5120` | `0x7c5120` | — | [method.md](../FUN_007c5120_0x7c5120/method.md) | No |
| `FUN_00617460` | `0x617460` | — | [method.md](../FUN_00617460_0x617460/method.md) | No |
| `FUN_006177b0` | `0x6177b0` | — | [method.md](../FUN_006177b0_0x6177b0/method.md) | No |
| `FUN_00617050` | `0x617050` | — | [method.md](../FUN_00617050_0x617050/method.md) | No |
| `operator_new` | `0x821195` | — | [method.md](../operator_new_0x821195/method.md) | No |
| `FUN_00616bd0` | `0x616bd0` | — | [method.md](../FUN_00616bd0_0x616bd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| undefined4 | undefined4 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x617cab` | **INT_ADD** | `(unique, 0x10000114, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1 | `0x617cab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x617cab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000114, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x617cae` | **INT_ADD** | `(unique, 0x10000118, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 4 | `0x617cae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 5 | `0x617cae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000118, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x617cb5` | **INT_ADD** | `(unique, 0x1000011c, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 7 | `0x617cb5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x617cb5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x617cba` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x734a40, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 10 | `0x617cd1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c51a0, 8), (register, 0x0, 4), (stack, 0x14, 4)` | Direct function call |
| | | | | | |
| 11 | `0x617cd9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c5120, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 12 | `0x617cde` | **INT_MULT** | `(register, 0xc, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 13 | `0x617ce1` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0xc, 4)` | Integer addition |
| | | | | | |
| 14 | `0x617ce3` | **INT_ADD** | `(unique, 0x10000120, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 15 | `0x617ce3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 16 | `0x617ce3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000120, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x617cf2` | **INT_NOTEQUAL** | `(unique, 0x10000103, 1)` | `(unique, 0x10000104, 4), (stack, 0x14, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x617cf4` | **INT_ADD** | `(unique, 0x10000124, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 19 | `0x617cf4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 2)` | Store value to memory address |
| 20 | `0x617cf4` | **SUBPIECE** | `(register, 0x0, 2)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 21 | `0x617cf4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000124, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x617cf8` | **CBRANCH** | `` | `(ram, 0x617d57, 1), (unique, 0x10000103, 1)` | Conditional branch based on boolean condition |
| 23 | `0x617cf8` | **MULTIEQUAL** | `(unique, 0x10000104, 4)` | `(stack, 0x4, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x617d05` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x617460, 8)` | Direct function call |
| | | | | | |
| 25 | `0x617d0e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c51a0, 8), (register, 0x0, 4), (unique, 0x100001...` | Direct function call |
| | | | | | |
| 26 | `0x617d1d` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x18, 4), (const, 0x10, 4)` | Integer addition |
| 27 | `0x617d1d` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer multiplication |
| 28 | `0x617d1d` | **INT_ADD** | `(unique, 0x10000128, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 29 | `0x617d1d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 30 | `0x617d1d` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000128, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x617d28` | **CALL** | `` | `(ram, 0x6177b0, 8), (unique, 0x10000104, 4), (unique, 0x1...` | Direct function call |
| | | | | | |
| 32 | `0x617d2d` | **INT_ADD** | `(unique, 0x1000012c, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 33 | `0x617d2d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x617d2d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x617d30` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 4)` | Store value to memory address |
| 36 | `0x617d30` | **PTRSUB** | `(unique, 0x100000df, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| 37 | `0x617d30` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100000df, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x617d34` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 39 | `0x617d36` | **INT_ADD** | `(unique, 0x10000130, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 40 | `0x617d36` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 41 | `0x617d36` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000130, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x617d39` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x617050, 8), (unique, 0x10000104, 4)` | Direct function call |
| | | | | | |
| 43 | `0x617d41` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x28, 4)` | Integer multiplication |
| 44 | `0x617d41` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000cf, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 45 | `0x617d41` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000134, 4)` | Load value from memory address |
| 46 | `0x617d41` | **INT_SEXT** | `(register, 0x1c, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 47 | `0x617d41` | **PTRSUB** | `(unique, 0x100000cf, 4)` | `(const, 0x0, 4), (const, 0x8d26d2, 4)` | Pointer subtraction or struct field offset access |
| 48 | `0x617d41` | **CAST** | `(unique, 0x10000134, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x617d57` | **INT_ADD** | `(unique, 0x10000138, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 50 | `0x617d57` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x617d57` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000138, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x617d5a` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 53 | `0x617d5e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821195, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 54 | `0x617d63` | **INT_ADD** | `(unique, 0x1000013c, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 55 | `0x617d63` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x617d63` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x617d66` | **INT_ADD** | `(unique, 0x10000140, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 58 | `0x617d66` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 59 | `0x617d66` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000140, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x617d6c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x617d70` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 62 | `0x617d70` | **CBRANCH** | `` | `(ram, 0x617d84, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x617d72` | **INT_ADD** | `(unique, 0x10000144, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 64 | `0x617d72` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x617d72` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x617d72` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000144, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x617d75` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 68 | `0x617d75` | **PTRSUB** | `(unique, 0x100000ef, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| 69 | `0x617d75` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100000ef, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x617d79` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 71 | `0x617d79` | **INT_ADD** | `(unique, 0x10000148, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 72 | `0x617d79` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 73 | `0x617d79` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000148, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x617d7c` | **INT_ADD** | `(unique, 0x1000014c, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 75 | `0x617d7c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x617d7c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x617d7f` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 78 | `0x617d82` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 79 | `0x617d82` | **CBRANCH** | `` | `(ram, 0x617d72, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x617d84` | **INT_ADD** | `(unique, 0x10000150, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 81 | `0x617d84` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x617d84` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000150, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x617d87` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x617d8b` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 85 | `0x617d8b` | **CBRANCH** | `` | `(ram, 0x617dee, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x617d90` | **INT_ADD** | `(unique, 0x10000154, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 87 | `0x617d90` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x617d90` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x617d90` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000154, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x617d93` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 91 | `0x617d93` | **INT_ADD** | `(unique, 0x10000158, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 92 | `0x617d93` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 93 | `0x617d93` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000158, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x617d96` | **INT_ADD** | `(unique, 0x1000015c, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 95 | `0x617d96` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x617d96` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x617d9a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x617050, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 98 | `0x617da2` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x28, 4)` | Integer multiplication |
| 99 | `0x617da2` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000d3, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 100 | `0x617da2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000160, 4)` | Load value from memory address |
| 101 | `0x617da2` | **INT_SEXT** | `(register, 0x1c, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 102 | `0x617da2` | **PTRSUB** | `(unique, 0x100000d3, 4)` | `(const, 0x0, 4), (const, 0x8d26d2, 4)` | Pointer subtraction or struct field offset access |
| 103 | `0x617da2` | **CAST** | `(unique, 0x10000160, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x617db0` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0xffffffff, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 105 | `0x617db0` | **CBRANCH** | `` | `(ram, 0x617de6, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x617db2` | **INT_ADD** | `(unique, 0x10000164, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 107 | `0x617db2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 108 | `0x617db2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000164, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x617db5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x617db9` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 111 | `0x617db9` | **CBRANCH** | `` | `(ram, 0x617de6, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x617dbb` | **INT_ADD** | `(unique, 0x10000168, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 113 | `0x617dbb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 114 | `0x617dbb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000168, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x617dbe` | **COPY** | `(unique, 0x10000110, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x617dc0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 117 | `0x617dc0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x617dc0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000110, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 119 | `0x617dc2` | **INT_ADD** | `(unique, 0x1000016c, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 120 | `0x617dc2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 121 | `0x617dc2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer equality comparison (==) |
| 122 | `0x617dc2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x617dc5` | **CBRANCH** | `` | `(ram, 0x617dd4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x617dc7` | **INT_ADD** | `(unique, 0x10000170, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 125 | `0x617dc7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 126 | `0x617dc7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000170, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x617dca` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 128 | `0x617dcb` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 129 | `0x617dd0` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 130 | `0x617dd0` | **CBRANCH** | `` | `(ram, 0x617dc0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x617dd4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 132 | `0x617dd4` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 133 | `0x617dd7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 134 | `0x617dd9` | **CBRANCH** | `` | `(ram, 0x617de6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x617ddb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 136 | `0x617ddb` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 137 | `0x617de1` | **CALL** | `` | `(ram, 0x616bd0, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 138 | `0x617de6` | **INT_ADD** | `(unique, 0x10000174, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 139 | `0x617de6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 140 | `0x617de6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000174, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x617de9` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 142 | `0x617dec` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 143 | `0x617dec` | **CBRANCH** | `` | `(ram, 0x617d90, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x617df8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **CALL** | Direct function call |
| **INT_MULT** | Integer multiplication |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_LEFT** | Left bit shift |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |