# P-code Listing: `FUN_005e3c30`

> **Function:** `FUN_005e3c30` | **Entry:** `0x5e3c30` | **Total ops:** 233

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00601180` | `0x601180` | — | [method.md](../FUN_00601180_0x601180/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| byte | byte | — |
| undefined1 * | undefined1 | — |
| short | short | — |
| char | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e3c38` | **INT_ADD** | `(unique, 0x100000d3, 4)` | `(stack, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 1 | `0x5e3c38` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x5e3c38` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5e3c3b` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 4 | `0x5e3c3d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x5e3c45` | **CBRANCH** | `` | `(ram, 0x5e3c65, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x5e3c47` | **INT_ADD** | `(unique, 0x100000d7, 4)` | `(register, 0x4, 4), (const, 0x470, 4)` | Integer addition |
| 7 | `0x5e3c47` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8 | `0x5e3c47` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x5e3c4d` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 10 | `0x5e3c4f` | **CBRANCH** | `` | `(ram, 0x5e3c65, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x5e3c51` | **INT_ADD** | `(unique, 0x100000db, 4)` | `(register, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 12 | `0x5e3c51` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 13 | `0x5e3c51` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 14 | `0x5e3c51` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x5e3c57` | **CBRANCH** | `` | `(ram, 0x5e3c65, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x5e3c5d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x1, 1)` | Store value to memory address |
| | | | | | |
| 17 | `0x5e3c60` | **BRANCH** | `` | `(ram, 0x5e3e64, 1)` | Unconditional jump to target address |
| | | | | | |
| 18 | `0x5e3c65` | **INT_ADD** | `(unique, 0x100000df, 4)` | `(register, 0x4, 4), (const, 0x128, 4)` | Integer addition |
| 19 | `0x5e3c65` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 20 | `0x5e3c65` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 21 | `0x5e3c65` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x5e3c6b` | **CBRANCH** | `` | `(ram, 0x5e3e4c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x5e3c71` | **INT_ADD** | `(unique, 0x100000e3, 4)` | `(stack, 0x4, 4), (const, 0x128, 4)` | Integer addition |
| 24 | `0x5e3c71` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 25 | `0x5e3c71` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| 26 | `0x5e3c71` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x5e3c77` | **CBRANCH** | `` | `(ram, 0x5e3e4c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x5e3c7d` | **INT_ADD** | `(unique, 0x100000ef, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Integer addition |
| 29 | `0x5e3c7d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 30 | `0x5e3c7d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x5e3c83` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x5e3c85` | **CBRANCH** | `` | `(ram, 0x5e3e43, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x5e3c8b` | **INT_ADD** | `(unique, 0x100000f3, 4)` | `(stack, 0x4, 4), (const, 0xfc, 4)` | Integer addition |
| 34 | `0x5e3c8b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 35 | `0x5e3c8b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x5e3c91` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 37 | `0x5e3c93` | **CBRANCH** | `` | `(ram, 0x5e3e43, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x5e3c99` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 39 | `0x5e3c9b` | **CBRANCH** | `` | `(ram, 0x5e3cad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x5e3c9d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 41 | `0x5e3c9f` | **CBRANCH** | `` | `(ram, 0x5e3cad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x5e3ca5` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x1, 1)` | Store value to memory address |
| | | | | | |
| 43 | `0x5e3ca8` | **BRANCH** | `` | `(ram, 0x5e3e64, 1)` | Unconditional jump to target address |
| | | | | | |
| 44 | `0x5e3cad` | **INT_ADD** | `(unique, 0x100000f7, 4)` | `(stack, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 45 | `0x5e3cad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x5e3cad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x5e3cb0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000026, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 48 | `0x5e3cb0` | **INT_AND** | `(unique, 0x10000026, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Bitwise AND |
| | | | | | |
| 49 | `0x5e3cb3` | **CBRANCH** | `` | `(ram, 0x5e3d07, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x5e3cb5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000002a, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 51 | `0x5e3cb5` | **INT_AND** | `(unique, 0x1000002a, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 52 | `0x5e3cb8` | **CBRANCH** | `` | `(ram, 0x5e3cfb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x5e3cba` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x40000000, 4)` | Bitwise AND |
| 54 | `0x5e3cba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x5e3cc0` | **CBRANCH** | `` | `(ram, 0x5e3cfb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x5e3cc6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 57 | `0x5e3cc8` | **CBRANCH** | `` | `(ram, 0x5e3cd6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x5e3cce` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x1, 1)` | Store value to memory address |
| | | | | | |
| 59 | `0x5e3cd1` | **BRANCH** | `` | `(ram, 0x5e3e61, 1)` | Unconditional jump to target address |
| | | | | | |
| 60 | `0x5e3cd6` | **INT_ADD** | `(unique, 0x10000143, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 61 | `0x5e3cd6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x5e3cd6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000143, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x5e3cd9` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 64 | `0x5e3cdc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000002e, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 65 | `0x5e3cdc` | **INT_AND** | `(unique, 0x1000002e, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 66 | `0x5e3cde` | **CBRANCH** | `` | `(ram, 0x5e3cef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x5e3ce0` | **INT_ADD** | `(unique, 0x10000147, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 68 | `0x5e3ce0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x5e3ce0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000147, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x5e3ce3` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 71 | `0x5e3ce6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000032, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 72 | `0x5e3ce6` | **INT_AND** | `(unique, 0x10000032, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 73 | `0x5e3ce9` | **CBRANCH** | `` | `(ram, 0x5e3e61, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x5e3cf3` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (const, 0x1, 1)` | Store value to memory address |
| | | | | | |
| 75 | `0x5e3cf6` | **BRANCH** | `` | `(ram, 0x5e3e61, 1)` | Unconditional jump to target address |
| | | | | | |
| 76 | `0x5e3cff` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (const, 0x1, 1)` | Store value to memory address |
| | | | | | |
| 77 | `0x5e3d02` | **BRANCH** | `` | `(ram, 0x5e3e61, 1)` | Unconditional jump to target address |
| | | | | | |
| 78 | `0x5e3d07` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000036, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 79 | `0x5e3d07` | **INT_AND** | `(unique, 0x10000036, 4)` | `(unique, 0x17200, 4), (const, 0xc0, 4)` | Bitwise AND |
| | | | | | |
| 80 | `0x5e3d0a` | **CBRANCH** | `` | `(ram, 0x5e3e14, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x5e3d10` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 82 | `0x5e3d12` | **CBRANCH** | `` | `(ram, 0x5e3de1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x5e3d18` | **INT_ADD** | `(unique, 0x1000010b, 4)` | `(stack, 0x4, 4), (const, 0x140, 4)` | Integer addition |
| 84 | `0x5e3d18` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 85 | `0x5e3d18` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000010b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x5e3d1e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000003b, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 87 | `0x5e3d1e` | **INT_AND** | `(unique, 0x1000003b, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 88 | `0x5e3d21` | **CBRANCH** | `` | `(ram, 0x5e3d42, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x5e3d23` | **INT_ADD** | `(unique, 0x1000010f, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 90 | `0x5e3d23` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x5e3d23` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x5e3d26` | **INT_ADD** | `(unique, 0x10000113, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 93 | `0x5e3d26` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x5e3d26` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000113, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x5e3d29` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f28f5c3, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 96 | `0x5e3d34` | **CBRANCH** | `` | `(ram, 0x5e3d42, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x5e3d3a` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (const, 0x1, 1)` | Store value to memory address |
| | | | | | |
| 98 | `0x5e3d3d` | **BRANCH** | `` | `(ram, 0x5e3e61, 1)` | Unconditional jump to target address |
| | | | | | |
| 99 | `0x5e3d42` | **INT_ADD** | `(unique, 0x10000117, 4)` | `(stack, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 100 | `0x5e3d42` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x5e3d42` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x156, 2)` | Integer inequality comparison (!=) |
| 102 | `0x5e3d42` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000117, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x5e3d48` | **CBRANCH** | `` | `(ram, 0x5e3d69, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x5e3d4a` | **INT_ADD** | `(unique, 0x1000011b, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 105 | `0x5e3d4a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x5e3d4a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x5e3d4d` | **INT_ADD** | `(unique, 0x1000011f, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 108 | `0x5e3d4d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x5e3d4d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x5e3d50` | **INT_ADD** | `(unique, 0x10000123, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 111 | `0x5e3d50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x5e3d50` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000123, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x5e3d53` | **INT_ADD** | `(unique, 0x10000127, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 114 | `0x5e3d53` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x5e3d53` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| 116 | `0x5e3d53` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000127, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x5e3d5b` | **CBRANCH** | `` | `(ram, 0x5e3d69, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x5e3d61` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (const, 0x1, 1)` | Store value to memory address |
| | | | | | |
| 119 | `0x5e3d64` | **BRANCH** | `` | `(ram, 0x5e3e61, 1)` | Unconditional jump to target address |
| | | | | | |
| 120 | `0x5e3d69` | **INT_ADD** | `(unique, 0x1000012b, 4)` | `(stack, 0x4, 4), (const, 0x160, 4)` | Integer addition |
| 121 | `0x5e3d69` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 122 | `0x5e3d69` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000012b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x5e3d6f` | **INT_ADD** | `(unique, 0x1000012f, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 124 | `0x5e3d6f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 125 | `0x5e3d6f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x5e3d7a` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 127 | `0x5e3d7d` | **CBRANCH** | `` | `(ram, 0x5e3d84, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x5e3d7f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000005d, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 129 | `0x5e3d7f` | **INT_AND** | `(unique, 0x1000005d, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 130 | `0x5e3d82` | **CBRANCH** | `` | `(ram, 0x5e3dc6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x5e3d84` | **INT_ADD** | `(unique, 0x10000133, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 132 | `0x5e3d84` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 133 | `0x5e3d84` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000133, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x5e3d87` | **FLOAT_ABS** | `(unique, 0x10000065, 4)` | `(unique, 0xa900, 4)` | Floating-point absolute value |
| | | | | | |
| 135 | `0x5e3d89` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3a83126f, 4), (unique, 0x10000065, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 136 | `0x5e3d94` | **CBRANCH** | `` | `(ram, 0x5e3dc6, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x5e3d96` | **INT_ADD** | `(unique, 0x10000137, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 138 | `0x5e3d96` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 139 | `0x5e3d96` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000137, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x5e3d99` | **FLOAT_ABS** | `(unique, 0x10000071, 4)` | `(unique, 0xa900, 4)` | Floating-point absolute value |
| | | | | | |
| 141 | `0x5e3d9b` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3a83126f, 4), (unique, 0x10000071, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 142 | `0x5e3da6` | **CBRANCH** | `` | `(ram, 0x5e3dc6, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x5e3da8` | **INT_ADD** | `(unique, 0x1000013b, 4)` | `(stack, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 144 | `0x5e3da8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 145 | `0x5e3da8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x5e3dab` | **FLOAT_ABS** | `(unique, 0x1000007d, 4)` | `(unique, 0xa900, 4)` | Floating-point absolute value |
| | | | | | |
| 147 | `0x5e3dad` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3a83126f, 4), (unique, 0x1000007d, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 148 | `0x5e3db8` | **CBRANCH** | `` | `(ram, 0x5e3dc6, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x5e3dbe` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (const, 0x1, 1)` | Store value to memory address |
| | | | | | |
| 150 | `0x5e3dc1` | **BRANCH** | `` | `(ram, 0x5e3e64, 1)` | Unconditional jump to target address |
| | | | | | |
| 151 | `0x5e3dc6` | **INT_ADD** | `(unique, 0x1000013f, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 152 | `0x5e3dc6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 153 | `0x5e3dc6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x5e3dc9` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 155 | `0x5e3dcc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000085, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 156 | `0x5e3dcc` | **INT_AND** | `(unique, 0x10000085, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 157 | `0x5e3dcf` | **CBRANCH** | `` | `(ram, 0x5e3e64, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 158 | `0x5e3dd9` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (const, 0x1, 1)` | Store value to memory address |
| | | | | | |
| 159 | `0x5e3ddc` | **BRANCH** | `` | `(ram, 0x5e3e64, 1)` | Unconditional jump to target address |
| | | | | | |
| 160 | `0x5e3de1` | **INT_ADD** | `(unique, 0x10000103, 4)` | `(stack, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 161 | `0x5e3de1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 162 | `0x5e3de1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000103, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x5e3de5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1b9, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 164 | `0x5e3de9` | **CBRANCH** | `` | `(ram, 0x5e3e0b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 165 | `0x5e3deb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x234, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 166 | `0x5e3def` | **CBRANCH** | `` | `(ram, 0x5e3e0b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 167 | `0x5e3df1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x252, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 168 | `0x5e3df5` | **CBRANCH** | `` | `(ram, 0x5e3e0b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x5e3df7` | **INT_ADD** | `(unique, 0x10000107, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 170 | `0x5e3df7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 171 | `0x5e3df7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000107, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x5e3dfa` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 173 | `0x5e3dfd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000008f, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 174 | `0x5e3dfd` | **INT_AND** | `(unique, 0x1000008f, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 175 | `0x5e3e00` | **CBRANCH** | `` | `(ram, 0x5e3e64, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 176 | `0x5e3e06` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (const, 0x1, 1)` | Store value to memory address |
| | | | | | |
| 177 | `0x5e3e09` | **BRANCH** | `` | `(ram, 0x5e3e64, 1)` | Unconditional jump to target address |
| | | | | | |
| 178 | `0x5e3e0f` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (const, 0x1, 1)` | Store value to memory address |
| | | | | | |
| 179 | `0x5e3e12` | **BRANCH** | `` | `(ram, 0x5e3e61, 1)` | Unconditional jump to target address |
| | | | | | |
| 180 | `0x5e3e18` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 181 | `0x5e3e1a` | **CBRANCH** | `` | `(ram, 0x5e3e25, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x5e3e20` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (const, 0x1, 1)` | Store value to memory address |
| | | | | | |
| 183 | `0x5e3e23` | **BRANCH** | `` | `(ram, 0x5e3e61, 1)` | Unconditional jump to target address |
| | | | | | |
| 184 | `0x5e3e25` | **INT_ADD** | `(unique, 0x100000fb, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 185 | `0x5e3e25` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 186 | `0x5e3e25` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x5e3e28` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 188 | `0x5e3e2b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000093, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 189 | `0x5e3e2b` | **INT_AND** | `(unique, 0x10000093, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 190 | `0x5e3e2e` | **CBRANCH** | `` | `(ram, 0x5e3e3a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 191 | `0x5e3e30` | **INT_ADD** | `(unique, 0x100000ff, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 192 | `0x5e3e30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 193 | `0x5e3e30` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x5e3e33` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 195 | `0x5e3e36` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000097, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 196 | `0x5e3e36` | **INT_AND** | `(unique, 0x10000097, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 197 | `0x5e3e38` | **CBRANCH** | `` | `(ram, 0x5e3e61, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 198 | `0x5e3e3e` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (const, 0x1, 1)` | Store value to memory address |
| | | | | | |
| 199 | `0x5e3e41` | **BRANCH** | `` | `(ram, 0x5e3e61, 1)` | Unconditional jump to target address |
| | | | | | |
| 200 | `0x5e3e47` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x1, 1)` | Store value to memory address |
| | | | | | |
| 201 | `0x5e3e4a` | **BRANCH** | `` | `(ram, 0x5e3e64, 1)` | Unconditional jump to target address |
| | | | | | |
| 202 | `0x5e3e50` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (const, 0x1, 1)` | Store value to memory address |
| | | | | | |
| 203 | `0x5e3e53` | **INT_ADD** | `(unique, 0x100000e7, 4)` | `(register, 0x4, 4), (const, 0x470, 4)` | Integer addition |
| 204 | `0x5e3e53` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 205 | `0x5e3e53` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x5e3e59` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000009b, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 207 | `0x5e3e59` | **INT_AND** | `(unique, 0x1000009b, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Bitwise AND |
| | | | | | |
| 208 | `0x5e3e5b` | **CBRANCH** | `` | `(ram, 0x5e3e61, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 209 | `0x5e3e5d` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x100000eb, 4)` | Signed integer less-than (<) |
| 210 | `0x5e3e5d` | **CAST** | `(unique, 0x100000eb, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x5e3e5f` | **CBRANCH** | `` | `(ram, 0x5e3e64, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 212 | `0x5e3e61` | **INT_ADD** | `(unique, 0x1000014b, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 213 | `0x5e3e61` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 214 | `0x5e3e61` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1000, 4)` | Bitwise OR |
| 215 | `0x5e3e61` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 216 | `0x5e3e61` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x5e3e64` | **INT_ADD** | `(unique, 0x1000014f, 4)` | `(register, 0x4, 4), (const, 0x598, 4)` | Integer addition |
| 218 | `0x5e3e64` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 219 | `0x5e3e64` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000014f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x5e3e6a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 221 | `0x5e3e6c` | **CBRANCH** | `` | `(ram, 0x5e3e73, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 222 | `0x5e3e6e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 223 | `0x5e3e71` | **CBRANCH** | `` | `(ram, 0x5e3e85, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 224 | `0x5e3e79` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x601180, 8)` | Direct function call |
| | | | | | |
| 225 | `0x5e3e7e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 226 | `0x5e3e80` | **CBRANCH** | `` | `(ram, 0x5e3e85, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 227 | `0x5e3e82` | **INT_ADD** | `(unique, 0x10000153, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 228 | `0x5e3e82` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 229 | `0x5e3e82` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1000, 4)` | Bitwise OR |
| 230 | `0x5e3e82` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 231 | `0x5e3e82` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000153, 4)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0x5e3e88` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_ABS** | Floating-point absolute value |
| **INT_OR** | Bitwise OR |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |