# P-code Listing: `FUN_008103d0`

> **Function:** `FUN_008103d0` | **Entry:** `0x8103d0` | **Total ops:** 281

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
| bool | bool | — |
| uint | uint | — |
| int | int | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x8103e0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x8103e3` | **CBRANCH** | `` | `(ram, 0x81061b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x8103f7` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 3 | `0x8103fc` | **INT_LESSEQUAL** | `(unique, 0x18100, 1)` | `(unique, 0x6600, 4), (stack, 0xc, 4)` | Unsigned integer less-than-or-equal (<=) |
| 4 | `0x8103fc` | **CBRANCH** | `` | `(ram, 0x81061b, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x810410` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0x14, 4), (stack, 0x18, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 6 | `0x810412` | **CBRANCH** | `` | `(ram, 0x81061b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x810422` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x5, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| 8 | `0x810422` | **CBRANCH** | `` | `(ram, 0x810530, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x810428` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x81042a` | **CBRANCH** | `` | `(ram, 0x810439, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x81042c` | **COPY** | `(register, 0x4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x81042e` | **INT_RIGHT** | `(unique, 0x100000fe, 4)` | `(unique, 0x10000105, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 13 | `0x81042e` | **INT_NOTEQUAL** | `(unique, 0x10000102, 1)` | `(unique, 0x100000fe, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x810430` | **CBRANCH** | `` | `(ram, 0x81043c, 1), (unique, 0x10000102, 1)` | Conditional branch based on boolean condition |
| 15 | `0x810430` | **MULTIEQUAL** | `(unique, 0x10000103, 1)` | `(register, 0x4, 1), (register, 0x4, 1)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x810430` | **MULTIEQUAL** | `(unique, 0x10000105, 4)` | `(stack, 0x18, 4), (unique, 0x100000fe, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x810432` | **INT_ADD** | `(register, 0x4, 1)` | `(unique, 0x10000103, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 18 | `0x810439` | **COPY** | `(register, 0x4, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x81043c` | **INT_SUB** | `(register, 0x1c, 4)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| 20 | `0x81043c` | **MULTIEQUAL** | `(register, 0x4, 1)` | `(unique, 0x10000103, 1), (register, 0x4, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x810442` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (stack, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 22 | `0x810445` | **INT_ADD** | `(unique, 0x10000159, 4)` | `(register, 0x1c, 4), (unique, 0x10000155, 4)` | Integer addition |
| 23 | `0x810445` | **CAST** | `(unique, 0x10000155, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 24 | `0x810445` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000159, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x810447` | **COPY** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x81044b` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 27 | `0x81044b` | **INT_LEFT** | `(register, 0x0, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| | | | | | |
| 28 | `0x81044d` | **COPY** | `(stack, 0xfffffffffffffe84, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x810451` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe8c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 30 | `0x810455` | **COPY** | `(stack, 0xfffffffffffffe88, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x810459` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x810459` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x7600, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x810459` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x81045c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x81045c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x81045f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x81045f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x810462` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x810469` | **COPY** | `(unique, 0x10000135, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 40 | `0x810469` | **COPY** | `(unique, 0x1000014d, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x810475` | **INT_ADD** | `(unique, 0x10000161, 4)` | `(unique, 0x1000015d, 4), (stack, 0x10, 4)` | Integer addition |
| 42 | `0x810475` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 43 | `0x810475` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (unique, 0x10000165, 4)` | Bitwise AND |
| 44 | `0x810475` | **INT_EQUAL** | `(unique, 0x100000af, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 45 | `0x810475` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x810475` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000131, 4), (unique, 0x10000135, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x810475` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (register, 0xc, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x810475` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (unique, 0x17200, 4), (re...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x810475` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000149, 4), (unique, 0x1000014d, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x810475` | **CAST** | `(unique, 0x1000015d, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 51 | `0x810475` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000161, 4)` | Type cast without changing bit representation |
| 52 | `0x810475` | **CAST** | `(unique, 0x10000165, 4)` | `(stack, 0xfffffffffffffe70, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x810478` | **CBRANCH** | `` | `(ram, 0x810485, 1), (unique, 0x100000af, 1)` | Conditional branch based on boolean condition |
| 54 | `0x810478` | **MULTIEQUAL** | `(unique, 0x100000b0, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x810478` | **MULTIEQUAL** | `(unique, 0x17200, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 56 | `0x81047a` | **INT_ADD** | `(unique, 0x1000016d, 4)` | `(unique, 0x10000169, 4), (stack, 0xc, 4)` | Integer addition |
| 57 | `0x81047a` | **CAST** | `(unique, 0x10000169, 4)` | `(unique, 0x100000b0, 4)` | Type cast without changing bit representation |
| 58 | `0x81047a` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x1000016d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x81047e` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x4, 4), (register, 0x18, 4)` | Unsigned integer less-than (<) |
| 60 | `0x81047e` | **CBRANCH** | `` | `(ram, 0x8104d7, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x810480` | **INT_ADD** | `(unique, 0x10000175, 4)` | `(unique, 0x10000171, 4), (stack, 0x10, 4)` | Integer addition |
| 62 | `0x810480` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 63 | `0x810480` | **CAST** | `(unique, 0x10000171, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 64 | `0x810480` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000175, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x810485` | **INT_ADD** | `(unique, 0x1000017d, 4)` | `(unique, 0x10000179, 4), (stack, 0x10, 4)` | Integer addition |
| 66 | `0x810485` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 67 | `0x810485` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (unique, 0x10000181, 4)` | Bitwise AND |
| 68 | `0x810485` | **INT_NOTEQUAL** | `(unique, 0x100000b4, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 69 | `0x810485` | **CAST** | `(unique, 0x10000179, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 70 | `0x810485` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000017d, 4)` | Type cast without changing bit representation |
| 71 | `0x810485` | **CAST** | `(unique, 0x10000181, 4)` | `(stack, 0xfffffffffffffe70, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x810488` | **CBRANCH** | `` | `(ram, 0x810495, 1), (unique, 0x100000b4, 1)` | Conditional branch based on boolean condition |
| 73 | `0x810488` | **MULTIEQUAL** | `(unique, 0x100000b5, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x810488` | **MULTIEQUAL** | `(unique, 0x17200, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 75 | `0x81048a` | **INT_SUB** | `(unique, 0x10000189, 4)` | `(unique, 0x10000185, 4), (stack, 0xc, 4)` | Integer subtraction |
| 76 | `0x81048a` | **CAST** | `(unique, 0x10000185, 4)` | `(unique, 0x100000b5, 4)` | Type cast without changing bit representation |
| 77 | `0x81048a` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000189, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x81048e` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x4, 4), (unique, 0x100000b0, 4)` | Unsigned integer less-than (<) |
| 79 | `0x81048e` | **CBRANCH** | `` | `(ram, 0x8104d7, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x810490` | **INT_ADD** | `(unique, 0x10000191, 4)` | `(unique, 0x1000018d, 4), (stack, 0x10, 4)` | Integer addition |
| 81 | `0x810490` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 82 | `0x810490` | **CAST** | `(unique, 0x1000018d, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 83 | `0x810490` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000191, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x810495` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x3, 4), (stack, 0xc, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 85 | `0x81049a` | **CBRANCH** | `` | `(ram, 0x8104cf, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x8104a0` | **INT_SUB** | `(register, 0x1c, 4)` | `(unique, 0x10000195, 4), (unique, 0x10000199, 4)` | Integer subtraction |
| 87 | `0x8104a0` | **CAST** | `(unique, 0x10000195, 4)` | `(unique, 0x100000b5, 4)` | Type cast without changing bit representation |
| 88 | `0x8104a0` | **CAST** | `(unique, 0x10000199, 4)` | `(unique, 0x100000b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x8104a2` | **INT_RIGHT** | `(register, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 90 | `0x8104a2` | **COPY** | `(unique, 0x10000111, 4)` | `(unique, 0x100000b0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x8104a5` | **INT_ADD** | `(unique, 0x100001a1, 4)` | `(register, 0x1c, 4), (unique, 0x1000019d, 4)` | Integer addition |
| 92 | `0x8104a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 93 | `0x8104a5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000111, 4), (unique, 0x10000115, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x8104a5` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x8104a5` | **CAST** | `(unique, 0x1000019d, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 96 | `0x8104a5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x8104a8` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 98 | `0x8104af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 99 | `0x8104b2` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x1c, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 100 | `0x8104b2` | **INT_ADD** | `(unique, 0x100001a9, 4)` | `(unique, 0x7100, 4), (unique, 0x100001a5, 4)` | Integer addition |
| 101 | `0x8104b2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 102 | `0x8104b2` | **CAST** | `(unique, 0x100001a5, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 103 | `0x8104b2` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x8104ba` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 105 | `0x8104bd` | **INT_SUB** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer subtraction |
| 106 | `0x8104bd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 107 | `0x8104be` | **CBRANCH** | `` | `(ram, 0x8104a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 108 | `0x8104be` | **COPY** | `(unique, 0x10000115, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x8104cf` | **INT_ADD** | `(unique, 0x100001b1, 4)` | `(unique, 0x100001ad, 4), (stack, 0xc, 4)` | Integer addition |
| 110 | `0x8104cf` | **CAST** | `(unique, 0x100001ad, 4)` | `(unique, 0x100000b0, 4)` | Type cast without changing bit representation |
| 111 | `0x8104cf` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100001b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x8104d1` | **INT_SUB** | `(unique, 0x100001b9, 4)` | `(unique, 0x100001b5, 4), (stack, 0xc, 4)` | Integer subtraction |
| 113 | `0x8104d1` | **CAST** | `(unique, 0x100001b5, 4)` | `(unique, 0x100000b5, 4)` | Type cast without changing bit representation |
| 114 | `0x8104d1` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100001b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x8104d5` | **INT_LESSEQUAL** | `(unique, 0x17e00, 1)` | `(register, 0x18, 4), (register, 0x4, 4)` | Unsigned integer less-than-or-equal (<=) |
| 116 | `0x8104d5` | **CBRANCH** | `` | `(ram, 0x810475, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 117 | `0x8104d5` | **COPY** | `(unique, 0x10000131, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 118 | `0x8104d5` | **COPY** | `(unique, 0x10000149, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x8104d7` | **INT_RIGHT** | `(unique, 0x100001c1, 4)` | `(unique, 0x100001bd, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 120 | `0x8104d7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 121 | `0x8104d7` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x8104d7` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x100000b0, 4), (register, ...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x8104d7` | **CAST** | `(unique, 0x100001bd, 4)` | `(stack, 0xfffffffffffffe70, 4)` | Type cast without changing bit representation |
| 124 | `0x8104d7` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100001c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x8104dd` | **CBRANCH** | `` | `(ram, 0x810516, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x8104df` | **INT_ADD** | `(unique, 0x100001c9, 4)` | `(unique, 0x100001c5, 4), (stack, 0xc, 4)` | Integer addition |
| 127 | `0x8104df` | **CAST** | `(unique, 0x100001c5, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 128 | `0x8104df` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100001c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x8104e1` | **INT_MULT** | `(unique, 0x1000009a, 4)` | `(stack, 0xc, 4), (const, 0x5, 4)` | Integer multiplication |
| | | | | | |
| 130 | `0x8104e4` | **INT_ADD** | `(unique, 0x100001d1, 4)` | `(unique, 0x1000009a, 4), (unique, 0x100001cd, 4)` | Integer addition |
| 131 | `0x8104e4` | **CAST** | `(unique, 0x100001cd, 4)` | `(unique, 0x100001c9, 4)` | Type cast without changing bit representation |
| 132 | `0x8104e4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x8104e7` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x6c00, 4), (register, 0x4, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 134 | `0x8104ef` | **CBRANCH** | `` | `(ram, 0x810504, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x8104f1` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffe78, 4), (regis...` | Store value to memory address |
| | | | | | |
| 136 | `0x8104f7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 137 | `0x8104f7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 138 | `0x8104fa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1c, 4)` | Store value to memory address |
| 139 | `0x8104fa` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 140 | `0x8104fd` | **PTRADD** | `(register, 0xc, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x3, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 141 | `0x810504` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 142 | `0x81050a` | **INT_SUB** | `(unique, 0x100001d9, 4)` | `(unique, 0x100001d5, 4), (stack, 0xc, 4)` | Integer subtraction |
| 143 | `0x81050a` | **CAST** | `(unique, 0x100001d5, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 144 | `0x81050a` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100001d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x81050c` | **INT_ADD** | `(unique, 0x100001e1, 4)` | `(unique, 0x1000009a, 4), (unique, 0x100001dd, 4)` | Integer addition |
| 146 | `0x81050c` | **CAST** | `(unique, 0x100001dd, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 147 | `0x81050c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x81050e` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 149 | `0x810510` | **CBRANCH** | `` | `(ram, 0x81046d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 150 | `0x810510` | **COPY** | `(unique, 0x10000139, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 151 | `0x810510` | **COPY** | `(unique, 0x10000151, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 152 | `0x810516` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x810516` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 154 | `0x81051a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (unique, 0x7600, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 155 | `0x81051c` | **CBRANCH** | `` | `(ram, 0x810459, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 156 | `0x810533` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| 157 | `0x810533` | **CBRANCH** | `` | `(ram, 0x81061b, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 158 | `0x810539` | **COPY** | `(register, 0x0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x81053e` | **INT_SUB** | `(unique, 0x100001e5, 4)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| 160 | `0x81053e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x810541` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x6600, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 162 | `0x810547` | **CBRANCH** | `` | `(ram, 0x81054b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 163 | `0x810547` | **COPY** | `(unique, 0x10000121, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 164 | `0x810549` | **COPY** | `(unique, 0x10000125, 4)` | `(unique, 0x100001e9, 4)` | Direct copy/assignment of a value |
| 165 | `0x810549` | **CAST** | `(unique, 0x100001e9, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x81054b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000121, 4), (unique, 0x10000125, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 167 | `0x810554` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (stack, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 168 | `0x81055b` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 169 | `0x81055c` | **INT_ADD** | `(unique, 0x100001f1, 4)` | `(unique, 0x100001ed, 4), (unique, 0x100000e6, 4)` | Integer addition |
| 170 | `0x81055c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 171 | `0x81055c` | **INT_ADD** | `(unique, 0x100000e6, 4)` | `(stack, 0x10, 4), (register, 0x4, 4)` | Integer addition |
| 172 | `0x81055c` | **CAST** | `(unique, 0x100001ed, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 173 | `0x81055c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x810561` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (stack, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 175 | `0x810566` | **INT_ADD** | `(unique, 0x100001f9, 4)` | `(unique, 0x100001f5, 4), (unique, 0x100000ea, 4)` | Integer addition |
| 176 | `0x810566` | **INT_ADD** | `(unique, 0x100000ea, 4)` | `(stack, 0x10, 4), (register, 0x4, 4)` | Integer addition |
| 177 | `0x810566` | **COPY** | `(unique, 0x10000119, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 178 | `0x810566` | **CAST** | `(unique, 0x100001f5, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 179 | `0x810566` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100001f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x810568` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 181 | `0x810568` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000119, 4), (unique, 0x1000011d, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x810568` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x810568` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x810568` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 185 | `0x81056a` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 186 | `0x81056c` | **CBRANCH** | `` | `(ram, 0x810572, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 187 | `0x81056c` | **COPY** | `(unique, 0x10000129, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 188 | `0x81056c` | **COPY** | `(unique, 0x1000013d, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 189 | `0x810570` | **COPY** | `(unique, 0x1000012d, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 190 | `0x810570` | **COPY** | `(unique, 0x10000141, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 191 | `0x810572` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000129, 4), (unique, 0x1000012d, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x810572` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000013d, 4), (unique, 0x10000141, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 193 | `0x810574` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 194 | `0x810575` | **INT_SUB** | `(unique, 0x10000201, 4)` | `(unique, 0x100001fd, 4), (stack, 0xc, 4)` | Integer subtraction |
| 195 | `0x810575` | **CAST** | `(unique, 0x100001fd, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 196 | `0x810575` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000201, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x810577` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 198 | `0x810579` | **CBRANCH** | `` | `(ram, 0x810568, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 199 | `0x810579` | **COPY** | `(unique, 0x1000011d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 200 | `0x810582` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 201 | `0x810584` | **CBRANCH** | `` | `(ram, 0x8105af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 202 | `0x810586` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (stack, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 203 | `0x810589` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x3, 4), (stack, 0xc, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 204 | `0x81058f` | **CBRANCH** | `` | `(ram, 0x8105af, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 205 | `0x810595` | **INT_RIGHT** | `(register, 0x18, 4)` | `(stack, 0xc, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 206 | `0x810595` | **COPY** | `(unique, 0x1000010d, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 207 | `0x810598` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 208 | `0x810598` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000010d, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x810598` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 210 | `0x81059a` | **INT_ADD** | `(unique, 0x10000209, 4)` | `(register, 0x18, 4), (unique, 0x10000205, 4)` | Integer addition |
| 211 | `0x81059a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 212 | `0x81059a` | **CAST** | `(unique, 0x10000205, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 213 | `0x81059a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000209, 4)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x81059d` | **INT_ADD** | `(unique, 0x10000211, 4)` | `(register, 0x18, 4), (unique, 0x1000020d, 4)` | Integer addition |
| 215 | `0x81059d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 216 | `0x81059d` | **CAST** | `(unique, 0x1000020d, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 217 | `0x81059d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000211, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x8105a0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 219 | `0x8105a2` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 220 | `0x8105a5` | **INT_SUB** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer subtraction |
| 221 | `0x8105a5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 222 | `0x8105a6` | **CBRANCH** | `` | `(ram, 0x810598, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 223 | `0x8105b5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x6600, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 224 | `0x8105b7` | **CBRANCH** | `` | `(ram, 0x81061b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 225 | `0x8105c1` | **INT_ADD** | `(unique, 0x10000219, 4)` | `(unique, 0x10000215, 4), (unique, 0x100000f2, 4)` | Integer addition |
| 226 | `0x8105c1` | **INT_ADD** | `(unique, 0x100000f2, 4)` | `(stack, 0x10, 4), (stack, 0xc, 4)` | Integer addition |
| 227 | `0x8105c1` | **CAST** | `(unique, 0x10000215, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 228 | `0x8105c1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000219, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x8105c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 230 | `0x8105c7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x8105c7` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(stack, 0x4, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x8105c7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 233 | `0x8105c9` | **INT_ADD** | `(unique, 0x10000221, 4)` | `(unique, 0x1000021d, 4), (stack, 0x10, 4)` | Integer addition |
| 234 | `0x8105c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 235 | `0x8105c9` | **CAST** | `(unique, 0x1000021d, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| 236 | `0x8105c9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000221, 4)` | Type cast without changing bit representation |
| | | | | | |
| 237 | `0x8105d4` | **INT_LESS** | `(unique, 0x100000b9, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 238 | `0x8105d4` | **CBRANCH** | `` | `(ram, 0x810604, 1), (unique, 0x100000b9, 1)` | Conditional branch based on boolean condition |
| 239 | `0x8105d4` | **MULTIEQUAL** | `(unique, 0x100000ba, 4)` | `(unique, 0x10000145, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x8105d4` | **MULTIEQUAL** | `(unique, 0x17200, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x8105d4` | **COPY** | `(unique, 0x10000145, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 242 | `0x8105d6` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x3, 4), (stack, 0xc, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 243 | `0x8105db` | **CBRANCH** | `` | `(ram, 0x8105fd, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 244 | `0x8105df` | **INT_RIGHT** | `(register, 0x18, 4)` | `(stack, 0xc, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 245 | `0x8105df` | **COPY** | `(unique, 0x10000109, 4)` | `(unique, 0x100000ba, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 246 | `0x8105e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 247 | `0x8105e2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000109, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x8105e2` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 249 | `0x8105e4` | **INT_ADD** | `(unique, 0x10000229, 4)` | `(unique, 0x10000225, 4), (stack, 0xc, 4)` | Integer addition |
| 250 | `0x8105e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 251 | `0x8105e4` | **CAST** | `(unique, 0x10000225, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 252 | `0x8105e4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000229, 4)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x8105e7` | **INT_ADD** | `(unique, 0x10000231, 4)` | `(unique, 0x1000022d, 4), (stack, 0xc, 4)` | Integer addition |
| 254 | `0x8105e7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 255 | `0x8105e7` | **CAST** | `(unique, 0x1000022d, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 256 | `0x8105e7` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000231, 4)` | Type cast without changing bit representation |
| | | | | | |
| 257 | `0x8105ea` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 258 | `0x8105ec` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 259 | `0x8105ef` | **INT_SUB** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer subtraction |
| 260 | `0x8105ef` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 261 | `0x8105f0` | **CBRANCH** | `` | `(ram, 0x8105e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 262 | `0x8105fd` | **INT_SUB** | `(unique, 0x10000239, 4)` | `(unique, 0x10000235, 4), (stack, 0xc, 4)` | Integer subtraction |
| 263 | `0x8105fd` | **CAST** | `(unique, 0x10000235, 4)` | `(unique, 0x100000ba, 4)` | Type cast without changing bit representation |
| 264 | `0x8105fd` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000239, 4)` | Type cast without changing bit representation |
| | | | | | |
| 265 | `0x8105ff` | **INT_ADD** | `(unique, 0x10000241, 4)` | `(unique, 0x1000023d, 4), (stack, 0x10, 4)` | Integer addition |
| 266 | `0x8105ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 267 | `0x8105ff` | **CAST** | `(unique, 0x1000023d, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 268 | `0x8105ff` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000241, 4)` | Type cast without changing bit representation |
| | | | | | |
| 269 | `0x81060c` | **INT_ADD** | `(unique, 0x10000249, 4)` | `(unique, 0x10000245, 4), (stack, 0xc, 4)` | Integer addition |
| 270 | `0x81060c` | **CAST** | `(unique, 0x10000245, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 271 | `0x81060c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000249, 4)` | Type cast without changing bit representation |
| | | | | | |
| 272 | `0x81060e` | **INT_ADD** | `(unique, 0x10000251, 4)` | `(unique, 0x1000024d, 4), (stack, 0xc, 4)` | Integer addition |
| 273 | `0x81060e` | **CAST** | `(unique, 0x1000024d, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| 274 | `0x81060e` | **CAST** | `(register, 0xc, 4)` | `(unique, 0x10000251, 4)` | Type cast without changing bit representation |
| | | | | | |
| 275 | `0x810610` | **INT_SUB** | `(unique, 0x10000259, 4)` | `(unique, 0x10000255, 4), (const, 0x1, 4)` | Integer subtraction |
| 276 | `0x810610` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 277 | `0x810610` | **CAST** | `(unique, 0x10000255, 4)` | `(stack, 0xfffffffffffffe70, 4)` | Type cast without changing bit representation |
| 278 | `0x810610` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000259, 4)` | Type cast without changing bit representation |
| | | | | | |
| 279 | `0x810619` | **CBRANCH** | `` | `(ram, 0x8105c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 280 | `0x810625` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SUB** | Integer subtraction |
| **INT_MULT** | Integer multiplication |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_LEFT** | Left bit shift |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |