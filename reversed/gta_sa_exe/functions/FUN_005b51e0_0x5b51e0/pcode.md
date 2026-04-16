# P-code Listing: `FUN_005b51e0`

> **Function:** `FUN_005b51e0` | **Entry:** `0x5b51e0` | **Total ops:** 211

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_0040220f` | `0x5b2ac0` | — | [method.md](../thunk_FUN_0040220f_0x5b2ac0/method.md) | No |
| `FUN_005b3040` | `0x5b3040` | — | [method.md](../FUN_005b3040_0x5b3040/method.md) | No |
| `FUN_00533150` | `0x533150` | — | [method.md](../FUN_00533150_0x533150/method.md) | No |
| `FUN_004c4c40` | `0x4c4c40` | — | [method.md](../FUN_004c4c40_0x4c4c40/method.md) | No |
| `FUN_004c4bc0` | `0x4c4bc0` | — | [method.md](../FUN_004c4bc0_0x4c4bc0/method.md) | No |
| `FUN_005b2f10` | `0x5b2f10` | — | [method.md](../FUN_005b2f10_0x5b2f10/method.md) | No |
| `FUN_00563220` | `0x563220` | — | [method.md](../FUN_00563220_0x563220/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b51e0` | **COPY** | `(unique, 0x100000f8, 4)` | `(ram, 0xbcc0d8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5b51e8` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x5b51ea` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x5b51ee` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xbcc0d8, 4)` | Signed integer less-than (<) |
| 4 | `0x5b51ee` | **CBRANCH** | `` | `(ram, 0x5b5216, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x5b51f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 6 | `0x5b51f0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x5b51f0` | **MULTIEQUAL** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (ram, 0xb6f118, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x5b51f0` | **MULTIEQUAL** | `(ram, 0xbcc0d8, 4)` | `(ram, 0xbcc0d8, 4), (ram, 0xbcc0d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x5b51f0` | **PTRSUB** | `(unique, 0x100000c4, 4)` | `(const, 0x0, 4), (const, 0xbcc0e0, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x5b51f0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000c4, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x5b51f7` | **INT_ADD** | `(unique, 0x10000104, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 12 | `0x5b51f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x5b51f7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000104, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x5b51fa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x5b51fd` | **CBRANCH** | `` | `(ram, 0x5b520e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x5b51ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 17 | `0x5b51ff` | **PTRSUB** | `(unique, 0x100000c8, 4)` | `(const, 0x0, 4), (const, 0xbcc0e0, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x5b51ff` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000c8, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x5b5206` | **INT_ADD** | `(unique, 0x1000010c, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 20 | `0x5b5206` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 21 | `0x5b5206` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5b5206` | **INDIRECT** | `(ram, 0xbcc0d8, 4)` | `(ram, 0xbcc0d8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5b5206` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x5b5209` | **INT_ADD** | `(unique, 0x10000110, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 25 | `0x5b5209` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x5b5209` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x1, 1)` | Integer addition |
| 27 | `0x5b5209` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 28 | `0x5b5209` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x5b5209` | **INDIRECT** | `(ram, 0xbcc0d8, 4)` | `(ram, 0xbcc0d8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x5b5209` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000110, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x5b520c` | **BRANCH** | `` | `(ram, 0x5b5211, 1)` | Unconditional jump to target address |
| | | | | | |
| 32 | `0x5b520e` | **INT_ADD** | `(unique, 0x10000108, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 33 | `0x5b520e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 34 | `0x5b520e` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5b520e` | **INDIRECT** | `(ram, 0xbcc0d8, 4)` | `(ram, 0xbcc0d8, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x5b520e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000108, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x5b5211` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| 38 | `0x5b5211` | **MULTIEQUAL** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (ram, 0xb6f118, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x5b5211` | **MULTIEQUAL** | `(ram, 0xbcc0d8, 4)` | `(ram, 0xbcc0d8, 4), (ram, 0xbcc0d8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x5b5214` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x8, 4), (unique, 0x100000f8, 4)` | Signed integer less-than (<) |
| 41 | `0x5b5214` | **CBRANCH** | `` | `(ram, 0x5b51f0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x5b5216` | **MULTIEQUAL** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (ram, 0xb6f118, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x5b5216` | **MULTIEQUAL** | `(ram, 0xbcc0d8, 4)` | `(ram, 0xbcc0d8, 4), (ram, 0xbcc0d8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 44 | `0x5b521a` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x100000f8, 4), (stack, 0x4, 4)` | Integer addition |
| | | | | | |
| 45 | `0x5b521d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x6c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x5b521f` | **CBRANCH** | `` | `(ram, 0x5b531b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 47 | `0x5b521f` | **COPY** | `(unique, 0x100000fc, 4)` | `(unique, 0x100000f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x5b5227` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5b2ac0, 8)` | Direct function call |
| 49 | `0x5b5227` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x5b5227` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x5b5227` | **MULTIEQUAL** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (ram, 0xb6f118, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x5b5227` | **INDIRECT** | `(ram, 0xbcc0d8, 4)` | `(ram, 0xbcc0d8, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x5b5227` | **MULTIEQUAL** | `(ram, 0xbcc0d8, 4)` | `(ram, 0xbcc0d8, 4), (ram, 0xbcc0d8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 54 | `0x5b522c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x5b5233` | **CBRANCH** | `` | `(ram, 0x5b523f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x5b5237` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10000118, 4), (ram, 0xbcc0d8, 4)` | Signed integer less-than (<) |
| 57 | `0x5b5237` | **CBRANCH** | `` | `(ram, 0x5b52ff, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 58 | `0x5b5237` | **CAST** | `(unique, 0x10000118, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x5b5241` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(ram, 0xbcc0d8, 4), (unique, 0x10000114, 4)` | Signed integer less-than-or-equal (<=) |
| 60 | `0x5b5241` | **CBRANCH** | `` | `(ram, 0x5b5258, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 61 | `0x5b5241` | **CAST** | `(unique, 0x10000114, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x5b5250` | **CALL** | `` | `(ram, 0x5b3040, 8), (unique, 0x100000d4, 4), (ram, 0xbcc0...` | Direct function call |
| 63 | `0x5b5250` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x5b5250` | **INDIRECT** | `(ram, 0xbcc0d8, 4)` | `(ram, 0xbcc0d8, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5b5250` | **PTRSUB** | `(unique, 0x100000d4, 4)` | `(const, 0x0, 4), (const, 0xbcc0e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 66 | `0x5b5258` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 67 | `0x5b5258` | **MULTIEQUAL** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (ram, 0xb6f118, 4), (ram, 0xb6f118, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x5b5258` | **MULTIEQUAL** | `(ram, 0xbcc0d8, 4)` | `(ram, 0xbcc0d8, 4), (ram, 0xbcc0d8, 4), (ram, 0xbcc0d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x5b5258` | **PTRSUB** | `(unique, 0x100000cc, 4)` | `(const, 0x0, 4), (const, 0xbcc0e0, 4)` | Pointer subtraction or struct field offset access |
| 70 | `0x5b5258` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000cc, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x5b525f` | **INT_ADD** | `(unique, 0x1000011c, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 72 | `0x5b525f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x5b525f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x5b5262` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 75 | `0x5b5264` | **CBRANCH** | `` | `(ram, 0x5b5287, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x5b5266` | **INT_ADD** | `(unique, 0x10000120, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 77 | `0x5b5266` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x5b5266` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 79 | `0x5b5266` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000120, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x5b5270` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 81 | `0x5b5270` | **PTRSUB** | `(unique, 0x100000b8, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 82 | `0x5b5270` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000b8, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x5b5277` | **INT_ADD** | `(unique, 0x10000124, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 84 | `0x5b5277` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x5b5277` | **FLOAT_MULT** | `(unique, 0x100000a6, 4)` | `(ram, 0xb6f118, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 86 | `0x5b5277` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000124, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x5b5282` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x43960000, 4), (unique, 0x100000a6, 4)` | Floating-point less-than |
| | | | | | |
| 88 | `0x5b5285` | **CBRANCH** | `` | `(ram, 0x5b528e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x5b5289` | **CALL** | `` | `(ram, 0x533150, 8)` | Direct function call |
| 90 | `0x5b5289` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x5b5289` | **INDIRECT** | `(ram, 0xbcc0d8, 4)` | `(ram, 0xbcc0d8, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 92 | `0x5b528e` | **INT_ADD** | `(unique, 0x10000128, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 93 | `0x5b528e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x5b528e` | **MULTIEQUAL** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (ram, 0xb6f118, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x5b528e` | **MULTIEQUAL** | `(ram, 0xbcc0d8, 4)` | `(ram, 0xbcc0d8, 4), (ram, 0xbcc0d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x5b528e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000128, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x5b5291` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 98 | `0x5b5293` | **CBRANCH** | `` | `(ram, 0x5b52ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x5b5295` | **INT_ADD** | `(unique, 0x1000012c, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 100 | `0x5b5295` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x5b5295` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 102 | `0x5b5295` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x5b5299` | **INT_ADD** | `(unique, 0x10000130, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 104 | `0x5b5299` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x5b5299` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 106 | `0x5b5299` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000130, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x5b529d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 108 | `0x5b529d` | **PTRSUB** | `(unique, 0x100000bc, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 109 | `0x5b529d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000bc, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 110 | `0x5b52a4` | **INT_ADD** | `(unique, 0x10000134, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 111 | `0x5b52a4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x5b52a4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000134, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x5b52a7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 114 | `0x5b52aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 115 | `0x5b52aa` | **PTRSUB** | `(unique, 0x100000c0, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 116 | `0x5b52aa` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000c0, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 117 | `0x5b52b1` | **CBRANCH** | `` | `(ram, 0x5b52e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x5b52b3` | **INT_ADD** | `(unique, 0x10000148, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 119 | `0x5b52b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 120 | `0x5b52b3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000148, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x5b52bb` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x100000, 4)` | Bitwise AND |
| 122 | `0x5b52bb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 123 | `0x5b52bd` | **CBRANCH** | `` | `(ram, 0x5b52c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x5b52bf` | **INT_ADD** | `(unique, 0x1000014c, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 125 | `0x5b52bf` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 126 | `0x5b52bf` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x100000, 4)` | Bitwise OR |
| 127 | `0x5b52bf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 128 | `0x5b52bf` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x5b52bf` | **INDIRECT** | `(ram, 0xbcc0d8, 4)` | `(ram, 0xbcc0d8, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x5b52bf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x5b52c2` | **INT_ADD** | `(unique, 0x10000150, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 132 | `0x5b52c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 133 | `0x5b52c2` | **MULTIEQUAL** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (ram, 0xb6f118, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x5b52c2` | **MULTIEQUAL** | `(ram, 0xbcc0d8, 4)` | `(ram, 0xbcc0d8, 4), (ram, 0xbcc0d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x5b52c2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000150, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x5b52c5` | **INT_ADD** | `(unique, 0x10000154, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 137 | `0x5b52c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 138 | `0x5b52c5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| 139 | `0x5b52c5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000154, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x5b52c8` | **CBRANCH** | `` | `(ram, 0x5b52ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x5b52ca` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 142 | `0x5b52cc` | **CBRANCH** | `` | `(ram, 0x5b52ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x5b52d0` | **CALL** | `` | `(ram, 0x4c4c40, 8)` | Direct function call |
| 144 | `0x5b52d0` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x5b52d0` | **INDIRECT** | `(ram, 0xbcc0d8, 4)` | `(ram, 0xbcc0d8, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 146 | `0x5b52d5` | **INT_ADD** | `(unique, 0x10000158, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 147 | `0x5b52d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 148 | `0x5b52d5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000158, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x5b52dd` | **CALL** | `` | `(ram, 0x4c4bc0, 8), (unique, 0x17200, 4), (const, 0x0, 4)` | Direct function call |
| 150 | `0x5b52dd` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x5b52dd` | **INDIRECT** | `(ram, 0xbcc0d8, 4)` | `(ram, 0xbcc0d8, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 152 | `0x5b52e2` | **BRANCH** | `` | `(ram, 0x5b52ff, 1)` | Unconditional jump to target address |
| | | | | | |
| 153 | `0x5b52e4` | **INT_ADD** | `(unique, 0x10000138, 4)` | `(unique, 0x17200, 4), (const, 0x12, 4)` | Integer addition |
| 154 | `0x5b52e4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 155 | `0x5b52e4` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 156 | `0x5b52e4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 157 | `0x5b52e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000138, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x5b52e8` | **CBRANCH** | `` | `(ram, 0x5b52f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x5b52ea` | **INT_ADD** | `(unique, 0x10000144, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 160 | `0x5b52ea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x43c8000...` | Store value to memory address |
| 161 | `0x5b52ea` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x5b52ea` | **INDIRECT** | `(ram, 0xbcc0d8, 4)` | `(ram, 0xbcc0d8, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x5b52ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000144, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x5b52f1` | **BRANCH** | `` | `(ram, 0x5b52ff, 1)` | Unconditional jump to target address |
| | | | | | |
| 165 | `0x5b52f3` | **INT_ADD** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xff, 1)` | Integer addition |
| | | | | | |
| 166 | `0x5b52f5` | **INT_ADD** | `(unique, 0x1000013c, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 167 | `0x5b52f5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 168 | `0x5b52f5` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x5b52f5` | **INDIRECT** | `(ram, 0xbcc0d8, 4)` | `(ram, 0xbcc0d8, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x5b52f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x5b52f8` | **INT_ADD** | `(unique, 0x10000140, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 172 | `0x5b52f8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 173 | `0x5b52f8` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x5b52f8` | **INDIRECT** | `(ram, 0xbcc0d8, 4)` | `(ram, 0xbcc0d8, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x5b52f8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000140, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x5b52ff` | **MULTIEQUAL** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (ram, 0xb6f118, 4), (ram, 0xb6f118, 4...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x5b52ff` | **MULTIEQUAL** | `(ram, 0xbcc0d8, 4)` | `(ram, 0xbcc0d8, 4), (ram, 0xbcc0d8, 4), (ram, 0xbcc0d8, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 178 | `0x5b5308` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 179 | `0x5b5309` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xbcc0d8, 4), (stack, 0x4, 4)` | Integer addition |
| | | | | | |
| 180 | `0x5b530b` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (unique, 0x1000015c, 4)` | Unsigned integer less-than (<) |
| 181 | `0x5b530b` | **CAST** | `(unique, 0x1000015c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x5b530d` | **CBRANCH** | `` | `(ram, 0x5b5227, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 183 | `0x5b530d` | **COPY** | `(unique, 0x10000100, 4)` | `(ram, 0xbcc0d8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 184 | `0x5b531b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000fc, 4), (unique, 0x10000100, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x5b531b` | **MULTIEQUAL** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (ram, 0xb6f118, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x5b531b` | **MULTIEQUAL** | `(ram, 0xbcc0d8, 4)` | `(ram, 0xbcc0d8, 4), (ram, 0xbcc0d8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 187 | `0x5b5321` | **CALL** | `` | `(ram, 0x5b2f10, 8), (unique, 0x100000d8, 4), (register, 0...` | Direct function call |
| 188 | `0x5b5321` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x5b5321` | **INDIRECT** | `(ram, 0xbcc0d8, 4)` | `(ram, 0xbcc0d8, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x5b5321` | **PTRSUB** | `(unique, 0x100000d8, 4)` | `(const, 0x0, 4), (const, 0xbcc0e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 191 | `0x5b532e` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 192 | `0x5b5332` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xbcc0d8, 4)` | Signed integer less-than (<) |
| 193 | `0x5b5332` | **CBRANCH** | `` | `(ram, 0x5b535a, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x5b5340` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 195 | `0x5b5340` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x5b5340` | **MULTIEQUAL** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (ram, 0xb6f118, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x5b5340` | **MULTIEQUAL** | `(ram, 0xbcc0d8, 4)` | `(ram, 0xbcc0d8, 4), (ram, 0xbcc0d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x5b5340` | **PTRSUB** | `(unique, 0x100000d0, 4)` | `(const, 0x0, 4), (const, 0xbcc0e0, 4)` | Pointer subtraction or struct field offset access |
| 199 | `0x5b5340` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000d0, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 200 | `0x5b5348` | **CALL** | `` | `(ram, 0x563220, 8), (unique, 0x17200, 4)` | Direct function call |
| 201 | `0x5b5348` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x5b5348` | **INDIRECT** | `(ram, 0xbcc0d8, 4)` | `(ram, 0xbcc0d8, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 203 | `0x5b5355` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 204 | `0x5b5358` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (ram, 0xbcc0d8, 4)` | Signed integer less-than (<) |
| 205 | `0x5b5358` | **CBRANCH** | `` | `(ram, 0x5b5340, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 206 | `0x5b535a` | **MULTIEQUAL** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (ram, 0xb6f118, 4)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x5b535a` | **MULTIEQUAL** | `(ram, 0xbcc0d8, 4)` | `(ram, 0xbcc0d8, 4), (ram, 0xbcc0d8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 208 | `0x5b535c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 209 | `0x5b535c` | **COPY** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4)` | Direct copy/assignment of a value |
| 210 | `0x5b535c` | **COPY** | `(ram, 0xbcc0d8, 4)` | `(ram, 0xbcc0d8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |