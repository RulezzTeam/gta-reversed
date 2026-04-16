_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_01167420`

> **Function:** `FUN_01167420` | **Entry:** `0x1167420` | **Total ops:** 774

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1167429` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x1167431` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x1167431` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x116743a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x116743a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x1167443` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x1167443` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x116744c` | **INT_XOR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 8 | `0x116744f` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise AND |
| | | | | | |
| 9 | `0x1167452` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 10 | `0x1167458` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 11 | `0x1167458` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 12 | `0x116745d` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0xd76aa478, 4)` | Integer addition |
| 13 | `0x116745d` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 14 | `0x116746a` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0x80, 4)` | Integer multiplication |
| | | | | | |
| 15 | `0x1167470` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0x19, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 16 | `0x1167473` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 17 | `0x116747b` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 18 | `0x1167484` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 19 | `0x1167487` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 20 | `0x116748a` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 21 | `0x1167490` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x1167490` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 23 | `0x1167490` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x1167496` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0xe8c7b756, 4)` | Integer addition |
| 25 | `0x1167496` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 26 | `0x11674a3` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0x1000, 4)` | Integer multiplication |
| | | | | | |
| 27 | `0x11674a9` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (const, 0x14, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 28 | `0x11674ac` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 29 | `0x11674b4` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 30 | `0x11674bd` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 31 | `0x11674c0` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise AND |
| | | | | | |
| 32 | `0x11674c3` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 33 | `0x11674c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x11674c9` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 35 | `0x11674c9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x11674cf` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x242070db, 4)` | Integer addition |
| 37 | `0x11674cf` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 38 | `0x11674dc` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (const, 0x20000, 4)` | Integer multiplication |
| | | | | | |
| 39 | `0x11674e2` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 40 | `0x11674e5` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 41 | `0x11674ed` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 42 | `0x11674f6` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 43 | `0x11674f9` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 44 | `0x11674fc` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 45 | `0x1167502` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x1167502` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 47 | `0x1167502` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x1167508` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0xc1bdceee, 4)` | Integer addition |
| 49 | `0x1167508` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 50 | `0x1167515` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0x400000, 4)` | Integer multiplication |
| | | | | | |
| 51 | `0x116751b` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 52 | `0x116751e` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 53 | `0x1167526` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 54 | `0x116752f` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 55 | `0x1167532` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 56 | `0x1167535` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 57 | `0x116753b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x116753b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 59 | `0x116753b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x1167541` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0xf57c0faf, 4)` | Integer addition |
| 61 | `0x1167541` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 62 | `0x116754e` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0x80, 4)` | Integer multiplication |
| | | | | | |
| 63 | `0x1167554` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (const, 0x19, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 64 | `0x1167557` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 65 | `0x116755f` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 66 | `0x1167568` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 67 | `0x116756b` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise AND |
| | | | | | |
| 68 | `0x116756e` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 69 | `0x1167574` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x1167574` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 71 | `0x1167574` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x116757a` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x4787c62a, 4)` | Integer addition |
| 73 | `0x116757a` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 74 | `0x1167587` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (const, 0x1000, 4)` | Integer multiplication |
| | | | | | |
| 75 | `0x116758d` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0x14, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 76 | `0x1167590` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 77 | `0x1167598` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 78 | `0x11675a1` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 79 | `0x11675a4` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 80 | `0x11675a7` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 81 | `0x11675ad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x11675ad` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 83 | `0x11675ad` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 84 | `0x11675b3` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xa8304613, 4)` | Integer addition |
| 85 | `0x11675b3` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 86 | `0x11675c0` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0x20000, 4)` | Integer multiplication |
| | | | | | |
| 87 | `0x11675c6` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 88 | `0x11675c9` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 89 | `0x11675d1` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 90 | `0x11675da` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 91 | `0x11675dd` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 92 | `0x11675e0` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 93 | `0x11675e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x11675e6` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 95 | `0x11675e6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 96 | `0x11675ec` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0xfd469501, 4)` | Integer addition |
| 97 | `0x11675ec` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 98 | `0x11675f9` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0x400000, 4)` | Integer multiplication |
| | | | | | |
| 99 | `0x11675ff` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 100 | `0x1167602` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 101 | `0x116760a` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 102 | `0x1167613` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 103 | `0x1167616` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise AND |
| | | | | | |
| 104 | `0x1167619` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 105 | `0x116761f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x116761f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 107 | `0x116761f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 108 | `0x1167625` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x698098d8, 4)` | Integer addition |
| 109 | `0x1167625` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 110 | `0x1167632` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (const, 0x80, 4)` | Integer multiplication |
| | | | | | |
| 111 | `0x1167638` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0x19, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 112 | `0x116763b` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 113 | `0x1167643` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 114 | `0x116764c` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 115 | `0x116764f` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 116 | `0x1167652` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 117 | `0x1167658` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x1167658` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 119 | `0x1167658` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 120 | `0x116765e` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x8b44f7af, 4)` | Integer addition |
| 121 | `0x116765e` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 122 | `0x116766b` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0x1000, 4)` | Integer multiplication |
| | | | | | |
| 123 | `0x1167671` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0x14, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 124 | `0x1167674` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 125 | `0x116767c` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 126 | `0x1167685` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 127 | `0x1167688` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 128 | `0x116768b` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 129 | `0x1167691` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 130 | `0x1167691` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 131 | `0x1167691` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 132 | `0x1167697` | **INT_SUB** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0xa44f, 4)` | Integer subtraction |
| 133 | `0x1167697` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 134 | `0x11676a4` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0x20000, 4)` | Integer multiplication |
| | | | | | |
| 135 | `0x11676aa` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 136 | `0x11676ad` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 137 | `0x11676b5` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 138 | `0x11676be` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 139 | `0x11676c1` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise AND |
| | | | | | |
| 140 | `0x11676c4` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 141 | `0x11676ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 142 | `0x11676ca` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 143 | `0x11676ca` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 144 | `0x11676d0` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x895cd7be, 4)` | Integer addition |
| 145 | `0x11676d0` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 146 | `0x11676dd` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (const, 0x400000, 4)` | Integer multiplication |
| | | | | | |
| 147 | `0x11676e3` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 148 | `0x11676e6` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 149 | `0x11676ee` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 150 | `0x11676f7` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 151 | `0x11676fa` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 152 | `0x11676fd` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 153 | `0x1167703` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 154 | `0x1167703` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 155 | `0x1167703` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 156 | `0x1167709` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x6b901122, 4)` | Integer addition |
| 157 | `0x1167709` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 158 | `0x1167716` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0x80, 4)` | Integer multiplication |
| | | | | | |
| 159 | `0x116771c` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0x19, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 160 | `0x116771f` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 161 | `0x1167727` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 162 | `0x1167730` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 163 | `0x1167733` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 164 | `0x1167736` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 165 | `0x116773c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 166 | `0x116773c` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 167 | `0x116773c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 168 | `0x1167742` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0xfd987193, 4)` | Integer addition |
| 169 | `0x1167742` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 170 | `0x116774f` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0x1000, 4)` | Integer multiplication |
| | | | | | |
| 171 | `0x1167755` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (const, 0x14, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 172 | `0x1167758` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 173 | `0x1167760` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 174 | `0x1167769` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 175 | `0x116776c` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise AND |
| | | | | | |
| 176 | `0x116776f` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 177 | `0x1167775` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 178 | `0x1167775` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 179 | `0x1167775` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 180 | `0x116777b` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0xa679438e, 4)` | Integer addition |
| 181 | `0x116777b` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 182 | `0x1167788` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (const, 0x20000, 4)` | Integer multiplication |
| | | | | | |
| 183 | `0x116778e` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 184 | `0x1167791` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 185 | `0x1167799` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 186 | `0x11677a2` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 187 | `0x11677a5` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 188 | `0x11677a8` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 189 | `0x11677ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 190 | `0x11677ae` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 191 | `0x11677ae` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 192 | `0x11677b4` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x49b40821, 4)` | Integer addition |
| 193 | `0x11677b4` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 194 | `0x11677c1` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0x400000, 4)` | Integer multiplication |
| | | | | | |
| 195 | `0x11677c7` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 196 | `0x11677ca` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 197 | `0x11677d2` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 198 | `0x11677db` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 199 | `0x11677de` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Bitwise AND |
| | | | | | |
| 200 | `0x11677e1` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 201 | `0x11677e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 202 | `0x11677e7` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 203 | `0x11677e7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 204 | `0x11677ed` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0xf61e2562, 4)` | Integer addition |
| 205 | `0x11677ed` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 206 | `0x11677fa` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 207 | `0x1167800` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (const, 0x1b, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 208 | `0x1167803` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 209 | `0x116780b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 210 | `0x1167814` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 211 | `0x1167817` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 212 | `0x116781a` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 213 | `0x1167820` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 214 | `0x1167820` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 215 | `0x1167820` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 216 | `0x1167826` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0xc040b340, 4)` | Integer addition |
| 217 | `0x1167826` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 218 | `0x1167833` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (const, 0x200, 4)` | Integer multiplication |
| | | | | | |
| 219 | `0x1167839` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0x17, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 220 | `0x116783c` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 221 | `0x1167844` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 222 | `0x116784d` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 223 | `0x1167850` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 224 | `0x1167853` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 225 | `0x1167859` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 226 | `0x1167859` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 227 | `0x1167859` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 228 | `0x116785f` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x265e5a51, 4)` | Integer addition |
| 229 | `0x116785f` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 230 | `0x116786c` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0x4000, 4)` | Integer multiplication |
| | | | | | |
| 231 | `0x1167872` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 232 | `0x1167875` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 233 | `0x116787d` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 234 | `0x1167886` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 235 | `0x1167889` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Bitwise AND |
| | | | | | |
| 236 | `0x116788c` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 237 | `0x1167892` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 238 | `0x1167892` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 239 | `0x1167897` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0xe9b6c7aa, 4)` | Integer addition |
| 240 | `0x1167897` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 241 | `0x11678a4` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0x100000, 4)` | Integer multiplication |
| | | | | | |
| 242 | `0x11678aa` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 243 | `0x11678ad` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 244 | `0x11678b5` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 245 | `0x11678be` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 246 | `0x11678c1` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 247 | `0x11678c4` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 248 | `0x11678ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 249 | `0x11678ca` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 250 | `0x11678ca` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 251 | `0x11678d0` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0xd62f105d, 4)` | Integer addition |
| 252 | `0x11678d0` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 253 | `0x11678dd` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 254 | `0x11678e3` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0x1b, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 255 | `0x11678e6` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 256 | `0x11678ee` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 257 | `0x11678f7` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 258 | `0x11678fa` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 259 | `0x11678fd` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 260 | `0x1167903` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 261 | `0x1167903` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 262 | `0x1167903` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 263 | `0x1167909` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x2441453, 4)` | Integer addition |
| 264 | `0x1167909` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 265 | `0x1167916` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0x200, 4)` | Integer multiplication |
| | | | | | |
| 266 | `0x116791c` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0x17, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 267 | `0x116791f` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 268 | `0x1167927` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 269 | `0x1167930` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 270 | `0x1167933` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Bitwise AND |
| | | | | | |
| 271 | `0x1167936` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 272 | `0x116793c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 273 | `0x116793c` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 274 | `0x116793c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 275 | `0x1167942` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0xd8a1e681, 4)` | Integer addition |
| 276 | `0x1167942` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 277 | `0x116794f` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0x4000, 4)` | Integer multiplication |
| | | | | | |
| 278 | `0x1167955` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 279 | `0x1167958` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 280 | `0x1167960` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 281 | `0x1167969` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 282 | `0x116796c` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 283 | `0x116796f` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 284 | `0x1167975` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 285 | `0x1167975` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 286 | `0x1167975` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 287 | `0x116797b` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0xe7d3fbc8, 4)` | Integer addition |
| 288 | `0x116797b` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 289 | `0x1167988` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (const, 0x100000, 4)` | Integer multiplication |
| | | | | | |
| 290 | `0x116798e` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 291 | `0x1167991` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 292 | `0x1167999` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 293 | `0x11679a2` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 294 | `0x11679a5` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 295 | `0x11679a8` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 296 | `0x11679ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 297 | `0x11679ae` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 298 | `0x11679ae` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 299 | `0x11679b4` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x21e1cde6, 4)` | Integer addition |
| 300 | `0x11679b4` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 301 | `0x11679c1` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 302 | `0x11679c7` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0x1b, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 303 | `0x11679ca` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 304 | `0x11679d2` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 305 | `0x11679db` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 306 | `0x11679de` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Bitwise AND |
| | | | | | |
| 307 | `0x11679e1` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 308 | `0x11679e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 309 | `0x11679e7` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 310 | `0x11679e7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 311 | `0x11679ed` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0xc33707d6, 4)` | Integer addition |
| 312 | `0x11679ed` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 313 | `0x11679fa` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0x200, 4)` | Integer multiplication |
| | | | | | |
| 314 | `0x1167a00` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (const, 0x17, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 315 | `0x1167a03` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 316 | `0x1167a0b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 317 | `0x1167a14` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 318 | `0x1167a17` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 319 | `0x1167a1a` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 320 | `0x1167a20` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 321 | `0x1167a20` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 322 | `0x1167a20` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 323 | `0x1167a26` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0xf4d50d87, 4)` | Integer addition |
| 324 | `0x1167a26` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 325 | `0x1167a33` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (const, 0x4000, 4)` | Integer multiplication |
| | | | | | |
| 326 | `0x1167a39` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 327 | `0x1167a3c` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 328 | `0x1167a44` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 329 | `0x1167a4d` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 330 | `0x1167a50` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 331 | `0x1167a53` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 332 | `0x1167a59` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 333 | `0x1167a59` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 334 | `0x1167a59` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 335 | `0x1167a5f` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x455a14ed, 4)` | Integer addition |
| 336 | `0x1167a5f` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 337 | `0x1167a6c` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0x100000, 4)` | Integer multiplication |
| | | | | | |
| 338 | `0x1167a72` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 339 | `0x1167a75` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 340 | `0x1167a7d` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 341 | `0x1167a86` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 342 | `0x1167a89` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Bitwise AND |
| | | | | | |
| 343 | `0x1167a8c` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 344 | `0x1167a92` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 345 | `0x1167a92` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 346 | `0x1167a92` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 347 | `0x1167a98` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0xa9e3e905, 4)` | Integer addition |
| 348 | `0x1167a98` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 349 | `0x1167aa5` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 350 | `0x1167aab` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (const, 0x1b, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 351 | `0x1167aae` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 352 | `0x1167ab6` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 353 | `0x1167abf` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 354 | `0x1167ac2` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 355 | `0x1167ac5` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 356 | `0x1167acb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 357 | `0x1167acb` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 358 | `0x1167acb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 359 | `0x1167ad1` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0xfcefa3f8, 4)` | Integer addition |
| 360 | `0x1167ad1` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 361 | `0x1167ade` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (const, 0x200, 4)` | Integer multiplication |
| | | | | | |
| 362 | `0x1167ae4` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0x17, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 363 | `0x1167ae7` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 364 | `0x1167aef` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 365 | `0x1167af8` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 366 | `0x1167afb` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 367 | `0x1167afe` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 368 | `0x1167b04` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 369 | `0x1167b04` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 370 | `0x1167b04` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 371 | `0x1167b0a` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x676f02d9, 4)` | Integer addition |
| 372 | `0x1167b0a` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 373 | `0x1167b17` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0x4000, 4)` | Integer multiplication |
| | | | | | |
| 374 | `0x1167b1d` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 375 | `0x1167b20` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 376 | `0x1167b28` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 377 | `0x1167b31` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 378 | `0x1167b34` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Bitwise AND |
| | | | | | |
| 379 | `0x1167b37` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 380 | `0x1167b3d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 381 | `0x1167b3d` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 382 | `0x1167b3d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 383 | `0x1167b43` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x8d2a4c8a, 4)` | Integer addition |
| 384 | `0x1167b43` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 385 | `0x1167b50` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0x100000, 4)` | Integer multiplication |
| | | | | | |
| 386 | `0x1167b56` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 387 | `0x1167b59` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 388 | `0x1167b61` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 389 | `0x1167b6a` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 390 | `0x1167b6d` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 391 | `0x1167b73` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 392 | `0x1167b73` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 393 | `0x1167b73` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 394 | `0x1167b79` | **INT_SUB** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x5c6be, 4)` | Integer subtraction |
| 395 | `0x1167b79` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 396 | `0x1167b86` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 397 | `0x1167b8c` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0x1c, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 398 | `0x1167b8f` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 399 | `0x1167b97` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 400 | `0x1167ba0` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 401 | `0x1167ba3` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 402 | `0x1167ba9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 403 | `0x1167ba9` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 404 | `0x1167ba9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 405 | `0x1167baf` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x8771f681, 4)` | Integer addition |
| 406 | `0x1167baf` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 407 | `0x1167bbc` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0x800, 4)` | Integer multiplication |
| | | | | | |
| 408 | `0x1167bc2` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0x15, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 409 | `0x1167bc5` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 410 | `0x1167bcd` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 411 | `0x1167bd6` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 412 | `0x1167bd9` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 413 | `0x1167bdf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 414 | `0x1167bdf` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 415 | `0x1167bdf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 416 | `0x1167be5` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x6d9d6122, 4)` | Integer addition |
| 417 | `0x1167be5` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 418 | `0x1167bf2` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0x10000, 4)` | Integer multiplication |
| | | | | | |
| 419 | `0x1167bf8` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 420 | `0x1167bfb` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 421 | `0x1167c03` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 422 | `0x1167c0c` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 423 | `0x1167c0f` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 424 | `0x1167c15` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 425 | `0x1167c15` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 426 | `0x1167c15` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 427 | `0x1167c1b` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0xfde5380c, 4)` | Integer addition |
| 428 | `0x1167c1b` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 429 | `0x1167c28` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (const, 0x800000, 4)` | Integer multiplication |
| | | | | | |
| 430 | `0x1167c2e` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0x9, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 431 | `0x1167c31` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 432 | `0x1167c39` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 433 | `0x1167c42` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 434 | `0x1167c45` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 435 | `0x1167c4b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 436 | `0x1167c4b` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 437 | `0x1167c4b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 438 | `0x1167c51` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xa4beea44, 4)` | Integer addition |
| 439 | `0x1167c51` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 440 | `0x1167c5e` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 441 | `0x1167c64` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0x1c, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 442 | `0x1167c67` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 443 | `0x1167c6f` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 444 | `0x1167c78` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 445 | `0x1167c7b` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 446 | `0x1167c81` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 447 | `0x1167c81` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 448 | `0x1167c81` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 449 | `0x1167c87` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x4bdecfa9, 4)` | Integer addition |
| 450 | `0x1167c87` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 451 | `0x1167c94` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0x800, 4)` | Integer multiplication |
| | | | | | |
| 452 | `0x1167c9a` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (const, 0x15, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 453 | `0x1167c9d` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 454 | `0x1167ca5` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 455 | `0x1167cae` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 456 | `0x1167cb1` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 457 | `0x1167cb7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 458 | `0x1167cb7` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 459 | `0x1167cb7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 460 | `0x1167cbd` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0xf6bb4b60, 4)` | Integer addition |
| 461 | `0x1167cbd` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 462 | `0x1167cca` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (const, 0x10000, 4)` | Integer multiplication |
| | | | | | |
| 463 | `0x1167cd0` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 464 | `0x1167cd3` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 465 | `0x1167cdb` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 466 | `0x1167ce4` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 467 | `0x1167ce7` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 468 | `0x1167ced` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 469 | `0x1167ced` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 470 | `0x1167ced` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 471 | `0x1167cf3` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xbebfbc70, 4)` | Integer addition |
| 472 | `0x1167cf3` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 473 | `0x1167d00` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0x800000, 4)` | Integer multiplication |
| | | | | | |
| 474 | `0x1167d06` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0x9, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 475 | `0x1167d09` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 476 | `0x1167d11` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 477 | `0x1167d1a` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 478 | `0x1167d1d` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 479 | `0x1167d23` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 480 | `0x1167d23` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 481 | `0x1167d23` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 482 | `0x1167d29` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x289b7ec6, 4)` | Integer addition |
| 483 | `0x1167d29` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 484 | `0x1167d36` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 485 | `0x1167d3c` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (const, 0x1c, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 486 | `0x1167d3f` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 487 | `0x1167d47` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 488 | `0x1167d50` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 489 | `0x1167d53` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 490 | `0x1167d59` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 491 | `0x1167d59` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 492 | `0x1167d5e` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0xeaa127fa, 4)` | Integer addition |
| 493 | `0x1167d5e` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 494 | `0x1167d6b` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (const, 0x800, 4)` | Integer multiplication |
| | | | | | |
| 495 | `0x1167d71` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0x15, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 496 | `0x1167d74` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 497 | `0x1167d7c` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 498 | `0x1167d85` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 499 | `0x1167d88` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 500 | `0x1167d8e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 501 | `0x1167d8e` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 502 | `0x1167d8e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 503 | `0x1167d94` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xd4ef3085, 4)` | Integer addition |
| 504 | `0x1167d94` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 505 | `0x1167da1` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0x10000, 4)` | Integer multiplication |
| | | | | | |
| 506 | `0x1167da7` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 507 | `0x1167daa` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 508 | `0x1167db2` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 509 | `0x1167dbb` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 510 | `0x1167dbe` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 511 | `0x1167dc4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 512 | `0x1167dc4` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 513 | `0x1167dc4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 514 | `0x1167dca` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x4881d05, 4)` | Integer addition |
| 515 | `0x1167dca` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 516 | `0x1167dd7` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0x800000, 4)` | Integer multiplication |
| | | | | | |
| 517 | `0x1167ddd` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (const, 0x9, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 518 | `0x1167de0` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 519 | `0x1167de8` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 520 | `0x1167df1` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 521 | `0x1167df4` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 522 | `0x1167dfa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 523 | `0x1167dfa` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 524 | `0x1167dfa` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 525 | `0x1167e00` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0xd9d4d039, 4)` | Integer addition |
| 526 | `0x1167e00` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 527 | `0x1167e0d` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 528 | `0x1167e13` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0x1c, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 529 | `0x1167e16` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 530 | `0x1167e1e` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 531 | `0x1167e27` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 532 | `0x1167e2a` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 533 | `0x1167e30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 534 | `0x1167e30` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 535 | `0x1167e30` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 536 | `0x1167e36` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xe6db99e5, 4)` | Integer addition |
| 537 | `0x1167e36` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 538 | `0x1167e43` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0x800, 4)` | Integer multiplication |
| | | | | | |
| 539 | `0x1167e49` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0x15, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 540 | `0x1167e4c` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 541 | `0x1167e54` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 542 | `0x1167e5d` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 543 | `0x1167e60` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 544 | `0x1167e66` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 545 | `0x1167e66` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 546 | `0x1167e66` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 547 | `0x1167e6c` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x1fa27cf8, 4)` | Integer addition |
| 548 | `0x1167e6c` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 549 | `0x1167e79` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0x10000, 4)` | Integer multiplication |
| | | | | | |
| 550 | `0x1167e7f` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 551 | `0x1167e82` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 552 | `0x1167e8a` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 553 | `0x1167e93` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 554 | `0x1167e96` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 555 | `0x1167e9c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 556 | `0x1167e9c` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 557 | `0x1167e9c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 558 | `0x1167ea2` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0xc4ac5665, 4)` | Integer addition |
| 559 | `0x1167ea2` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |

---

[Next part →](pcode_2.md)