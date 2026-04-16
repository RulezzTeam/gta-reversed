# P-code Listing: `__raise_exc`

> **Function:** `__raise_exc` | **Entry:** `0x1161b31` | **Total ops:** 410

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__statfp` | `0x1162338` | — | [method.md](../statfp_0x1162338/method.md) | No |
| `__clrfp` | `0x1162343` | — | [method.md](../clrfp_0x1162343/method.md) | No |
| `?` | `(ram, 0x15577ce, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| undefined8 * | undefined8 | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1161b31` | **COPY** | `(unique, 0x1000015d, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 1 | `0x1161b31` | **COPY** | `(unique, 0x10000161, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x1161b39` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 3 | `0x1161b39` | **INDIRECT** | `(ram, 0x15577ce, 4)` | `(ram, 0x15577ce, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x1161b39` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x1161b3f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 6 | `0x1161b3f` | **INDIRECT** | `(ram, 0x15577ce, 4)` | `(ram, 0x15577ce, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x1161b3f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x1161b48` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 9 | `0x1161b48` | **INDIRECT** | `(ram, 0x15577ce, 4)` | `(ram, 0x15577ce, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x1161b48` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x1161b50` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000087, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12 | `0x1161b50` | **INT_AND** | `(unique, 0x10000087, 4)` | `(stack, 0xc, 4), (const, 0x10, 4)` | Bitwise AND |
| | | | | | |
| 13 | `0x1161b54` | **CBRANCH** | `` | `(ram, 0x1161b63, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x1161b59` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x1161b59` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Bitwise OR |
| 16 | `0x1161b59` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 17 | `0x1161b59` | **INDIRECT** | `(ram, 0x15577ce, 4)` | `(ram, 0x15577ce, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x1161b59` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x1161b5c` | **COPY** | `(stack, 0xc, 4)` | `(const, 0xc000008f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x1161b63` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000008c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 21 | `0x1161b63` | **MULTIEQUAL** | `(ram, 0x15577ce, 4)` | `(ram, 0x15577ce, 4), (ram, 0x15577ce, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x1161b63` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x1161b63` | **INT_AND** | `(unique, 0x1000008c, 4)` | `(unique, 0x10000161, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 24 | `0x1161b66` | **CBRANCH** | `` | `(ram, 0x1161b76, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x1161b6b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x1161b6b` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x2, 4)` | Bitwise OR |
| 27 | `0x1161b6b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 28 | `0x1161b6b` | **INDIRECT** | `(ram, 0x15577ce, 4)` | `(ram, 0x15577ce, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x1161b6b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x1161b6f` | **COPY** | `(stack, 0xc, 4)` | `(const, 0xc0000093, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x1161b76` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000091, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 32 | `0x1161b76` | **MULTIEQUAL** | `(ram, 0x15577ce, 4)` | `(ram, 0x15577ce, 4), (ram, 0x15577ce, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x1161b76` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x1161b76` | **INT_AND** | `(unique, 0x10000091, 4)` | `(unique, 0x10000161, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 35 | `0x1161b78` | **CBRANCH** | `` | `(ram, 0x1161b88, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x1161b7d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x1161b7d` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x4, 4)` | Bitwise OR |
| 38 | `0x1161b7d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 39 | `0x1161b7d` | **INDIRECT** | `(ram, 0x15577ce, 4)` | `(ram, 0x15577ce, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x1161b7d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x1161b81` | **COPY** | `(stack, 0xc, 4)` | `(const, 0xc0000091, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x1161b88` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000096, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 43 | `0x1161b88` | **MULTIEQUAL** | `(ram, 0x15577ce, 4)` | `(ram, 0x15577ce, 4), (ram, 0x15577ce, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x1161b88` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x1161b88` | **INT_AND** | `(unique, 0x10000096, 4)` | `(unique, 0x10000161, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 46 | `0x1161b8b` | **CBRANCH** | `` | `(ram, 0x1161b9b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x1161b90` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x1161b90` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x8, 4)` | Bitwise OR |
| 49 | `0x1161b90` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 50 | `0x1161b90` | **INDIRECT** | `(ram, 0x15577ce, 4)` | `(ram, 0x15577ce, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x1161b90` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x1161b94` | **COPY** | `(stack, 0xc, 4)` | `(const, 0xc000008e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x1161b9b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000009b, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 54 | `0x1161b9b` | **MULTIEQUAL** | `(ram, 0x15577ce, 4)` | `(ram, 0x15577ce, 4), (ram, 0x15577ce, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x1161b9b` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x1161b9b` | **INT_AND** | `(unique, 0x1000009b, 4)` | `(unique, 0x10000161, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 57 | `0x1161b9e` | **CBRANCH** | `` | `(ram, 0x1161bae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x1161ba3` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x1161ba3` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x10, 4)` | Bitwise OR |
| 60 | `0x1161ba3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 61 | `0x1161ba3` | **INDIRECT** | `(ram, 0x15577ce, 4)` | `(ram, 0x15577ce, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x1161ba3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x1161ba7` | **COPY** | `(stack, 0xc, 4)` | `(const, 0xc0000090, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x1161bae` | **MULTIEQUAL** | `(ram, 0x15577ce, 4)` | `(ram, 0x15577ce, 4), (ram, 0x15577ce, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x1161bae` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 66 | `0x1161bb1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 67 | `0x1161bb6` | **INT_LEFT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Left bit shift |
| | | | | | |
| 68 | `0x1161bb9` | **INT_NEGATE** | `(register, 0x4, 4)` | `(register, 0x4, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 69 | `0x1161bbb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x1161bbb` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 71 | `0x1161bbb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x1161bc0` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Bitwise AND |
| | | | | | |
| 73 | `0x1161bc3` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x1161bc3` | **INT_XOR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| 75 | `0x1161bc3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 76 | `0x1161bc3` | **INDIRECT** | `(ram, 0x15577ce, 4)` | `(ram, 0x15577ce, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x1161bc3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x1161bc6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 79 | `0x1161bcb` | **INT_LEFT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 80 | `0x1161bcd` | **INT_NEGATE** | `(register, 0x4, 4)` | `(register, 0x4, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 81 | `0x1161bcf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x1161bcf` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 83 | `0x1161bcf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 84 | `0x1161bd3` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 85 | `0x1161bd6` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x1161bd6` | **INT_XOR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| 87 | `0x1161bd6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 88 | `0x1161bd6` | **INDIRECT** | `(ram, 0x15577ce, 4)` | `(ram, 0x15577ce, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x1161bd6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x1161bd9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 91 | `0x1161bde` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 92 | `0x1161be0` | **INT_NEGATE** | `(register, 0x4, 4)` | `(register, 0x4, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 93 | `0x1161be2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x1161be2` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 95 | `0x1161be2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 96 | `0x1161be5` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 97 | `0x1161be8` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x1161be8` | **INT_XOR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| 99 | `0x1161be8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 100 | `0x1161be8` | **INDIRECT** | `(ram, 0x15577ce, 4)` | `(ram, 0x15577ce, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x1161be8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 102 | `0x1161beb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 103 | `0x1161bf0` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 104 | `0x1161bf3` | **INT_NEGATE** | `(register, 0x4, 4)` | `(register, 0x4, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 105 | `0x1161bf5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x1161bf5` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 107 | `0x1161bf5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 108 | `0x1161bf8` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 109 | `0x1161bfa` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 110 | `0x1161bfa` | **INT_XOR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| 111 | `0x1161bfa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 112 | `0x1161bfa` | **INDIRECT** | `(ram, 0x15577ce, 4)` | `(ram, 0x15577ce, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x1161bfa` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 114 | `0x1161bfd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 115 | `0x1161c02` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 116 | `0x1161c05` | **INT_NEGATE** | `(register, 0x4, 4)` | `(register, 0x4, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 117 | `0x1161c07` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x1161c07` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 119 | `0x1161c07` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 120 | `0x1161c0a` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 121 | `0x1161c0c` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 122 | `0x1161c0c` | **INT_XOR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| 123 | `0x1161c0c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 124 | `0x1161c0c` | **INDIRECT** | `(ram, 0x15577ce, 4)` | `(ram, 0x15577ce, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x1161c0c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 126 | `0x1161c0f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x1162338, 8)` | Direct function call |
| 127 | `0x1161c0f` | **INDIRECT** | `(ram, 0x15577ce, 4)` | `(ram, 0x15577ce, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x1161c0f` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x1161c0f` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x1161c0f` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x1161c0f` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x1161c0f` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x1161c0f` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x1161c0f` | **COPY** | `(unique, 0x10000165, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x1161c14` | **INT_AND** | `(unique, 0xae000, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Bitwise AND |
| 136 | `0x1161c14` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 137 | `0x1161c16` | **CBRANCH** | `` | `(ram, 0x1161c1f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x1161c1b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 139 | `0x1161c1b` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x10, 4)` | Bitwise OR |
| 140 | `0x1161c1b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 141 | `0x1161c1b` | **INDIRECT** | `(ram, 0x15577ce, 4)` | `(ram, 0x15577ce, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x1161c1b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 143 | `0x1161c1f` | **INT_AND** | `(unique, 0xad400, 1)` | `(register, 0x0, 1), (const, 0x4, 1)` | Bitwise AND |
| 144 | `0x1161c1f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 145 | `0x1161c1f` | **MULTIEQUAL** | `(ram, 0x15577ce, 4)` | `(ram, 0x15577ce, 4), (ram, 0x15577ce, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 146 | `0x1161c21` | **CBRANCH** | `` | `(ram, 0x1161c2a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x1161c26` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 148 | `0x1161c26` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x8, 4)` | Bitwise OR |
| 149 | `0x1161c26` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 150 | `0x1161c26` | **INDIRECT** | `(ram, 0x15577ce, 4)` | `(ram, 0x15577ce, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x1161c26` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 152 | `0x1161c2a` | **INT_AND** | `(unique, 0xad400, 1)` | `(register, 0x0, 1), (const, 0x8, 1)` | Bitwise AND |
| 153 | `0x1161c2a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 154 | `0x1161c2a` | **MULTIEQUAL** | `(ram, 0x15577ce, 4)` | `(ram, 0x15577ce, 4), (ram, 0x15577ce, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 155 | `0x1161c2c` | **CBRANCH** | `` | `(ram, 0x1161c35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 156 | `0x1161c31` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 157 | `0x1161c31` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x4, 4)` | Bitwise OR |
| 158 | `0x1161c31` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 159 | `0x1161c31` | **INDIRECT** | `(ram, 0x15577ce, 4)` | `(ram, 0x15577ce, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x1161c31` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 161 | `0x1161c35` | **INT_AND** | `(unique, 0xad400, 1)` | `(register, 0x0, 1), (const, 0x10, 1)` | Bitwise AND |
| 162 | `0x1161c35` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 163 | `0x1161c35` | **MULTIEQUAL** | `(ram, 0x15577ce, 4)` | `(ram, 0x15577ce, 4), (ram, 0x15577ce, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 164 | `0x1161c37` | **CBRANCH** | `` | `(ram, 0x1161c3f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 165 | `0x1161c3c` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 166 | `0x1161c3c` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x2, 4)` | Bitwise OR |
| 167 | `0x1161c3c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 168 | `0x1161c3c` | **INDIRECT** | `(ram, 0x15577ce, 4)` | `(ram, 0x15577ce, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x1161c3c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 170 | `0x1161c3f` | **INT_AND** | `(unique, 0xad400, 1)` | `(register, 0x0, 1), (const, 0x20, 1)` | Bitwise AND |
| 171 | `0x1161c3f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 172 | `0x1161c3f` | **MULTIEQUAL** | `(ram, 0x15577ce, 4)` | `(ram, 0x15577ce, 4), (ram, 0x15577ce, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 173 | `0x1161c41` | **CBRANCH** | `` | `(ram, 0x1161c49, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x1161c46` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 175 | `0x1161c46` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Bitwise OR |
| 176 | `0x1161c46` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 177 | `0x1161c46` | **INDIRECT** | `(ram, 0x15577ce, 4)` | `(ram, 0x15577ce, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x1161c46` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 179 | `0x1161c49` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000015d, 4)` | Load value from memory address |
| 180 | `0x1161c49` | **MULTIEQUAL** | `(ram, 0x15577ce, 4)` | `(ram, 0x15577ce, 4), (ram, 0x15577ce, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 181 | `0x1161c50` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xc00, 4)` | Bitwise AND |
| 182 | `0x1161c50` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 183 | `0x1161c52` | **CBRANCH** | `` | `(ram, 0x1161c88, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 184 | `0x1161c54` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x400, 4)` | Integer equality comparison (==) |
| | | | | | |
| 185 | `0x1161c59` | **CBRANCH** | `` | `(ram, 0x1161c7a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 186 | `0x1161c5b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x800, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 187 | `0x1161c60` | **CBRANCH** | `` | `(ram, 0x1161c6e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 188 | `0x1161c62` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xc00, 4)` | Integer equality comparison (==) |
| | | | | | |
| 189 | `0x1161c64` | **CBRANCH** | `` | `(ram, 0x1161c8e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 190 | `0x1161c69` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 191 | `0x1161c69` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x3, 4)` | Bitwise OR |
| 192 | `0x1161c69` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 193 | `0x1161c69` | **INDIRECT** | `(ram, 0x15577ce, 4)` | `(ram, 0x15577ce, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 194 | `0x1161c6c` | **BRANCH** | `` | `(ram, 0x1161c8e, 1)` | Unconditional jump to target address |
| | | | | | |
| 195 | `0x1161c71` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 196 | `0x1161c73` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| | | | | | |
| 197 | `0x1161c76` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Bitwise OR |
| | | | | | |
| 198 | `0x1161c78` | **BRANCH** | `` | `(ram, 0x1161c84, 1)` | Unconditional jump to target address |
| | | | | | |
| 199 | `0x1161c7d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 200 | `0x1161c7f` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffd, 4)` | Bitwise AND |
| | | | | | |
| 201 | `0x1161c82` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 202 | `0x1161c84` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x4, 4)` | Store value to memory address |
| 203 | `0x1161c84` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x1161c84` | **INDIRECT** | `(ram, 0x15577ce, 4)` | `(ram, 0x15577ce, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 205 | `0x1161c86` | **BRANCH** | `` | `(ram, 0x1161c8e, 1)` | Unconditional jump to target address |
| | | | | | |
| 206 | `0x1161c8b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 207 | `0x1161c8b` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| 208 | `0x1161c8b` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 209 | `0x1161c8b` | **INDIRECT** | `(ram, 0x15577ce, 4)` | `(ram, 0x15577ce, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 210 | `0x1161c8e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000015d, 4)` | Load value from memory address |
| 211 | `0x1161c8e` | **MULTIEQUAL** | `(ram, 0x15577ce, 4)` | `(ram, 0x15577ce, 4), (ram, 0x15577ce, 4), (ram, 0x15577ce...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 212 | `0x1161c95` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x300, 4)` | Bitwise AND |
| 213 | `0x1161c95` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 214 | `0x1161c97` | **CBRANCH** | `` | `(ram, 0x1161cb9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 215 | `0x1161c99` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 216 | `0x1161c9e` | **CBRANCH** | `` | `(ram, 0x1161cac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 217 | `0x1161ca0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 218 | `0x1161ca2` | **CBRANCH** | `` | `(ram, 0x1161cc6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 219 | `0x1161ca7` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 220 | `0x1161ca7` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xffffffe3, 4)` | Bitwise AND |
| 221 | `0x1161ca7` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 222 | `0x1161ca7` | **INDIRECT** | `(ram, 0x15577ce, 4)` | `(ram, 0x15577ce, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 223 | `0x1161caa` | **BRANCH** | `` | `(ram, 0x1161cc6, 1)` | Unconditional jump to target address |
| | | | | | |
| 224 | `0x1161caf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 225 | `0x1161cb1` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffffffe7, 4)` | Bitwise AND |
| | | | | | |
| 226 | `0x1161cb4` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 227 | `0x1161cb7` | **BRANCH** | `` | `(ram, 0x1161cc4, 1)` | Unconditional jump to target address |
| | | | | | |
| 228 | `0x1161cbc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 229 | `0x1161cbe` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffffffeb, 4)` | Bitwise AND |
| | | | | | |
| 230 | `0x1161cc1` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 231 | `0x1161cc4` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x4, 4)` | Store value to memory address |
| 232 | `0x1161cc4` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x1161cc4` | **INDIRECT** | `(ram, 0x15577ce, 4)` | `(ram, 0x15577ce, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 234 | `0x1161cc6` | **MULTIEQUAL** | `(ram, 0x15577ce, 4)` | `(ram, 0x15577ce, 4), (ram, 0x15577ce, 4), (ram, 0x15577ce...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 235 | `0x1161ccc` | **INT_LEFT** | `(register, 0x4, 4)` | `(stack, 0x10, 4), (const, 0x5, 4)` | Left bit shift |
| | | | | | |
| 236 | `0x1161ccf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 237 | `0x1161ccf` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 238 | `0x1161cd1` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1ffe0, 4)` | Bitwise AND |
| | | | | | |
| 239 | `0x1161cd7` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 240 | `0x1161cd7` | **INT_XOR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| 241 | `0x1161cd7` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 242 | `0x1161cd7` | **INDIRECT** | `(ram, 0x15577ce, 4)` | `(ram, 0x15577ce, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 243 | `0x1161cdc` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 244 | `0x1161cdc` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Bitwise OR |
| 245 | `0x1161cdc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 246 | `0x1161cdc` | **INDIRECT** | `(ram, 0x15577ce, 4)` | `(ram, 0x15577ce, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x1161cdc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 248 | `0x1161ce2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 249 | `0x1161ce2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 250 | `0x1161ce5` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffffffe3, 4)` | Bitwise AND |
| | | | | | |
| 251 | `0x1161ce8` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Bitwise OR |
| | | | | | |
| 252 | `0x1161cea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 253 | `0x1161cea` | **INDIRECT** | `(ram, 0x15577ce, 4)` | `(ram, 0x15577ce, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x1161cea` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 255 | `0x1161cf0` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 256 | `0x1161cf5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000169, 4), (unique, 0xaa...` | Store value to memory address |
| 257 | `0x1161cf5` | **INDIRECT** | `(ram, 0x15577ce, 4)` | `(ram, 0x15577ce, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x1161cf5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 259 | `0x1161cf5` | **CAST** | `(unique, 0x10000169, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 260 | `0x1161cfb` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 261 | `0x1161cfb` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Bitwise OR |
| 262 | `0x1161cfb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 263 | `0x1161cfb` | **INDIRECT** | `(ram, 0x15577ce, 4)` | `(ram, 0x15577ce, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x1161cfb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x18, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 265 | `0x1161d01` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 266 | `0x1161d01` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x18, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 267 | `0x1161d04` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffffffe3, 4)` | Bitwise AND |
| | | | | | |
| 268 | `0x1161d07` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Bitwise OR |
| | | | | | |
| 269 | `0x1161d0c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 270 | `0x1161d0c` | **INDIRECT** | `(ram, 0x15577ce, 4)` | `(ram, 0x15577ce, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x1161d0c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x18, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 272 | `0x1161d0f` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (stack, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 273 | `0x1161d14` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000016d, 4), (unique, 0xaa...` | Store value to memory address |
| 274 | `0x1161d14` | **INDIRECT** | `(ram, 0x15577ce, 4)` | `(ram, 0x15577ce, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x1161d14` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 276 | `0x1161d14` | **CAST** | `(unique, 0x1000016d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 277 | `0x1161d17` | **CALL** | `` | `(ram, 0x1162343, 8)` | Direct function call |
| 278 | `0x1161d17` | **INDIRECT** | `(ram, 0x15577ce, 4)` | `(ram, 0x15577ce, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x1161d17` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x1161d17` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x1161d17` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x1161d17` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x1161d17` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x1161d17` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 285 | `0x1161d1c` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 286 | `0x1161d26` | **CALLIND** | `` | `(ram, 0x15577ce, 4), (stack, 0xc, 4), (const, 0x0, 4), (c...` | Indirect (virtual/computed) function call |
| 287 | `0x1161d26` | **INDIRECT** | `(ram, 0x15577ce, 4)` | `(ram, 0x15577ce, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x1161d26` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x1161d26` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x1161d26` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x1161d26` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x1161d26` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x1161d26` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 294 | `0x1161d2f` | **LOAD** | `(unique, 0x10000149, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 295 | `0x1161d2f` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x10000149, 4), (const, 0x10, 4)` | Bitwise AND |
| 296 | `0x1161d2f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 297 | `0x1161d2f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 298 | `0x1161d33` | **CBRANCH** | `` | `(ram, 0x1161d38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 299 | `0x1161d35` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x1000015d, 4)` | Load value from memory address |
| 300 | `0x1161d35` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 301 | `0x1161d35` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000015d, 4), (unique, 0xa3...` | Store value to memory address |
| 302 | `0x1161d35` | **INDIRECT** | `(ram, 0x15577ce, 4)` | `(ram, 0x15577ce, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 303 | `0x1161d38` | **LOAD** | `(unique, 0x1000014d, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 304 | `0x1161d38` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x1000014d, 4), (const, 0x8, 4)` | Bitwise AND |
| 305 | `0x1161d38` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 306 | `0x1161d38` | **MULTIEQUAL** | `(ram, 0x15577ce, 4)` | `(ram, 0x15577ce, 4), (ram, 0x15577ce, 4)` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x1161d38` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 308 | `0x1161d3c` | **CBRANCH** | `` | `(ram, 0x1161d41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 309 | `0x1161d3e` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x1000015d, 4)` | Load value from memory address |
| 310 | `0x1161d3e` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xfffffffb, 4)` | Bitwise AND |
| 311 | `0x1161d3e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000015d, 4), (unique, 0xa3...` | Store value to memory address |
| 312 | `0x1161d3e` | **INDIRECT** | `(ram, 0x15577ce, 4)` | `(ram, 0x15577ce, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 313 | `0x1161d41` | **LOAD** | `(unique, 0x10000151, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 314 | `0x1161d41` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x10000151, 4), (const, 0x4, 4)` | Bitwise AND |
| 315 | `0x1161d41` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 316 | `0x1161d41` | **MULTIEQUAL** | `(ram, 0x15577ce, 4)` | `(ram, 0x15577ce, 4), (ram, 0x15577ce, 4)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x1161d41` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 318 | `0x1161d45` | **CBRANCH** | `` | `(ram, 0x1161d4a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 319 | `0x1161d47` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x1000015d, 4)` | Load value from memory address |
| 320 | `0x1161d47` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xfffffff7, 4)` | Bitwise AND |
| 321 | `0x1161d47` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000015d, 4), (unique, 0xa3...` | Store value to memory address |
| 322 | `0x1161d47` | **INDIRECT** | `(ram, 0x15577ce, 4)` | `(ram, 0x15577ce, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 323 | `0x1161d4a` | **LOAD** | `(unique, 0x10000155, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 324 | `0x1161d4a` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x10000155, 4), (const, 0x2, 4)` | Bitwise AND |
| 325 | `0x1161d4a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 326 | `0x1161d4a` | **MULTIEQUAL** | `(ram, 0x15577ce, 4)` | `(ram, 0x15577ce, 4), (ram, 0x15577ce, 4)` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x1161d4a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 328 | `0x1161d4e` | **CBRANCH** | `` | `(ram, 0x1161d53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 329 | `0x1161d50` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x1000015d, 4)` | Load value from memory address |
| 330 | `0x1161d50` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xffffffef, 4)` | Bitwise AND |
| 331 | `0x1161d50` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000015d, 4), (unique, 0xa3...` | Store value to memory address |
| 332 | `0x1161d50` | **INDIRECT** | `(ram, 0x15577ce, 4)` | `(ram, 0x15577ce, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 333 | `0x1161d53` | **LOAD** | `(unique, 0x10000159, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 334 | `0x1161d53` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x10000159, 4), (const, 0x1, 4)` | Bitwise AND |
| 335 | `0x1161d53` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 336 | `0x1161d53` | **MULTIEQUAL** | `(ram, 0x15577ce, 4)` | `(ram, 0x15577ce, 4), (ram, 0x15577ce, 4)` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x1161d53` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 338 | `0x1161d56` | **CBRANCH** | `` | `(ram, 0x1161d5b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 339 | `0x1161d58` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x1000015d, 4)` | Load value from memory address |
| 340 | `0x1161d58` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xffffffdf, 4)` | Bitwise AND |
| 341 | `0x1161d58` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000015d, 4), (unique, 0xa3...` | Store value to memory address |
| 342 | `0x1161d58` | **INDIRECT** | `(ram, 0x15577ce, 4)` | `(ram, 0x15577ce, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 343 | `0x1161d5b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 344 | `0x1161d5b` | **MULTIEQUAL** | `(ram, 0x15577ce, 4)` | `(ram, 0x15577ce, 4), (ram, 0x15577ce, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 345 | `0x1161d5d` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 346 | `0x1161d60` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 347 | `0x1161d68` | **CBRANCH** | `` | `(ram, 0x1161d9b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 348 | `0x1161d6a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 349 | `0x1161d6b` | **CBRANCH** | `` | `(ram, 0x1161d89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 350 | `0x1161d6d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 351 | `0x1161d6e` | **CBRANCH** | `` | `(ram, 0x1161d79, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 352 | `0x1161d70` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 353 | `0x1161d71` | **CBRANCH** | `` | `(ram, 0x1161d9d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 354 | `0x1161d73` | **INT_ADD** | `(unique, 0x10000175, 4)` | `(unique, 0x10000171, 4), (const, 0x1, 4)` | Integer addition |
| 355 | `0x1161d73` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 356 | `0x1161d73` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xc, 1)` | Bitwise OR |
| 357 | `0x1161d73` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 358 | `0x1161d73` | **INDIRECT** | `(ram, 0x15577ce, 4)` | `(ram, 0x15577ce, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x1161d73` | **CAST** | `(unique, 0x10000171, 4)` | `(unique, 0x1000015d, 4)` | Type cast without changing bit representation |
| 360 | `0x1161d73` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000175, 4)` | Type cast without changing bit representation |
| | | | | | |
| 361 | `0x1161d77` | **BRANCH** | `` | `(ram, 0x1161d9d, 1)` | Unconditional jump to target address |
| | | | | | |
| 362 | `0x1161d79` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000015d, 4)` | Load value from memory address |
| | | | | | |
| 363 | `0x1161d7b` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xfffffbff, 4)` | Bitwise AND |
| | | | | | |
| 364 | `0x1161d81` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x800, 4)` | Bitwise OR |
| | | | | | |
| 365 | `0x1161d87` | **BRANCH** | `` | `(ram, 0x1161d97, 1)` | Unconditional jump to target address |
| | | | | | |
| 366 | `0x1161d89` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000015d, 4)` | Load value from memory address |
| | | | | | |
| 367 | `0x1161d8b` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xfffff7ff, 4)` | Bitwise AND |
| | | | | | |
| 368 | `0x1161d91` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x400, 4)` | Bitwise OR |
| | | | | | |
| 369 | `0x1161d97` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000015d, 4), (register, 0x...` | Store value to memory address |
| 370 | `0x1161d97` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x1161d97` | **INDIRECT** | `(ram, 0x15577ce, 4)` | `(ram, 0x15577ce, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 372 | `0x1161d99` | **BRANCH** | `` | `(ram, 0x1161d9d, 1)` | Unconditional jump to target address |
| | | | | | |
| 373 | `0x1161d9b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x1000015d, 4)` | Load value from memory address |
| 374 | `0x1161d9b` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xfffff3ff, 4)` | Bitwise AND |
| 375 | `0x1161d9b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000015d, 4), (unique, 0xa3...` | Store value to memory address |
| 376 | `0x1161d9b` | **INDIRECT** | `(ram, 0x15577ce, 4)` | `(ram, 0x15577ce, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 377 | `0x1161d9d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 378 | `0x1161d9d` | **MULTIEQUAL** | `(ram, 0x15577ce, 4)` | `(ram, 0x15577ce, 4), (ram, 0x15577ce, 4), (ram, 0x15577ce...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 379 | `0x1161d9f` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 380 | `0x1161da2` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x7, 4)` | Bitwise AND |
| | | | | | |
| 381 | `0x1161da5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 382 | `0x1161da8` | **CBRANCH** | `` | `(ram, 0x1161dc0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 383 | `0x1161daa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 384 | `0x1161dab` | **CBRANCH** | `` | `(ram, 0x1161db4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 385 | `0x1161dad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 386 | `0x1161dae` | **CBRANCH** | `` | `(ram, 0x1161dcc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 387 | `0x1161db0` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x1000015d, 4)` | Load value from memory address |
| 388 | `0x1161db0` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xfffff3ff, 4)` | Bitwise AND |
| 389 | `0x1161db0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000015d, 4), (unique, 0xa3...` | Store value to memory address |
| 390 | `0x1161db0` | **INDIRECT** | `(ram, 0x15577ce, 4)` | `(ram, 0x15577ce, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 391 | `0x1161db2` | **BRANCH** | `` | `(ram, 0x1161dcc, 1)` | Unconditional jump to target address |
| | | | | | |
| 392 | `0x1161db4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000015d, 4)` | Load value from memory address |
| | | | | | |
| 393 | `0x1161db6` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xfffff3ff, 4)` | Bitwise AND |
| | | | | | |
| 394 | `0x1161db8` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x200, 4)` | Bitwise OR |
| | | | | | |
| 395 | `0x1161dbe` | **BRANCH** | `` | `(ram, 0x1161dca, 1)` | Unconditional jump to target address |
| | | | | | |
| 396 | `0x1161dc0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000015d, 4)` | Load value from memory address |
| | | | | | |
| 397 | `0x1161dc2` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xfffff3ff, 4)` | Bitwise AND |
| | | | | | |
| 398 | `0x1161dc4` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x300, 4)` | Bitwise OR |
| | | | | | |
| 399 | `0x1161dca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000015d, 4), (register, 0x...` | Store value to memory address |
| 400 | `0x1161dca` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x1161dca` | **INDIRECT** | `(ram, 0x15577ce, 4)` | `(ram, 0x15577ce, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 402 | `0x1161dcc` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x10000179, 4)` | Load value from memory address |
| 403 | `0x1161dcc` | **MULTIEQUAL** | `(ram, 0x15577ce, 4)` | `(ram, 0x15577ce, 4), (ram, 0x15577ce, 4), (ram, 0x15577ce...` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x1161dcc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 405 | `0x1161dcc` | **CAST** | `(unique, 0x10000179, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 406 | `0x1161dcf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000165, 4), (unique, 0xaa...` | Store value to memory address |
| 407 | `0x1161dcf` | **INDIRECT** | `(ram, 0x15577ce, 4)` | `(ram, 0x15577ce, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 408 | `0x1161dd5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 409 | `0x1161dd5` | **COPY** | `(ram, 0x15577ce, 4)` | `(ram, 0x15577ce, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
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
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |