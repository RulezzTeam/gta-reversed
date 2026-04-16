# P-code Listing: `FUN_0041d660`

> **Function:** `FUN_0041d660` | **Entry:** `0x41d660` | **Total ops:** 378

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
| float * | float | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41d660` | **COPY** | `(unique, 0x10000308, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x41d668` | **INT_ADD** | `(unique, 0x1000030c, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 2 | `0x41d668` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x41d668` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000030c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x41d671` | **INT_ADD** | `(unique, 0x10000310, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 5 | `0x41d671` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x41d671` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000310, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x41d674` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x41d674` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74494, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x41d67d` | **FLOAT_MULT** | `(unique, 0x10000040, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 10 | `0x41d681` | **FLOAT_MULT** | `(unique, 0x1000001c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 11 | `0x41d683` | **FLOAT_ADD** | `(unique, 0x10000020, 4)` | `(unique, 0x1000001c, 4), (unique, 0x10000040, 4)` | Floating-point addition |
| | | | | | |
| 12 | `0x41d685` | **FLOAT_SQRT** | `(unique, 0x10000028, 4)` | `(unique, 0x10000020, 4)` | Floating-point square root |
| | | | | | |
| 13 | `0x41d68f` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3dcccccd, 4), (unique, 0x10000028, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 14 | `0x41d69a` | **CBRANCH** | `` | `(ram, 0x41da28, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x41d6a0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x41d6a8` | **FLOAT_DIV** | `(unique, 0x1000005c, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000028, 4)` | Floating-point division |
| | | | | | |
| 17 | `0x41d6ae` | **INT_ADD** | `(unique, 0x10000314, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 18 | `0x41d6ae` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x41d6ae` | **FLOAT_MULT** | `(unique, 0x10000078, 4)` | `(unique, 0x1000005c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 20 | `0x41d6ae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000314, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x41d6b5` | **INT_ADD** | `(unique, 0x10000318, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 22 | `0x41d6b5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x41d6b5` | **FLOAT_MULT** | `(unique, 0x1000006c, 4)` | `(unique, 0x1000005c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 24 | `0x41d6b5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000318, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x41d6bc` | **CBRANCH** | `` | `(ram, 0x41da28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x41d6c7` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xa18, 4)` | Integer multiplication |
| | | | | | |
| 27 | `0x41d6cd` | **BRANCH** | `` | `(ram, 0x41d6d7, 1)` | Unconditional jump to target address |
| | | | | | |
| 28 | `0x41d6d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x41d6d7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x41d6d7` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x41d6d7` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x41d6d7` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x41d6d7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000308, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x41d6da` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 35 | `0x41d6da` | **INT_ADD** | `(unique, 0x1000031c, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 36 | `0x41d6da` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 37 | `0x41d6da` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000031c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x41d6de` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 39 | `0x41d6df` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffff5e8, 4)` | Integer addition |
| | | | | | |
| 40 | `0x41d6e4` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 41 | `0x41d6ee` | **CBRANCH** | `` | `(ram, 0x41da19, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x41d6f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000308, 4)` | Load value from memory address |
| | | | | | |
| 43 | `0x41d6f6` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| 44 | `0x41d6f6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x41d6f8` | **CBRANCH** | `` | `(ram, 0x41da19, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x41d6fe` | **INT_ADD** | `(unique, 0x10000320, 4)` | `(register, 0x4, 4), (const, 0x590, 4)` | Integer addition |
| 47 | `0x41d6fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 48 | `0x41d6fe` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000320, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x41d704` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x41d706` | **CBRANCH** | `` | `(ram, 0x41d711, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x41d708` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 52 | `0x41d70b` | **CBRANCH** | `` | `(ram, 0x41da19, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x41d711` | **INT_ADD** | `(unique, 0x10000324, 4)` | `(register, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 54 | `0x41d711` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x41d711` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000324, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x41d716` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 57 | `0x41d719` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 58 | `0x41d71f` | **CBRANCH** | `` | `(ram, 0x41d729, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x41d721` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 60 | `0x41d723` | **CBRANCH** | `` | `(ram, 0x41da19, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x41d729` | **INT_ADD** | `(unique, 0x10000328, 4)` | `(register, 0x4, 4), (const, 0x4a4, 4)` | Integer addition |
| 62 | `0x41d729` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 63 | `0x41d729` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 64 | `0x41d729` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000328, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x41d730` | **CBRANCH** | `` | `(ram, 0x41da19, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x41d736` | **INT_ADD** | `(unique, 0x1000032c, 4)` | `(register, 0x4, 4), (const, 0x428, 4)` | Integer addition |
| 67 | `0x41d736` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 68 | `0x41d736` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000032c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x41d73c` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 70 | `0x41d73c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 71 | `0x41d73f` | **CBRANCH** | `` | `(ram, 0x41da19, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x41d745` | **INT_ADD** | `(unique, 0x10000330, 4)` | `(register, 0x4, 4), (const, 0x460, 4)` | Integer addition |
| 73 | `0x41d745` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 74 | `0x41d745` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000330, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x41d74b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 76 | `0x41d74d` | **CBRANCH** | `` | `(ram, 0x41d75c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x41d74f` | **INT_ADD** | `(unique, 0x10000334, 4)` | `(unique, 0x17200, 4), (const, 0x484, 4)` | Integer addition |
| 78 | `0x41d74f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 79 | `0x41d74f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 80 | `0x41d74f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000334, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x41d756` | **CBRANCH** | `` | `(ram, 0x41da19, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x41d75c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (stack, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 83 | `0x41d75e` | **CBRANCH** | `` | `(ram, 0x41da19, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x41d764` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x6, 1)` | Bitwise AND |
| 85 | `0x41d764` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 86 | `0x41d767` | **CBRANCH** | `` | `(ram, 0x41da19, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x41d76d` | **INT_ADD** | `(unique, 0x10000338, 4)` | `(register, 0x4, 4), (const, 0x42e, 4)` | Integer addition |
| 88 | `0x41d76d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 89 | `0x41d76d` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 90 | `0x41d76d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 91 | `0x41d76d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000338, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x41d774` | **CBRANCH** | `` | `(ram, 0x41da19, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x41d77a` | **INT_ADD** | `(unique, 0x1000033c, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 94 | `0x41d77a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x41d77a` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 96 | `0x41d77a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000033c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x41d77e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 98 | `0x41d77e` | **PTRSUB** | `(unique, 0x100002f7, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 99 | `0x41d77e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100002f7, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 100 | `0x41d785` | **INT_ADD** | `(unique, 0x10000340, 4)` | `(unique, 0x17200, 4), (const, 0x4d, 4)` | Integer addition |
| 101 | `0x41d785` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 102 | `0x41d785` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5, 1)` | Integer inequality comparison (!=) |
| 103 | `0x41d785` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000340, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x41d789` | **CBRANCH** | `` | `(ram, 0x41da19, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x41d78f` | **INT_ADD** | `(unique, 0x10000344, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 106 | `0x41d78f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 107 | `0x41d78f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000344, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x41d792` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 109 | `0x41d794` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 110 | `0x41d797` | **CBRANCH** | `` | `(ram, 0x41d79c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x41d799` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 112 | `0x41d79c` | **INT_ADD** | `(unique, 0x10000348, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 113 | `0x41d79c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 114 | `0x41d79c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x41d79c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000348, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x41d79f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 117 | `0x41d7a1` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 118 | `0x41d7a4` | **CBRANCH** | `` | `(ram, 0x41d7a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x41d7a6` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 120 | `0x41d7a9` | **INT_ADD** | `(unique, 0x1000034c, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| 121 | `0x41d7a9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 122 | `0x41d7a9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x41d7a9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000034c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x41d7ac` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 125 | `0x41d7af` | **INT_ADD** | `(unique, 0x10000350, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 126 | `0x41d7af` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 127 | `0x41d7af` | **FLOAT_SUB** | `(unique, 0x100000b1, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 128 | `0x41d7af` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000350, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x41d7b2` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x100000b1, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 130 | `0x41d7bd` | **CBRANCH** | `` | `(ram, 0x41d7da, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x41d7bf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 132 | `0x41d7c1` | **CBRANCH** | `` | `(ram, 0x41d7c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x41d7c3` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 134 | `0x41d7c6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 135 | `0x41d7c6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 136 | `0x41d7c8` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 137 | `0x41d7cb` | **CBRANCH** | `` | `(ram, 0x41d7d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x41d7cd` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 139 | `0x41d7d0` | **INT_ADD** | `(unique, 0x1000035c, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| 140 | `0x41d7d0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 141 | `0x41d7d0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x41d7d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000035c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x41d7d3` | **INT_ADD** | `(unique, 0x10000360, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 144 | `0x41d7d3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 145 | `0x41d7d3` | **FLOAT_SUB** | `(unique, 0x100000c1, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 146 | `0x41d7d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000360, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x41d7d6` | **FLOAT_NEG** | `(unique, 0x100000c5, 4)` | `(unique, 0x100000c1, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 148 | `0x41d7d8` | **BRANCH** | `` | `(ram, 0x41d7f1, 1)` | Unconditional jump to target address |
| | | | | | |
| 149 | `0x41d7da` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 150 | `0x41d7dc` | **CBRANCH** | `` | `(ram, 0x41d7e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x41d7de` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 152 | `0x41d7e1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 153 | `0x41d7e1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 154 | `0x41d7e3` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 155 | `0x41d7e6` | **CBRANCH** | `` | `(ram, 0x41d7eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 156 | `0x41d7e8` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 157 | `0x41d7eb` | **INT_ADD** | `(unique, 0x10000354, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| 158 | `0x41d7eb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 159 | `0x41d7eb` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x41d7eb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000354, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x41d7ee` | **INT_ADD** | `(unique, 0x10000358, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 162 | `0x41d7ee` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 163 | `0x41d7ee` | **FLOAT_SUB** | `(unique, 0x100000d1, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 164 | `0x41d7ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000358, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x41d7f1` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000c9, 4), (const, 0x40a00000, 4)` | Floating-point less-than |
| 166 | `0x41d7f1` | **MULTIEQUAL** | `(unique, 0x100000c9, 4)` | `(unique, 0x100000c5, 4), (unique, 0x100000d1, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 167 | `0x41d7fc` | **CBRANCH** | `` | `(ram, 0x41da19, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x41d802` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 169 | `0x41d804` | **INT_ADD** | `(unique, 0x10000364, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 170 | `0x41d804` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000364, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x41d807` | **CBRANCH** | `` | `(ram, 0x41d80c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 172 | `0x41d809` | **INT_ADD** | `(unique, 0x10000368, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 173 | `0x41d809` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000368, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x41d80c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 175 | `0x41d80c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 176 | `0x41d80e` | **INT_ADD** | `(unique, 0x1000036c, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 177 | `0x41d80e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000036c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x41d811` | **CBRANCH** | `` | `(ram, 0x41d816, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x41d813` | **INT_ADD** | `(unique, 0x10000370, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 180 | `0x41d813` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000370, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x41d816` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 182 | `0x41d816` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 183 | `0x41d818` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 184 | `0x41d81a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 185 | `0x41d81a` | **FLOAT_SUB** | `(unique, 0x100000e5, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 186 | `0x41d81c` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 187 | `0x41d823` | **CBRANCH** | `` | `(ram, 0x41d828, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 188 | `0x41d825` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 189 | `0x41d828` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 190 | `0x41d828` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 191 | `0x41d82a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 192 | `0x41d82d` | **CBRANCH** | `` | `(ram, 0x41d832, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 193 | `0x41d82f` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 194 | `0x41d832` | **INT_ADD** | `(unique, 0x10000374, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 195 | `0x41d832` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 196 | `0x41d832` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x41d832` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000374, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x41d835` | **INT_ADD** | `(unique, 0x10000378, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 199 | `0x41d835` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 200 | `0x41d835` | **FLOAT_SUB** | `(unique, 0x100000f1, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 201 | `0x41d835` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000378, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x41d83c` | **FLOAT_MULT** | `(unique, 0x100000f5, 4)` | `(unique, 0x100000f1, 4), (unique, 0x100000f1, 4)` | Floating-point multiplication |
| | | | | | |
| 203 | `0x41d844` | **FLOAT_MULT** | `(unique, 0x10000109, 4)` | `(unique, 0x100000e5, 4), (unique, 0x100000e5, 4)` | Floating-point multiplication |
| | | | | | |
| 204 | `0x41d848` | **FLOAT_ADD** | `(unique, 0x100000fd, 4)` | `(unique, 0x10000109, 4), (unique, 0x100000f5, 4)` | Floating-point addition |
| | | | | | |
| 205 | `0x41d84a` | **FLOAT_SQRT** | `(unique, 0x10000105, 4)` | `(unique, 0x100000fd, 4)` | Floating-point square root |
| | | | | | |
| 206 | `0x41d854` | **FLOAT_MULT** | `(unique, 0x10000121, 4)` | `(unique, 0x10000028, 4), (const, 0x42340000, 4)` | Floating-point multiplication |
| | | | | | |
| 207 | `0x41d85a` | **FLOAT_ADD** | `(unique, 0x10000125, 4)` | `(unique, 0x10000121, 4), (const, 0x42200000, 4)` | Floating-point addition |
| | | | | | |
| 208 | `0x41d866` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000105, 4), (unique, 0x10000125, 4)` | Floating-point less-than |
| | | | | | |
| 209 | `0x41d869` | **CBRANCH** | `` | `(ram, 0x41da19, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 210 | `0x41d86f` | **INT_ADD** | `(unique, 0x1000037c, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 211 | `0x41d86f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 212 | `0x41d86f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000037c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x41d872` | **INT_ADD** | `(unique, 0x10000380, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 214 | `0x41d872` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 215 | `0x41d872` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000380, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x41d877` | **FLOAT_MULT** | `(unique, 0x10000171, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 217 | `0x41d87b` | **FLOAT_MULT** | `(unique, 0x1000014d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 218 | `0x41d87d` | **FLOAT_ADD** | `(unique, 0x10000151, 4)` | `(unique, 0x1000014d, 4), (unique, 0x10000171, 4)` | Floating-point addition |
| | | | | | |
| 219 | `0x41d87f` | **FLOAT_SQRT** | `(unique, 0x10000159, 4)` | `(unique, 0x10000151, 4)` | Floating-point square root |
| | | | | | |
| 220 | `0x41d88d` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3d4ccccd, 4), (unique, 0x10000159, 4)` | Floating-point less-than |
| | | | | | |
| 221 | `0x41d890` | **CBRANCH** | `` | `(ram, 0x41da19, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 222 | `0x41d89a` | **FLOAT_MULT** | `(unique, 0x10000191, 4)` | `(unique, 0x100000f1, 4), (unique, 0x1000006c, 4)` | Floating-point multiplication |
| | | | | | |
| 223 | `0x41d8a2` | **FLOAT_MULT** | `(unique, 0x100001ad, 4)` | `(unique, 0x100000e5, 4), (unique, 0x10000078, 4)` | Floating-point multiplication |
| | | | | | |
| 224 | `0x41d8a6` | **FLOAT_ADD** | `(unique, 0x10000199, 4)` | `(unique, 0x100001ad, 4), (unique, 0x10000191, 4)` | Floating-point addition |
| | | | | | |
| 225 | `0x41d8a8` | **FLOAT_DIV** | `(unique, 0x100001a1, 4)` | `(unique, 0x10000199, 4), (unique, 0x10000105, 4)` | Floating-point division |
| | | | | | |
| 226 | `0x41d8b4` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001a1, 4), (const, 0x3f4ccccd, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 227 | `0x41d8b7` | **CBRANCH** | `` | `(ram, 0x41d9d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 228 | `0x41d8c1` | **INT_ADD** | `(unique, 0x10000398, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 229 | `0x41d8c1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 230 | `0x41d8c1` | **FLOAT_MULT** | `(unique, 0x100001c5, 4)` | `(unique, 0x1000006c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 231 | `0x41d8c1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000398, 4)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0x41d8c8` | **INT_ADD** | `(unique, 0x1000039c, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 233 | `0x41d8c8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 234 | `0x41d8c8` | **FLOAT_MULT** | `(unique, 0x100001d9, 4)` | `(unique, 0x10000078, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 235 | `0x41d8c8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000039c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x41d8cb` | **FLOAT_ADD** | `(unique, 0x100001cd, 4)` | `(unique, 0x100001d9, 4), (unique, 0x100001c5, 4)` | Floating-point addition |
| | | | | | |
| 237 | `0x41d8d9` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f333333, 4), (unique, 0x100001cd, 4)` | Floating-point less-than |
| | | | | | |
| 238 | `0x41d8dc` | **CBRANCH** | `` | `(ram, 0x41d942, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 239 | `0x41d8e2` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001cd, 4), (const, 0xbf666666, 4)` | Floating-point less-than |
| | | | | | |
| 240 | `0x41d8ed` | **CBRANCH** | `` | `(ram, 0x41d942, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 241 | `0x41d8f3` | **INT_ADD** | `(unique, 0x100003c4, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 242 | `0x41d8f3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 243 | `0x41d8f3` | **FLOAT_MULT** | `(unique, 0x100001f9, 4)` | `(unique, 0x100000e5, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 244 | `0x41d8f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 245 | `0x41d8fa` | **INT_ADD** | `(unique, 0x100003c8, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 246 | `0x41d8fa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 247 | `0x41d8fa` | **FLOAT_MULT** | `(unique, 0x1000020d, 4)` | `(unique, 0x100000f1, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 248 | `0x41d8fa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x41d8fd` | **FLOAT_ADD** | `(unique, 0x10000201, 4)` | `(unique, 0x1000020d, 4), (unique, 0x100001f9, 4)` | Floating-point addition |
| | | | | | |
| 250 | `0x41d8ff` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000201, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 251 | `0x41d90a` | **CBRANCH** | `` | `(ram, 0x41da19, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 252 | `0x41d910` | **INT_ADD** | `(unique, 0x100003cc, 4)` | `(register, 0x4, 4), (const, 0x3bb, 4)` | Integer addition |
| 253 | `0x41d910` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 254 | `0x41d910` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x41d916` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 256 | `0x41d918` | **CBRANCH** | `` | `(ram, 0x41da19, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 257 | `0x41d91e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x18, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 258 | `0x41d920` | **CBRANCH** | `` | `(ram, 0x41da19, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 259 | `0x41d926` | **INT_ADD** | `(unique, 0x100003d0, 4)` | `(register, 0x4, 4), (const, 0x3bb, 4)` | Integer addition |
| 260 | `0x41d926` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 261 | `0x41d926` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x539, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x41d926` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x539, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x41d926` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 264 | `0x41d932` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfa0, 4)` | Integer addition |
| | | | | | |
| 265 | `0x41d937` | **INT_ADD** | `(unique, 0x100003d4, 4)` | `(register, 0x4, 4), (const, 0x3bc, 4)` | Integer addition |
| 266 | `0x41d937` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 267 | `0x41d937` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x41d937` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x41d937` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 270 | `0x41d93d` | **BRANCH** | `` | `(ram, 0x41da19, 1)` | Unconditional jump to target address |
| | | | | | |
| 271 | `0x41d942` | **INT_ADD** | `(unique, 0x100003a0, 4)` | `(register, 0x4, 4), (const, 0x3bb, 4)` | Integer addition |
| 272 | `0x41d942` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 273 | `0x41d942` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 274 | `0x41d948` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x14, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 275 | `0x41d94a` | **CBRANCH** | `` | `(ram, 0x41d9c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 276 | `0x41d94c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x15, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 277 | `0x41d94e` | **CBRANCH** | `` | `(ram, 0x41d9c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 278 | `0x41d954` | **FLOAT_MULT** | `(unique, 0x10000225, 4)` | `(unique, 0x100000e5, 4), (unique, 0x1000006c, 4)` | Floating-point multiplication |
| | | | | | |
| 279 | `0x41d95c` | **FLOAT_MULT** | `(unique, 0x10000239, 4)` | `(unique, 0x100000f1, 4), (unique, 0x10000078, 4)` | Floating-point multiplication |
| | | | | | |
| 280 | `0x41d960` | **FLOAT_SUB** | `(unique, 0x1000022d, 4)` | `(unique, 0x10000225, 4), (unique, 0x10000239, 4)` | Floating-point subtraction |
| | | | | | |
| 281 | `0x41d96a` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000022d, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 282 | `0x41d96d` | **CBRANCH** | `` | `(ram, 0x41d978, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 283 | `0x41d96f` | **INT_ADD** | `(unique, 0x100003a8, 4)` | `(register, 0x4, 4), (const, 0x3bb, 4)` | Integer addition |
| 284 | `0x41d96f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x14, 1)` | Store value to memory address |
| 285 | `0x41d96f` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x41d96f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x41d96f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 288 | `0x41d976` | **BRANCH** | `` | `(ram, 0x41d97f, 1)` | Unconditional jump to target address |
| | | | | | |
| 289 | `0x41d978` | **INT_ADD** | `(unique, 0x100003a4, 4)` | `(register, 0x4, 4), (const, 0x3bb, 4)` | Integer addition |
| 290 | `0x41d978` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x15, 1)` | Store value to memory address |
| 291 | `0x41d978` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x41d978` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x41d978` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 294 | `0x41d97f` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x41d97f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 296 | `0x41d983` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001cd, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 297 | `0x41d98e` | **CBRANCH** | `` | `(ram, 0x41d9a3, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 298 | `0x41d990` | **INT_ADD** | `(unique, 0x100003ac, 4)` | `(register, 0x4, 4), (const, 0x3bb, 4)` | Integer addition |
| 299 | `0x41d990` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 300 | `0x41d990` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x14, 1)` | Integer equality comparison (==) |
| 301 | `0x41d990` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 302 | `0x41d99a` | **INT_ADD** | `(register, 0x8, 1)` | `(register, 0x206, 1), (const, 0x14, 1)` | Integer addition |
| | | | | | |
| 303 | `0x41d99d` | **INT_ADD** | `(unique, 0x100003b0, 4)` | `(register, 0x4, 4), (const, 0x3bb, 4)` | Integer addition |
| 304 | `0x41d99d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 1)` | Store value to memory address |
| 305 | `0x41d99d` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x41d99d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x41d99d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 308 | `0x41d9a3` | **INT_ADD** | `(unique, 0x100003b4, 4)` | `(register, 0x4, 4), (const, 0x3bb, 4)` | Integer addition |
| 309 | `0x41d9a3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 310 | `0x41d9a3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x15, 1)` | Integer equality comparison (==) |
| 311 | `0x41d9a3` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x41d9a3` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x41d9a3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 314 | `0x41d9aa` | **CBRANCH** | `` | `(ram, 0x41d9b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 315 | `0x41d9ac` | **INT_ADD** | `(unique, 0x100003b8, 4)` | `(register, 0x4, 4), (const, 0x3bb, 4)` | Integer addition |
| 316 | `0x41d9ac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 317 | `0x41d9ac` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x41d9ac` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x41d9ac` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 320 | `0x41d9b3` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x41d9b3` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 322 | `0x41d9b8` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9c4, 4)` | Integer addition |
| | | | | | |
| 323 | `0x41d9bd` | **INT_ADD** | `(unique, 0x100003bc, 4)` | `(register, 0x4, 4), (const, 0x3bc, 4)` | Integer addition |
| 324 | `0x41d9bd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 325 | `0x41d9bd` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x41d9bd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x41d9bd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 328 | `0x41d9c3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0xc, 1)` | Integer inequality comparison (!=) |
| 329 | `0x41d9c3` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x41d9c3` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 331 | `0x41d9c8` | **CBRANCH** | `` | `(ram, 0x41da19, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 332 | `0x41d9ca` | **INT_AND** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 333 | `0x41d9cd` | **INT_OR** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0x18, 1)` | Bitwise OR |
| | | | | | |
| 334 | `0x41d9d0` | **INT_ADD** | `(unique, 0x100003c0, 4)` | `(register, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 335 | `0x41d9d0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 1)` | Store value to memory address |
| 336 | `0x41d9d0` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x41d9d0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x41d9d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 339 | `0x41d9d3` | **BRANCH** | `` | `(ram, 0x41da19, 1)` | Unconditional jump to target address |
| | | | | | |
| 340 | `0x41d9d9` | **INT_ADD** | `(unique, 0x10000384, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 341 | `0x41d9d9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 342 | `0x41d9d9` | **FLOAT_MULT** | `(unique, 0x1000025c, 4)` | `(unique, 0x100000e5, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 343 | `0x41d9d9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000384, 4)` | Type cast without changing bit representation |
| | | | | | |
| 344 | `0x41d9e0` | **INT_ADD** | `(unique, 0x10000388, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 345 | `0x41d9e0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 346 | `0x41d9e0` | **FLOAT_MULT** | `(unique, 0x10000270, 4)` | `(unique, 0x100000f1, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 347 | `0x41d9e0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000388, 4)` | Type cast without changing bit representation |
| | | | | | |
| 348 | `0x41d9e3` | **FLOAT_ADD** | `(unique, 0x10000264, 4)` | `(unique, 0x10000270, 4), (unique, 0x1000025c, 4)` | Floating-point addition |
| | | | | | |
| 349 | `0x41d9e5` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000264, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 350 | `0x41d9f0` | **CBRANCH** | `` | `(ram, 0x41da19, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 351 | `0x41d9f2` | **INT_ADD** | `(unique, 0x1000038c, 4)` | `(register, 0x4, 4), (const, 0x3bb, 4)` | Integer addition |
| 352 | `0x41d9f2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 353 | `0x41d9f2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000038c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 354 | `0x41d9f8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 355 | `0x41d9fa` | **CBRANCH** | `` | `(ram, 0x41da19, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 356 | `0x41d9fc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x18, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 357 | `0x41d9fe` | **CBRANCH** | `` | `(ram, 0x41da19, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 358 | `0x41da00` | **INT_ADD** | `(unique, 0x10000390, 4)` | `(register, 0x4, 4), (const, 0x3bb, 4)` | Integer addition |
| 359 | `0x41da00` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 360 | `0x41da00` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x41da00` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x41da00` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000390, 4)` | Type cast without changing bit representation |
| | | | | | |
| 363 | `0x41da0d` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7d0, 4)` | Integer addition |
| | | | | | |
| 364 | `0x41da13` | **INT_ADD** | `(unique, 0x10000394, 4)` | `(register, 0x4, 4), (const, 0x3bc, 4)` | Integer addition |
| 365 | `0x41da13` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 366 | `0x41da13` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x41da13` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x41da13` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000394, 4)` | Type cast without changing bit representation |
| | | | | | |
| 369 | `0x41da19` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4...` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x41da19` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 371 | `0x41da1d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 372 | `0x41da1f` | **CBRANCH** | `` | `(ram, 0x41d6cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 373 | `0x41da28` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x41da28` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 375 | `0x41da2c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 376 | `0x41da2c` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 377 | `0x41da2c` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_DIV** | Floating-point division |
| **INT_MULT** | Integer multiplication |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_LESS** | Floating-point less-than |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |