# P-code Listing: `FUN_00448ee0`

> **Function:** `FUN_00448ee0` | **Entry:** `0x448ee0` | **Total ops:** 150

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00535300` | `0x535300` | — | [method.md](../FUN_00535300_0x535300/method.md) | No |
| `FUN_00411990` | `0x411990` | — | [method.md](../FUN_00411990_0x411990/method.md) | No |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |
| `FUN_004487d0` | `0x4487d0` | — | [method.md](../FUN_004487d0_0x4487d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| short * | short | — |
| float | float | — |
| undefined4 * | undefined4 | — |
| undefined8 | undefined8 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x448ee8` | **INT_ADD** | `(unique, 0x10000150, 4)` | `(stack, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 1 | `0x448ee8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x448ee8` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 3 | `0x448ee8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000150, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x448eee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 5 | `0x448eee` | **PTRSUB** | `(unique, 0x1000012c, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x448eee` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000012c, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x448ef5` | **INT_ADD** | `(unique, 0x10000154, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 8 | `0x448ef5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x448ef5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000154, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x448ef8` | **INT_ADD** | `(unique, 0x10000158, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 11 | `0x448ef8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x448ef8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000158, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x448f01` | **INT_ADD** | `(unique, 0x1000015c, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 14 | `0x448f01` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x448f01` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x448f04` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x448f06` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x448f0d` | **INT_ADD** | `(unique, 0x10000160, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 19 | `0x448f0d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000160, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x448f10` | **CBRANCH** | `` | `(ram, 0x448f15, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x448f12` | **INT_ADD** | `(unique, 0x10000164, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 22 | `0x448f12` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000164, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x448f15` | **INT_ADD** | `(unique, 0x10000168, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 24 | `0x448f15` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x448f15` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x448f15` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000168, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x448f18` | **FLOAT_SUB** | `(unique, 0x10000030, 4)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 28 | `0x448f1c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 29 | `0x448f23` | **CBRANCH** | `` | `(ram, 0x44902c, 1), (unique, 0x1000011b, 1)` | Conditional branch based on boolean condition |
| 30 | `0x448f23` | **FLOAT_LESSEQUAL** | `(unique, 0x1000011b, 1)` | `(unique, 0x10000030, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 31 | `0x448f29` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x448f2b` | **INT_ADD** | `(unique, 0x1000016c, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 33 | `0x448f2b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x448f2e` | **CBRANCH** | `` | `(ram, 0x448f33, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x448f30` | **INT_ADD** | `(unique, 0x10000170, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 36 | `0x448f30` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000170, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x448f33` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 38 | `0x448f37` | **INT_ADD** | `(unique, 0x10000174, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 39 | `0x448f37` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x448f37` | **FLOAT_ADD** | `(unique, 0x1000004c, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 41 | `0x448f37` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000174, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x448f3a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 43 | `0x448f3a` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0x1000004c, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 44 | `0x448f41` | **CBRANCH** | `` | `(ram, 0x44902c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x448f47` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 46 | `0x448f49` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 47 | `0x448f4c` | **CBRANCH** | `` | `(ram, 0x448f51, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x448f4e` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 49 | `0x448f51` | **INT_ADD** | `(unique, 0x10000178, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 50 | `0x448f51` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x448f51` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x448f51` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000178, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x448f54` | **FLOAT_SUB** | `(unique, 0x10000060, 4)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 54 | `0x448f58` | **INT_ADD** | `(unique, 0x1000017c, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 55 | `0x448f58` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x448f58` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x448f60` | **CBRANCH** | `` | `(ram, 0x44902c, 1), (unique, 0x10000121, 1)` | Conditional branch based on boolean condition |
| 58 | `0x448f60` | **FLOAT_LESSEQUAL** | `(unique, 0x10000121, 1)` | `(unique, 0x10000060, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 59 | `0x448f66` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 60 | `0x448f68` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 61 | `0x448f6b` | **CBRANCH** | `` | `(ram, 0x448f70, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x448f6d` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 63 | `0x448f70` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 64 | `0x448f74` | **INT_ADD** | `(unique, 0x10000180, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 65 | `0x448f74` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x448f74` | **FLOAT_ADD** | `(unique, 0x1000007c, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 67 | `0x448f74` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000180, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x448f77` | **INT_ADD** | `(unique, 0x10000184, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 69 | `0x448f77` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x448f77` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0x1000007c, 4)` | Floating-point less-than-or-equal |
| 71 | `0x448f77` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000184, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x448f7f` | **CBRANCH** | `` | `(ram, 0x44902c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x448f85` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 74 | `0x448f87` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 75 | `0x448f8a` | **CBRANCH** | `` | `(ram, 0x448f8f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x448f8c` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 77 | `0x448f8f` | **INT_ADD** | `(unique, 0x10000188, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 78 | `0x448f8f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x448f8f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x448f8f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000188, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x448f92` | **FLOAT_SUB** | `(unique, 0x10000090, 4)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 82 | `0x448f96` | **INT_ADD** | `(unique, 0x1000018c, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 83 | `0x448f96` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x448f96` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x448f9e` | **CBRANCH** | `` | `(ram, 0x44902c, 1), (unique, 0x10000127, 1)` | Conditional branch based on boolean condition |
| 86 | `0x448f9e` | **FLOAT_LESSEQUAL** | `(unique, 0x10000127, 1)` | `(unique, 0x10000090, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 87 | `0x448fa4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 88 | `0x448fa6` | **CBRANCH** | `` | `(ram, 0x448fad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x448fa8` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 90 | `0x448fab` | **BRANCH** | `` | `(ram, 0x448fb0, 1)` | Unconditional jump to target address |
| | | | | | |
| 91 | `0x448fad` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 92 | `0x448fb0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 93 | `0x448fb4` | **INT_ADD** | `(unique, 0x10000190, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 94 | `0x448fb4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x448fb4` | **FLOAT_ADD** | `(unique, 0x100000ac, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 96 | `0x448fb4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000190, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x448fb7` | **INT_ADD** | `(unique, 0x10000194, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 98 | `0x448fb7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x448fb7` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0x100000ac, 4)` | Floating-point less-than-or-equal |
| 100 | `0x448fb7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000194, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x448fbf` | **CBRANCH** | `` | `(ram, 0x44902c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x448fc3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x535300, 8)` | Direct function call |
| | | | | | |
| 103 | `0x448fc8` | **INT_ADD** | `(unique, 0x10000198, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 104 | `0x448fc8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x448fc8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000198, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x448fcb` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 107 | `0x448fce` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x448fd2` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 109 | `0x448fd2` | **CBRANCH** | `` | `(ram, 0x44902c, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x448fd4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000019c, 4)` | Load value from memory address |
| 111 | `0x448fd4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 112 | `0x448fd4` | **CAST** | `(unique, 0x1000019c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x448fd7` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x18, 4)` | Integer addition |
| 114 | `0x448fd7` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x448fd7` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x448fd7` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 117 | `0x448fdc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x411990, 8), (register, 0x8, 4)` | Direct function call |
| | | | | | |
| 118 | `0x448fe2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 119 | `0x448fe7` | **CALL** | `(unique, 0x100001a0, 4)` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 120 | `0x448fe7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x448fec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001a4, 4)` | Load value from memory address |
| 122 | `0x448fec` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 123 | `0x448fec` | **CAST** | `(unique, 0x100001a4, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x448fef` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer addition |
| 125 | `0x448fef` | **INT_ADD** | `(unique, 0x100001a8, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 126 | `0x448fef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 127 | `0x448fef` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x448ff3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 129 | `0x449000` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 130 | `0x449000` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 131 | `0x449003` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x449003` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 133 | `0x449010` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x4487d0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 134 | `0x449010` | **SUBPIECE** | `(register, 0x8, 4)` | `(unique, 0x10000148, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 135 | `0x449010` | **INT_RIGHT** | `(unique, 0x10000148, 8)` | `(unique, 0x100001ac, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 136 | `0x449010` | **CAST** | `(unique, 0x100001ac, 8)` | `(VARIABLE, 0x0, 8)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x449015` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 138 | `0x449015` | **SUBPIECE** | `(register, 0x0, 1)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 139 | `0x449017` | **CBRANCH** | `` | `(ram, 0x449038, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x44901d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 141 | `0x44901d` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 142 | `0x449020` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 143 | `0x449021` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| | | | | | |
| 144 | `0x44902a` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 145 | `0x44902a` | **CBRANCH** | `` | `(ram, 0x448fd7, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x44902c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 147 | `0x449035` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 148 | `0x44903b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 149 | `0x449041` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_ADD** | Floating-point addition |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |