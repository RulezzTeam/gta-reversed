# P-code Listing: `FUN_0055ffd0`

> **Function:** `FUN_0055ffd0` | **Entry:** `0x55ffd0` | **Total ops:** 156

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| float | float | — |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55ffdb` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x55ffdb` | **INDIRECT** | `(ram, 0xb7c480, 4)` | `(ram, 0xb7c480, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x55ffe1` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (const, 0x0, 4)` | Store value to memory address |
| 3 | `0x55ffe1` | **INDIRECT** | `(ram, 0xb7c480, 4)` | `(ram, 0xb7c480, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x55ffec` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x55fff0` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xb7c480, 4)` | Signed integer less-than (<) |
| 6 | `0x55fff0` | **CBRANCH** | `` | `(ram, 0x5601b9, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x55fffb` | **PTRSUB** | `(unique, 0x100002b9, 4)` | `(const, 0x0, 4), (const, 0xb7c55c, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x55fffb` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100002b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x560000` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x560000` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x560000` | **MULTIEQUAL** | `(ram, 0xb7c480, 4)` | `(ram, 0xb7c480, 4), (ram, 0xb7c480, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x560000` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x560003` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x560005` | **CBRANCH** | `` | `(ram, 0x5601a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x56000f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x560011` | **CBRANCH** | `` | `(ram, 0x560030, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x560013` | **INT_ADD** | `(unique, 0x100002c1, 4)` | `(unique, 0x100002bd, 4), (const, 0xe, 4)` | Integer addition |
| 18 | `0x560013` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x560013` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 20 | `0x560013` | **CAST** | `(unique, 0x100002bd, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 21 | `0x560013` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x56001b` | **INT2FLOAT** | `(unique, 0x10000014, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 23 | `0x56001f` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000014, 4), (const, 0x42000000, 4)` | Floating-point inequality comparison |
| | | | | | |
| 24 | `0x56002a` | **CBRANCH** | `` | `(ram, 0x5601a7, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x560034` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x560036` | **CBRANCH** | `` | `(ram, 0x560043, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x560038` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100002c5, 4)` | Load value from memory address |
| 28 | `0x560038` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 29 | `0x560038` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 30 | `0x560038` | **CAST** | `(unique, 0x100002c5, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x56003d` | **CBRANCH** | `` | `(ram, 0x5601a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x560043` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x6600, 4), (stack, 0x20, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 33 | `0x560045` | **CBRANCH** | `` | `(ram, 0x5601a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x56004b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x56004b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x56004e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x56004e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x560055` | **FLOAT_SUB** | `(unique, 0x10000022, 4)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 39 | `0x560059` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x56005c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000022, 4), (stack, 0x4, 4)` | Floating-point less-than |
| 41 | `0x56005c` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000022, 4), (stack, 0x4, 4)` | Floating-point equality comparison |
| | | | | | |
| 42 | `0x560062` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 43 | `0x560065` | **CBRANCH** | `` | `(ram, 0x5601a7, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x56006b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x56006b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x56006e` | **FLOAT_SUB** | `(unique, 0x10000032, 4)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 47 | `0x560072` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000032, 4), (stack, 0x8, 4)` | Floating-point less-than |
| 48 | `0x560072` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000032, 4), (stack, 0x8, 4)` | Floating-point equality comparison |
| | | | | | |
| 49 | `0x560078` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 50 | `0x56007b` | **CBRANCH** | `` | `(ram, 0x5601a7, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x560085` | **FLOAT_MULT** | `(unique, 0x10000042, 4)` | `(unique, 0x17200, 4), (const, 0x3eaaaaab, 4)` | Floating-point multiplication |
| | | | | | |
| 52 | `0x56008f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x56008f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x560092` | **FLOAT_SUB** | `(unique, 0x1000004e, 4)` | `(unique, 0xa900, 4), (unique, 0x10000042, 4)` | Floating-point subtraction |
| | | | | | |
| 55 | `0x560096` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000004e, 4), (stack, 0xc, 4)` | Floating-point less-than |
| 56 | `0x560096` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000004e, 4), (stack, 0xc, 4)` | Floating-point equality comparison |
| | | | | | |
| 57 | `0x56009c` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 58 | `0x56009f` | **CBRANCH** | `` | `(ram, 0x5601a7, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x5600a9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 60 | `0x5600a9` | **FLOAT_ADD** | `(unique, 0x1000005e, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 61 | `0x5600ab` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0x4, 4), (unique, 0x1000005e, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 62 | `0x5600b4` | **CBRANCH** | `` | `(ram, 0x5601a7, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x5600be` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x5600be` | **FLOAT_ADD** | `(unique, 0x10000076, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 65 | `0x5600be` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x5600c1` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0x8, 4), (unique, 0x10000076, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 67 | `0x5600ca` | **CBRANCH** | `` | `(ram, 0x5601a7, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x5600d4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x5600d4` | **FLOAT_ADD** | `(unique, 0x1000008e, 4)` | `(unique, 0x10000042, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 70 | `0x5600d4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x5600d7` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0xc, 4), (unique, 0x1000008e, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 72 | `0x5600e0` | **CBRANCH** | `` | `(ram, 0x5601a7, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x5600ea` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 74 | `0x5600f2` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 75 | `0x5600f5` | **CBRANCH** | `` | `(ram, 0x5600fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x5600f7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 77 | `0x5600f7` | **FLOAT_SUB** | `(unique, 0x100000ae, 4)` | `(stack, 0x4, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 78 | `0x5600f9` | **BRANCH** | `` | `(ram, 0x560112, 1)` | Unconditional jump to target address |
| | | | | | |
| 79 | `0x5600fb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x5600fb` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (stack, 0x4, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 81 | `0x560102` | **CBRANCH** | `` | `(ram, 0x56010c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x560104` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 83 | `0x560106` | **FLOAT_SUB** | `(unique, 0x100001e2, 4)` | `(unique, 0xa900, 4), (stack, 0x4, 4)` | Floating-point subtraction |
| | | | | | |
| 84 | `0x56010a` | **BRANCH** | `` | `(ram, 0x560112, 1)` | Unconditional jump to target address |
| | | | | | |
| 85 | `0x56010c` | **COPY** | `(unique, 0x100001de, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x560112` | **MULTIEQUAL** | `(unique, 0x100000b2, 4)` | `(unique, 0x100000ae, 4), (unique, 0x100001e2, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 87 | `0x560116` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x560116` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 89 | `0x56011f` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 90 | `0x560122` | **CBRANCH** | `` | `(ram, 0x560129, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x560124` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x560124` | **FLOAT_SUB** | `(unique, 0x100001b6, 4)` | `(stack, 0x8, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 93 | `0x560124` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 94 | `0x560127` | **BRANCH** | `` | `(ram, 0x560142, 1)` | Unconditional jump to target address |
| | | | | | |
| 95 | `0x560129` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x560129` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (stack, 0x8, 4)` | Floating-point less-than-or-equal |
| 97 | `0x560129` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 98 | `0x560131` | **CBRANCH** | `` | `(ram, 0x56013c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x560133` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 100 | `0x560133` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 101 | `0x560136` | **FLOAT_SUB** | `(unique, 0x100001aa, 4)` | `(unique, 0xa900, 4), (stack, 0x8, 4)` | Floating-point subtraction |
| | | | | | |
| 102 | `0x56013a` | **BRANCH** | `` | `(ram, 0x560142, 1)` | Unconditional jump to target address |
| | | | | | |
| 103 | `0x56013c` | **COPY** | `(unique, 0x100001a6, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x560142` | **MULTIEQUAL** | `(unique, 0x100001a2, 4)` | `(unique, 0x100001b6, 4), (unique, 0x100001aa, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 105 | `0x560146` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x560146` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 107 | `0x56014f` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 108 | `0x560152` | **CBRANCH** | `` | `(ram, 0x560159, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x560154` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 110 | `0x560154` | **FLOAT_SUB** | `(unique, 0x10000162, 4)` | `(stack, 0xc, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 111 | `0x560154` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 112 | `0x560157` | **BRANCH** | `` | `(ram, 0x560172, 1)` | Unconditional jump to target address |
| | | | | | |
| 113 | `0x560159` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 114 | `0x560159` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (stack, 0xc, 4)` | Floating-point less-than-or-equal |
| 115 | `0x560159` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 116 | `0x560161` | **CBRANCH** | `` | `(ram, 0x56016c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x560163` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x560163` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 119 | `0x560166` | **FLOAT_SUB** | `(unique, 0x10000156, 4)` | `(unique, 0xa900, 4), (stack, 0xc, 4)` | Floating-point subtraction |
| | | | | | |
| 120 | `0x56016a` | **BRANCH** | `` | `(ram, 0x560172, 1)` | Unconditional jump to target address |
| | | | | | |
| 121 | `0x56016c` | **COPY** | `(unique, 0x10000152, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 122 | `0x560172` | **FLOAT_MULT** | `(unique, 0x10000142, 4)` | `(unique, 0x1000014e, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 123 | `0x560172` | **MULTIEQUAL** | `(unique, 0x1000014e, 4)` | `(unique, 0x10000162, 4), (unique, 0x10000156, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 124 | `0x56017a` | **FLOAT_MULT** | `(unique, 0x1000013a, 4)` | `(unique, 0x10000142, 4), (unique, 0x10000142, 4)` | Floating-point multiplication |
| | | | | | |
| 125 | `0x56017e` | **FLOAT_MULT** | `(unique, 0x10000176, 4)` | `(unique, 0x100001a2, 4), (unique, 0x100001a2, 4)` | Floating-point multiplication |
| | | | | | |
| 126 | `0x560180` | **FLOAT_ADD** | `(unique, 0x10000132, 4)` | `(unique, 0x10000176, 4), (unique, 0x1000013a, 4)` | Floating-point addition |
| | | | | | |
| 127 | `0x560184` | **FLOAT_MULT** | `(unique, 0x100000f2, 4)` | `(unique, 0x100000b2, 4), (unique, 0x100000b2, 4)` | Floating-point multiplication |
| | | | | | |
| 128 | `0x560186` | **FLOAT_ADD** | `(unique, 0x100000f6, 4)` | `(unique, 0x100000f2, 4), (unique, 0x10000132, 4)` | Floating-point addition |
| | | | | | |
| 129 | `0x560188` | **FLOAT_SQRT** | `(unique, 0x100000fe, 4)` | `(unique, 0x100000f6, 4)` | Floating-point square root |
| | | | | | |
| 130 | `0x560190` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000fe, 4), (const, 0x0, 4)` | Floating-point less-than |
| 131 | `0x560190` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100000fe, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 132 | `0x560198` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 133 | `0x56019b` | **CBRANCH** | `` | `(ram, 0x5601bd, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x56019d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 135 | `0x56019d` | **INDIRECT** | `(ram, 0xb7c480, 4)` | `(ram, 0xb7c480, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 136 | `0x56019f` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (const, 0x3f800000, 4)` | Store value to memory address |
| 137 | `0x56019f` | **INDIRECT** | `(ram, 0xb7c480, 4)` | `(ram, 0xb7c480, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 138 | `0x5601a7` | **MULTIEQUAL** | `(ram, 0xb7c480, 4)` | `(ram, 0xb7c480, 4), (ram, 0xb7c480, 4), (ram, 0xb7c480, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 139 | `0x5601ac` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 140 | `0x5601ad` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 141 | `0x5601b2` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (ram, 0xb7c480, 4)` | Signed integer less-than (<) |
| 142 | `0x5601b2` | **CBRANCH** | `` | `(ram, 0x560000, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x5601b9` | **MULTIEQUAL** | `(ram, 0xb7c480, 4)` | `(ram, 0xb7c480, 4), (ram, 0xb7c480, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 144 | `0x5601bc` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 145 | `0x5601bc` | **COPY** | `(ram, 0xb7c480, 4)` | `(ram, 0xb7c480, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 146 | `0x5601bd` | **FLOAT_DIV** | `(unique, 0x10000112, 4)` | `(unique, 0x100000fe, 4), (unique, 0x17200, 4)` | Floating-point division |
| | | | | | |
| 147 | `0x5601c1` | **FLOAT_SUB** | `(unique, 0x10000116, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000112, 4)` | Floating-point subtraction |
| | | | | | |
| 148 | `0x5601c7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 149 | `0x5601cb` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x10000116, 4)` | Floating-point less-than |
| | | | | | |
| 150 | `0x5601ce` | **CBRANCH** | `` | `(ram, 0x5601a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x5601d0` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 152 | `0x5601d0` | **INDIRECT** | `(ram, 0xb7c480, 4)` | `(ram, 0xb7c480, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 153 | `0x5601d2` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (unique, 0x10000116, 4)` | Store value to memory address |
| 154 | `0x5601d2` | **INDIRECT** | `(ram, 0xb7c480, 4)` | `(ram, 0xb7c480, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 155 | `0x5601d4` | **BRANCH** | `` | `(ram, 0x5601a7, 1)` | Unconditional jump to target address |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT_NOTEQUAL** | Floating-point inequality comparison |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_SQRT** | Floating-point square root |
| **RETURN** | Return from current function |
| **FLOAT_DIV** | Floating-point division |