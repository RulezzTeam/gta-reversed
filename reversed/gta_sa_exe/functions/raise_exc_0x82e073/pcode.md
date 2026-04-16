# P-code Listing: `__raise_exc`

> **Function:** `__raise_exc` | **Entry:** `0x82e073` | **Total ops:** 347

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0082e88c` | `0x82e88c` | — | [method.md](../FUN_0082e88c_0x82e88c/method.md) | No |
| `FUN_0082e899` | `0x82e899` | — | [method.md](../FUN_0082e899_0x82e899/method.md) | No |
| `?` | `0x858214` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| byte | byte | — |
| undefined8 * | undefined8 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x82e073` | **COPY** | `(unique, 0x1000017d, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 1 | `0x82e073` | **COPY** | `(unique, 0x10000181, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x82e07b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 3 | `0x82e07b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x82e081` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 5 | `0x82e081` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x82e08a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 7 | `0x82e08a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x82e092` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000a7, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x82e092` | **INT_AND** | `(unique, 0x100000a7, 4)` | `(stack, 0xc, 4), (const, 0x10, 4)` | Bitwise AND |
| | | | | | |
| 10 | `0x82e096` | **CBRANCH** | `` | `(ram, 0x82e0a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x82e09b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x82e09b` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Bitwise OR |
| 13 | `0x82e09b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 14 | `0x82e09b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x82e09e` | **COPY** | `(stack, 0xc, 4)` | `(const, 0xc000008f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x82e0a5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000ac, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 17 | `0x82e0a5` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x82e0a5` | **INT_AND** | `(unique, 0x100000ac, 4)` | `(unique, 0x10000181, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 19 | `0x82e0a8` | **CBRANCH** | `` | `(ram, 0x82e0b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x82e0ad` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x82e0ad` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x2, 4)` | Bitwise OR |
| 22 | `0x82e0ad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 23 | `0x82e0ad` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x82e0b1` | **COPY** | `(stack, 0xc, 4)` | `(const, 0xc0000093, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x82e0b8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000b1, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 26 | `0x82e0b8` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x82e0b8` | **INT_AND** | `(unique, 0x100000b1, 4)` | `(unique, 0x10000181, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 28 | `0x82e0ba` | **CBRANCH** | `` | `(ram, 0x82e0ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x82e0bf` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x82e0bf` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x4, 4)` | Bitwise OR |
| 31 | `0x82e0bf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 32 | `0x82e0bf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x82e0c3` | **COPY** | `(stack, 0xc, 4)` | `(const, 0xc0000091, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x82e0ca` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000b6, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 35 | `0x82e0ca` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x82e0ca` | **INT_AND** | `(unique, 0x100000b6, 4)` | `(unique, 0x10000181, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 37 | `0x82e0cd` | **CBRANCH** | `` | `(ram, 0x82e0dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x82e0d2` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x82e0d2` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x8, 4)` | Bitwise OR |
| 40 | `0x82e0d2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 41 | `0x82e0d2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x82e0d6` | **COPY** | `(stack, 0xc, 4)` | `(const, 0xc000008e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x82e0dd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000bb, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 44 | `0x82e0dd` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x82e0dd` | **INT_AND** | `(unique, 0x100000bb, 4)` | `(unique, 0x10000181, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 46 | `0x82e0e0` | **CBRANCH** | `` | `(ram, 0x82e0f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x82e0e5` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x82e0e5` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x10, 4)` | Bitwise OR |
| 49 | `0x82e0e5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 50 | `0x82e0e5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x82e0e9` | **COPY** | `(stack, 0xc, 4)` | `(const, 0xc0000090, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x82e0f0` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 53 | `0x82e0f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 54 | `0x82e0f8` | **INT_LEFT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Left bit shift |
| | | | | | |
| 55 | `0x82e0fb` | **INT_NEGATE** | `(register, 0x4, 4)` | `(register, 0x4, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 56 | `0x82e0fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x82e0fd` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 58 | `0x82e0fd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x82e102` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Bitwise AND |
| | | | | | |
| 60 | `0x82e105` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x82e105` | **INT_XOR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| 62 | `0x82e105` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 63 | `0x82e105` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x82e108` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 65 | `0x82e10d` | **INT_LEFT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 66 | `0x82e10f` | **INT_NEGATE** | `(register, 0x4, 4)` | `(register, 0x4, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 67 | `0x82e111` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x82e111` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 69 | `0x82e111` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x82e115` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 71 | `0x82e118` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x82e118` | **INT_XOR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| 73 | `0x82e118` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 74 | `0x82e118` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x82e11b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 76 | `0x82e120` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 77 | `0x82e122` | **INT_NEGATE** | `(register, 0x4, 4)` | `(register, 0x4, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 78 | `0x82e124` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x82e124` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 80 | `0x82e124` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x82e127` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 82 | `0x82e12a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x82e12a` | **INT_XOR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| 84 | `0x82e12a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 85 | `0x82e12a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 86 | `0x82e12d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 87 | `0x82e132` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 88 | `0x82e135` | **INT_NEGATE** | `(register, 0x4, 4)` | `(register, 0x4, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 89 | `0x82e137` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x82e137` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 91 | `0x82e137` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x82e13a` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 93 | `0x82e13c` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x82e13c` | **INT_XOR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| 95 | `0x82e13c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 96 | `0x82e13c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x82e13f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 98 | `0x82e144` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 99 | `0x82e147` | **INT_NEGATE** | `(register, 0x4, 4)` | `(register, 0x4, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 100 | `0x82e149` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x82e149` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 102 | `0x82e149` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 103 | `0x82e14c` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 104 | `0x82e14e` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x82e14e` | **INT_XOR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| 106 | `0x82e14e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 107 | `0x82e14e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 108 | `0x82e151` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x82e88c, 8)` | Direct function call |
| 109 | `0x82e151` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x82e151` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x82e151` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x82e151` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x82e151` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x82e151` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x82e151` | **COPY** | `(unique, 0x10000185, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x82e156` | **INT_AND** | `(unique, 0xae000, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Bitwise AND |
| 117 | `0x82e156` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 118 | `0x82e158` | **CBRANCH** | `` | `(ram, 0x82e161, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x82e15d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 120 | `0x82e15d` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x10, 4)` | Bitwise OR |
| 121 | `0x82e15d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 122 | `0x82e15d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 123 | `0x82e161` | **INT_AND** | `(unique, 0xad400, 1)` | `(register, 0x0, 1), (const, 0x4, 1)` | Bitwise AND |
| 124 | `0x82e161` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 125 | `0x82e163` | **CBRANCH** | `` | `(ram, 0x82e16c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x82e168` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 127 | `0x82e168` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x8, 4)` | Bitwise OR |
| 128 | `0x82e168` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 129 | `0x82e168` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 130 | `0x82e16c` | **INT_AND** | `(unique, 0xad400, 1)` | `(register, 0x0, 1), (const, 0x8, 1)` | Bitwise AND |
| 131 | `0x82e16c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 132 | `0x82e16e` | **CBRANCH** | `` | `(ram, 0x82e177, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x82e173` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 134 | `0x82e173` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x4, 4)` | Bitwise OR |
| 135 | `0x82e173` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 136 | `0x82e173` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 137 | `0x82e177` | **INT_AND** | `(unique, 0xad400, 1)` | `(register, 0x0, 1), (const, 0x10, 1)` | Bitwise AND |
| 138 | `0x82e177` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 139 | `0x82e179` | **CBRANCH** | `` | `(ram, 0x82e181, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x82e17e` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 141 | `0x82e17e` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x2, 4)` | Bitwise OR |
| 142 | `0x82e17e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 143 | `0x82e17e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 144 | `0x82e181` | **INT_AND** | `(unique, 0xad400, 1)` | `(register, 0x0, 1), (const, 0x20, 1)` | Bitwise AND |
| 145 | `0x82e181` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 146 | `0x82e183` | **CBRANCH** | `` | `(ram, 0x82e18b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x82e188` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 148 | `0x82e188` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Bitwise OR |
| 149 | `0x82e188` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 150 | `0x82e188` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 151 | `0x82e18b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000017d, 4)` | Load value from memory address |
| | | | | | |
| 152 | `0x82e192` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xc00, 4)` | Bitwise AND |
| 153 | `0x82e192` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 154 | `0x82e194` | **CBRANCH** | `` | `(ram, 0x82e1ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 155 | `0x82e196` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x400, 4)` | Integer equality comparison (==) |
| | | | | | |
| 156 | `0x82e19b` | **CBRANCH** | `` | `(ram, 0x82e1bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x82e19d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x800, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 158 | `0x82e1a2` | **CBRANCH** | `` | `(ram, 0x82e1b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x82e1a4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xc00, 4)` | Integer equality comparison (==) |
| | | | | | |
| 160 | `0x82e1a6` | **CBRANCH** | `` | `(ram, 0x82e1d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 161 | `0x82e1ab` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 162 | `0x82e1ab` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x3, 4)` | Bitwise OR |
| 163 | `0x82e1ab` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 164 | `0x82e1ae` | **BRANCH** | `` | `(ram, 0x82e1d0, 1)` | Unconditional jump to target address |
| | | | | | |
| 165 | `0x82e1b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 166 | `0x82e1b5` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| | | | | | |
| 167 | `0x82e1b8` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Bitwise OR |
| | | | | | |
| 168 | `0x82e1ba` | **BRANCH** | `` | `(ram, 0x82e1c6, 1)` | Unconditional jump to target address |
| | | | | | |
| 169 | `0x82e1bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 170 | `0x82e1c1` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffd, 4)` | Bitwise AND |
| | | | | | |
| 171 | `0x82e1c4` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 172 | `0x82e1c6` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x4, 4)` | Store value to memory address |
| 173 | `0x82e1c6` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 174 | `0x82e1c8` | **BRANCH** | `` | `(ram, 0x82e1d0, 1)` | Unconditional jump to target address |
| | | | | | |
| 175 | `0x82e1cd` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 176 | `0x82e1cd` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| 177 | `0x82e1cd` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 178 | `0x82e1d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000017d, 4)` | Load value from memory address |
| | | | | | |
| 179 | `0x82e1d7` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x300, 4)` | Bitwise AND |
| 180 | `0x82e1d7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 181 | `0x82e1d9` | **CBRANCH** | `` | `(ram, 0x82e1fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x82e1db` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 183 | `0x82e1e0` | **CBRANCH** | `` | `(ram, 0x82e1ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 184 | `0x82e1e2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 185 | `0x82e1e4` | **CBRANCH** | `` | `(ram, 0x82e208, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 186 | `0x82e1e9` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 187 | `0x82e1e9` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xffffffe3, 4)` | Bitwise AND |
| 188 | `0x82e1e9` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 189 | `0x82e1ec` | **BRANCH** | `` | `(ram, 0x82e208, 1)` | Unconditional jump to target address |
| | | | | | |
| 190 | `0x82e1f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 191 | `0x82e1f3` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffffffe7, 4)` | Bitwise AND |
| | | | | | |
| 192 | `0x82e1f6` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 193 | `0x82e1f9` | **BRANCH** | `` | `(ram, 0x82e206, 1)` | Unconditional jump to target address |
| | | | | | |
| 194 | `0x82e1fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 195 | `0x82e200` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffffffeb, 4)` | Bitwise AND |
| | | | | | |
| 196 | `0x82e203` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 197 | `0x82e206` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x4, 4)` | Store value to memory address |
| 198 | `0x82e206` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 199 | `0x82e20e` | **INT_LEFT** | `(register, 0x4, 4)` | `(stack, 0x10, 4), (const, 0x5, 4)` | Left bit shift |
| | | | | | |
| 200 | `0x82e211` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 201 | `0x82e211` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 202 | `0x82e213` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1ffe0, 4)` | Bitwise AND |
| | | | | | |
| 203 | `0x82e219` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 204 | `0x82e219` | **INT_XOR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| 205 | `0x82e219` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 206 | `0x82e21e` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 207 | `0x82e21e` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Bitwise OR |
| 208 | `0x82e21e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 209 | `0x82e21e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 210 | `0x82e224` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 211 | `0x82e224` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 212 | `0x82e227` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffffffe3, 4)` | Bitwise AND |
| | | | | | |
| 213 | `0x82e22a` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Bitwise OR |
| | | | | | |
| 214 | `0x82e22c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 215 | `0x82e22c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 216 | `0x82e232` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 217 | `0x82e237` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000189, 4), (unique, 0xaa...` | Store value to memory address |
| 218 | `0x82e237` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 219 | `0x82e237` | **CAST** | `(unique, 0x10000189, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x82e23d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 221 | `0x82e23d` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Bitwise OR |
| 222 | `0x82e23d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 223 | `0x82e23d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x18, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 224 | `0x82e243` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 225 | `0x82e243` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x18, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 226 | `0x82e246` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffffffe3, 4)` | Bitwise AND |
| | | | | | |
| 227 | `0x82e249` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Bitwise OR |
| | | | | | |
| 228 | `0x82e24e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 229 | `0x82e24e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x18, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 230 | `0x82e251` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (stack, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 231 | `0x82e256` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000018d, 4), (unique, 0xaa...` | Store value to memory address |
| 232 | `0x82e256` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 233 | `0x82e256` | **CAST** | `(unique, 0x1000018d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 234 | `0x82e259` | **CALL** | `` | `(ram, 0x82e899, 8)` | Direct function call |
| 235 | `0x82e259` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x82e259` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x82e259` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x82e259` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x82e259` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x82e259` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 241 | `0x82e25e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 242 | `0x82e268` | **CALL** | `` | `(ram, 0x858214, 8), (stack, 0xc, 4), (const, 0x0, 4), (co...` | Direct function call |
| 243 | `0x82e268` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x82e268` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x82e268` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x82e268` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x82e268` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x82e268` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x82e268` | **CAST** | `(unique, 0x10000191, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 250 | `0x82e271` | **LOAD** | `(unique, 0x10000169, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 251 | `0x82e271` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x10000169, 4), (const, 0x10, 4)` | Bitwise AND |
| 252 | `0x82e271` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 253 | `0x82e271` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 254 | `0x82e275` | **CBRANCH** | `` | `(ram, 0x82e27a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 255 | `0x82e277` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x1000017d, 4)` | Load value from memory address |
| 256 | `0x82e277` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 257 | `0x82e277` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000017d, 4), (unique, 0xa3...` | Store value to memory address |
| | | | | | |
| 258 | `0x82e27a` | **LOAD** | `(unique, 0x1000016d, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 259 | `0x82e27a` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x1000016d, 4), (const, 0x8, 4)` | Bitwise AND |
| 260 | `0x82e27a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 261 | `0x82e27a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 262 | `0x82e27e` | **CBRANCH** | `` | `(ram, 0x82e283, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 263 | `0x82e280` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x1000017d, 4)` | Load value from memory address |
| 264 | `0x82e280` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xfffffffb, 4)` | Bitwise AND |
| 265 | `0x82e280` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000017d, 4), (unique, 0xa3...` | Store value to memory address |
| | | | | | |
| 266 | `0x82e283` | **LOAD** | `(unique, 0x10000171, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 267 | `0x82e283` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x10000171, 4), (const, 0x4, 4)` | Bitwise AND |
| 268 | `0x82e283` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 269 | `0x82e283` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 270 | `0x82e287` | **CBRANCH** | `` | `(ram, 0x82e28c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 271 | `0x82e289` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x1000017d, 4)` | Load value from memory address |
| 272 | `0x82e289` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xfffffff7, 4)` | Bitwise AND |
| 273 | `0x82e289` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000017d, 4), (unique, 0xa3...` | Store value to memory address |
| | | | | | |
| 274 | `0x82e28c` | **LOAD** | `(unique, 0x10000175, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 275 | `0x82e28c` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x10000175, 4), (const, 0x2, 4)` | Bitwise AND |
| 276 | `0x82e28c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 277 | `0x82e28c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 278 | `0x82e290` | **CBRANCH** | `` | `(ram, 0x82e295, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 279 | `0x82e292` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x1000017d, 4)` | Load value from memory address |
| 280 | `0x82e292` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xffffffef, 4)` | Bitwise AND |
| 281 | `0x82e292` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000017d, 4), (unique, 0xa3...` | Store value to memory address |
| | | | | | |
| 282 | `0x82e295` | **LOAD** | `(unique, 0x10000179, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 283 | `0x82e295` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x10000179, 4), (const, 0x1, 4)` | Bitwise AND |
| 284 | `0x82e295` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 285 | `0x82e295` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 286 | `0x82e298` | **CBRANCH** | `` | `(ram, 0x82e29d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 287 | `0x82e29a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x1000017d, 4)` | Load value from memory address |
| 288 | `0x82e29a` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xffffffdf, 4)` | Bitwise AND |
| 289 | `0x82e29a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000017d, 4), (unique, 0xa3...` | Store value to memory address |
| | | | | | |
| 290 | `0x82e29d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 291 | `0x82e29f` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 292 | `0x82e2a2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 293 | `0x82e2aa` | **CBRANCH** | `` | `(ram, 0x82e2dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 294 | `0x82e2ac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 295 | `0x82e2ad` | **CBRANCH** | `` | `(ram, 0x82e2cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 296 | `0x82e2af` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 297 | `0x82e2b0` | **CBRANCH** | `` | `(ram, 0x82e2bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 298 | `0x82e2b2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 299 | `0x82e2b3` | **CBRANCH** | `` | `(ram, 0x82e2df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 300 | `0x82e2b5` | **INT_ADD** | `(unique, 0x10000199, 4)` | `(unique, 0x10000195, 4), (const, 0x1, 4)` | Integer addition |
| 301 | `0x82e2b5` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 302 | `0x82e2b5` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xc, 1)` | Bitwise OR |
| 303 | `0x82e2b5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 304 | `0x82e2b5` | **CAST** | `(unique, 0x10000195, 4)` | `(unique, 0x1000017d, 4)` | Type cast without changing bit representation |
| 305 | `0x82e2b5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000199, 4)` | Type cast without changing bit representation |
| | | | | | |
| 306 | `0x82e2b9` | **BRANCH** | `` | `(ram, 0x82e2df, 1)` | Unconditional jump to target address |
| | | | | | |
| 307 | `0x82e2bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000017d, 4)` | Load value from memory address |
| | | | | | |
| 308 | `0x82e2bd` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xfffffbff, 4)` | Bitwise AND |
| | | | | | |
| 309 | `0x82e2c3` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x800, 4)` | Bitwise OR |
| | | | | | |
| 310 | `0x82e2c9` | **BRANCH** | `` | `(ram, 0x82e2d9, 1)` | Unconditional jump to target address |
| | | | | | |
| 311 | `0x82e2cb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000017d, 4)` | Load value from memory address |
| | | | | | |
| 312 | `0x82e2cd` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xfffff7ff, 4)` | Bitwise AND |
| | | | | | |
| 313 | `0x82e2d3` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x400, 4)` | Bitwise OR |
| | | | | | |
| 314 | `0x82e2d9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000017d, 4), (register, 0x...` | Store value to memory address |
| 315 | `0x82e2d9` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 316 | `0x82e2db` | **BRANCH** | `` | `(ram, 0x82e2df, 1)` | Unconditional jump to target address |
| | | | | | |
| 317 | `0x82e2dd` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x1000017d, 4)` | Load value from memory address |
| 318 | `0x82e2dd` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xfffff3ff, 4)` | Bitwise AND |
| 319 | `0x82e2dd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000017d, 4), (unique, 0xa3...` | Store value to memory address |
| | | | | | |
| 320 | `0x82e2df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 321 | `0x82e2e1` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 322 | `0x82e2e4` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x7, 4)` | Bitwise AND |
| | | | | | |
| 323 | `0x82e2e7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 324 | `0x82e2ea` | **CBRANCH** | `` | `(ram, 0x82e302, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 325 | `0x82e2ec` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 326 | `0x82e2ed` | **CBRANCH** | `` | `(ram, 0x82e2f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 327 | `0x82e2ef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 328 | `0x82e2f0` | **CBRANCH** | `` | `(ram, 0x82e30e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 329 | `0x82e2f2` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x1000017d, 4)` | Load value from memory address |
| 330 | `0x82e2f2` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xfffff3ff, 4)` | Bitwise AND |
| 331 | `0x82e2f2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000017d, 4), (unique, 0xa3...` | Store value to memory address |
| | | | | | |
| 332 | `0x82e2f4` | **BRANCH** | `` | `(ram, 0x82e30e, 1)` | Unconditional jump to target address |
| | | | | | |
| 333 | `0x82e2f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000017d, 4)` | Load value from memory address |
| | | | | | |
| 334 | `0x82e2f8` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xfffff3ff, 4)` | Bitwise AND |
| | | | | | |
| 335 | `0x82e2fa` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x200, 4)` | Bitwise OR |
| | | | | | |
| 336 | `0x82e300` | **BRANCH** | `` | `(ram, 0x82e30c, 1)` | Unconditional jump to target address |
| | | | | | |
| 337 | `0x82e302` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000017d, 4)` | Load value from memory address |
| | | | | | |
| 338 | `0x82e304` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xfffff3ff, 4)` | Bitwise AND |
| | | | | | |
| 339 | `0x82e306` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x300, 4)` | Bitwise OR |
| | | | | | |
| 340 | `0x82e30c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000017d, 4), (register, 0x...` | Store value to memory address |
| 341 | `0x82e30c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 342 | `0x82e30e` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x1000019d, 4)` | Load value from memory address |
| 343 | `0x82e30e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 344 | `0x82e30e` | **CAST** | `(unique, 0x1000019d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 345 | `0x82e311` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000185, 4), (unique, 0xaa...` | Store value to memory address |
| | | | | | |
| 346 | `0x82e317` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **INT_OR** | Bitwise OR |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LEFT** | Left bit shift |
| **INT_NEGATE** | Bitwise NOT (one's complement) |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |