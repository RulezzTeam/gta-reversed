# P-code Listing: `FUN_007ae51f`

> **Function:** `FUN_007ae51f` | **Entry:** `0x7ae51f` | **Total ops:** 134

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ae522` | **INT_ADD** | `(unique, 0x100000a5, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 1 | `0x7ae522` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x7ae522` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7ae528` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0x7ae52a` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffff, 4)` | Bitwise AND |
| 5 | `0x7ae52a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x7ae533` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x7ae53b` | **CBRANCH** | `` | `(ram, 0x7ae5a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x7ae53d` | **LOAD** | `(unique, 0x100000a9, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x7ae53d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x7ae53d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x7ae540` | **INT_ADD** | `(unique, 0x100000ad, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 12 | `0x7ae540` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x7ae540` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x7ae547` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x7ae54e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x7ae54e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x6c00, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x7ae54e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x7ae552` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff4, 4)` | Load value from memory address |
| | | | | | |
| 19 | `0x7ae558` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 20 | `0x7ae558` | **INT_ADD** | `(unique, 0x100000b1, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 21 | `0x7ae558` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 22 | `0x7ae558` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x7ae55b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff8, 4)` | Load value from memory address |
| | | | | | |
| 24 | `0x7ae55d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 25 | `0x7ae55d` | **INT_ADD** | `(unique, 0x100000b5, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 26 | `0x7ae55d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 27 | `0x7ae55d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x7ae560` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 29 | `0x7ae562` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 30 | `0x7ae562` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x7ae564` | **CBRANCH** | `` | `(ram, 0x7ae5fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x7ae56a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x7ae56a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x7ae56d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x7ae56d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 36 | `0x7ae56d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x7ae570` | **CBRANCH** | `` | `(ram, 0x7ae5fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x7ae576` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x7ae576` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x7ae579` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x7ae579` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 42 | `0x7ae579` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x7ae57c` | **CBRANCH** | `` | `(ram, 0x7ae5fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x7ae57e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x7ae57e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x7ae581` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x7ae581` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 48 | `0x7ae581` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x7ae584` | **CBRANCH** | `` | `(ram, 0x7ae5fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x7ae586` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x7ae586` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x7ae589` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x7ae589` | **INT_XOR** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 54 | `0x7ae589` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x7ae58c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x80000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 56 | `0x7ae592` | **CBRANCH** | `` | `(ram, 0x7ae5fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x7ae594` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 58 | `0x7ae598` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x7ae59d` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x7ae5a2` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 61 | `0x7ae5a6` | **CBRANCH** | `` | `(ram, 0x7ae54e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x7ae5b0` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0xf0000000, 4)` | Bitwise OR |
| | | | | | |
| 63 | `0x7ae5b6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 64 | `0x7ae5b8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (register, 0x18, 4)` | Store value to memory address |
| | | | | | |
| 65 | `0x7ae5ba` | **INT_ADD** | `(unique, 0x100000b9, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 66 | `0x7ae5ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 67 | `0x7ae5ba` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x7ae5c0` | **INT_ADD** | `(unique, 0x100000bd, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 69 | `0x7ae5c0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 70 | `0x7ae5c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x7ae5c3` | **CBRANCH** | `` | `(ram, 0x7ae5f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x7ae5c5` | **INT_ADD** | `(unique, 0x100000c1, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 73 | `0x7ae5c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 74 | `0x7ae5c5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x7ae5cb` | **INT_ADD** | `(unique, 0x100000c5, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 76 | `0x7ae5cb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x7ae5cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x7ae5ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 79 | `0x7ae5d0` | **INT_ADD** | `(unique, 0x100000c9, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 80 | `0x7ae5d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 81 | `0x7ae5d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x7ae5d3` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 83 | `0x7ae5d3` | **INT_ADD** | `(unique, 0x100000cd, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 84 | `0x7ae5d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 85 | `0x7ae5d3` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x7ae5d6` | **INT_ADD** | `(unique, 0x100000d1, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 87 | `0x7ae5d6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x7ae5d6` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 89 | `0x7ae5d6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 90 | `0x7ae5d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x7ae5da` | **CBRANCH** | `` | `(ram, 0x7ae5f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x7ae5e1` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 93 | `0x7ae5e6` | **COPY** | `(unique, 0x1000008d, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| 94 | `0x7ae5e6` | **COPY** | `(unique, 0x1000009d, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x7ae5e9` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 96 | `0x7ae5e9` | **CBRANCH** | `` | `(ram, 0x7ae5eb, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 97 | `0x7ae5e9` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 98 | `0x7ae5e9` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 99 | `0x7ae5e9` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 100 | `0x7ae5e9` | **BRANCH** | `` | `(ram, 0x7ae5e9, 1)` | Unconditional jump to target address |
| 101 | `0x7ae5e9` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x7ae5e9` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000008d, 4), (unique, 0x10000091, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x7ae5e9` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000009d, 4), (unique, 0x100000a1, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x7ae5e9` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 105 | `0x7ae5e9` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 106 | `0x7ae5e9` | **COPY** | `(unique, 0x10000091, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 107 | `0x7ae5e9` | **COPY** | `(unique, 0x100000a1, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x7ae5ed` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 109 | `0x7ae5ed` | **COPY** | `(unique, 0x10000085, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 110 | `0x7ae5ed` | **COPY** | `(unique, 0x10000095, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x7ae5f0` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 112 | `0x7ae5f0` | **CBRANCH** | `` | `(ram, 0x7ae5f2, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 113 | `0x7ae5f0` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 114 | `0x7ae5f0` | **INT_ADD** | `(unique, 0x100000d9, 4)` | `(unique, 0x100000d5, 4), (const, 0x1, 4)` | Integer addition |
| 115 | `0x7ae5f0` | **INT_ADD** | `(unique, 0x100000e1, 4)` | `(unique, 0x100000dd, 4), (const, 0x1, 4)` | Integer addition |
| 116 | `0x7ae5f0` | **LOAD** | `(unique, 0x10000081, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 117 | `0x7ae5f0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000e5, 4), (unique, 0x12...` | Store value to memory address |
| 118 | `0x7ae5f0` | **BRANCH** | `` | `(ram, 0x7ae5f0, 1)` | Unconditional jump to target address |
| 119 | `0x7ae5f0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x7ae5f0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000085, 4), (unique, 0x10000089, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x7ae5f0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000095, 4), (unique, 0x10000099, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x7ae5f0` | **SUBPIECE** | `(unique, 0x12e00, 1)` | `(unique, 0x10000081, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 123 | `0x7ae5f0` | **COPY** | `(unique, 0x10000089, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 124 | `0x7ae5f0` | **COPY** | `(unique, 0x10000099, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 125 | `0x7ae5f0` | **CAST** | `(unique, 0x100000d5, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 126 | `0x7ae5f0` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100000d9, 4)` | Type cast without changing bit representation |
| 127 | `0x7ae5f0` | **CAST** | `(unique, 0x100000dd, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 128 | `0x7ae5f0` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x100000e1, 4)` | Type cast without changing bit representation |
| 129 | `0x7ae5f0` | **CAST** | `(unique, 0x100000e5, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x7ae5f4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 131 | `0x7ae5f4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 132 | `0x7ae5fb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 133 | `0x7ae5fb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **INT_SUB** | Integer subtraction |
| **BRANCH** | Unconditional jump to target address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **RETURN** | Return from current function |