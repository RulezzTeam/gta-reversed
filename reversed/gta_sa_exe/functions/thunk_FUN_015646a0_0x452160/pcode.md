# P-code Listing: `thunk_FUN_015646a0`

> **Function:** `thunk_FUN_015646a0` | **Entry:** `0x452160` | **Total ops:** 125

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_0156a990` | `0x4504f0` | — | [method.md](../thunk_FUN_0156a990_0x4504f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| bool | bool | — |
| byte | byte | — |
| char | char | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x15646a4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x15646ac` | **INT_ADD** | `(unique, 0x1000005d, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 2 | `0x15646ac` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x15646ac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x15646af` | **CBRANCH** | `` | `(ram, 0x15646c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x15646b1` | **INT_ADD** | `(unique, 0x10000069, 4)` | `(stack, 0x4, 4), (const, 0x19, 4)` | Integer addition |
| 6 | `0x15646b1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x15646b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000069, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x15646b4` | **INT_LEFT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x5, 4)` | Left bit shift |
| | | | | | |
| 9 | `0x15646b7` | **INT_XOR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (unique, 0x17000, 1)` | Bitwise exclusive OR |
| | | | | | |
| 10 | `0x15646b9` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x20, 1)` | Bitwise AND |
| | | | | | |
| 11 | `0x15646bd` | **INT_XOR** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (register, 0x0, 1)` | Bitwise exclusive OR |
| | | | | | |
| 12 | `0x15646bf` | **INT_ADD** | `(unique, 0x1000006d, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 13 | `0x15646bf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| 14 | `0x15646bf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x15646c2` | **BRANCH** | `` | `(ram, 0x15646d8, 1)` | Unconditional jump to target address |
| | | | | | |
| 16 | `0x15646c8` | **INT_ADD** | `(unique, 0x10000061, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 17 | `0x15646c8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x15646c8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000061, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x15646cb` | **INT_LEFT** | `(register, 0x8, 1)` | `(stack, 0x10, 1), (const, 0x5, 4)` | Left bit shift |
| | | | | | |
| 20 | `0x15646ce` | **INT_XOR** | `(register, 0x8, 1)` | `(register, 0x8, 1), (unique, 0x17000, 1)` | Bitwise exclusive OR |
| | | | | | |
| 21 | `0x15646d0` | **INT_AND** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0x20, 1)` | Bitwise AND |
| | | | | | |
| 22 | `0x15646d3` | **INT_XOR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (register, 0x8, 1)` | Bitwise exclusive OR |
| | | | | | |
| 23 | `0x15646d5` | **INT_ADD** | `(unique, 0x10000065, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 24 | `0x15646d5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 25 | `0x15646d5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000065, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x15646dc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x15646e2` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 28 | `0x15646e8` | **CBRANCH** | `` | `(ram, 0x15646f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x15646ea` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 30 | `0x15646f1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4504f0, 8), (stack, 0x4, 4)` | Direct function call |
| 31 | `0x15646f1` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x15646f9` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x3, 4)` | Signed integer less-than (<) |
| 33 | `0x15646f9` | **CBRANCH** | `` | `(ram, 0x15647a5, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x15646ff` | **INT_ADD** | `(unique, 0x10000071, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 35 | `0x15646ff` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x15646ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000071, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x1564703` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x1564705` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Bitwise AND |
| 39 | `0x1564705` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 40 | `0x1564707` | **CBRANCH** | `` | `(ram, 0x15647a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 41 | `0x1564707` | **COPY** | `(unique, 0x10000059, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x1564710` | **INT_ADD** | `(unique, 0x10000075, 4)` | `(stack, 0x4, 4), (const, 0x12, 4)` | Integer addition |
| 43 | `0x1564710` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x1564710` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 45 | `0x1564710` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x10000059, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x1564710` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x1564710` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000075, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x1564714` | **INT_ADD** | `(unique, 0x10000079, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 49 | `0x1564714` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x1564714` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 51 | `0x1564714` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000079, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x1564718` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xa44, 4)` | Integer addition |
| 53 | `0x1564718` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 54 | `0x1564718` | **INT_ADD** | `(unique, 0x1000007d, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 55 | `0x1564718` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 56 | `0x1564718` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000007d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x156471f` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 58 | `0x1564721` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 59 | `0x1564721` | **INT_ADD** | `(unique, 0x10000081, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 60 | `0x1564721` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 61 | `0x1564721` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000081, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x1564724` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 63 | `0x156472b` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x804, 4)` | Integer addition |
| 64 | `0x156472b` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 65 | `0x156472b` | **INT_ADD** | `(unique, 0x10000085, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 66 | `0x156472b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 67 | `0x156472b` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000085, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x1564732` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 69 | `0x1564734` | **CBRANCH** | `` | `(ram, 0x1564792, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x156473a` | **INT_RIGHT** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 71 | `0x156473d` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 72 | `0x1564740` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 73 | `0x1564742` | **INT_ADD** | `(unique, 0x10000089, 4)` | `(register, 0x18, 4), (const, 0x1a, 4)` | Integer addition |
| 74 | `0x1564742` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x1564742` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000089, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x1564745` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 77 | `0x1564748` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 78 | `0x156474a` | **CBRANCH** | `` | `(ram, 0x1564792, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x156474c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 80 | `0x156474e` | **CBRANCH** | `` | `(ram, 0x1564792, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x1564754` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 82 | `0x1564756` | **CBRANCH** | `` | `(ram, 0x1564767, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x1564758` | **INT_ADD** | `(unique, 0x10000091, 4)` | `(register, 0x18, 4), (const, 0x18, 4)` | Integer addition |
| 84 | `0x1564758` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x1564758` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000091, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x156475b` | **INT_ADD** | `(unique, 0x10000095, 4)` | `(register, 0x18, 4), (const, 0x19, 4)` | Integer addition |
| 87 | `0x156475b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x156475b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000095, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x156475e` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 90 | `0x1564761` | **INT_XOR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (unique, 0x17000, 1)` | Bitwise exclusive OR |
| | | | | | |
| 91 | `0x1564763` | **INT_AND** | `(unique, 0xad400, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Bitwise AND |
| 92 | `0x1564763` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 93 | `0x1564765` | **BRANCH** | `` | `(ram, 0x1564776, 1)` | Unconditional jump to target address |
| | | | | | |
| 94 | `0x1564767` | **INT_ADD** | `(unique, 0x1000008d, 4)` | `(register, 0x18, 4), (const, 0x18, 4)` | Integer addition |
| 95 | `0x1564767` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x1564767` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x156476e` | **INT_RIGHT** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 98 | `0x1564771` | **INT_AND** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 99 | `0x1564774` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (stack, 0x10, 1)` | Integer equality comparison (==) |
| | | | | | |
| 100 | `0x1564776` | **CBRANCH** | `` | `(ram, 0x1564792, 1), (unique, 0x1000004b, 1)` | Conditional branch based on boolean condition |
| 101 | `0x1564776` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x1564776` | **BOOL_NEGATE** | `(unique, 0x1000004b, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 103 | `0x1564779` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4504f0, 8), (register, 0x18, 4)` | Direct function call |
| 104 | `0x1564779` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 105 | `0x1564781` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x3, 4)` | Signed integer less-than (<) |
| 106 | `0x1564781` | **CBRANCH** | `` | `(ram, 0x1564792, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 107 | `0x1564781` | **COPY** | `(unique, 0x1000004d, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x1564783` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 109 | `0x1564783` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 110 | `0x1564786` | **CBRANCH** | `` | `(ram, 0x156478c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x1564788` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (register, 0x18, 4)` | Store value to memory address |
| | | | | | |
| 112 | `0x156478a` | **BRANCH** | `` | `(ram, 0x1564792, 1)` | Unconditional jump to target address |
| | | | | | |
| 113 | `0x1564790` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (register, 0x18, 4)` | Store value to memory address |
| | | | | | |
| 114 | `0x1564792` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 115 | `0x1564794` | **INT_ADD** | `(unique, 0x10000099, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 116 | `0x1564794` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 117 | `0x1564794` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 118 | `0x1564794` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000099, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x1564797` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 120 | `0x1564798` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 121 | `0x156479d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (unique, 0x1000009d, 4)` | Signed integer less-than (<) |
| 122 | `0x156479d` | **CBRANCH** | `` | `(ram, 0x1564710, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 123 | `0x156479d` | **CAST** | `(unique, 0x1000009d, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x15647a7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_LEFT** | Left bit shift |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_AND** | Bitwise AND |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **RETURN** | Return from current function |