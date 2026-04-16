# P-code Listing: `FUN_007fee20`

> **Function:** `FUN_007fee20` | **Entry:** `0x7fee20` | **Total ops:** 167

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007fee20` | `0x7fee20` | — | [method.md](../FUN_007fee20_0x7fee20/method.md) | No |
| `FUN_008088d0` | `0x8088d0` | — | [method.md](../FUN_008088d0_0x8088d0/method.md) | No |
| `FUN_00808820` | `0x808820` | — | [method.md](../FUN_00808820_0x808820/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| uint | uint | — |
| byte * | byte | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7fee27` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0xc, 4), (const, 0xf00, 4)` | Bitwise AND |
| | | | | | |
| 1 | `0x7fee2c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x400, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x7fee32` | **INT_LESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (const, 0x401, 4)` | Unsigned integer less-than (<) |
| 3 | `0x7fee32` | **CBRANCH** | `` | `(ram, 0x7fefa6, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x7fee38` | **CBRANCH** | `` | `(ram, 0x7fef45, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x7fee3e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x7fee43` | **INT_LESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (const, 0x201, 4)` | Unsigned integer less-than (<) |
| 7 | `0x7fee43` | **CBRANCH** | `` | `(ram, 0x7feef9, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x7fee49` | **CBRANCH** | `` | `(ram, 0x7feec2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x7fee4b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x7fee4d` | **CBRANCH** | `` | `(ram, 0x7fee9e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x7fee4f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x100, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x7fee54` | **CBRANCH** | `` | `(ram, 0x7fefbb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x7fee5e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x7fee5e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x7fee5e` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 16 | `0x7fee61` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 17 | `0x7fee61` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 18 | `0x7fee63` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x80, 4)` | Bitwise AND |
| | | | | | |
| 19 | `0x7fee69` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xf8, 4)` | Bitwise AND |
| | | | | | |
| 20 | `0x7fee6f` | **INT_MULT** | `(unique, 0x10000023, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 21 | `0x7fee71` | **INT_OR** | `(register, 0x8, 4)` | `(unique, 0x10000023, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 22 | `0x7fee73` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 23 | `0x7fee73` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x7fee73` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 25 | `0x7fee73` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x7fee77` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x5, 4)` | Left bit shift |
| | | | | | |
| 27 | `0x7fee7a` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xf8, 4)` | Bitwise AND |
| | | | | | |
| 28 | `0x7fee80` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 29 | `0x7fee84` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 30 | `0x7fee84` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 31 | `0x7fee8b` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 32 | `0x7fee8e` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x10000074, 1)` | Zero-extend integer to a larger bit-width |
| 33 | `0x7fee8e` | **INT_RIGHT** | `(unique, 0x10000074, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 34 | `0x7fee91` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 35 | `0x7fee93` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 36 | `0x7fee95` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x7fee9d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 38 | `0x7feea7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 39 | `0x7feead` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7fee20, 8), (unique, 0x7600, 4), (stack, 0x8, 4),...` | Direct function call |
| 40 | `0x7feead` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x7feead` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x7feeb5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 43 | `0x7feeb7` | **CBRANCH** | `` | `(ram, 0x7ff057, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x7feec1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 45 | `0x7feec1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x7feec7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 47 | `0x7feec7` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 48 | `0x7feec9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 49 | `0x7feec9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x7feec9` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 51 | `0x7feecc` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xf8, 4)` | Bitwise AND |
| | | | | | |
| 52 | `0x7feed2` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 53 | `0x7feed8` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x5, 4)` | Left bit shift |
| | | | | | |
| 54 | `0x7feedb` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 55 | `0x7feedf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 56 | `0x7feedf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 57 | `0x7feee6` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3, 4)` | Left bit shift |
| | | | | | |
| 58 | `0x7feee9` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x10000075, 1)` | Zero-extend integer to a larger bit-width |
| 59 | `0x7feee9` | **INT_RIGHT** | `(unique, 0x10000075, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 60 | `0x7feeec` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 61 | `0x7feeee` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 62 | `0x7feef0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x7feef8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 64 | `0x7feef9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 65 | `0x7feefe` | **CBRANCH** | `` | `(ram, 0x7fefbb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x7fef08` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 67 | `0x7fef08` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x7fef08` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 69 | `0x7fef0b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 70 | `0x7fef0b` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 71 | `0x7fef0d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 72 | `0x7fef0d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x7fef0d` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 74 | `0x7fef10` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xf0, 4)` | Bitwise AND |
| | | | | | |
| 75 | `0x7fef16` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Left bit shift |
| | | | | | |
| 76 | `0x7fef19` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf0, 4)` | Bitwise AND |
| | | | | | |
| 77 | `0x7fef1e` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xf0, 4)` | Bitwise AND |
| | | | | | |
| 78 | `0x7fef24` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 79 | `0x7fef28` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 80 | `0x7fef28` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 81 | `0x7fef2c` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000076, 1)` | Zero-extend integer to a larger bit-width |
| 82 | `0x7fef2c` | **INT_RIGHT** | `(unique, 0x10000076, 1)` | `(unique, 0x17000, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 83 | `0x7fef2f` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Left bit shift |
| | | | | | |
| 84 | `0x7fef32` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 85 | `0x7fef38` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 86 | `0x7fef3a` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 87 | `0x7fef3c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x7fef44` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 89 | `0x7fef4b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 90 | `0x7fef4b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x7fef4b` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 92 | `0x7fef5a` | **INT_MULT** | `(unique, 0x10000088, 4)` | `(register, 0x0, 4), (const, 0x3b, 4)` | Integer multiplication |
| | | | | | |
| 93 | `0x7fef5f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 94 | `0x7fef5f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x7fef5f` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 96 | `0x7fef65` | **INT_MULT** | `(unique, 0x10000084, 4)` | `(register, 0x0, 4), (const, 0xb, 4)` | Integer multiplication |
| | | | | | |
| 97 | `0x7fef6a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 98 | `0x7fef6a` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 99 | `0x7fef6c` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x10000088, 4), (unique, 0x10000084, 4)` | Integer addition |
| | | | | | |
| 100 | `0x7fef6e` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1e, 4)` | Integer multiplication |
| | | | | | |
| 101 | `0x7fef71` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 102 | `0x7fef7a` | **INT_DIV** | `(unique, 0x1000008c, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Unsigned integer division |
| | | | | | |
| 103 | `0x7fef81` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 104 | `0x7fef81` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x7fef81` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 106 | `0x7fef8f` | **INT_MULT** | `(unique, 0x79200, 4)` | `(unique, 0x1000008c, 4), (register, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 107 | `0x7fef98` | **INT_DIV** | `(register, 0x8, 4)` | `(unique, 0x79200, 4), (const, 0xff, 4)` | Unsigned integer division |
| | | | | | |
| 108 | `0x7fef9b` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 109 | `0x7fef9d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x7fefa5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 111 | `0x7fefa6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x500, 4)` | Integer equality comparison (==) |
| | | | | | |
| 112 | `0x7fefab` | **CBRANCH** | `` | `(ram, 0x7ff028, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x7fefad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x600, 4)` | Integer equality comparison (==) |
| | | | | | |
| 114 | `0x7fefb2` | **CBRANCH** | `` | `(ram, 0x7feff6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x7fefb4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xa00, 4)` | Integer equality comparison (==) |
| | | | | | |
| 116 | `0x7fefb9` | **CBRANCH** | `` | `(ram, 0x7fefe5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x7fefc0` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x7fefc8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x8000000d, 4)` | Direct function call |
| 119 | `0x7fefc8` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x7fefc8` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x7fefc8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 122 | `0x7fefcd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 123 | `0x7fefd6` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 124 | `0x7fefd6` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x7fefd6` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x7fefd6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x7fefd6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 128 | `0x7fefde` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x7fefe4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 130 | `0x7fefe9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 131 | `0x7fefe9` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 132 | `0x7fefeb` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xf8, 4)` | Bitwise AND |
| | | | | | |
| 133 | `0x7feff1` | **BRANCH** | `` | `(ram, 0x7fee73, 1)` | Unconditional jump to target address |
| | | | | | |
| 134 | `0x7fefff` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 135 | `0x7fefff` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 136 | `0x7ff001` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 137 | `0x7ff001` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 138 | `0x7ff001` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 139 | `0x7ff004` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffff00, 4)` | Bitwise OR |
| | | | | | |
| 140 | `0x7ff00a` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 141 | `0x7ff00d` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 142 | `0x7ff011` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 143 | `0x7ff011` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 144 | `0x7ff011` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 145 | `0x7ff018` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 146 | `0x7ff01b` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 147 | `0x7ff01d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 148 | `0x7ff01f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 149 | `0x7ff027` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 150 | `0x7ff031` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 151 | `0x7ff031` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 152 | `0x7ff034` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 153 | `0x7ff034` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 154 | `0x7ff037` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 155 | `0x7ff037` | **PIECE** | `(unique, 0x1000007b, 2)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 156 | `0x7ff03c` | **PIECE** | `(unique, 0x1000007d, 3)` | `(unique, 0x1000007b, 2), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 157 | `0x7ff040` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 158 | `0x7ff040` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 159 | `0x7ff04a` | **PIECE** | `(register, 0x8, 4)` | `(unique, 0x1000007d, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 160 | `0x7ff04c` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 161 | `0x7ff04e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 162 | `0x7ff056` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 163 | `0x7ff060` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x100000a3, 4)` | Store value to memory address |
| 164 | `0x7ff060` | **CAST** | `(unique, 0x100000a3, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x7ff062` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 166 | `0x7ff06a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_OR** | Bitwise OR |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LEFT** | Left bit shift |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **STORE** | Store value to memory address |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **INT_DIV** | Unsigned integer division |
| **BRANCH** | Unconditional jump to target address |
| **PIECE** | Concatenate two values into a larger one |
| **CAST** | Type cast without changing bit representation |