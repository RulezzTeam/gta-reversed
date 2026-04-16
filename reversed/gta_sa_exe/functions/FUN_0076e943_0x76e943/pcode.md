# P-code Listing: `FUN_0076e943`

> **Function:** `FUN_0076e943` | **Entry:** `0x76e943` | **Total ops:** 144

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76e94a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000a1, 4), (const, 0x0, 1)` | Store value to memory address |
| 1 | `0x76e94a` | **COPY** | `(unique, 0x1000009d, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 2 | `0x76e94a` | **PTRADD** | `(unique, 0x100000a1, 4)` | `(unique, 0x1000009d, 4), (const, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3 | `0x76e94a` | **PTRADD** | `(unique, 0x100000a5, 4)` | `(unique, 0x1000009d, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 4 | `0x76e94a` | **PTRADD** | `(unique, 0x100000a9, 4)` | `(unique, 0x1000009d, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 5 | `0x76e94a` | **PTRADD** | `(unique, 0x100000ad, 4)` | `(unique, 0x1000009d, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 6 | `0x76e94a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000a5, 4), (const, 0x0, 1)` | Store value to memory address |
| 7 | `0x76e94a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000a9, 4), (const, 0x0, 1)` | Store value to memory address |
| 8 | `0x76e94a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000ad, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 9 | `0x76e952` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 10 | `0x76e954` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 11 | `0x76e959` | **INT_ADD** | `(unique, 0x100000b1, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 12 | `0x76e959` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x76e959` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x76e95c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x76e95f` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (unique, 0x6600, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 16 | `0x76e965` | **CBRANCH** | `` | `(ram, 0x76ea1a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x76e96b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 18 | `0x76e96d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x23, 1)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x76e970` | **CBRANCH** | `` | `(ram, 0x76e985, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x76e972` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 21 | `0x76e974` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x23, 1)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x76e976` | **CBRANCH** | `` | `(ram, 0x76e97d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x76e978` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x76e97b` | **CBRANCH** | `` | `(ram, 0x76e985, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x76e97d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 26 | `0x76e97d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 27 | `0x76e985` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 28 | `0x76e987` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x76e989` | **CBRANCH** | `` | `(ram, 0x76e9ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x76e98e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3a, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x76e991` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17000, 1), (const, 0x3b, 1)` | Signed integer less-than (<) |
| 32 | `0x76e991` | **CBRANCH** | `` | `(ram, 0x76e9bd, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x76e993` | **CBRANCH** | `` | `(ram, 0x76e9cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x76e995` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x26, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x76e998` | **CBRANCH** | `` | `(ram, 0x76e9cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x76e99a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2b, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 37 | `0x76e99d` | **CBRANCH** | `` | `(ram, 0x76e9cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x76e9a0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2d, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 39 | `0x76e9a1` | **CBRANCH** | `` | `(ram, 0x76e9cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x76e9a3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2e, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 41 | `0x76e9a4` | **CBRANCH** | `` | `(ram, 0x76ea1a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x76e9a6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x76e9a9` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x6600, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 44 | `0x76e9ac` | **CBRANCH** | `` | `(ram, 0x76ea1a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x76e9ae` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x76e9ae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2e, 1)` | Integer equality comparison (==) |
| | | | | | |
| 47 | `0x76e9b1` | **CBRANCH** | `` | `(ram, 0x76ea1a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x76e9b3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 49 | `0x76e9b3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 50 | `0x76e9b6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 51 | `0x76e9b8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 52 | `0x76e9b8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 53 | `0x76e9bd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3c, 1)` | Integer equality comparison (==) |
| | | | | | |
| 54 | `0x76e9c0` | **CBRANCH** | `` | `(ram, 0x76e9d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x76e9c2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3d, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 56 | `0x76e9c3` | **CBRANCH** | `` | `(ram, 0x76e9cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x76e9c5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3e, 1)` | Integer equality comparison (==) |
| | | | | | |
| 58 | `0x76e9c6` | **CBRANCH** | `` | `(ram, 0x76e9d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x76e9c8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x7c, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 60 | `0x76e9cb` | **CBRANCH** | `` | `(ram, 0x76ea1a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x76e9cd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 62 | `0x76e9cd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 63 | `0x76e9d5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 64 | `0x76e9d5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 65 | `0x76e9d8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x76e9db` | **INT_ADD** | `(unique, 0x100000b5, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 67 | `0x76e9db` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x76e9db` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0x6600, 4)` | Unsigned integer less-than-or-equal (<=) |
| 69 | `0x76e9db` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x76e9de` | **CBRANCH** | `` | `(ram, 0x76ea4a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x76e9e0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x76e9e0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3d, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 73 | `0x76e9e3` | **CBRANCH** | `` | `(ram, 0x76ea4a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x76e9e5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 75 | `0x76e9e5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3d, 1)` | Store value to memory address |
| | | | | | |
| 76 | `0x76e9ed` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3d, 1)` | Integer equality comparison (==) |
| | | | | | |
| 77 | `0x76e9f0` | **CBRANCH** | `` | `(ram, 0x76ea3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x76e9f5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2f, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 79 | `0x76e9f8` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17000, 1), (const, 0x30, 1)` | Signed integer less-than (<) |
| 80 | `0x76e9f8` | **CBRANCH** | `` | `(ram, 0x76ea24, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x76e9fa` | **CBRANCH** | `` | `(ram, 0x76ea37, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x76e9fc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x21, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 83 | `0x76e9ff` | **CBRANCH** | `` | `(ram, 0x76ea37, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x76ea04` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17000, 1), (const, 0x25, 1)` | Signed integer less-than (<) |
| 85 | `0x76ea04` | **CBRANCH** | `` | `(ram, 0x76ea1a, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x76ea09` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x26, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 87 | `0x76ea09` | **CBRANCH** | `` | `(ram, 0x76ea37, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x76ea0e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17000, 1), (const, 0x2a, 1)` | Signed integer less-than (<) |
| 89 | `0x76ea0e` | **CBRANCH** | `` | `(ram, 0x76ea1a, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x76ea13` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x2b, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 91 | `0x76ea13` | **CBRANCH** | `` | `(ram, 0x76ea37, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x76ea15` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2d, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 93 | `0x76ea18` | **CBRANCH** | `` | `(ram, 0x76ea37, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x76ea1d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 95 | `0x76ea1d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 96 | `0x76ea1d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 97 | `0x76ea1d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 98 | `0x76ea1d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 99 | `0x76ea1d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 100 | `0x76ea1d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 101 | `0x76ea1d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 102 | `0x76ea1d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 103 | `0x76ea1d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 104 | `0x76ea1d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 105 | `0x76ea1d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 106 | `0x76ea1d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 107 | `0x76ea1d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 108 | `0x76ea1d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 109 | `0x76ea1d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 110 | `0x76ea1d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x76ea21` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 112 | `0x76ea21` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 113 | `0x76ea21` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 114 | `0x76ea21` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 115 | `0x76ea21` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 116 | `0x76ea21` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 117 | `0x76ea21` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 118 | `0x76ea21` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 119 | `0x76ea21` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 120 | `0x76ea21` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 121 | `0x76ea21` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 122 | `0x76ea21` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 123 | `0x76ea21` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 124 | `0x76ea21` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 125 | `0x76ea21` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 126 | `0x76ea21` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 127 | `0x76ea21` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 128 | `0x76ea24` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3c, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 129 | `0x76ea27` | **CBRANCH** | `` | `(ram, 0x76ea37, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x76ea2a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3e, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 131 | `0x76ea2b` | **CBRANCH** | `` | `(ram, 0x76ea37, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x76ea2d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5e, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 133 | `0x76ea30` | **CBRANCH** | `` | `(ram, 0x76ea37, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x76ea32` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x7c, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 135 | `0x76ea35` | **CBRANCH** | `` | `(ram, 0x76ea1a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x76ea37` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 137 | `0x76ea37` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3d, 1)` | Store value to memory address |
| | | | | | |
| 138 | `0x76ea3d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2d, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 139 | `0x76ea40` | **CBRANCH** | `` | `(ram, 0x76ea1a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x76ea42` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3e, 1)` | Integer equality comparison (==) |
| | | | | | |
| 141 | `0x76ea45` | **CBRANCH** | `` | `(ram, 0x76ea1a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x76ea47` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 143 | `0x76ea47` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3e, 1)` | Store value to memory address |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **STORE** | Store value to memory address |
| **COPY** | Direct copy/assignment of a value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |