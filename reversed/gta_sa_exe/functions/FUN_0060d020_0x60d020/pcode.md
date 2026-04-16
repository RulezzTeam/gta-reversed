# P-code Listing: `FUN_0060d020`

> **Function:** `FUN_0060d020` | **Entry:** `0x60d020` | **Total ops:** 168

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0060c0c0` | `0x60c0c0` | — | [method.md](../FUN_0060c0c0_0x60c0c0/method.md) | No |
| `FUN_0053cc70` | `0x53cc70` | — | [method.md](../FUN_0053cc70_0x53cc70/method.md) | No |
| `FUN_00609de0` | `0x609de0` | — | [method.md](../FUN_00609de0_0x609de0/method.md) | No |
| `FUN_0060b550` | `0x60b550` | — | [method.md](../FUN_0060b550_0x60b550/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float10 | float10 | — |
| float | float | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x60d020` | **COPY** | `(unique, 0x1000018f, 4)` | `(unique, 0x10000193, 4)` | Direct copy/assignment of a value |
| 1 | `0x60d020` | **CAST** | `(unique, 0x10000193, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x60d024` | **INT_ADD** | `(unique, 0x10000197, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 3 | `0x60d024` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x60d024` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000197, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x60d027` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x60d02a` | **INT_ADD** | `(unique, 0x1000019b, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 7 | `0x60d02a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x60d02d` | **CBRANCH** | `` | `(ram, 0x60d032, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x60d02f` | **INT_ADD** | `(unique, 0x1000019f, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 10 | `0x60d02f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x60d032` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x60d036` | **INT_ADD** | `(unique, 0x100001a7, 4)` | `(unique, 0x100001a3, 4), (const, 0x14, 4)` | Integer addition |
| 13 | `0x60d036` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x60d036` | **CAST** | `(unique, 0x100001a3, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 15 | `0x60d036` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x60d039` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x60d03b` | **CBRANCH** | `` | `(ram, 0x60d042, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x60d03d` | **INT_ADD** | `(unique, 0x100001b3, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 19 | `0x60d03d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x60d040` | **BRANCH** | `` | `(ram, 0x60d045, 1)` | Unconditional jump to target address |
| | | | | | |
| 21 | `0x60d042` | **INT_ADD** | `(unique, 0x100001af, 4)` | `(unique, 0x100001ab, 4), (const, 0x4, 4)` | Integer addition |
| 22 | `0x60d042` | **CAST** | `(unique, 0x100001ab, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 23 | `0x60d042` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x60d045` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 25 | `0x60d045` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x60d047` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 27 | `0x60d047` | **FLOAT_SUB** | `(unique, 0x10000024, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 28 | `0x60d049` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x60d049` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x60d04c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x60d04c` | **FLOAT_SUB** | `(unique, 0x100000a8, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 32 | `0x60d04c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x60d04f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x60d04f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x60d052` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x60d052` | **FLOAT_SUB** | `(unique, 0x10000080, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 37 | `0x60d052` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x60d057` | **FLOAT_MULT** | `(unique, 0x10000078, 4)` | `(unique, 0x10000080, 4), (unique, 0x10000080, 4)` | Floating-point multiplication |
| | | | | | |
| 39 | `0x60d05b` | **FLOAT_MULT** | `(unique, 0x10000094, 4)` | `(unique, 0x100000a8, 4), (unique, 0x100000a8, 4)` | Floating-point multiplication |
| | | | | | |
| 40 | `0x60d05d` | **FLOAT_ADD** | `(unique, 0x10000070, 4)` | `(unique, 0x10000094, 4), (unique, 0x10000078, 4)` | Floating-point addition |
| | | | | | |
| 41 | `0x60d061` | **FLOAT_MULT** | `(unique, 0x10000044, 4)` | `(unique, 0x10000024, 4), (unique, 0x10000024, 4)` | Floating-point multiplication |
| | | | | | |
| 42 | `0x60d063` | **FLOAT_ADD** | `(unique, 0x10000048, 4)` | `(unique, 0x10000044, 4), (unique, 0x10000070, 4)` | Floating-point addition |
| | | | | | |
| 43 | `0x60d065` | **FLOAT_SQRT** | `(unique, 0x10000050, 4)` | `(unique, 0x10000048, 4)` | Floating-point square root |
| | | | | | |
| 44 | `0x60d071` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000050, 4), (stack, 0x10, 4)` | Floating-point less-than |
| 45 | `0x60d071` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000050, 4), (stack, 0x10, 4)` | Floating-point equality comparison |
| | | | | | |
| 46 | `0x60d077` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 47 | `0x60d07a` | **CBRANCH** | `` | `(ram, 0x60d1b3, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x60d080` | **INT_ADD** | `(unique, 0x100001b7, 4)` | `(register, 0x4, 4), (const, 0x718, 4)` | Integer addition |
| 49 | `0x60d080` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 50 | `0x60d080` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 51 | `0x60d080` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x60d087` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 53 | `0x60d08a` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x5a0, 4)` | Integer addition |
| 54 | `0x60d08a` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 55 | `0x60d095` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x60c0c0, 8), (stack, 0x4, 4), (unique, 0x7d00, 4)` | Direct function call |
| 56 | `0x60d095` | **INDIRECT** | `(ram, 0x8d243c, 4)` | `(ram, 0x8d243c, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x60d09a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 58 | `0x60d09c` | **CBRANCH** | `` | `(ram, 0x60d1b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x60d0a2` | **INT_ADD** | `(unique, 0x100001bf, 4)` | `(unique, 0x100001bb, 4), (const, 0x14, 4)` | Integer addition |
| 60 | `0x60d0a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x60d0a2` | **CAST** | `(unique, 0x100001bb, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 62 | `0x60d0a2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x60d0a5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 64 | `0x60d0a8` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 65 | `0x60d0ab` | **CBRANCH** | `` | `(ram, 0x60d0b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x60d0ad` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001c3, 4), (const, 0x4, 4)` | Integer addition |
| 67 | `0x60d0ad` | **CAST** | `(unique, 0x100001c3, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x60d0b0` | **INT_ADD** | `(unique, 0x100001c7, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 69 | `0x60d0b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x60d0b0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x60d0b0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x60d0b3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 73 | `0x60d0b5` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 74 | `0x60d0b8` | **CBRANCH** | `` | `(ram, 0x60d0bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x60d0ba` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 76 | `0x60d0bd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 77 | `0x60d0bd` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 78 | `0x60d0bf` | **CBRANCH** | `` | `(ram, 0x60d0c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x60d0c1` | **INT_ADD** | `(unique, 0x100001d3, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 80 | `0x60d0c1` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100001d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x60d0c4` | **BRANCH** | `` | `(ram, 0x60d0c9, 1)` | Unconditional jump to target address |
| | | | | | |
| 82 | `0x60d0c6` | **INT_ADD** | `(unique, 0x100001cf, 4)` | `(unique, 0x100001cb, 4), (const, 0x4, 4)` | Integer addition |
| 83 | `0x60d0c6` | **CAST** | `(unique, 0x100001cb, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 84 | `0x60d0c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x60d0c9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 86 | `0x60d0c9` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 87 | `0x60d0cb` | **CBRANCH** | `` | `(ram, 0x60d0d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x60d0cd` | **INT_ADD** | `(unique, 0x100001db, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 89 | `0x60d0cd` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x60d0d0` | **BRANCH** | `` | `(ram, 0x60d0d5, 1)` | Unconditional jump to target address |
| | | | | | |
| 91 | `0x60d0d2` | **INT_ADD** | `(unique, 0x100001d7, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 92 | `0x60d0d2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x60d0d5` | **INT_ADD** | `(unique, 0x100001df, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 94 | `0x60d0d5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x60d0d5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x60d0d5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x60d0db` | **INT_ADD** | `(unique, 0x100001e3, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 98 | `0x60d0db` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x60d0db` | **FLOAT_SUB** | `(unique, 0x100000dc, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 100 | `0x60d0db` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x60d0e2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 102 | `0x60d0e4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 103 | `0x60d0e4` | **FLOAT_SUB** | `(unique, 0x100000ec, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 104 | `0x60d0e9` | **CALL** | `(unique, 0x100001e7, 10)` | `(ram, 0x53cc70, 8), (unique, 0x100000ec, 4), (unique, 0x1...` | Direct function call |
| 105 | `0x60d0e9` | **INDIRECT** | `(ram, 0x8d243c, 4)` | `(ram, 0x8d243c, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x60d0e9` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100001e7, 10)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x60d0ee` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(stack, 0x14, 4)` | P-code operation |
| 108 | `0x60d0ee` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 109 | `0x60d0f5` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| | | | | | |
| 110 | `0x60d0fd` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4200, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 111 | `0x60d100` | **CBRANCH** | `` | `(ram, 0x60d115, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x60d102` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 113 | `0x60d102` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 114 | `0x60d102` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 115 | `0x60d108` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| | | | | | |
| 116 | `0x60d110` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4200, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 117 | `0x60d113` | **CBRANCH** | `` | `(ram, 0x60d102, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x60d115` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0xc0490fdb, 4)` | P-code operation |
| 119 | `0x60d115` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| 120 | `0x60d115` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 121 | `0x60d120` | **CBRANCH** | `` | `(ram, 0x60d135, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x60d122` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 123 | `0x60d122` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 124 | `0x60d122` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 125 | `0x60d128` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0xc0490fdb, 4)` | P-code operation |
| 126 | `0x60d128` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 127 | `0x60d133` | **CBRANCH** | `` | `(ram, 0x60d122, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x60d135` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x42652ee0, 4)` | P-code operation |
| 129 | `0x60d135` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 130 | `0x60d135` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 131 | `0x60d13b` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x0, 4)` | P-code operation |
| 132 | `0x60d13b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 133 | `0x60d146` | **CBRANCH** | `` | `(ram, 0x60d14a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x60d148` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 135 | `0x60d14a` | **FLOAT2FLOAT** | `(unique, 0xb4b00, 10)` | `(ram, 0x8d243c, 4)` | P-code operation |
| 136 | `0x60d14a` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb4b00, 10)` | Floating-point division |
| 137 | `0x60d14a` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 138 | `0x60d150` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 139 | `0x60d150` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 140 | `0x60d156` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 141 | `0x60d166` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f800000, 4), (unique, 0x10000050, 4)` | Floating-point less-than |
| | | | | | |
| 142 | `0x60d169` | **CBRANCH** | `` | `(ram, 0x60d17b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x60d16f` | **FLOAT_SQRT** | `(unique, 0x10000110, 4)` | `(unique, 0x10000050, 4)` | Floating-point square root |
| | | | | | |
| 144 | `0x60d171` | **FLOAT_SQRT** | `(unique, 0x10000114, 4)` | `(unique, 0x10000110, 4)` | Floating-point square root |
| | | | | | |
| 145 | `0x60d173` | **FLOAT_DIV** | `(unique, 0x10000118, 4)` | `(unique, 0xa900, 4), (unique, 0x10000114, 4)` | Floating-point division |
| | | | | | |
| 146 | `0x60d17b` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0xa900, 4), (unique, 0x10000118, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 147 | `0x60d17e` | **CALL** | `(unique, 0x100001f1, 10)` | `(ram, 0x609de0, 8), (unique, 0x1000018f, 4)` | Direct function call |
| 148 | `0x60d17e` | **INDIRECT** | `(ram, 0x8d243c, 4)` | `(ram, 0x8d243c, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x60d17e` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100001f1, 10)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x60d183` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0x4, 4)` | P-code operation |
| 151 | `0x60d183` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 152 | `0x60d18b` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 153 | `0x60d18f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 154 | `0x60d18f` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 155 | `0x60d193` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 156 | `0x60d196` | **CBRANCH** | `` | `(ram, 0x60d1b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x60d19a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x60b550, 8)` | Direct function call |
| 158 | `0x60d19a` | **INDIRECT** | `(ram, 0x8d243c, 4)` | `(ram, 0x8d243c, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 159 | `0x60d1a2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 160 | `0x60d1a4` | **CBRANCH** | `` | `(ram, 0x60d1b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 161 | `0x60d1ae` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x1000018f, 4)` | Store value to memory address |
| 162 | `0x60d1ae` | **INDIRECT** | `(ram, 0x8d243c, 4)` | `(ram, 0x8d243c, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 163 | `0x60d1b0` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 164 | `0x60d1b0` | **INDIRECT** | `(ram, 0x8d243c, 4)` | `(ram, 0x8d243c, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 165 | `0x60d1b3` | **MULTIEQUAL** | `(ram, 0x8d243c, 4)` | `(ram, 0x8d243c, 4), (ram, 0x8d243c, 4), (ram, 0x8d243c, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 166 | `0x60d1b6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 167 | `0x60d1b6` | **COPY** | `(ram, 0x8d243c, 4)` | `(ram, 0x8d243c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_DIV** | Floating-point division |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |