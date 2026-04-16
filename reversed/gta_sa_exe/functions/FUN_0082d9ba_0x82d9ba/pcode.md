# P-code Listing: `FUN_0082d9ba`

> **Function:** `FUN_0082d9ba` | **Entry:** `0x82d9ba` | **Total ops:** 231

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte * | byte | — |
| bool | bool | — |
| int * | int | — |
| undefined4 * | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x82d9c2` | **COPY** | `(unique, 0x1000004d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x82d9c4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x82d9c8` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 3 | `0x82d9cc` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x1, 4)` | Store value to memory address |
| | | | | | |
| 4 | `0x82d9d2` | **CBRANCH** | `` | `(ram, 0x82d9dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 5 | `0x82d9d2` | **COPY** | `(unique, 0x100000b1, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x82d9d2` | **COPY** | `(unique, 0x100000c9, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x82d9d7` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x82d9db` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x4, 4)` | Store value to memory address |
| 9 | `0x82d9db` | **COPY** | `(unique, 0x100000b5, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 10 | `0x82d9db` | **COPY** | `(unique, 0x100000cd, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x82d9dd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 12 | `0x82d9dd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x22, 1)` | Integer equality comparison (==) |
| 13 | `0x82d9dd` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000b1, 4), (unique, 0x100000b5, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x82d9dd` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x1c, ...` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x82d9dd` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x100000c9, 4), (unique, 0x100000cd, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x82d9dd` | **MULTIEQUAL** | `(unique, 0x10000049, 1)` | `(unique, 0x1000004d, 1), (unique, 0x1000004d, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x82d9e0` | **CBRANCH** | `` | `(ram, 0x82d9f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x82d9e4` | **BOOL_NEGATE** | `(unique, 0x1000004a, 1)` | `(unique, 0x10000049, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 19 | `0x82d9e9` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x82d9ec` | **COPY** | `(register, 0x4, 1)` | `(const, 0x22, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x82d9ee` | **BRANCH** | `` | `(ram, 0x82da1d, 1)` | Unconditional jump to target address |
| | | | | | |
| 22 | `0x82d9f0` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 23 | `0x82d9f0` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 24 | `0x82d9f0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 25 | `0x82d9f2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 26 | `0x82d9f4` | **CBRANCH** | `` | `(ram, 0x82d9fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x82d9f6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 28 | `0x82d9f8` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 29 | `0x82d9fa` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x82d9fb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 31 | `0x82d9fb` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x82d9fd` | **INT_ZEXT** | `(unique, 0x10000015, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 33 | `0x82da00` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x82da01` | **INT_ADD** | `(unique, 0x100000e1, 4)` | `(unique, 0x100000dd, 4), (unique, 0x10000099, 4)` | Integer addition |
| 35 | `0x82da01` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 36 | `0x82da01` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 37 | `0x82da01` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 38 | `0x82da01` | **PTRSUB** | `(unique, 0x1000008d, 4)` | `(const, 0x0, 4), (const, 0xc9c0a0, 4)` | Pointer subtraction or struct field offset access |
| 39 | `0x82da01` | **INT_ADD** | `(unique, 0x10000099, 4)` | `(unique, 0x10000015, 4), (const, 0x1, 4)` | Integer addition |
| 40 | `0x82da01` | **CAST** | `(unique, 0x100000dd, 4)` | `(unique, 0x1000008d, 4)` | Type cast without changing bit representation |
| 41 | `0x82da01` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x82da08` | **CBRANCH** | `` | `(ram, 0x82da16, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x82da0a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 44 | `0x82da0a` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 45 | `0x82da0a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 46 | `0x82da0c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 47 | `0x82da0e` | **CBRANCH** | `` | `(ram, 0x82da15, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x82da10` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 49 | `0x82da12` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 50 | `0x82da14` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x82da15` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 52 | `0x82da15` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 53 | `0x82da16` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 54 | `0x82da16` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x82da16` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 56 | `0x82da1b` | **CBRANCH** | `` | `(ram, 0x82da4f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x82da1d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x82da1d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x82da1d` | **MULTIEQUAL** | `(unique, 0x1000004b, 1)` | `(unique, 0x1000004a, 1), (unique, 0x10000049, 1)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x82da1d` | **MULTIEQUAL** | `(register, 0x4, 1)` | `(register, 0x4, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 61 | `0x82da1f` | **CBRANCH** | `` | `(ram, 0x82d9dd, 1), (unique, 0x1000004b, 1)` | Conditional branch based on boolean condition |
| 62 | `0x82da1f` | **COPY** | `(unique, 0x100000b9, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x82da21` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x20, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 64 | `0x82da24` | **CBRANCH** | `` | `(ram, 0x82da2b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x82da26` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x9, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 66 | `0x82da29` | **CBRANCH** | `` | `(ram, 0x82d9dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x82da2b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 68 | `0x82da2d` | **CBRANCH** | `` | `(ram, 0x82da33, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x82da2f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 70 | `0x82da2f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 71 | `0x82da33` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x82da33` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x82da33` | **COPY** | `(unique, 0x10000063, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x82da37` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 75 | `0x82da37` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 76 | `0x82da37` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x82da37` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x82da37` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x82da37` | **MULTIEQUAL** | `(unique, 0x10000062, 1)` | `(unique, 0x10000063, 1), (unique, 0x10000060, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 80 | `0x82da3a` | **CBRANCH** | `` | `(ram, 0x82db16, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x82da40` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 82 | `0x82da40` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 83 | `0x82da42` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Integer equality comparison (==) |
| | | | | | |
| 84 | `0x82da45` | **CBRANCH** | `` | `(ram, 0x82da4c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x82da47` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x9, 1)` | Integer equality comparison (==) |
| | | | | | |
| 86 | `0x82da4a` | **CBRANCH** | `` | `(ram, 0x82da52, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x82da4c` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 88 | `0x82da4d` | **BRANCH** | `` | `(ram, 0x82da40, 1)` | Unconditional jump to target address |
| | | | | | |
| 89 | `0x82da4f` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x82da50` | **BRANCH** | `` | `(ram, 0x82da33, 1)` | Unconditional jump to target address |
| | | | | | |
| 91 | `0x82da52` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 92 | `0x82da52` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 93 | `0x82da55` | **CBRANCH** | `` | `(ram, 0x82db16, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x82da5b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 95 | `0x82da5f` | **CBRANCH** | `` | `(ram, 0x82da6a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 96 | `0x82da5f` | **COPY** | `(unique, 0x100000c1, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x82da64` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 98 | `0x82da68` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x1c, 4)` | Store value to memory address |
| 99 | `0x82da68` | **COPY** | `(unique, 0x100000c5, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x82da6a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 101 | `0x82da6a` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 102 | `0x82da6a` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 103 | `0x82da6a` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x100000c1, 4), (unique, 0x100000c5, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 104 | `0x82da6c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x82da6c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x82da6c` | **MULTIEQUAL** | `(unique, 0x10000058, 1)` | `(unique, 0x10000062, 1), (unique, 0x10000060, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 107 | `0x82da6e` | **COPY** | `(unique, 0x1000006c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x82da6f` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x82da71` | **BRANCH** | `` | `(ram, 0x82da75, 1)` | Unconditional jump to target address |
| | | | | | |
| 110 | `0x82da73` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 111 | `0x82da74` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 112 | `0x82da75` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 113 | `0x82da75` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5c, 1)` | Integer equality comparison (==) |
| 114 | `0x82da75` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x82da75` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 116 | `0x82da78` | **CBRANCH** | `` | `(ram, 0x82da73, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x82da7a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 118 | `0x82da7a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x22, 1)` | Integer equality comparison (==) |
| | | | | | |
| 119 | `0x82da7d` | **CBRANCH** | `` | `(ram, 0x82daa5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 120 | `0x82da7d` | **COPY** | `(unique, 0x100000d5, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x82da7f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000029, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 122 | `0x82da7f` | **INT_AND** | `(unique, 0x10000029, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 123 | `0x82da82` | **CBRANCH** | `` | `(ram, 0x82daa3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 124 | `0x82da82` | **COPY** | `(unique, 0x100000ad, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 125 | `0x82da84` | **BOOL_NEGATE** | `(unique, 0x1000005c, 1)` | `(unique, 0x10000058, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 126 | `0x82da88` | **CBRANCH** | `` | `(ram, 0x82da96, 1), (unique, 0x1000005c, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x82da8a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 128 | `0x82da8d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x82da8d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x22, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 130 | `0x82da90` | **CBRANCH** | `` | `(ram, 0x82da96, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x82da96` | **COPY** | `(unique, 0x1000006b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 132 | `0x82da96` | **COPY** | `(unique, 0x100000a9, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x82da98` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000a9, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x82da98` | **MULTIEQUAL** | `(unique, 0x1000006a, 1)` | `(unique, 0x1000006b, 1), (unique, 0x1000006c, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 135 | `0x82da9a` | **BOOL_NEGATE** | `(unique, 0x1000005d, 1)` | `(unique, 0x10000058, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 136 | `0x82daa3` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 137 | `0x82daa3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000ad, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x82daa3` | **MULTIEQUAL** | `(unique, 0x10000059, 1)` | `(unique, 0x10000058, 1), (unique, 0x1000005d, 1)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x82daa3` | **MULTIEQUAL** | `(unique, 0x10000069, 1)` | `(unique, 0x1000006c, 1), (unique, 0x1000006a, 1)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x82daa3` | **COPY** | `(unique, 0x100000d9, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x82daa5` | **INT_NOTEQUAL** | `(unique, 0x10000072, 1)` | `(unique, 0x10000073, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 142 | `0x82daa7` | **CBRANCH** | `` | `(ram, 0x82dab6, 1), (unique, 0x10000072, 1)` | Conditional branch based on boolean condition |
| 143 | `0x82daa7` | **MULTIEQUAL** | `(unique, 0x10000073, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x82daa7` | **MULTIEQUAL** | `(unique, 0x10000077, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x82daa7` | **MULTIEQUAL** | `(unique, 0x10000060, 1)` | `(unique, 0x10000060, 1), (unique, 0x10000058, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x82daa7` | **MULTIEQUAL** | `(unique, 0x10000067, 1)` | `(unique, 0x10000067, 1), (unique, 0x1000006c, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x82daa7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000d1, 4), (unique, 0x100000d5, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 148 | `0x82daa9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000077, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 149 | `0x82daab` | **CBRANCH** | `` | `(ram, 0x82dab1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x82daad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000077, 4), (const, 0x5c, 1)` | Store value to memory address |
| | | | | | |
| 151 | `0x82dab0` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x10000077, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 152 | `0x82dab1` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 153 | `0x82dab1` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 154 | `0x82dab1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 155 | `0x82dab1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000077, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 156 | `0x82dab3` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x10000073, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 157 | `0x82dab4` | **COPY** | `(unique, 0x100000d1, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 158 | `0x82dab6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 159 | `0x82dab8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 160 | `0x82daba` | **CBRANCH** | `` | `(ram, 0x82db04, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 161 | `0x82dac0` | **CBRANCH** | `` | `(ram, 0x82dacc, 1), (unique, 0x10000066, 1)` | Conditional branch based on boolean condition |
| 162 | `0x82dac0` | **BOOL_NEGATE** | `(unique, 0x10000066, 1)` | `(unique, 0x10000060, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 163 | `0x82dac2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Integer equality comparison (==) |
| | | | | | |
| 164 | `0x82dac5` | **CBRANCH** | `` | `(ram, 0x82db04, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 165 | `0x82dac7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x9, 1)` | Integer equality comparison (==) |
| | | | | | |
| 166 | `0x82daca` | **CBRANCH** | `` | `(ram, 0x82db04, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 167 | `0x82dace` | **CBRANCH** | `` | `(ram, 0x82dafe, 1), (unique, 0x10000067, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x82dad0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000077, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 169 | `0x82dad2` | **CBRANCH** | `` | `(ram, 0x82daed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x82dad4` | **INT_ZEXT** | `(unique, 0x10000040, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 171 | `0x82dad7` | **INT_ADD** | `(unique, 0x100000f1, 4)` | `(unique, 0x100000ed, 4), (unique, 0x100000a1, 4)` | Integer addition |
| 172 | `0x82dad7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 173 | `0x82dad7` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 174 | `0x82dad7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 175 | `0x82dad7` | **PTRSUB** | `(unique, 0x1000007d, 4)` | `(const, 0x0, 4), (const, 0xc9c0a0, 4)` | Pointer subtraction or struct field offset access |
| 176 | `0x82dad7` | **INT_ADD** | `(unique, 0x100000a1, 4)` | `(unique, 0x10000040, 4), (const, 0x1, 4)` | Integer addition |
| 177 | `0x82dad7` | **CAST** | `(unique, 0x100000ed, 4)` | `(unique, 0x1000007d, 4)` | Type cast without changing bit representation |
| 178 | `0x82dad7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x82dade` | **CBRANCH** | `` | `(ram, 0x82dae6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x82dae0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000077, 4), (unique, 0x17...` | Store value to memory address |
| | | | | | |
| 181 | `0x82dae2` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x10000077, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 182 | `0x82dae3` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 183 | `0x82dae4` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 184 | `0x82dae4` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 185 | `0x82dae4` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 186 | `0x82dae6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 187 | `0x82dae6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x82dae6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000077, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 189 | `0x82dae8` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 190 | `0x82daea` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 191 | `0x82daeb` | **BRANCH** | `` | `(ram, 0x82dafc, 1)` | Unconditional jump to target address |
| | | | | | |
| 192 | `0x82daed` | **INT_ZEXT** | `(unique, 0x10000044, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 193 | `0x82daf0` | **INT_ADD** | `(unique, 0x100000e9, 4)` | `(unique, 0x100000e5, 4), (unique, 0x100000a5, 4)` | Integer addition |
| 194 | `0x82daf0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 195 | `0x82daf0` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 196 | `0x82daf0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 197 | `0x82daf0` | **PTRSUB** | `(unique, 0x10000085, 4)` | `(const, 0x0, 4), (const, 0xc9c0a0, 4)` | Pointer subtraction or struct field offset access |
| 198 | `0x82daf0` | **INT_ADD** | `(unique, 0x100000a5, 4)` | `(unique, 0x10000044, 4), (const, 0x1, 4)` | Integer addition |
| 199 | `0x82daf0` | **CAST** | `(unique, 0x100000e5, 4)` | `(unique, 0x10000085, 4)` | Type cast without changing bit representation |
| 200 | `0x82daf0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 201 | `0x82daf7` | **CBRANCH** | `` | `(ram, 0x82dafc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 202 | `0x82daf9` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 203 | `0x82dafa` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 204 | `0x82dafa` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 205 | `0x82dafa` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 206 | `0x82dafc` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 207 | `0x82dafc` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 208 | `0x82dafc` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 209 | `0x82dafc` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x82dafc` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x10000077, 4), (unique, 0x...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 211 | `0x82dafe` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 212 | `0x82dafe` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x82dafe` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000077, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 214 | `0x82daff` | **BRANCH** | `` | `(ram, 0x82da6c, 1)` | Unconditional jump to target address |
| | | | | | |
| 215 | `0x82db04` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000077, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 216 | `0x82db06` | **CBRANCH** | `` | `(ram, 0x82db0c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 217 | `0x82db08` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000077, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 218 | `0x82db0b` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x10000077, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 219 | `0x82db0c` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 220 | `0x82db0c` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 221 | `0x82db0c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 222 | `0x82db0c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000077, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 223 | `0x82db11` | **BRANCH** | `` | `(ram, 0x82da37, 1)` | Unconditional jump to target address |
| | | | | | |
| 224 | `0x82db19` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 225 | `0x82db1b` | **CBRANCH** | `` | `(ram, 0x82db20, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 226 | `0x82db1d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 227 | `0x82db20` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 228 | `0x82db20` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 229 | `0x82db20` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 230 | `0x82db25` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_AND** | Bitwise AND |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_SUB** | Integer subtraction |
| **RETURN** | Return from current function |