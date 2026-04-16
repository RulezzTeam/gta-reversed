# P-code Listing: `FUN_00671ab0`

> **Function:** `FUN_00671ab0` | **Entry:** `0x671ab0` | **Total ops:** 217

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00669690` | `0x669690` | — | [method.md](../FUN_00669690_0x669690/method.md) | No |
| `FUN_0066edc0` | `0x66edc0` | — | [method.md](../FUN_0066edc0_0x66edc0/method.md) | No |
| `FUN_0065ef30` | `0x65ef30` | — | [method.md](../FUN_0065ef30_0x65ef30/method.md) | No |
| `FUN_0065f3a0` | `0x65f3a0` | — | [method.md](../FUN_0065f3a0_0x65f3a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| undefined4 | undefined4 | — |
| int * | int | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x671ab3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100001b8, 4)` | Load value from memory address |
| 1 | `0x671ab3` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 2 | `0x671ab3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x671ab3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 4 | `0x671ab3` | **CAST** | `(unique, 0x100001b8, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x671ab7` | **CBRANCH** | `` | `(ram, 0x671ad8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x671ab9` | **LOAD** | `(unique, 0x100001bc, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x671ab9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 8 | `0x671ab9` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x671abc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 10 | `0x671abe` | **INT_ADD** | `(unique, 0x100001c0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 11 | `0x671abe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x671abe` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 13 | `0x671abe` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x671abe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x671ac1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2c0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x671ac6` | **CBRANCH** | `` | `(ram, 0x671ad8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x671acc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 18 | `0x671ad1` | **INT_ADD** | `(unique, 0x100001c4, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 19 | `0x671ad1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x671ad1` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 21 | `0x671ad1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x671ad1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x671ad5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 24 | `0x671ad5` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x671ad8` | **LOAD** | `(unique, 0x100001b4, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x671ad8` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x671ad8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 28 | `0x671ad8` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100001b4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 29 | `0x671adb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x671ade` | **CBRANCH** | `` | `(ram, 0x671b46, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x671ae0` | **INT_ADD** | `(unique, 0x100001cc, 4)` | `(unique, 0x100001c8, 4), (const, 0x49, 4)` | Integer addition |
| 32 | `0x671ae0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x671ae0` | **CAST** | `(unique, 0x100001c8, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 34 | `0x671ae0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x671ae3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x671ae5` | **CBRANCH** | `` | `(ram, 0x671af4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x671aed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 38 | `0x671aed` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x671aed` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x671af0` | **INT_ADD** | `(unique, 0x100001d4, 4)` | `(unique, 0x100001d0, 4), (const, 0x49, 4)` | Integer addition |
| 41 | `0x671af0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 42 | `0x671af0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x671af0` | **CAST** | `(unique, 0x100001d0, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 44 | `0x671af0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x671af4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x671af4` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x671af4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x671af7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x671af7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x671b00` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 51 | `0x671b02` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x100001d8, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than-or-equal (<=) |
| 52 | `0x671b02` | **CAST** | `(unique, 0x100001d8, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x671b0a` | **CBRANCH** | `` | `(ram, 0x671b46, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x671b0c` | **LOAD** | `(unique, 0x100001dc, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x671b0c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 56 | `0x671b0c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x671b0f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 58 | `0x671b11` | **INT_ADD** | `(unique, 0x100001e0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 59 | `0x671b11` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x671b11` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 61 | `0x671b11` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x671b11` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x671b14` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xcb, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 64 | `0x671b19` | **CBRANCH** | `` | `(ram, 0x671b46, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x671b1b` | **LOAD** | `(unique, 0x100001e4, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x671b1b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 67 | `0x671b1b` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x671b22` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 69 | `0x671b29` | **INT_ADD** | `(unique, 0x100001e8, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 70 | `0x671b29` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x671b29` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4), (const, 0x1, 4), (...` | Indirect (virtual/computed) function call |
| 72 | `0x671b29` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x671b29` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x671b2c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 75 | `0x671b2e` | **CBRANCH** | `` | `(ram, 0x671ca7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x671b3c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x669690, 8), (const, 0xcb, 4), (stack, 0x4, 4)` | Direct function call |
| 77 | `0x671b3c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 78 | `0x671b43` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 79 | `0x671b43` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x671b46` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 81 | `0x671b46` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x671b46` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x671b49` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000a2, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 84 | `0x671b49` | **INT_AND** | `(unique, 0x100000a2, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 85 | `0x671b4b` | **CBRANCH** | `` | `(ram, 0x671ca7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x671b51` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000a6, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 87 | `0x671b51` | **INT_AND** | `(unique, 0x100000a6, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Bitwise AND |
| | | | | | |
| 88 | `0x671b57` | **CBRANCH** | `` | `(ram, 0x671c2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x671b5d` | **LOAD** | `(unique, 0x100001ec, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x671b5d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 91 | `0x671b5d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x671b60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 93 | `0x671b62` | **INT_ADD** | `(unique, 0x100001f0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 94 | `0x671b62` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x671b62` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 96 | `0x671b62` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x671b62` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x671b65` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x39e, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 99 | `0x671b6a` | **CBRANCH** | `` | `(ram, 0x671c2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x671b75` | **CALL** | `(unique, 0x10000214, 10)` | `(ram, 0x66edc0, 8), (stack, 0x4, 4), (const, 0x1, 4)` | Direct function call |
| 101 | `0x671b75` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x671b75` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000214, 10)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x671b7a` | **FLOAT2FLOAT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 104 | `0x671b7e` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x0, 4)` | P-code operation |
| 105 | `0x671b7e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 106 | `0x671b89` | **CBRANCH** | `` | `(ram, 0x671b9b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x671b8b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 108 | `0x671b8b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 109 | `0x671b8f` | **CALL** | `(unique, 0x1000021e, 10)` | `(ram, 0x65ef30, 8), (unique, 0x17200, 4)` | Direct function call |
| 110 | `0x671b8f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x671b8f` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000021e, 10)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x671ba0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x671ba0` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 114 | `0x671ba3` | **CALL** | `` | `(ram, 0x65f3a0, 8), (stack, 0xfffffffffffffff4, 4)` | Direct function call |
| 115 | `0x671ba3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 116 | `0x671ba8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 117 | `0x671ba8` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x671ba8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 119 | `0x671bab` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000ce, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 120 | `0x671bab` | **INT_AND** | `(unique, 0x100000ce, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Bitwise AND |
| | | | | | |
| 121 | `0x671bad` | **CBRANCH** | `` | `(ram, 0x671ca7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x671bb3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000d2, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 123 | `0x671bb3` | **INT_AND** | `(unique, 0x100000d2, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Bitwise AND |
| | | | | | |
| 124 | `0x671bb5` | **CBRANCH** | `` | `(ram, 0x671ca7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x671bbb` | **LOAD** | `(unique, 0x10000228, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 126 | `0x671bbb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 127 | `0x671bbb` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000228, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x671bbe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 129 | `0x671bc0` | **INT_ADD** | `(unique, 0x1000022c, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 130 | `0x671bc0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 131 | `0x671bc0` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 132 | `0x671bc0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x671bc0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x671bc3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x387, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 135 | `0x671bc8` | **CBRANCH** | `` | `(ram, 0x671ca7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x671bd3` | **CALL** | `(unique, 0x10000230, 10)` | `(ram, 0x66edc0, 8), (stack, 0x4, 4), (const, 0x1, 4)` | Direct function call |
| 137 | `0x671bd3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x671bd3` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000230, 10)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x671bd8` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 140 | `0x671bdc` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x0, 4)` | P-code operation |
| 141 | `0x671bdc` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 142 | `0x671be7` | **CBRANCH** | `` | `(ram, 0x671ca7, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x671bed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 144 | `0x671bed` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 145 | `0x671bf0` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffffffaf, 4)` | Bitwise AND |
| | | | | | |
| 146 | `0x671bf3` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Bitwise OR |
| | | | | | |
| 147 | `0x671bf6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 148 | `0x671bf6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x671bf6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 150 | `0x671bf9` | **LOAD** | `(unique, 0x1000023a, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 151 | `0x671bf9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 152 | `0x671bf9` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000023a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x671bfc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 154 | `0x671bfe` | **INT_ADD** | `(unique, 0x1000023e, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 155 | `0x671bfe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 156 | `0x671bfe` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 157 | `0x671bfe` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x671bfe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x671c01` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x39e, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 160 | `0x671c06` | **CBRANCH** | `` | `(ram, 0x671c9a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 161 | `0x671c14` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x669690, 8), (const, 0x39e, 4), (stack, 0x4, 4)` | Direct function call |
| 162 | `0x671c14` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 163 | `0x671c22` | **CALL** | `` | `(ram, 0x65f3a0, 8), (unique, 0xa900, 4)` | Direct function call |
| 164 | `0x671c22` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 165 | `0x671c28` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 166 | `0x671c2b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 167 | `0x671c2b` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 168 | `0x671c2e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100001f4, 4)` | Load value from memory address |
| 169 | `0x671c2e` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 170 | `0x671c2e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 171 | `0x671c2e` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x671c2e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 173 | `0x671c2e` | **CAST** | `(unique, 0x100001f4, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x671c32` | **CBRANCH** | `` | `(ram, 0x671ba8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 175 | `0x671c38` | **LOAD** | `(unique, 0x100001f8, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 176 | `0x671c38` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 177 | `0x671c38` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x671c3b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 179 | `0x671c3d` | **INT_ADD** | `(unique, 0x100001fc, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 180 | `0x671c3d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 181 | `0x671c3d` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 182 | `0x671c3d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x671c3d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x671c40` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x39e, 4)` | Integer equality comparison (==) |
| | | | | | |
| 185 | `0x671c45` | **CBRANCH** | `` | `(ram, 0x671ba8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 186 | `0x671c50` | **CALL** | `(unique, 0x10000200, 10)` | `(ram, 0x66edc0, 8), (stack, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| 187 | `0x671c50` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x671c50` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000200, 10)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x671c59` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x0, 4)` | P-code operation |
| 190 | `0x671c59` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 191 | `0x671c64` | **CBRANCH** | `` | `(ram, 0x671c70, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 192 | `0x671c70` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 193 | `0x671c70` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xffffffbf, 4)` | Bitwise AND |
| 194 | `0x671c70` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 195 | `0x671c70` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x671c70` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 197 | `0x671c74` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 198 | `0x671c74` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 199 | `0x671c78` | **CALL** | `(unique, 0x1000020a, 10)` | `(ram, 0x65ef30, 8), (unique, 0x17200, 4)` | Direct function call |
| 200 | `0x671c78` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x671c78` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000020a, 10)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x671c7d` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 203 | `0x671c83` | **CALL** | `` | `(ram, 0x65f3a0, 8), (unique, 0xa900, 4)` | Direct function call |
| 204 | `0x671c83` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 205 | `0x671c90` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x669690, 8), (const, 0x384, 4), (stack, 0x4, 4)` | Direct function call |
| 206 | `0x671c90` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 207 | `0x671c97` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 208 | `0x671c97` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 209 | `0x671ca2` | **CALL** | `` | `(ram, 0x65f3a0, 8), (unique, 0xa900, 4)` | Direct function call |
| 210 | `0x671ca2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 211 | `0x671ca7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 212 | `0x671ca7` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 213 | `0x671ca7` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x671ca7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 215 | `0x671cac` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 216 | `0x671cac` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **STORE** | Store value to memory address |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_OR** | Bitwise OR |