# P-code Listing: `FUN_004418e0`

> **Function:** `FUN_004418e0` | **Entry:** `0x4418e0` | **Total ops:** 110

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00558e40` | `0x558e40` | — | [method.md](../FUN_00558e40_0x558e40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| float10 | float10 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4418ea` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x47c35000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4418f2` | **CALL** | `(unique, 0x100003bd, 10)` | `(ram, 0x558e40, 8), (const, 0xb5, 4)` | Direct function call |
| 2 | `0x4418f2` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100003bd, 10)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4418f7` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x0, 4)` | P-code operation |
| 4 | `0x4418f7` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point equality comparison |
| | | | | | |
| 5 | `0x44190d` | **CBRANCH** | `` | `(ram, 0x4419c9, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| 6 | `0x44190d` | **COPY** | `(unique, 0x100003b5, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x441919` | **FLOAT_SUB** | `(unique, 0x10000027, 4)` | `(const, 0x42a40000, 4), (stack, 0x4, 4)` | Floating-point subtraction |
| | | | | | |
| 8 | `0x441925` | **FLOAT_SUB** | `(unique, 0x100000df, 4)` | `(const, 0xc47f4000, 4), (stack, 0x8, 4)` | Floating-point subtraction |
| | | | | | |
| 9 | `0x441931` | **FLOAT_NEG** | `(unique, 0x100000c3, 4)` | `(stack, 0xc, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 10 | `0x44193b` | **FLOAT_MULT** | `(unique, 0x100000bb, 4)` | `(stack, 0x18, 4), (unique, 0x100000c3, 4)` | Floating-point multiplication |
| | | | | | |
| 11 | `0x441941` | **FLOAT_MULT** | `(unique, 0x100000cf, 4)` | `(stack, 0x14, 4), (unique, 0x100000df, 4)` | Floating-point multiplication |
| | | | | | |
| 12 | `0x441943` | **FLOAT_ADD** | `(unique, 0x100000b3, 4)` | `(unique, 0x100000cf, 4), (unique, 0x100000bb, 4)` | Floating-point addition |
| | | | | | |
| 13 | `0x441947` | **FLOAT_MULT** | `(unique, 0x10000093, 4)` | `(unique, 0x10000027, 4), (stack, 0x10, 4)` | Floating-point multiplication |
| | | | | | |
| 14 | `0x44194b` | **FLOAT_ADD** | `(unique, 0x10000097, 4)` | `(unique, 0x10000093, 4), (unique, 0x100000b3, 4)` | Floating-point addition |
| | | | | | |
| 15 | `0x441959` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x10000097, 4)` | Floating-point less-than |
| | | | | | |
| 16 | `0x44195e` | **CBRANCH** | `` | `(ram, 0x441964, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x441960` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x441962` | **CBRANCH** | `` | `(ram, 0x4419c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x441968` | **FLOAT_SUB** | `(unique, 0x100000ff, 4)` | `(stack, 0x4, 4), (const, 0x42a40000, 4)` | Floating-point subtraction |
| | | | | | |
| 20 | `0x441972` | **FLOAT_SUB** | `(unique, 0x1000013f, 4)` | `(stack, 0x8, 4), (const, 0xc47f4000, 4)` | Floating-point subtraction |
| | | | | | |
| 21 | `0x44197a` | **FLOAT_MULT** | `(unique, 0x10000137, 4)` | `(unique, 0x1000013f, 4), (unique, 0x1000013f, 4)` | Floating-point multiplication |
| | | | | | |
| 22 | `0x44197e` | **FLOAT_MULT** | `(unique, 0x10000113, 4)` | `(unique, 0x100000ff, 4), (unique, 0x100000ff, 4)` | Floating-point multiplication |
| | | | | | |
| 23 | `0x441980` | **FLOAT_ADD** | `(unique, 0x10000117, 4)` | `(unique, 0x10000113, 4), (unique, 0x10000137, 4)` | Floating-point addition |
| | | | | | |
| 24 | `0x441982` | **FLOAT_SQRT** | `(unique, 0x1000011f, 4)` | `(unique, 0x10000117, 4)` | Floating-point square root |
| | | | | | |
| 25 | `0x441988` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000011f, 4), (const, 0x47c35000, 4)` | Floating-point less-than |
| | | | | | |
| 26 | `0x441993` | **CBRANCH** | `` | `(ram, 0x4419c5, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x4419b7` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x20, 4), (unique, 0x10000027, 4)` | Store value to memory address |
| | | | | | |
| 28 | `0x4419bd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 29 | `0x4419bd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x20, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x4419c0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 31 | `0x4419c0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x20, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x4419c3` | **BRANCH** | `` | `(ram, 0x4419c9, 1)` | Unconditional jump to target address |
| 33 | `0x4419c3` | **COPY** | `(unique, 0x100003b9, 4)` | `(unique, 0x1000011f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x4419c9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100003b5, 4), (unique, 0x100003b9, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x4419ce` | **CALL** | `(unique, 0x100003c7, 10)` | `(ram, 0x558e40, 8), (const, 0xb5, 4)` | Direct function call |
| 36 | `0x4419ce` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100003c7, 10)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x4419d3` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 38 | `0x4419d3` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point equality comparison |
| | | | | | |
| 39 | `0x4419e1` | **CBRANCH** | `` | `(ram, 0x441a97, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| 40 | `0x4419e1` | **COPY** | `(unique, 0x100003ad, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x4419ed` | **FLOAT_SUB** | `(unique, 0x10000167, 4)` | `(const, 0xc4c40000, 4), (stack, 0x4, 4)` | Floating-point subtraction |
| | | | | | |
| 42 | `0x4419f9` | **FLOAT_SUB** | `(unique, 0x1000020f, 4)` | `(const, 0x44064000, 4), (stack, 0x8, 4)` | Floating-point subtraction |
| | | | | | |
| 43 | `0x441a05` | **FLOAT_NEG** | `(unique, 0x100001ef, 4)` | `(stack, 0xc, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 44 | `0x441a0f` | **FLOAT_MULT** | `(unique, 0x100001e7, 4)` | `(stack, 0x18, 4), (unique, 0x100001ef, 4)` | Floating-point multiplication |
| | | | | | |
| 45 | `0x441a13` | **FLOAT_MULT** | `(unique, 0x100001fb, 4)` | `(unique, 0x1000020f, 4), (stack, 0x14, 4)` | Floating-point multiplication |
| | | | | | |
| 46 | `0x441a17` | **FLOAT_ADD** | `(unique, 0x100001db, 4)` | `(unique, 0x100001fb, 4), (unique, 0x100001e7, 4)` | Floating-point addition |
| | | | | | |
| 47 | `0x441a1b` | **FLOAT_MULT** | `(unique, 0x100001c7, 4)` | `(unique, 0x10000167, 4), (stack, 0x10, 4)` | Floating-point multiplication |
| | | | | | |
| 48 | `0x441a1f` | **FLOAT_ADD** | `(unique, 0x100001cb, 4)` | `(unique, 0x100001c7, 4), (unique, 0x100001db, 4)` | Floating-point addition |
| | | | | | |
| 49 | `0x441a2b` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x100001cb, 4)` | Floating-point less-than |
| | | | | | |
| 50 | `0x441a2e` | **CBRANCH** | `` | `(ram, 0x441a34, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x441a30` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 52 | `0x441a32` | **CBRANCH** | `` | `(ram, 0x441a95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x441a38` | **FLOAT_SUB** | `(unique, 0x1000022b, 4)` | `(stack, 0x4, 4), (const, 0xc4c40000, 4)` | Floating-point subtraction |
| | | | | | |
| 54 | `0x441a42` | **FLOAT_SUB** | `(unique, 0x1000026b, 4)` | `(stack, 0x8, 4), (const, 0x44064000, 4)` | Floating-point subtraction |
| | | | | | |
| 55 | `0x441a4a` | **FLOAT_MULT** | `(unique, 0x10000263, 4)` | `(unique, 0x1000026b, 4), (unique, 0x1000026b, 4)` | Floating-point multiplication |
| | | | | | |
| 56 | `0x441a4e` | **FLOAT_MULT** | `(unique, 0x1000023f, 4)` | `(unique, 0x1000022b, 4), (unique, 0x1000022b, 4)` | Floating-point multiplication |
| | | | | | |
| 57 | `0x441a50` | **FLOAT_ADD** | `(unique, 0x10000243, 4)` | `(unique, 0x1000023f, 4), (unique, 0x10000263, 4)` | Floating-point addition |
| | | | | | |
| 58 | `0x441a52` | **FLOAT_SQRT** | `(unique, 0x1000024b, 4)` | `(unique, 0x10000243, 4)` | Floating-point square root |
| | | | | | |
| 59 | `0x441a58` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000024b, 4), (stack, 0xffffffffffffffe8, 4)` | Floating-point less-than |
| | | | | | |
| 60 | `0x441a61` | **CBRANCH** | `` | `(ram, 0x441a93, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x441a85` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x20, 4), (unique, 0x10000167, 4)` | Store value to memory address |
| | | | | | |
| 62 | `0x441a8b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 63 | `0x441a8b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x20, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x441a8e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 65 | `0x441a8e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x20, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x441a91` | **BRANCH** | `` | `(ram, 0x441a97, 1)` | Unconditional jump to target address |
| 67 | `0x441a91` | **COPY** | `(unique, 0x100003b1, 4)` | `(unique, 0x1000024b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x441a97` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100003ad, 4), (unique, 0x100003b1, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 69 | `0x441a9c` | **CALL** | `(unique, 0x100003d1, 10)` | `(ram, 0x558e40, 8), (const, 0xb5, 4)` | Direct function call |
| 70 | `0x441a9c` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100003d1, 10)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x441aa1` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 72 | `0x441aa1` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| 73 | `0x441aa1` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point equality comparison |
| | | | | | |
| 74 | `0x441aac` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 75 | `0x441aaf` | **CBRANCH** | `` | `(ram, 0x441b5d, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x441abb` | **FLOAT_SUB** | `(unique, 0x10000293, 4)` | `(const, 0x452d2000, 4), (stack, 0x4, 4)` | Floating-point subtraction |
| | | | | | |
| 77 | `0x441ac7` | **FLOAT_SUB** | `(unique, 0x1000033b, 4)` | `(const, 0x438a8000, 4), (stack, 0x8, 4)` | Floating-point subtraction |
| | | | | | |
| 78 | `0x441ad3` | **FLOAT_NEG** | `(unique, 0x1000031b, 4)` | `(stack, 0xc, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 79 | `0x441add` | **FLOAT_MULT** | `(unique, 0x10000313, 4)` | `(stack, 0x18, 4), (unique, 0x1000031b, 4)` | Floating-point multiplication |
| | | | | | |
| 80 | `0x441ae1` | **FLOAT_MULT** | `(unique, 0x10000327, 4)` | `(unique, 0x1000033b, 4), (stack, 0x14, 4)` | Floating-point multiplication |
| | | | | | |
| 81 | `0x441ae5` | **FLOAT_ADD** | `(unique, 0x10000307, 4)` | `(unique, 0x10000327, 4), (unique, 0x10000313, 4)` | Floating-point addition |
| | | | | | |
| 82 | `0x441ae9` | **FLOAT_MULT** | `(unique, 0x100002f3, 4)` | `(unique, 0x10000293, 4), (stack, 0x10, 4)` | Floating-point multiplication |
| | | | | | |
| 83 | `0x441aed` | **FLOAT_ADD** | `(unique, 0x100002f7, 4)` | `(unique, 0x100002f3, 4), (unique, 0x10000307, 4)` | Floating-point addition |
| | | | | | |
| 84 | `0x441af9` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x100002f7, 4)` | Floating-point less-than |
| | | | | | |
| 85 | `0x441afc` | **CBRANCH** | `` | `(ram, 0x441b02, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x441afe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 87 | `0x441b00` | **CBRANCH** | `` | `(ram, 0x441b5b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x441b02` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x4, 4)` | P-code operation |
| | | | | | |
| 89 | `0x441b06` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x452d2000, 4)` | P-code operation |
| 90 | `0x441b06` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 91 | `0x441b0c` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x8, 4)` | P-code operation |
| | | | | | |
| 92 | `0x441b10` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x438a8000, 4)` | P-code operation |
| 93 | `0x441b10` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 94 | `0x441b18` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 95 | `0x441b1c` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 96 | `0x441b1e` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 97 | `0x441b20` | **FLOAT_SQRT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10)` | Floating-point square root |
| | | | | | |
| 98 | `0x441b26` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(stack, 0xffffffffffffffe8, 4)` | P-code operation |
| 99 | `0x441b26` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 100 | `0x441b2f` | **CBRANCH** | `` | `(ram, 0x441b59, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x441b3b` | **COPY** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x441b43` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x20, 4), (unique, 0x10000293, 4)` | Store value to memory address |
| | | | | | |
| 103 | `0x441b45` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 104 | `0x441b45` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x20, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 105 | `0x441b48` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 106 | `0x441b48` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x20, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 107 | `0x441b58` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| | | | | | |
| 108 | `0x441b5d` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffffe8, 4)` | P-code operation |
| | | | | | |
| 109 | `0x441b66` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_SQRT** | Floating-point square root |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |