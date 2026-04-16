_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_006ea260`

> **Function:** `FUN_006ea260` | **Entry:** `0x6ea260` | **Total ops:** 715

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_00541336` | `0x541330` | — | [method.md](../thunk_FUN_00541336_0x541330/method.md) | No |
| `FUN_007ef450` | `0x7ef450` | — | [method.md](../FUN_007ef450_0x7ef450/method.md) | No |
| `FUN_007ef550` | `0x7ef550` | — | [method.md](../FUN_007ef550_0x7ef550/method.md) | No |
| `FUN_007ef520` | `0x7ef520` | — | [method.md](../FUN_007ef520_0x7ef520/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_008219f0` | `0x8219f0` | — | [method.md](../FUN_008219f0_0x8219f0/method.md) | No |
| `?` | `(const, 0x69, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float10 | float10 | — |
| float * | float | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ea26f` | **INT_AND** | `(register, 0x0, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfff, 4)` | Bitwise AND |
| | | | | | |
| 1 | `0x6ea27b` | **INT2FLOAT** | `(unique, 0x10000082, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 2 | `0x6ea288` | **FLOAT_MULT** | `(unique, 0x1000007a, 4)` | `(unique, 0x10000082, 4), (const, 0x3ac90e56, 4)` | Floating-point multiplication |
| | | | | | |
| 3 | `0x6ea2a2` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x6ea2a6` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x6ea2a6` | **MULTIEQUAL** | `(ram, 0xc228d4, 4)` | `(ram, 0xc228d4, 4), (ram, 0xc228d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x6ea2a6` | **MULTIEQUAL** | `(ram, 0xc228d8, 4)` | `(ram, 0xc228d8, 4), (ram, 0xc228d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x6ea2a6` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x6ea2a6` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x6ea2a6` | **MULTIEQUAL** | `(ram, 0xc812ec, 4)` | `(ram, 0xc812ec, 4), (ram, 0xc812ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x6ea2a6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x6ea2ac` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0xff9, 4), (ram, 0xc4b954, 4)` | Signed integer less-than (<) |
| 12 | `0x6ea2ac` | **CBRANCH** | `` | `(ram, 0x6ea2b5, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x6ea2b3` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x7fb, 4), (ram, 0xc4b950, 4)` | Signed integer less-than (<) |
| 14 | `0x6ea2b3` | **CBRANCH** | `` | `(ram, 0x6ea301, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x6ea2b5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc4b950, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x6ea2b7` | **CBRANCH** | `` | `(ram, 0x6ea2f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x6ea2b9` | **CALL** | `` | `(ram, 0x541330, 8)` | Direct function call |
| 18 | `0x6ea2b9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x6ea2b9` | **INDIRECT** | `(ram, 0xc228d4, 4)` | `(ram, 0xc228d4, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x6ea2b9` | **INDIRECT** | `(ram, 0xc228d8, 4)` | `(ram, 0xc228d8, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x6ea2b9` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x6ea2b9` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x6ea2b9` | **INDIRECT** | `(ram, 0xc812ec, 4)` | `(ram, 0xc812ec, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x6ea2ce` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ef450, 8), (unique, 0x100005bf, 4), (ram, 0xc4b9...` | Direct function call |
| 25 | `0x6ea2ce` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x6ea2ce` | **INDIRECT** | `(ram, 0xc228d4, 4)` | `(ram, 0xc228d4, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x6ea2ce` | **INDIRECT** | `(ram, 0xc228d8, 4)` | `(ram, 0xc228d8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x6ea2ce` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x6ea2ce` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x6ea2ce` | **INDIRECT** | `(ram, 0xc812ec, 4)` | `(ram, 0xc812ec, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x6ea2ce` | **PTRSUB** | `(unique, 0x100005bf, 4)` | `(const, 0x0, 4), (const, 0xc4d958, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 32 | `0x6ea2d6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 33 | `0x6ea2d8` | **CBRANCH** | `` | `(ram, 0x6ea2f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x6ea2e8` | **CALL** | `` | `(ram, 0x7ef550, 8), (const, 0x3, 4), (unique, 0x100005a3,...` | Direct function call |
| 35 | `0x6ea2e8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x6ea2e8` | **INDIRECT** | `(ram, 0xc228d4, 4)` | `(ram, 0xc228d4, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x6ea2e8` | **INDIRECT** | `(ram, 0xc228d8, 4)` | `(ram, 0xc228d8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x6ea2e8` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x6ea2e8` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x6ea2e8` | **INDIRECT** | `(ram, 0xc812ec, 4)` | `(ram, 0xc812ec, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x6ea2e8` | **PTRSUB** | `(unique, 0x100005a3, 4)` | `(const, 0x0, 4), (const, 0xc4b958, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 42 | `0x6ea2f0` | **CALL** | `` | `(ram, 0x7ef520, 8)` | Direct function call |
| 43 | `0x6ea2f0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x6ea2f0` | **INDIRECT** | `(ram, 0xc228d4, 4)` | `(ram, 0xc228d4, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x6ea2f0` | **INDIRECT** | `(ram, 0xc228d8, 4)` | `(ram, 0xc228d8, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x6ea2f0` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x6ea2f0` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x6ea2f0` | **INDIRECT** | `(ram, 0xc812ec, 4)` | `(ram, 0xc812ec, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x6ea2f5` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x6ea2f5` | **MULTIEQUAL** | `(ram, 0xc228d4, 4)` | `(ram, 0xc228d4, 4), (ram, 0xc228d4, 4), (ram, 0xc228d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x6ea2f5` | **MULTIEQUAL** | `(ram, 0xc228d8, 4)` | `(ram, 0xc228d8, 4), (ram, 0xc228d8, 4), (ram, 0xc228d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x6ea2f5` | **MULTIEQUAL** | `(ram, 0xc812ec, 4)` | `(ram, 0xc812ec, 4), (ram, 0xc812ec, 4), (ram, 0xc812ec, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 53 | `0x6ea2f7` | **COPY** | `(ram, 0xc4b950, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x6ea2fc` | **COPY** | `(ram, 0xc4b954, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x6ea301` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x6ea301` | **MULTIEQUAL** | `(ram, 0xc228d4, 4)` | `(ram, 0xc228d4, 4), (ram, 0xc228d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x6ea301` | **MULTIEQUAL** | `(ram, 0xc228d8, 4)` | `(ram, 0xc228d8, 4), (ram, 0xc228d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x6ea301` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x6ea301` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x6ea301` | **MULTIEQUAL** | `(ram, 0xc812ec, 4)` | `(ram, 0xc812ec, 4), (ram, 0xc812ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x6ea301` | **COPY** | `(unique, 0x10000719, 4)` | `(ram, 0xc4b950, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x6ea313` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 63 | `0x6ea313` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x6ea313` | **INDIRECT** | `(ram, 0xc228d4, 4)` | `(ram, 0xc228d4, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x6ea313` | **INDIRECT** | `(ram, 0xc228d8, 4)` | `(ram, 0xc228d8, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x6ea313` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x6ea313` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x6ea313` | **INDIRECT** | `(ram, 0xc812ec, 4)` | `(ram, 0xc812ec, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x6ea31e` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Left bit shift |
| | | | | | |
| 70 | `0x6ea321` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffff, 4)` | Bitwise OR |
| | | | | | |
| 71 | `0x6ea327` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 72 | `0x6ea327` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x6ea327` | **INDIRECT** | `(ram, 0xc228d4, 4)` | `(ram, 0xc228d4, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x6ea327` | **INDIRECT** | `(ram, 0xc228d8, 4)` | `(ram, 0xc228d8, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x6ea327` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x6ea327` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x6ea327` | **INDIRECT** | `(ram, 0xc812ec, 4)` | `(ram, 0xc812ec, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x6ea327` | **PTRSUB** | `(unique, 0x100005cb, 4)` | `(const, 0x0, 4), (const, 0xc4d970, 4)` | Pointer subtraction or struct field offset access |
| 79 | `0x6ea327` | **INT_MULT** | `(unique, 0x1000061f, 4)` | `(unique, 0x10000719, 4), (const, 0x9, 4)` | Integer multiplication |
| 80 | `0x6ea327` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100005cb, 4), (unique, 0x1000061f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x6ea336` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 82 | `0x6ea336` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x6ea336` | **INDIRECT** | `(ram, 0xc228d4, 4)` | `(ram, 0xc228d4, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x6ea336` | **INDIRECT** | `(ram, 0xc228d8, 4)` | `(ram, 0xc228d8, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x6ea336` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x6ea336` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x6ea336` | **INDIRECT** | `(ram, 0xc812ec, 4)` | `(ram, 0xc812ec, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 88 | `0x6ea348` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Left bit shift |
| | | | | | |
| 89 | `0x6ea34b` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff, 4)` | Bitwise OR |
| | | | | | |
| 90 | `0x6ea350` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 91 | `0x6ea350` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x6ea350` | **INDIRECT** | `(ram, 0xc228d4, 4)` | `(ram, 0xc228d4, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x6ea350` | **INDIRECT** | `(ram, 0xc228d8, 4)` | `(ram, 0xc228d8, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x6ea350` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x6ea350` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x6ea350` | **INDIRECT** | `(ram, 0xc812ec, 4)` | `(ram, 0xc812ec, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x6ea350` | **PTRSUB** | `(unique, 0x100005e3, 4)` | `(const, 0x0, 4), (const, 0xc4d994, 4)` | Pointer subtraction or struct field offset access |
| 98 | `0x6ea350` | **INT_MULT** | `(unique, 0x10000627, 4)` | `(unique, 0x10000719, 4), (const, 0x9, 4)` | Integer multiplication |
| 99 | `0x6ea350` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100005e3, 4), (unique, 0x10000627, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 100 | `0x6ea358` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 101 | `0x6ea358` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x6ea358` | **INDIRECT** | `(ram, 0xc228d4, 4)` | `(ram, 0xc228d4, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x6ea358` | **INDIRECT** | `(ram, 0xc228d8, 4)` | `(ram, 0xc228d8, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x6ea358` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x6ea358` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x6ea358` | **INDIRECT** | `(ram, 0xc812ec, 4)` | `(ram, 0xc812ec, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 107 | `0x6ea36a` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Left bit shift |
| | | | | | |
| 108 | `0x6ea36d` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffff, 4)` | Bitwise OR |
| | | | | | |
| 109 | `0x6ea373` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 110 | `0x6ea373` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x6ea373` | **INDIRECT** | `(ram, 0xc228d4, 4)` | `(ram, 0xc228d4, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x6ea373` | **INDIRECT** | `(ram, 0xc228d8, 4)` | `(ram, 0xc228d8, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x6ea373` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x6ea373` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x6ea373` | **INDIRECT** | `(ram, 0xc812ec, 4)` | `(ram, 0xc812ec, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x6ea373` | **PTRSUB** | `(unique, 0x100005fb, 4)` | `(const, 0x0, 4), (const, 0xc4d9b8, 4)` | Pointer subtraction or struct field offset access |
| 117 | `0x6ea373` | **INT_MULT** | `(unique, 0x1000062f, 4)` | `(unique, 0x10000719, 4), (const, 0x9, 4)` | Integer multiplication |
| 118 | `0x6ea373` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100005fb, 4), (unique, 0x1000062f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 119 | `0x6ea37b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 120 | `0x6ea37b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x6ea37b` | **INDIRECT** | `(ram, 0xc228d4, 4)` | `(ram, 0xc228d4, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x6ea37b` | **INDIRECT** | `(ram, 0xc228d8, 4)` | `(ram, 0xc228d8, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x6ea37b` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x6ea37b` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x6ea37b` | **INDIRECT** | `(ram, 0xc812ec, 4)` | `(ram, 0xc812ec, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 126 | `0x6ea380` | **INT2FLOAT** | `(unique, 0x100001ee, 4)` | `(stack, 0xffffffffffffffd4, 4)` | P-code operation |
| | | | | | |
| 127 | `0x6ea38a` | **FLOAT_MULT** | `(unique, 0x100000d2, 4)` | `(unique, 0x100001ee, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 128 | `0x6ea390` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Left bit shift |
| | | | | | |
| 129 | `0x6ea393` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffff, 4)` | Bitwise OR |
| | | | | | |
| 130 | `0x6ea399` | **INT_ADD** | `(register, 0x1c, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 131 | `0x6ea39a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 132 | `0x6ea39a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x6ea39a` | **INDIRECT** | `(ram, 0xc228d4, 4)` | `(ram, 0xc228d4, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x6ea39a` | **INDIRECT** | `(ram, 0xc228d8, 4)` | `(ram, 0xc228d8, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x6ea39a` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x6ea39a` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x6ea39a` | **INDIRECT** | `(ram, 0xc812ec, 4)` | `(ram, 0xc812ec, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x6ea39a` | **PTRSUB** | `(unique, 0x10000613, 4)` | `(const, 0x0, 4), (const, 0xc4d9dc, 4)` | Pointer subtraction or struct field offset access |
| 139 | `0x6ea39a` | **INT_MULT** | `(unique, 0x10000637, 4)` | `(unique, 0x10000719, 4), (const, 0x9, 4)` | Integer multiplication |
| 140 | `0x6ea39a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000613, 4), (unique, 0x10000637, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 141 | `0x6ea3a7` | **INT2FLOAT** | `(unique, 0x1000032e, 4)` | `(register, 0x1c, 4)` | P-code operation |
| | | | | | |
| 142 | `0x6ea3ab` | **FLOAT_MULT** | `(unique, 0x100001f6, 4)` | `(unique, 0x1000032e, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 143 | `0x6ea3b7` | **FLOAT_SUB** | `(unique, 0x100000de, 4)` | `(const, 0x3f800000, 4), (unique, 0x100000d2, 4)` | Floating-point subtraction |
| | | | | | |
| 144 | `0x6ea3bd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 145 | `0x6ea3bd` | **FLOAT_MULT** | `(unique, 0x100001de, 4)` | `(unique, 0x100000de, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 146 | `0x6ea3c1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 147 | `0x6ea3c1` | **FLOAT_MULT** | `(unique, 0x100001ce, 4)` | `(unique, 0x100000d2, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 148 | `0x6ea3c3` | **FLOAT_ADD** | `(unique, 0x100001d2, 4)` | `(unique, 0x100001ce, 4), (unique, 0x100001de, 4)` | Floating-point addition |
| | | | | | |
| 149 | `0x6ea3cd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 150 | `0x6ea3cd` | **FLOAT_MULT** | `(unique, 0x100001ba, 4)` | `(unique, 0x100000de, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 151 | `0x6ea3cd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 152 | `0x6ea3d2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 153 | `0x6ea3d2` | **FLOAT_MULT** | `(unique, 0x100001aa, 4)` | `(unique, 0x100000d2, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 154 | `0x6ea3d2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 155 | `0x6ea3d5` | **FLOAT_ADD** | `(unique, 0x100001ae, 4)` | `(unique, 0x100001aa, 4), (unique, 0x100001ba, 4)` | Floating-point addition |
| | | | | | |
| 156 | `0x6ea3e1` | **FLOAT_SUB** | `(unique, 0x1000021e, 4)` | `(const, 0x3f800000, 4), (unique, 0x100001f6, 4)` | Floating-point subtraction |
| | | | | | |
| 157 | `0x6ea3e5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 158 | `0x6ea3e5` | **FLOAT_MULT** | `(unique, 0x10000316, 4)` | `(unique, 0x1000021e, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 159 | `0x6ea3e9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 160 | `0x6ea3e9` | **FLOAT_MULT** | `(unique, 0x10000306, 4)` | `(unique, 0x100001f6, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 161 | `0x6ea3eb` | **FLOAT_ADD** | `(unique, 0x1000030a, 4)` | `(unique, 0x10000306, 4), (unique, 0x10000316, 4)` | Floating-point addition |
| | | | | | |
| 162 | `0x6ea3f3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 163 | `0x6ea3f3` | **FLOAT_MULT** | `(unique, 0x100002d2, 4)` | `(unique, 0x1000021e, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 164 | `0x6ea3f3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 165 | `0x6ea3fb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 166 | `0x6ea3fb` | **FLOAT_MULT** | `(unique, 0x100002e2, 4)` | `(unique, 0x100001f6, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 167 | `0x6ea3fb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 168 | `0x6ea401` | **FLOAT_ADD** | `(unique, 0x100002da, 4)` | `(unique, 0x100002e2, 4), (unique, 0x100002d2, 4)` | Floating-point addition |
| | | | | | |
| 169 | `0x6ea409` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 170 | `0x6ea409` | **FLOAT_MULT** | `(unique, 0x100002a6, 4)` | `(unique, 0x100001f6, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 171 | `0x6ea40d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 172 | `0x6ea40d` | **FLOAT_MULT** | `(unique, 0x10000296, 4)` | `(unique, 0x1000021e, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 173 | `0x6ea40f` | **FLOAT_ADD** | `(unique, 0x1000029a, 4)` | `(unique, 0x10000296, 4), (unique, 0x100002a6, 4)` | Floating-point addition |
| | | | | | |
| 174 | `0x6ea415` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 175 | `0x6ea415` | **FLOAT_MULT** | `(unique, 0x10000276, 4)` | `(unique, 0x1000021e, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 176 | `0x6ea415` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 177 | `0x6ea41a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 178 | `0x6ea41a` | **FLOAT_MULT** | `(unique, 0x10000262, 4)` | `(unique, 0x100001f6, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 179 | `0x6ea41a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 180 | `0x6ea41d` | **FLOAT_ADD** | `(unique, 0x10000266, 4)` | `(unique, 0x10000262, 4), (unique, 0x10000276, 4)` | Floating-point addition |
| | | | | | |
| 181 | `0x6ea425` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 182 | `0x6ea425` | **FLOAT_MULT** | `(unique, 0x10000186, 4)` | `(unique, 0x100000d2, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 183 | `0x6ea42b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 184 | `0x6ea42b` | **FLOAT_MULT** | `(unique, 0x10000196, 4)` | `(unique, 0x100000de, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 185 | `0x6ea42d` | **FLOAT_ADD** | `(unique, 0x1000018e, 4)` | `(unique, 0x10000196, 4), (unique, 0x10000186, 4)` | Floating-point addition |
| | | | | | |
| 186 | `0x6ea437` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 187 | `0x6ea437` | **FLOAT_MULT** | `(unique, 0x10000172, 4)` | `(unique, 0x100000de, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 188 | `0x6ea437` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 189 | `0x6ea43c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 190 | `0x6ea43c` | **FLOAT_MULT** | `(unique, 0x1000015e, 4)` | `(unique, 0x100000d2, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 191 | `0x6ea43c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 192 | `0x6ea43f` | **FLOAT_ADD** | `(unique, 0x10000162, 4)` | `(unique, 0x1000015e, 4), (unique, 0x10000172, 4)` | Floating-point addition |
| | | | | | |
| 193 | `0x6ea449` | **FLOAT_MULT** | `(unique, 0x100004ff, 4)` | `(unique, 0x100001d2, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 194 | `0x6ea44f` | **FLOAT_ADD** | `(unique, 0x10000503, 4)` | `(unique, 0x100004ff, 4), (ram, 0xc228d4, 4)` | Floating-point addition |
| | | | | | |
| 195 | `0x6ea45d` | **FLOAT_MULT** | `(unique, 0x10000513, 4)` | `(unique, 0x100001ae, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 196 | `0x6ea463` | **FLOAT_ADD** | `(unique, 0x10000517, 4)` | `(unique, 0x10000513, 4), (ram, 0xc228d8, 4)` | Floating-point addition |
| | | | | | |
| 197 | `0x6ea471` | **FLOAT_MULT** | `(unique, 0x10000527, 4)` | `(unique, 0x1000030a, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 198 | `0x6ea477` | **FLOAT_ADD** | `(unique, 0x1000052b, 4)` | `(unique, 0x10000527, 4), (ram, 0xc228d4, 4)` | Floating-point addition |
| | | | | | |
| 199 | `0x6ea485` | **FLOAT_MULT** | `(unique, 0x1000053b, 4)` | `(unique, 0x100002da, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 200 | `0x6ea48b` | **FLOAT_ADD** | `(unique, 0x1000053f, 4)` | `(unique, 0x1000053b, 4), (ram, 0xc228d8, 4)` | Floating-point addition |
| | | | | | |
| 201 | `0x6ea499` | **FLOAT_MULT** | `(unique, 0x1000054f, 4)` | `(unique, 0x1000029a, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 202 | `0x6ea49f` | **FLOAT_ADD** | `(unique, 0x10000553, 4)` | `(unique, 0x1000054f, 4), (ram, 0xc228d4, 4)` | Floating-point addition |
| | | | | | |
| 203 | `0x6ea4ad` | **FLOAT_MULT** | `(unique, 0x10000563, 4)` | `(unique, 0x10000266, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 204 | `0x6ea4b3` | **FLOAT_ADD** | `(unique, 0x10000567, 4)` | `(unique, 0x10000563, 4), (ram, 0xc228d8, 4)` | Floating-point addition |
| | | | | | |
| 205 | `0x6ea4c1` | **FLOAT_MULT** | `(unique, 0x10000577, 4)` | `(unique, 0x1000018e, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 206 | `0x6ea4c7` | **FLOAT_ADD** | `(unique, 0x1000057b, 4)` | `(unique, 0x10000577, 4), (ram, 0xc228d4, 4)` | Floating-point addition |
| | | | | | |
| 207 | `0x6ea4d5` | **FLOAT_MULT** | `(unique, 0x1000058b, 4)` | `(unique, 0x10000162, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 208 | `0x6ea4db` | **FLOAT_ADD** | `(unique, 0x1000058f, 4)` | `(unique, 0x1000058b, 4), (ram, 0xc228d8, 4)` | Floating-point addition |
| | | | | | |
| 209 | `0x6ea4e9` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000553, 4), (unique, 0x1000057b, 4)` | Floating-point less-than |
| | | | | | |
| 210 | `0x6ea4f2` | **CBRANCH** | `` | `(ram, 0x6ea4fa, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 211 | `0x6ea4f2` | **COPY** | `(unique, 0x10000731, 4)` | `(unique, 0x1000057b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 212 | `0x6ea4f8` | **BRANCH** | `` | `(ram, 0x6ea4fe, 1)` | Unconditional jump to target address |
| 213 | `0x6ea4f8` | **COPY** | `(unique, 0x1000072d, 4)` | `(unique, 0x10000553, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 214 | `0x6ea4fe` | **MULTIEQUAL** | `(unique, 0x1000033e, 4)` | `(unique, 0x1000072d, 4), (unique, 0x10000731, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 215 | `0x6ea502` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000052b, 4), (unique, 0x1000033e, 4)` | Floating-point less-than |
| | | | | | |
| 216 | `0x6ea509` | **CBRANCH** | `` | `(ram, 0x6ea511, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 217 | `0x6ea509` | **COPY** | `(unique, 0x10000735, 4)` | `(unique, 0x1000033e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 218 | `0x6ea50d` | **COPY** | `(unique, 0x10000739, 4)` | `(unique, 0x1000052b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 219 | `0x6ea511` | **MULTIEQUAL** | `(unique, 0x1000034a, 4)` | `(unique, 0x10000735, 4), (unique, 0x10000739, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 220 | `0x6ea515` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000503, 4), (unique, 0x1000034a, 4)` | Floating-point less-than |
| | | | | | |
| 221 | `0x6ea51c` | **CBRANCH** | `` | `(ram, 0x6ea524, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 222 | `0x6ea51c` | **COPY** | `(unique, 0x1000073d, 4)` | `(unique, 0x1000034a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 223 | `0x6ea520` | **COPY** | `(unique, 0x10000741, 4)` | `(unique, 0x10000503, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 224 | `0x6ea524` | **MULTIEQUAL** | `(unique, 0x10000356, 4)` | `(unique, 0x1000073d, 4), (unique, 0x10000741, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 225 | `0x6ea527` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000356, 4)` | P-code operation |
| | | | | | |
| 226 | `0x6ea52a` | **CALL** | `(unique, 0x1000075d, 10)` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 227 | `0x6ea52a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x6ea52a` | **INDIRECT** | `(ram, 0xc228d4, 4)` | `(ram, 0xc228d4, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x6ea52a` | **INDIRECT** | `(ram, 0xc228d8, 4)` | `(ram, 0xc228d8, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x6ea52a` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x6ea52a` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x6ea52a` | **INDIRECT** | `(ram, 0xc812ec, 4)` | `(ram, 0xc812ec, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x6ea52a` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000075d, 10)` | Type cast without changing bit representation |
| | | | | | |
| 234 | `0x6ea52f` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 235 | `0x6ea53a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000567, 4), (unique, 0x1000058f, 4)` | Floating-point less-than |
| | | | | | |
| 236 | `0x6ea543` | **CBRANCH** | `` | `(ram, 0x6ea54b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 237 | `0x6ea543` | **COPY** | `(unique, 0x10000749, 4)` | `(unique, 0x1000058f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 238 | `0x6ea549` | **BRANCH** | `` | `(ram, 0x6ea54f, 1)` | Unconditional jump to target address |
| 239 | `0x6ea549` | **COPY** | `(unique, 0x10000745, 4)` | `(unique, 0x10000567, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 240 | `0x6ea54f` | **MULTIEQUAL** | `(unique, 0x10000382, 4)` | `(unique, 0x10000745, 4), (unique, 0x10000749, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 241 | `0x6ea553` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000053f, 4), (unique, 0x10000382, 4)` | Floating-point less-than |
| | | | | | |
| 242 | `0x6ea55a` | **CBRANCH** | `` | `(ram, 0x6ea562, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 243 | `0x6ea55a` | **COPY** | `(unique, 0x1000074d, 4)` | `(unique, 0x10000382, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 244 | `0x6ea55e` | **COPY** | `(unique, 0x10000751, 4)` | `(unique, 0x1000053f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 245 | `0x6ea562` | **MULTIEQUAL** | `(unique, 0x1000038e, 4)` | `(unique, 0x1000074d, 4), (unique, 0x10000751, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 246 | `0x6ea566` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000517, 4), (unique, 0x1000038e, 4)` | Floating-point less-than |
| | | | | | |
| 247 | `0x6ea56d` | **CBRANCH** | `` | `(ram, 0x6ea575, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 248 | `0x6ea56d` | **COPY** | `(unique, 0x10000755, 4)` | `(unique, 0x1000038e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 249 | `0x6ea571` | **COPY** | `(unique, 0x10000759, 4)` | `(unique, 0x10000517, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 250 | `0x6ea575` | **MULTIEQUAL** | `(unique, 0x1000039a, 4)` | `(unique, 0x10000755, 4), (unique, 0x10000759, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 251 | `0x6ea578` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x1000039a, 4)` | P-code operation |
| | | | | | |
| 252 | `0x6ea57b` | **CALL** | `(unique, 0x10000767, 10)` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 253 | `0x6ea57b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6b9, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x6ea57b` | **INDIRECT** | `(ram, 0xc228d4, 4)` | `(ram, 0xc228d4, 4), (const, 0x6b9, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x6ea57b` | **INDIRECT** | `(ram, 0xc228d8, 4)` | `(ram, 0xc228d8, 4), (const, 0x6b9, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x6ea57b` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x6b9, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x6ea57b` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x6b9, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x6ea57b` | **INDIRECT** | `(ram, 0xc812ec, 4)` | `(ram, 0xc812ec, 4), (const, 0x6b9, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x6ea57b` | **COPY** | `(unique, 0x1000071d, 4)` | `(ram, 0xc4b950, 4)` | Direct copy/assignment of a value |
| 260 | `0x6ea57b` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000767, 10)` | Type cast without changing bit representation |
| | | | | | |
| 261 | `0x6ea589` | **FLOAT_SUB** | `(unique, 0x100003be, 4)` | `(unique, 0x10000503, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 262 | `0x6ea593` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100003...` | Store value to memory address |
| 263 | `0x6ea593` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x6ea593` | **INDIRECT** | `(ram, 0xc228d4, 4)` | `(ram, 0xc228d4, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x6ea593` | **INDIRECT** | `(ram, 0xc228d8, 4)` | `(ram, 0xc228d8, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x6ea593` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x6ea593` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x6ea593` | **INDIRECT** | `(ram, 0xc812ec, 4)` | `(ram, 0xc812ec, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x6ea593` | **PTRSUB** | `(unique, 0x100005cf, 4)` | `(const, 0x0, 4), (const, 0xc4d974, 4)` | Pointer subtraction or struct field offset access |
| 270 | `0x6ea593` | **INT_MULT** | `(unique, 0x1000065f, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 271 | `0x6ea593` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100005cf, 4), (unique, 0x1000065f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 272 | `0x6ea599` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000517, 4)` | P-code operation |
| | | | | | |
| 273 | `0x6ea59d` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 274 | `0x6ea59f` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 275 | `0x6ea59f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 276 | `0x6ea59f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x6ea59f` | **INDIRECT** | `(ram, 0xc228d4, 4)` | `(ram, 0xc228d4, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x6ea59f` | **INDIRECT** | `(ram, 0xc228d8, 4)` | `(ram, 0xc228d8, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x6ea59f` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x6ea59f` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x6ea59f` | **INDIRECT** | `(ram, 0xc812ec, 4)` | `(ram, 0xc812ec, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x6ea59f` | **PTRSUB** | `(unique, 0x100005d3, 4)` | `(const, 0x0, 4), (const, 0xc4d978, 4)` | Pointer subtraction or struct field offset access |
| 283 | `0x6ea59f` | **INT_MULT** | `(unique, 0x10000667, 4)` | `(unique, 0x1000071d, 4), (const, 0x9, 4)` | Integer multiplication |
| 284 | `0x6ea59f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100005d3, 4), (unique, 0x10000667, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 285 | `0x6ea5a9` | **FLOAT_SUB** | `(unique, 0x100003ce, 4)` | `(unique, 0x1000052b, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 286 | `0x6ea5ad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100003...` | Store value to memory address |
| 287 | `0x6ea5ad` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x6ea5ad` | **INDIRECT** | `(ram, 0xc228d4, 4)` | `(ram, 0xc228d4, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x6ea5ad` | **INDIRECT** | `(ram, 0xc228d8, 4)` | `(ram, 0xc228d8, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x6ea5ad` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x6ea5ad` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x6ea5ad` | **INDIRECT** | `(ram, 0xc812ec, 4)` | `(ram, 0xc812ec, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x6ea5ad` | **PTRSUB** | `(unique, 0x100005e7, 4)` | `(const, 0x0, 4), (const, 0xc4d998, 4)` | Pointer subtraction or struct field offset access |
| 294 | `0x6ea5ad` | **INT_MULT** | `(unique, 0x1000066f, 4)` | `(unique, 0x1000071d, 4), (const, 0x9, 4)` | Integer multiplication |
| 295 | `0x6ea5ad` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100005e7, 4), (unique, 0x1000066f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 296 | `0x6ea5b3` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x1000053f, 4)` | P-code operation |
| | | | | | |
| 297 | `0x6ea5b7` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 298 | `0x6ea5b9` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 299 | `0x6ea5b9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 300 | `0x6ea5b9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x6ea5b9` | **INDIRECT** | `(ram, 0xc228d4, 4)` | `(ram, 0xc228d4, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x6ea5b9` | **INDIRECT** | `(ram, 0xc228d8, 4)` | `(ram, 0xc228d8, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x6ea5b9` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x6ea5b9` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x6ea5b9` | **INDIRECT** | `(ram, 0xc812ec, 4)` | `(ram, 0xc812ec, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x6ea5b9` | **PTRSUB** | `(unique, 0x100005eb, 4)` | `(const, 0x0, 4), (const, 0xc4d99c, 4)` | Pointer subtraction or struct field offset access |
| 307 | `0x6ea5b9` | **INT_MULT** | `(unique, 0x10000677, 4)` | `(unique, 0x1000071d, 4), (const, 0x9, 4)` | Integer multiplication |
| 308 | `0x6ea5b9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100005eb, 4), (unique, 0x10000677, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 309 | `0x6ea5c3` | **FLOAT_SUB** | `(unique, 0x100003da, 4)` | `(unique, 0x10000553, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 310 | `0x6ea5c7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100003...` | Store value to memory address |
| 311 | `0x6ea5c7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x766, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x6ea5c7` | **INDIRECT** | `(ram, 0xc228d4, 4)` | `(ram, 0xc228d4, 4), (const, 0x766, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x6ea5c7` | **INDIRECT** | `(ram, 0xc228d8, 4)` | `(ram, 0xc228d8, 4), (const, 0x766, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x6ea5c7` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x766, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x6ea5c7` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x766, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x6ea5c7` | **INDIRECT** | `(ram, 0xc812ec, 4)` | `(ram, 0xc812ec, 4), (const, 0x766, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x6ea5c7` | **PTRSUB** | `(unique, 0x100005ff, 4)` | `(const, 0x0, 4), (const, 0xc4d9bc, 4)` | Pointer subtraction or struct field offset access |
| 318 | `0x6ea5c7` | **INT_MULT** | `(unique, 0x1000067f, 4)` | `(unique, 0x1000071d, 4), (const, 0x9, 4)` | Integer multiplication |
| 319 | `0x6ea5c7` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100005ff, 4), (unique, 0x1000067f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 320 | `0x6ea5cd` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000567, 4)` | P-code operation |
| | | | | | |
| 321 | `0x6ea5d1` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 322 | `0x6ea5d3` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 323 | `0x6ea5d3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 324 | `0x6ea5d3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x6ea5d3` | **INDIRECT** | `(ram, 0xc228d4, 4)` | `(ram, 0xc228d4, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x6ea5d3` | **INDIRECT** | `(ram, 0xc228d8, 4)` | `(ram, 0xc228d8, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x6ea5d3` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x6ea5d3` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x6ea5d3` | **INDIRECT** | `(ram, 0xc812ec, 4)` | `(ram, 0xc812ec, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x6ea5d3` | **PTRSUB** | `(unique, 0x10000603, 4)` | `(const, 0x0, 4), (const, 0xc4d9c0, 4)` | Pointer subtraction or struct field offset access |
| 331 | `0x6ea5d3` | **INT_MULT** | `(unique, 0x10000687, 4)` | `(unique, 0x1000071d, 4), (const, 0x9, 4)` | Integer multiplication |
| 332 | `0x6ea5d3` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000603, 4), (unique, 0x10000687, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 333 | `0x6ea5dd` | **FLOAT_SUB** | `(unique, 0x100003e6, 4)` | `(unique, 0x1000057b, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 334 | `0x6ea5e1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100003...` | Store value to memory address |
| 335 | `0x6ea5e1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x6ea5e1` | **INDIRECT** | `(ram, 0xc228d4, 4)` | `(ram, 0xc228d4, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x6ea5e1` | **INDIRECT** | `(ram, 0xc228d8, 4)` | `(ram, 0xc228d8, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x6ea5e1` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x6ea5e1` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x6ea5e1` | **INDIRECT** | `(ram, 0xc812ec, 4)` | `(ram, 0xc812ec, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x6ea5e1` | **PTRSUB** | `(unique, 0x10000617, 4)` | `(const, 0x0, 4), (const, 0xc4d9e0, 4)` | Pointer subtraction or struct field offset access |
| 342 | `0x6ea5e1` | **INT_MULT** | `(unique, 0x1000068f, 4)` | `(unique, 0x1000071d, 4), (const, 0x9, 4)` | Integer multiplication |
| 343 | `0x6ea5e1` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000617, 4), (unique, 0x1000068f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 344 | `0x6ea5e7` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x1000058f, 4)` | P-code operation |
| | | | | | |
| 345 | `0x6ea5eb` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 346 | `0x6ea5ed` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 347 | `0x6ea5ed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 348 | `0x6ea5ed` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x6ea5ed` | **INDIRECT** | `(ram, 0xc228d4, 4)` | `(ram, 0xc228d4, 4), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x6ea5ed` | **INDIRECT** | `(ram, 0xc228d8, 4)` | `(ram, 0xc228d8, 4), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x6ea5ed` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x6ea5ed` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x6ea5ed` | **INDIRECT** | `(ram, 0xc812ec, 4)` | `(ram, 0xc812ec, 4), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x6ea5ed` | **PTRSUB** | `(unique, 0x1000061b, 4)` | `(const, 0x0, 4), (const, 0xc4d9e4, 4)` | Pointer subtraction or struct field offset access |
| 355 | `0x6ea5ed` | **INT_MULT** | `(unique, 0x10000697, 4)` | `(unique, 0x1000071d, 4), (const, 0x9, 4)` | Integer multiplication |
| 356 | `0x6ea5ed` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000061b, 4), (unique, 0x10000697, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 357 | `0x6ea5f9` | **FLOAT_ADD** | `(unique, 0x100003f2, 4)` | `(unique, 0x100001d2, 4), (const, 0x45400000, 4)` | Floating-point addition |
| | | | | | |
| 358 | `0x6ea5ff` | **FLOAT_MULT** | `(unique, 0x100003f6, 4)` | `(unique, 0x100003f2, 4), (const, 0x3d000000, 4)` | Floating-point multiplication |
| | | | | | |
| 359 | `0x6ea609` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100003f6, 4)` | P-code operation |
| | | | | | |
| 360 | `0x6ea60c` | **CALL** | `(unique, 0x10000771, 10)` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 361 | `0x6ea60c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x6ea60c` | **INDIRECT** | `(ram, 0xc228d4, 4)` | `(ram, 0xc228d4, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x6ea60c` | **INDIRECT** | `(ram, 0xc228d8, 4)` | `(ram, 0xc228d8, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x6ea60c` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x6ea60c` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x6ea60c` | **INDIRECT** | `(ram, 0xc812ec, 4)` | `(ram, 0xc812ec, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x6ea60c` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000771, 10)` | Type cast without changing bit representation |
| | | | | | |
| 368 | `0x6ea611` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(unique, 0x100003f6, 4)` | P-code operation |
| 369 | `0x6ea611` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 370 | `0x6ea615` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 371 | `0x6ea61d` | **FLOAT_ADD** | `(unique, 0x1000040a, 4)` | `(unique, 0x100001ae, 4), (const, 0x45400000, 4)` | Floating-point addition |
| | | | | | |
| 372 | `0x6ea623` | **FLOAT_MULT** | `(unique, 0x1000040e, 4)` | `(unique, 0x1000040a, 4), (const, 0x3d000000, 4)` | Floating-point multiplication |
| | | | | | |
| 373 | `0x6ea62d` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x1000040e, 4)` | P-code operation |
| | | | | | |
| 374 | `0x6ea630` | **CALL** | `(unique, 0x1000077b, 10)` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 375 | `0x6ea630` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x6ea630` | **INDIRECT** | `(ram, 0xc228d4, 4)` | `(ram, 0xc228d4, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x6ea630` | **INDIRECT** | `(ram, 0xc228d8, 4)` | `(ram, 0xc228d8, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x6ea630` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x6ea630` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x6ea630` | **INDIRECT** | `(ram, 0xc812ec, 4)` | `(ram, 0xc812ec, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x6ea630` | **COPY** | `(unique, 0x10000721, 4)` | `(ram, 0xc4b950, 4)` | Direct copy/assignment of a value |
| 382 | `0x6ea630` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000077b, 10)` | Type cast without changing bit representation |
| | | | | | |
| 383 | `0x6ea635` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(unique, 0x1000040e, 4)` | P-code operation |
| 384 | `0x6ea635` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 385 | `0x6ea642` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 386 | `0x6ea642` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 387 | `0x6ea64d` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 388 | `0x6ea64d` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 389 | `0x6ea656` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0x1000007a, 4)` | P-code operation |
| 390 | `0x6ea656` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 391 | `0x6ea65a` | **CALLOTHER** | `(unique, 0x10000785, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 392 | `0x6ea65a` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000785, 10)` | Type cast without changing bit representation |
| | | | | | |
| 393 | `0x6ea65c` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xc812ec, 4)` | P-code operation |
| | | | | | |
| 394 | `0x6ea662` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3ecccccd, 4)` | P-code operation |
| 395 | `0x6ea662` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 396 | `0x6ea668` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3e4ccccd, 4)` | P-code operation |
| 397 | `0x6ea668` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 398 | `0x6ea66e` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 399 | `0x6ea670` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x24, 4)` | Load value from memory address |
| 400 | `0x6ea670` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 401 | `0x6ea670` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 402 | `0x6ea672` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 403 | `0x6ea672` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x883, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x6ea672` | **INDIRECT** | `(ram, 0xc228d4, 4)` | `(ram, 0xc228d4, 4), (const, 0x883, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x6ea672` | **INDIRECT** | `(ram, 0xc228d8, 4)` | `(ram, 0xc228d8, 4), (const, 0x883, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x6ea672` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x883, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x6ea672` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x883, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x6ea672` | **INDIRECT** | `(ram, 0xc812ec, 4)` | `(ram, 0xc812ec, 4), (const, 0x883, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x6ea672` | **PTRSUB** | `(unique, 0x100005bb, 4)` | `(const, 0x0, 4), (const, 0xc4d958, 4)` | Pointer subtraction or struct field offset access |
| 410 | `0x6ea672` | **INT_MULT** | `(unique, 0x1000069f, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 411 | `0x6ea672` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100005bb, 4), (unique, 0x1000069f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 412 | `0x6ea678` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 413 | `0x6ea678` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x886, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x6ea678` | **INDIRECT** | `(ram, 0xc228d4, 4)` | `(ram, 0xc228d4, 4), (const, 0x886, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x6ea678` | **INDIRECT** | `(ram, 0xc228d8, 4)` | `(ram, 0xc228d8, 4), (const, 0x886, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x6ea678` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x886, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x6ea678` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x886, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x6ea678` | **INDIRECT** | `(ram, 0xc812ec, 4)` | `(ram, 0xc812ec, 4), (const, 0x886, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x6ea678` | **PTRSUB** | `(unique, 0x100005c3, 4)` | `(const, 0x0, 4), (const, 0xc4d95c, 4)` | Pointer subtraction or struct field offset access |
| 420 | `0x6ea678` | **INT_MULT** | `(unique, 0x100006a7, 4)` | `(unique, 0x10000721, 4), (const, 0x9, 4)` | Integer multiplication |
| 421 | `0x6ea678` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100005c3, 4), (unique, 0x100006a7, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 422 | `0x6ea67e` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 423 | `0x6ea67e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 424 | `0x6ea67e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x88a, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x6ea67e` | **INDIRECT** | `(ram, 0xc228d4, 4)` | `(ram, 0xc228d4, 4), (const, 0x88a, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x6ea67e` | **INDIRECT** | `(ram, 0xc228d8, 4)` | `(ram, 0xc228d8, 4), (const, 0x88a, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x6ea67e` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x88a, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x6ea67e` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x88a, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x6ea67e` | **INDIRECT** | `(ram, 0xc812ec, 4)` | `(ram, 0xc812ec, 4), (const, 0x88a, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x6ea67e` | **PTRSUB** | `(unique, 0x100005c7, 4)` | `(const, 0x0, 4), (const, 0xc4d960, 4)` | Pointer subtraction or struct field offset access |
| 431 | `0x6ea67e` | **INT_MULT** | `(unique, 0x100006af, 4)` | `(unique, 0x10000721, 4), (const, 0x9, 4)` | Integer multiplication |
| 432 | `0x6ea67e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100005c7, 4), (unique, 0x100006af, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 433 | `0x6ea688` | **FLOAT_ADD** | `(unique, 0x10000426, 4)` | `(unique, 0x1000030a, 4), (const, 0x45400000, 4)` | Floating-point addition |
| | | | | | |
| 434 | `0x6ea68e` | **FLOAT_MULT** | `(unique, 0x1000042a, 4)` | `(unique, 0x10000426, 4), (const, 0x3d000000, 4)` | Floating-point multiplication |
| | | | | | |
| 435 | `0x6ea698` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x1000042a, 4)` | P-code operation |
| | | | | | |
| 436 | `0x6ea69b` | **CALL** | `(unique, 0x1000078f, 10)` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 437 | `0x6ea69b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x6ea69b` | **INDIRECT** | `(ram, 0xc228d4, 4)` | `(ram, 0xc228d4, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x6ea69b` | **INDIRECT** | `(ram, 0xc228d8, 4)` | `(ram, 0xc228d8, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x6ea69b` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x6ea69b` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x6ea69b` | **INDIRECT** | `(ram, 0xc812ec, 4)` | `(ram, 0xc812ec, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x6ea69b` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000078f, 10)` | Type cast without changing bit representation |
| | | | | | |
| 444 | `0x6ea6a0` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(unique, 0x1000042a, 4)` | P-code operation |
| 445 | `0x6ea6a0` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 446 | `0x6ea6a4` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 447 | `0x6ea6ac` | **FLOAT_ADD** | `(unique, 0x1000043e, 4)` | `(unique, 0x100002da, 4), (const, 0x45400000, 4)` | Floating-point addition |
| | | | | | |
| 448 | `0x6ea6b2` | **FLOAT_MULT** | `(unique, 0x10000442, 4)` | `(unique, 0x1000043e, 4), (const, 0x3d000000, 4)` | Floating-point multiplication |
| | | | | | |
| 449 | `0x6ea6bc` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000442, 4)` | P-code operation |
| | | | | | |
| 450 | `0x6ea6bf` | **CALL** | `(unique, 0x10000799, 10)` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 451 | `0x6ea6bf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x6ea6bf` | **INDIRECT** | `(ram, 0xc228d4, 4)` | `(ram, 0xc228d4, 4), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x6ea6bf` | **INDIRECT** | `(ram, 0xc228d8, 4)` | `(ram, 0xc228d8, 4), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x6ea6bf` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x6ea6bf` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x6ea6bf` | **INDIRECT** | `(ram, 0xc812ec, 4)` | `(ram, 0xc812ec, 4), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x6ea6bf` | **COPY** | `(unique, 0x10000725, 4)` | `(ram, 0xc4b950, 4)` | Direct copy/assignment of a value |
| 458 | `0x6ea6bf` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000799, 10)` | Type cast without changing bit representation |
| | | | | | |
| 459 | `0x6ea6c4` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(unique, 0x10000442, 4)` | P-code operation |
| 460 | `0x6ea6c4` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 461 | `0x6ea6d1` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 462 | `0x6ea6d1` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 463 | `0x6ea6dc` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 464 | `0x6ea6dc` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 465 | `0x6ea6e5` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0x1000007a, 4)` | P-code operation |
| 466 | `0x6ea6e5` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 467 | `0x6ea6e9` | **CALLOTHER** | `(unique, 0x100007a3, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 468 | `0x6ea6e9` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100007a3, 10)` | Type cast without changing bit representation |
| | | | | | |
| 469 | `0x6ea6eb` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xc812ec, 4)` | P-code operation |
| | | | | | |
| 470 | `0x6ea6f1` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3ecccccd, 4)` | P-code operation |
| 471 | `0x6ea6f1` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 472 | `0x6ea6f7` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3e4ccccd, 4)` | P-code operation |
| 473 | `0x6ea6f7` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 474 | `0x6ea6fd` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 475 | `0x6ea6ff` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x24, 4)` | Load value from memory address |
| 476 | `0x6ea6ff` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 477 | `0x6ea6ff` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 478 | `0x6ea701` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100003...` | Store value to memory address |
| 479 | `0x6ea701` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x6ea701` | **INDIRECT** | `(ram, 0xc228d4, 4)` | `(ram, 0xc228d4, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x6ea701` | **INDIRECT** | `(ram, 0xc228d8, 4)` | `(ram, 0xc228d8, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x6ea701` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x6ea701` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x6ea701` | **INDIRECT** | `(ram, 0xc812ec, 4)` | `(ram, 0xc812ec, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x6ea701` | **PTRSUB** | `(unique, 0x100005d7, 4)` | `(const, 0x0, 4), (const, 0xc4d97c, 4)` | Pointer subtraction or struct field offset access |
| 486 | `0x6ea701` | **INT_MULT** | `(unique, 0x100006b7, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 487 | `0x6ea701` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100005d7, 4), (unique, 0x100006b7, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 488 | `0x6ea707` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 489 | `0x6ea707` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x950, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x6ea707` | **INDIRECT** | `(ram, 0xc228d4, 4)` | `(ram, 0xc228d4, 4), (const, 0x950, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x6ea707` | **INDIRECT** | `(ram, 0xc228d8, 4)` | `(ram, 0xc228d8, 4), (const, 0x950, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x6ea707` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x950, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x6ea707` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x950, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x6ea707` | **INDIRECT** | `(ram, 0xc812ec, 4)` | `(ram, 0xc812ec, 4), (const, 0x950, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x6ea707` | **PTRSUB** | `(unique, 0x100005db, 4)` | `(const, 0x0, 4), (const, 0xc4d980, 4)` | Pointer subtraction or struct field offset access |
| 496 | `0x6ea707` | **INT_MULT** | `(unique, 0x100006bf, 4)` | `(unique, 0x10000725, 4), (const, 0x9, 4)` | Integer multiplication |
| 497 | `0x6ea707` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100005db, 4), (unique, 0x100006bf, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 498 | `0x6ea70d` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 499 | `0x6ea70d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 500 | `0x6ea70d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x954, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x6ea70d` | **INDIRECT** | `(ram, 0xc228d4, 4)` | `(ram, 0xc228d4, 4), (const, 0x954, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x6ea70d` | **INDIRECT** | `(ram, 0xc228d8, 4)` | `(ram, 0xc228d8, 4), (const, 0x954, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x6ea70d` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x954, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x6ea70d` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x954, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x6ea70d` | **INDIRECT** | `(ram, 0xc812ec, 4)` | `(ram, 0xc812ec, 4), (const, 0x954, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x6ea70d` | **PTRSUB** | `(unique, 0x100005df, 4)` | `(const, 0x0, 4), (const, 0xc4d984, 4)` | Pointer subtraction or struct field offset access |
| 507 | `0x6ea70d` | **INT_MULT** | `(unique, 0x100006c7, 4)` | `(unique, 0x10000725, 4), (const, 0x9, 4)` | Integer multiplication |
| 508 | `0x6ea70d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100005df, 4), (unique, 0x100006c7, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 509 | `0x6ea717` | **FLOAT_ADD** | `(unique, 0x1000045a, 4)` | `(unique, 0x1000029a, 4), (const, 0x45400000, 4)` | Floating-point addition |
| | | | | | |
| 510 | `0x6ea71d` | **FLOAT_MULT** | `(unique, 0x1000045e, 4)` | `(unique, 0x1000045a, 4), (const, 0x3d000000, 4)` | Floating-point multiplication |
| | | | | | |
| 511 | `0x6ea727` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x1000045e, 4)` | P-code operation |
| | | | | | |
| 512 | `0x6ea72a` | **CALL** | `(unique, 0x100007ad, 10)` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 513 | `0x6ea72a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x97f, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x6ea72a` | **INDIRECT** | `(ram, 0xc228d4, 4)` | `(ram, 0xc228d4, 4), (const, 0x97f, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x6ea72a` | **INDIRECT** | `(ram, 0xc228d8, 4)` | `(ram, 0xc228d8, 4), (const, 0x97f, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x6ea72a` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x97f, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x6ea72a` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x97f, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x6ea72a` | **INDIRECT** | `(ram, 0xc812ec, 4)` | `(ram, 0xc812ec, 4), (const, 0x97f, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x6ea72a` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100007ad, 10)` | Type cast without changing bit representation |
| | | | | | |
| 520 | `0x6ea72f` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(unique, 0x1000045e, 4)` | P-code operation |
| 521 | `0x6ea72f` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 522 | `0x6ea733` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 523 | `0x6ea73b` | **FLOAT_ADD** | `(unique, 0x10000472, 4)` | `(unique, 0x10000266, 4), (const, 0x45400000, 4)` | Floating-point addition |
| | | | | | |
| 524 | `0x6ea741` | **FLOAT_MULT** | `(unique, 0x10000476, 4)` | `(unique, 0x10000472, 4), (const, 0x3d000000, 4)` | Floating-point multiplication |
| | | | | | |
| 525 | `0x6ea74b` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000476, 4)` | P-code operation |
| | | | | | |
| 526 | `0x6ea74e` | **CALL** | `(unique, 0x100007b7, 10)` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 527 | `0x6ea74e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x6ea74e` | **INDIRECT** | `(ram, 0xc228d4, 4)` | `(ram, 0xc228d4, 4), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x6ea74e` | **INDIRECT** | `(ram, 0xc228d8, 4)` | `(ram, 0xc228d8, 4), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x6ea74e` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x6ea74e` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x6ea74e` | **INDIRECT** | `(ram, 0xc812ec, 4)` | `(ram, 0xc812ec, 4), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x6ea74e` | **COPY** | `(unique, 0x10000729, 4)` | `(ram, 0xc4b950, 4)` | Direct copy/assignment of a value |
| 534 | `0x6ea74e` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100007b7, 10)` | Type cast without changing bit representation |
| | | | | | |
| 535 | `0x6ea753` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(unique, 0x10000476, 4)` | P-code operation |
| 536 | `0x6ea753` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 537 | `0x6ea760` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 538 | `0x6ea760` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 539 | `0x6ea76b` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 540 | `0x6ea76b` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 541 | `0x6ea774` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0x1000007a, 4)` | P-code operation |
| 542 | `0x6ea774` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 543 | `0x6ea778` | **CALLOTHER** | `(unique, 0x100007c1, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 544 | `0x6ea778` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100007c1, 10)` | Type cast without changing bit representation |
| | | | | | |
| 545 | `0x6ea77a` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xc812ec, 4)` | P-code operation |
| | | | | | |
| 546 | `0x6ea780` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3ecccccd, 4)` | P-code operation |
| 547 | `0x6ea780` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 548 | `0x6ea786` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3e4ccccd, 4)` | P-code operation |
| 549 | `0x6ea786` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 550 | `0x6ea78c` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 551 | `0x6ea78e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x24, 4)` | Load value from memory address |
| 552 | `0x6ea78e` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 553 | `0x6ea78e` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 554 | `0x6ea790` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 555 | `0x6ea790` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa17, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x6ea790` | **INDIRECT** | `(ram, 0xc228d4, 4)` | `(ram, 0xc228d4, 4), (const, 0xa17, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x6ea790` | **INDIRECT** | `(ram, 0xc228d8, 4)` | `(ram, 0xc228d8, 4), (const, 0xa17, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x6ea790` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0xa17, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x6ea790` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0xa17, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x6ea790` | **INDIRECT** | `(ram, 0xc812ec, 4)` | `(ram, 0xc812ec, 4), (const, 0xa17, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x6ea790` | **PTRSUB** | `(unique, 0x100005ef, 4)` | `(const, 0x0, 4), (const, 0xc4d9a0, 4)` | Pointer subtraction or struct field offset access |
| 562 | `0x6ea790` | **INT_MULT** | `(unique, 0x100006cf, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 563 | `0x6ea790` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100005ef, 4), (unique, 0x100006cf, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 564 | `0x6ea796` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 565 | `0x6ea796` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x6ea796` | **INDIRECT** | `(ram, 0xc228d4, 4)` | `(ram, 0xc228d4, 4), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x6ea796` | **INDIRECT** | `(ram, 0xc228d8, 4)` | `(ram, 0xc228d8, 4), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x6ea796` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x6ea796` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x6ea796` | **INDIRECT** | `(ram, 0xc812ec, 4)` | `(ram, 0xc812ec, 4), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x6ea796` | **PTRSUB** | `(unique, 0x100005f3, 4)` | `(const, 0x0, 4), (const, 0xc4d9a4, 4)` | Pointer subtraction or struct field offset access |
| 572 | `0x6ea796` | **INT_MULT** | `(unique, 0x100006d7, 4)` | `(unique, 0x10000729, 4), (const, 0x9, 4)` | Integer multiplication |
| 573 | `0x6ea796` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100005f3, 4), (unique, 0x100006d7, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 574 | `0x6ea79c` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 575 | `0x6ea79c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 576 | `0x6ea79c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa1e, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x6ea79c` | **INDIRECT** | `(ram, 0xc228d4, 4)` | `(ram, 0xc228d4, 4), (const, 0xa1e, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x6ea79c` | **INDIRECT** | `(ram, 0xc228d8, 4)` | `(ram, 0xc228d8, 4), (const, 0xa1e, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x6ea79c` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0xa1e, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x6ea79c` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0xa1e, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x6ea79c` | **INDIRECT** | `(ram, 0xc812ec, 4)` | `(ram, 0xc812ec, 4), (const, 0xa1e, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x6ea79c` | **PTRSUB** | `(unique, 0x100005f7, 4)` | `(const, 0x0, 4), (const, 0xc4d9a8, 4)` | Pointer subtraction or struct field offset access |
| 583 | `0x6ea79c` | **INT_MULT** | `(unique, 0x100006df, 4)` | `(unique, 0x10000729, 4), (const, 0x9, 4)` | Integer multiplication |
| 584 | `0x6ea79c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100005f7, 4), (unique, 0x100006df, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 585 | `0x6ea7a6` | **FLOAT_ADD** | `(unique, 0x1000048e, 4)` | `(unique, 0x1000018e, 4), (const, 0x45400000, 4)` | Floating-point addition |
| | | | | | |
| 586 | `0x6ea7ac` | **FLOAT_MULT** | `(unique, 0x10000492, 4)` | `(unique, 0x1000048e, 4), (const, 0x3d000000, 4)` | Floating-point multiplication |
| | | | | | |
| 587 | `0x6ea7b6` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000492, 4)` | P-code operation |
| | | | | | |
| 588 | `0x6ea7b9` | **CALL** | `(unique, 0x100007cb, 10)` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 589 | `0x6ea7b9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x6ea7b9` | **INDIRECT** | `(ram, 0xc228d4, 4)` | `(ram, 0xc228d4, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x6ea7b9` | **INDIRECT** | `(ram, 0xc228d8, 4)` | `(ram, 0xc228d8, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x6ea7b9` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x6ea7b9` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x6ea7b9` | **INDIRECT** | `(ram, 0xc812ec, 4)` | `(ram, 0xc812ec, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x6ea7b9` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100007cb, 10)` | Type cast without changing bit representation |
| | | | | | |
| 596 | `0x6ea7be` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(unique, 0x10000492, 4)` | P-code operation |
| 597 | `0x6ea7be` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 598 | `0x6ea7c2` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 599 | `0x6ea7ca` | **FLOAT_ADD** | `(unique, 0x100004a6, 4)` | `(unique, 0x10000162, 4), (const, 0x45400000, 4)` | Floating-point addition |
| | | | | | |
| 600 | `0x6ea7d0` | **FLOAT_MULT** | `(unique, 0x100004aa, 4)` | `(unique, 0x100004a6, 4), (const, 0x3d000000, 4)` | Floating-point multiplication |
| | | | | | |
| 601 | `0x6ea7dd` | **CALL** | `(unique, 0x100007d5, 10)` | `(ram, 0x8219f0, 8)` | Direct function call |
| 602 | `0x6ea7dd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x6ea7dd` | **INDIRECT** | `(ram, 0xc228d4, 4)` | `(ram, 0xc228d4, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x6ea7dd` | **INDIRECT** | `(ram, 0xc228d8, 4)` | `(ram, 0xc228d8, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x6ea7dd` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x6ea7dd` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x6ea7dd` | **INDIRECT** | `(ram, 0xc812ec, 4)` | `(ram, 0xc812ec, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x6ea7dd` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100007d5, 10)` | Type cast without changing bit representation |
| | | | | | |
| 609 | `0x6ea7e2` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(unique, 0x100004aa, 4)` | P-code operation |
| 610 | `0x6ea7e2` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 611 | `0x6ea7ef` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 612 | `0x6ea7ef` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 613 | `0x6ea7f9` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 614 | `0x6ea7f9` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 615 | `0x6ea7ff` | **INT_ADD** | `(register, 0x18, 2)` | `(unique, 0x100004d8, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 616 | `0x6ea805` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0x1000007a, 4)` | P-code operation |
| 617 | `0x6ea805` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 618 | `0x6ea80d` | **CALLOTHER** | `(unique, 0x100007df, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 619 | `0x6ea80d` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100007df, 10)` | Type cast without changing bit representation |
| | | | | | |
| 620 | `0x6ea80f` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xc812ec, 4)` | P-code operation |
| | | | | | |
| 621 | `0x6ea815` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3ecccccd, 4)` | P-code operation |
| 622 | `0x6ea815` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 623 | `0x6ea81b` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3e4ccccd, 4)` | P-code operation |
| 624 | `0x6ea81b` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 625 | `0x6ea821` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 626 | `0x6ea823` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x24, 4)` | Load value from memory address |
| 627 | `0x6ea823` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 628 | `0x6ea823` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 629 | `0x6ea825` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 630 | `0x6ea825` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xaec, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x6ea825` | **INDIRECT** | `(ram, 0xc228d4, 4)` | `(ram, 0xc228d4, 4), (const, 0xaec, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x6ea825` | **INDIRECT** | `(ram, 0xc228d8, 4)` | `(ram, 0xc228d8, 4), (const, 0xaec, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x6ea825` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0xaec, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x6ea825` | **INDIRECT** | `(ram, 0xc812ec, 4)` | `(ram, 0xc812ec, 4), (const, 0xaec, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x6ea825` | **PTRSUB** | `(unique, 0x10000607, 4)` | `(const, 0x0, 4), (const, 0xc4d9c4, 4)` | Pointer subtraction or struct field offset access |
| 636 | `0x6ea825` | **INT_MULT** | `(unique, 0x100006e7, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 637 | `0x6ea825` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000607, 4), (unique, 0x100006e7, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 638 | `0x6ea82f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 639 | `0x6ea82f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xaf2, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x6ea82f` | **INDIRECT** | `(ram, 0xc228d4, 4)` | `(ram, 0xc228d4, 4), (const, 0xaf2, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x6ea82f` | **INDIRECT** | `(ram, 0xc228d8, 4)` | `(ram, 0xc228d8, 4), (const, 0xaf2, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x6ea82f` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0xaf2, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x6ea82f` | **INDIRECT** | `(ram, 0xc812ec, 4)` | `(ram, 0xc812ec, 4), (const, 0xaf2, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x6ea82f` | **PTRSUB** | `(unique, 0x1000060b, 4)` | `(const, 0x0, 4), (const, 0xc4d9c8, 4)` | Pointer subtraction or struct field offset access |
| 645 | `0x6ea82f` | **INT_MULT** | `(unique, 0x100006ef, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 646 | `0x6ea82f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000060b, 4), (unique, 0x100006ef, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 647 | `0x6ea835` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 648 | `0x6ea835` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 649 | `0x6ea835` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x6ea835` | **INDIRECT** | `(ram, 0xc228d4, 4)` | `(ram, 0xc228d4, 4), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x6ea835` | **INDIRECT** | `(ram, 0xc228d8, 4)` | `(ram, 0xc228d8, 4), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x6ea835` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x6ea835` | **INDIRECT** | `(ram, 0xc812ec, 4)` | `(ram, 0xc812ec, 4), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x6ea835` | **PTRSUB** | `(unique, 0x1000060f, 4)` | `(const, 0x0, 4), (const, 0xc4d9cc, 4)` | Pointer subtraction or struct field offset access |
| 655 | `0x6ea835` | **INT_MULT** | `(unique, 0x100006f7, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 656 | `0x6ea835` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000060f, 4), (unique, 0x100006f7, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 657 | `0x6ea841` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (unique, 0x100004...` | Store value to memory address |
| 658 | `0x6ea841` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb02, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x6ea841` | **INDIRECT** | `(ram, 0xc228d4, 4)` | `(ram, 0xc228d4, 4), (const, 0xb02, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x6ea841` | **INDIRECT** | `(ram, 0xc228d8, 4)` | `(ram, 0xc228d8, 4), (const, 0xb02, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x6ea841` | **INDIRECT** | `(ram, 0xc812ec, 4)` | `(ram, 0xc812ec, 4), (const, 0xb02, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x6ea841` | **PTRSUB** | `(unique, 0x1000059f, 4)` | `(const, 0x0, 4), (const, 0xc4b958, 4)` | Pointer subtraction or struct field offset access |
| 663 | `0x6ea841` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000059f, 4), (ram, 0xc4b954, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 664 | `0x6ea849` | **INT_ADD** | `(register, 0x8, 2)` | `(unique, 0x100004d8, 2), (const, 0x2, 2)` | Integer addition |
| | | | | | |
| 665 | `0x6ea84c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x8, 2)` | Store value to memory address |
| 666 | `0x6ea84c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb08, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x6ea84c` | **INDIRECT** | `(ram, 0xc228d4, 4)` | `(ram, 0xc228d4, 4), (const, 0xb08, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x6ea84c` | **INDIRECT** | `(ram, 0xc228d8, 4)` | `(ram, 0xc228d8, 4), (const, 0xb08, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x6ea84c` | **INDIRECT** | `(ram, 0xc812ec, 4)` | `(ram, 0xc812ec, 4), (const, 0xb08, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x6ea84c` | **PTRSUB** | `(unique, 0x100005a7, 4)` | `(const, 0x0, 4), (const, 0xc4b95a, 4)` | Pointer subtraction or struct field offset access |
| 671 | `0x6ea84c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100005a7, 4), (ram, 0xc4b954, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 672 | `0x6ea854` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x18, 2)` | Store value to memory address |
| 673 | `0x6ea854` | **SUBPIECE** | `(unique, 0x100004d8, 2)` | `(ram, 0xc4b950, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 674 | `0x6ea854` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x6ea854` | **INDIRECT** | `(ram, 0xc228d4, 4)` | `(ram, 0xc228d4, 4), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x6ea854` | **INDIRECT** | `(ram, 0xc228d8, 4)` | `(ram, 0xc228d8, 4), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x6ea854` | **INDIRECT** | `(ram, 0xc812ec, 4)` | `(ram, 0xc812ec, 4), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x6ea854` | **PTRSUB** | `(unique, 0x100005ab, 4)` | `(const, 0x0, 4), (const, 0xc4b95c, 4)` | Pointer subtraction or struct field offset access |
| 679 | `0x6ea854` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100005ab, 4), (ram, 0xc4b954, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 680 | `0x6ea85c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (unique, 0x100004...` | Store value to memory address |
| 681 | `0x6ea85c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb10, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x6ea85c` | **INDIRECT** | `(ram, 0xc228d4, 4)` | `(ram, 0xc228d4, 4), (const, 0xb10, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x6ea85c` | **INDIRECT** | `(ram, 0xc228d8, 4)` | `(ram, 0xc228d8, 4), (const, 0xb10, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x6ea85c` | **INDIRECT** | `(ram, 0xc812ec, 4)` | `(ram, 0xc812ec, 4), (const, 0xb10, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x6ea85c` | **PTRSUB** | `(unique, 0x100005af, 4)` | `(const, 0x0, 4), (const, 0xc4b95e, 4)` | Pointer subtraction or struct field offset access |
| 686 | `0x6ea85c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100005af, 4), (ram, 0xc4b954, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 687 | `0x6ea864` | **INT_ADD** | `(register, 0x18, 2)` | `(unique, 0x100004d8, 2), (const, 0x3, 2)` | Integer addition |
| | | | | | |
| 688 | `0x6ea867` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x18, 2)` | Store value to memory address |
| 689 | `0x6ea867` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb16, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x6ea867` | **INDIRECT** | `(ram, 0xc228d4, 4)` | `(ram, 0xc228d4, 4), (const, 0xb16, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x6ea867` | **INDIRECT** | `(ram, 0xc228d8, 4)` | `(ram, 0xc228d8, 4), (const, 0xb16, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x6ea867` | **INDIRECT** | `(ram, 0xc812ec, 4)` | `(ram, 0xc812ec, 4), (const, 0xb16, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x6ea867` | **PTRSUB** | `(unique, 0x100005b3, 4)` | `(const, 0x0, 4), (const, 0xc4b960, 4)` | Pointer subtraction or struct field offset access |
| 694 | `0x6ea867` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100005b3, 4), (ram, 0xc4b954, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 695 | `0x6ea86f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x8, 2)` | Store value to memory address |
| 696 | `0x6ea86f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb1a, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x6ea86f` | **INDIRECT** | `(ram, 0xc228d4, 4)` | `(ram, 0xc228d4, 4), (const, 0xb1a, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x6ea86f` | **INDIRECT** | `(ram, 0xc228d8, 4)` | `(ram, 0xc228d8, 4), (const, 0xb1a, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x6ea86f` | **INDIRECT** | `(ram, 0xc812ec, 4)` | `(ram, 0xc812ec, 4), (const, 0xb1a, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x6ea86f` | **PTRSUB** | `(unique, 0x100005b7, 4)` | `(const, 0x0, 4), (const, 0xc4b962, 4)` | Pointer subtraction or struct field offset access |
| 701 | `0x6ea86f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100005b7, 4), (ram, 0xc4b954, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 702 | `0x6ea877` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xc4b950, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 703 | `0x6ea87a` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xc4b954, 4), (const, 0x6, 4)` | Integer addition |
| | | | | | |
| 704 | `0x6ea880` | **COPY** | `(ram, 0xc4b950, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 705 | `0x6ea885` | **COPY** | `(ram, 0xc4b954, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 706 | `0x6ea88b` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 707 | `0x6ea88b` | **CBRANCH** | `` | `(ram, 0x6ea2a6, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 708 | `0x6ea897` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 709 | `0x6ea897` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 710 | `0x6ea897` | **COPY** | `(ram, 0xc228d4, 4)` | `(ram, 0xc228d4, 4)` | Direct copy/assignment of a value |
| 711 | `0x6ea897` | **COPY** | `(ram, 0xc228d8, 4)` | `(ram, 0xc228d8, 4)` | Direct copy/assignment of a value |
| 712 | `0x6ea897` | **COPY** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4)` | Direct copy/assignment of a value |
| 713 | `0x6ea897` | **COPY** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4)` | Direct copy/assignment of a value |
| 714 | `0x6ea897` | **COPY** | `(ram, 0xc812ec, 4)` | `(ram, 0xc812ec, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_AND** | Bitwise AND |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |

---

[Next part →](pcode_2.md)