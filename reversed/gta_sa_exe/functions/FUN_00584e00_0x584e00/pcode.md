# P-code Listing: `FUN_00584e00`

> **Function:** `FUN_00584e00` | **Entry:** `0x584e00` | **Total ops:** 155

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x584e14` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 1 | `0x584e14` | **FLOAT_SUB** | `(unique, 0x1000019c, 4)` | `(const, 0xbf800000, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 2 | `0x584e21` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 3 | `0x584e21` | **FLOAT_SUB** | `(unique, 0x100001cc, 4)` | `(const, 0xbf800000, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 4 | `0x584e24` | **COPY** | `(register, 0x1c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x584e29` | **FLOAT_MULT** | `(unique, 0x100001a8, 4)` | `(unique, 0x100001cc, 4), (unique, 0x1000019c, 4)` | Floating-point multiplication |
| | | | | | |
| 6 | `0x584e2b` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x100001a8, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 7 | `0x584e36` | **CBRANCH** | `` | `(ram, 0x584ea0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x584e3a` | **FLOAT_SUB** | `(unique, 0x100001bc, 4)` | `(unique, 0x1000019c, 4), (unique, 0x100001cc, 4)` | Floating-point subtraction |
| | | | | | |
| 9 | `0x584e3c` | **FLOAT_DIV** | `(unique, 0x100001b8, 4)` | `(unique, 0x1000019c, 4), (unique, 0x100001bc, 4)` | Floating-point division |
| | | | | | |
| 10 | `0x584e46` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x584e46` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x584e49` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x584e49` | **FLOAT_SUB** | `(unique, 0x100001f8, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 14 | `0x584e49` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x584e4c` | **FLOAT_MULT** | `(unique, 0x100001fc, 4)` | `(unique, 0x100001f8, 4), (unique, 0x100001b8, 4)` | Floating-point multiplication |
| | | | | | |
| 16 | `0x584e50` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x584e50` | **FLOAT_ADD** | `(unique, 0x10000200, 4)` | `(unique, 0x100001fc, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 18 | `0x584e50` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x584e57` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0xbf800000, 4), (unique, 0x10000200, 4)` | Floating-point less-than-or-equal |
| 20 | `0x584e57` | **COPY** | `(unique, 0x1000002c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x584e62` | **CBRANCH** | `` | `(ram, 0x584ea4, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x584e62` | **COPY** | `(unique, 0x100003bf, 4)` | `(unique, 0x1000002c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x584e68` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000200, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 24 | `0x584e68` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000200, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 25 | `0x584e68` | **COPY** | `(unique, 0x10000038, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x584e70` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x584e73` | **CBRANCH** | `` | `(ram, 0x584ea4, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| 28 | `0x584e73` | **COPY** | `(unique, 0x100003c3, 4)` | `(unique, 0x10000038, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x584e79` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001b8, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 30 | `0x584e79` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100001b8, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 31 | `0x584e79` | **COPY** | `(unique, 0x10000040, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x584e81` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 33 | `0x584e84` | **CBRANCH** | `` | `(ram, 0x584ea4, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| 34 | `0x584e84` | **COPY** | `(unique, 0x100003c7, 4)` | `(unique, 0x10000040, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x584e90` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0xbf800000, 4)` | Store value to memory address |
| | | | | | |
| 36 | `0x584e96` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 37 | `0x584e96` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x584e99` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x584e9e` | **BRANCH** | `` | `(ram, 0x584ea4, 1)` | Unconditional jump to target address |
| 40 | `0x584e9e` | **COPY** | `(unique, 0x100003cb, 4)` | `(unique, 0x100001b8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x584ea2` | **COPY** | `(unique, 0x10000190, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x584ea4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 43 | `0x584ea4` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x584ea4` | **MULTIEQUAL** | `(unique, 0x10000030, 4)` | `(unique, 0x100003bf, 4), (unique, 0x100003c3, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 45 | `0x584ea6` | **FLOAT_SUB** | `(unique, 0x10000230, 4)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 46 | `0x584eac` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 47 | `0x584eae` | **FLOAT_SUB** | `(unique, 0x10000260, 4)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 48 | `0x584eb6` | **FLOAT_MULT** | `(unique, 0x1000023c, 4)` | `(unique, 0x10000260, 4), (unique, 0x10000230, 4)` | Floating-point multiplication |
| | | | | | |
| 49 | `0x584eb8` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000023c, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 50 | `0x584ec3` | **CBRANCH** | `` | `(ram, 0x584f29, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x584ec7` | **FLOAT_SUB** | `(unique, 0x10000250, 4)` | `(unique, 0x10000230, 4), (unique, 0x10000260, 4)` | Floating-point subtraction |
| | | | | | |
| 52 | `0x584ec9` | **FLOAT_DIV** | `(unique, 0x1000024c, 4)` | `(unique, 0x10000230, 4), (unique, 0x10000250, 4)` | Floating-point division |
| | | | | | |
| 53 | `0x584ed3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x584ed3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x584ed6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x584ed6` | **FLOAT_SUB** | `(unique, 0x10000284, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 57 | `0x584ed6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x584ed9` | **FLOAT_MULT** | `(unique, 0x10000288, 4)` | `(unique, 0x10000284, 4), (unique, 0x1000024c, 4)` | Floating-point multiplication |
| | | | | | |
| 59 | `0x584edd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x584edd` | **FLOAT_ADD** | `(unique, 0x1000028c, 4)` | `(unique, 0x10000288, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 61 | `0x584edd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x584ee4` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0xbf800000, 4), (unique, 0x1000028c, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 63 | `0x584eef` | **CBRANCH** | `` | `(ram, 0x584f2d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 64 | `0x584eef` | **COPY** | `(unique, 0x100003cf, 4)` | `(unique, 0x10000030, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x584ef5` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000028c, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 66 | `0x584ef5` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000028c, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| | | | | | |
| 67 | `0x584efd` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 68 | `0x584f00` | **CBRANCH** | `` | `(ram, 0x584f2d, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| 69 | `0x584f00` | **COPY** | `(unique, 0x100003d3, 4)` | `(unique, 0x10000030, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x584f06` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000024c, 4), (unique, 0x10000030, 4)` | Floating-point less-than |
| 71 | `0x584f06` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000024c, 4), (unique, 0x10000030, 4)` | Floating-point equality comparison |
| | | | | | |
| 72 | `0x584f0a` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 73 | `0x584f0d` | **CBRANCH** | `` | `(ram, 0x584f2d, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| 74 | `0x584f0d` | **COPY** | `(unique, 0x100003d7, 4)` | `(unique, 0x10000030, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x584f19` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x3f800000, 4)` | Store value to memory address |
| | | | | | |
| 76 | `0x584f1f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 77 | `0x584f1f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x584f22` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x584f27` | **BRANCH** | `` | `(ram, 0x584f2d, 1)` | Unconditional jump to target address |
| 80 | `0x584f27` | **COPY** | `(unique, 0x100003db, 4)` | `(unique, 0x1000024c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x584f2d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x584f2d` | **MULTIEQUAL** | `(unique, 0x10000070, 4)` | `(unique, 0x100003cf, 4), (unique, 0x100003d3, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 83 | `0x584f33` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x584f33` | **FLOAT_SUB** | `(unique, 0x100002b4, 4)` | `(const, 0xbf800000, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 85 | `0x584f33` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 86 | `0x584f3c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x584f3c` | **FLOAT_SUB** | `(unique, 0x100002e4, 4)` | `(const, 0xbf800000, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 88 | `0x584f3c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 89 | `0x584f41` | **FLOAT_MULT** | `(unique, 0x100002c0, 4)` | `(unique, 0x100002e4, 4), (unique, 0x100002b4, 4)` | Floating-point multiplication |
| | | | | | |
| 90 | `0x584f43` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100002c0, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 91 | `0x584f4e` | **CBRANCH** | `` | `(ram, 0x584fae, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x584f52` | **FLOAT_SUB** | `(unique, 0x100002d4, 4)` | `(unique, 0x100002b4, 4), (unique, 0x100002e4, 4)` | Floating-point subtraction |
| | | | | | |
| 93 | `0x584f54` | **FLOAT_DIV** | `(unique, 0x100002d0, 4)` | `(unique, 0x100002b4, 4), (unique, 0x100002d4, 4)` | Floating-point division |
| | | | | | |
| 94 | `0x584f5e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 95 | `0x584f60` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 96 | `0x584f60` | **FLOAT_SUB** | `(unique, 0x10000308, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 97 | `0x584f62` | **FLOAT_MULT** | `(unique, 0x1000030c, 4)` | `(unique, 0x10000308, 4), (unique, 0x100002d0, 4)` | Floating-point multiplication |
| | | | | | |
| 98 | `0x584f66` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 99 | `0x584f66` | **FLOAT_ADD** | `(unique, 0x10000310, 4)` | `(unique, 0x1000030c, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 100 | `0x584f6c` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0xbf800000, 4), (unique, 0x10000310, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 101 | `0x584f77` | **CBRANCH** | `` | `(ram, 0x584fb2, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 102 | `0x584f77` | **COPY** | `(unique, 0x100003df, 4)` | `(unique, 0x10000070, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x584f7d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000310, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 104 | `0x584f7d` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000310, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| | | | | | |
| 105 | `0x584f85` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 106 | `0x584f88` | **CBRANCH** | `` | `(ram, 0x584fb2, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| 107 | `0x584f88` | **COPY** | `(unique, 0x100003e3, 4)` | `(unique, 0x10000070, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x584f8e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100002d0, 4), (unique, 0x10000070, 4)` | Floating-point less-than |
| 109 | `0x584f8e` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100002d0, 4), (unique, 0x10000070, 4)` | Floating-point equality comparison |
| | | | | | |
| 110 | `0x584f92` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 111 | `0x584f95` | **CBRANCH** | `` | `(ram, 0x584fb2, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| 112 | `0x584f95` | **COPY** | `(unique, 0x100003e7, 4)` | `(unique, 0x10000070, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x584fa1` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x10000310, 4)` | Store value to memory address |
| | | | | | |
| 114 | `0x584fa3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xbf80000...` | Store value to memory address |
| 115 | `0x584fa3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 116 | `0x584faa` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x584fac` | **BRANCH** | `` | `(ram, 0x584fb2, 1)` | Unconditional jump to target address |
| 118 | `0x584fac` | **COPY** | `(unique, 0x100003eb, 4)` | `(unique, 0x100002d0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x584fb2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 120 | `0x584fb2` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x584fb2` | **MULTIEQUAL** | `(unique, 0x100000b4, 4)` | `(unique, 0x100003df, 4), (unique, 0x100003e3, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x584fb2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 123 | `0x584fb5` | **FLOAT_SUB** | `(unique, 0x10000164, 4)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 124 | `0x584fbb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 125 | `0x584fbb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 126 | `0x584fbe` | **FLOAT_SUB** | `(unique, 0x10000140, 4)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 127 | `0x584fc6` | **FLOAT_MULT** | `(unique, 0x1000014c, 4)` | `(unique, 0x10000140, 4), (unique, 0x10000164, 4)` | Floating-point multiplication |
| | | | | | |
| 128 | `0x584fc8` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000014c, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 129 | `0x584fd3` | **CBRANCH** | `` | `(ram, 0x585027, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x584fd7` | **FLOAT_SUB** | `(unique, 0x10000130, 4)` | `(unique, 0x10000164, 4), (unique, 0x10000140, 4)` | Floating-point subtraction |
| | | | | | |
| 131 | `0x584fd9` | **FLOAT_DIV** | `(unique, 0x1000012c, 4)` | `(unique, 0x10000164, 4), (unique, 0x10000130, 4)` | Floating-point division |
| | | | | | |
| 132 | `0x584fdd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 133 | `0x584fdf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 134 | `0x584fdf` | **FLOAT_SUB** | `(unique, 0x10000118, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 135 | `0x584fe1` | **FLOAT_MULT** | `(unique, 0x10000108, 4)` | `(unique, 0x10000118, 4), (unique, 0x1000012c, 4)` | Floating-point multiplication |
| | | | | | |
| 136 | `0x584fe3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 137 | `0x584fe3` | **FLOAT_ADD** | `(unique, 0x1000010c, 4)` | `(unique, 0x10000108, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 138 | `0x584fe9` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0xbf800000, 4), (unique, 0x1000010c, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 139 | `0x584ff4` | **CBRANCH** | `` | `(ram, 0x585029, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x584ffa` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000010c, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 141 | `0x584ffa` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000010c, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| | | | | | |
| 142 | `0x585002` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 143 | `0x585005` | **CBRANCH** | `` | `(ram, 0x585029, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x585007` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000012c, 4), (unique, 0x100000b4, 4)` | Floating-point less-than |
| 145 | `0x585007` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000012c, 4), (unique, 0x100000b4, 4)` | Floating-point equality comparison |
| | | | | | |
| 146 | `0x58500d` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 147 | `0x585010` | **CBRANCH** | `` | `(ram, 0x58502d, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 148 | `0x585017` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x1000010c, 4)` | Store value to memory address |
| | | | | | |
| 149 | `0x585019` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 150 | `0x585019` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 151 | `0x585020` | **COPY** | `(register, 0x0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 152 | `0x585026` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 153 | `0x58502d` | **COPY** | `(register, 0x0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 154 | `0x585031` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **FLOAT_SUB** | Floating-point subtraction |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_DIV** | Floating-point division |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |