# P-code Listing: `FUN_0057b480`

> **Function:** `FUN_0057b480` | **Entry:** `0x57b480` | **Total ops:** 304

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0057e4d0` | `0x57e4d0` | — | [method.md](../FUN_0057e4d0_0x57e4d0/method.md) | No |
| `thunk_FUN_004022f1` | `0x573e70` | — | [method.md](../thunk_FUN_004022f1_0x573e70/method.md) | No |
| `FUN_00506ea0` | `0x506ea0` | — | [method.md](../FUN_00506ea0_0x506ea0/method.md) | No |
| `FUN_00576fe0` | `0x576fe0` | — | [method.md](../FUN_00576fe0_0x576fe0/method.md) | No |
| `FUN_00573440` | `0x573440` | — | [method.md](../FUN_00573440_0x573440/method.md) | No |
| `FUN_00573680` | `0x573680` | — | [method.md](../FUN_00573680_0x573680/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| byte | byte | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x57b483` | **INT_ADD** | `(unique, 0x100001f3, 4)` | `(register, 0x4, 4), (const, 0x15d, 4)` | Integer addition |
| 1 | `0x57b483` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x57b483` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2b, 1)` | Integer equality comparison (==) |
| 3 | `0x57b483` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x57b48a` | **CBRANCH** | `` | `(ram, 0x57b74a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x57b490` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x57e4d0, 8)` | Direct function call |
| 6 | `0x57b490` | **INDIRECT** | `(stack, 0x10, 1)` | `(stack, 0x10, 1), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x57b490` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x57b495` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x57b497` | **CBRANCH** | `` | `(ram, 0x57b74a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x57b4a1` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x573e70, 8)` | Direct function call |
| 11 | `0x57b4a1` | **INDIRECT** | `(stack, 0x10, 1)` | `(stack, 0x10, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x57b4a1` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x57b4aa` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1, 1), (register, 0x0, 1)` | Unsigned integer less-than (<) |
| 14 | `0x57b4aa` | **CBRANCH** | `` | `(ram, 0x57b542, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x57b4b4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x57b4b6` | **CBRANCH** | `` | `(ram, 0x57b542, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x57b4bc` | **INT_ADD** | `(unique, 0x100001f7, 4)` | `(register, 0x4, 4), (const, 0x15d, 4)` | Integer addition |
| 18 | `0x57b4bc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 19 | `0x57b4bc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5, 1)` | Integer inequality comparison (!=) |
| 20 | `0x57b4bc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x57b4c3` | **CBRANCH** | `` | `(ram, 0x57b4d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x57b4d3` | **CALL** | `` | `(ram, 0x506ea0, 8), (const, 0x3, 4), (const, 0x0, 4), (co...` | Direct function call |
| 23 | `0x57b4d3` | **INDIRECT** | `(stack, 0x10, 1)` | `(stack, 0x10, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x57b4d3` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x57b4d8` | **INT_ADD** | `(unique, 0x100001fb, 4)` | `(register, 0x4, 4), (const, 0x15d, 4)` | Integer addition |
| 26 | `0x57b4d8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 27 | `0x57b4d8` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 28 | `0x57b4d8` | **MULTIEQUAL** | `(stack, 0x10, 1)` | `(stack, 0x10, 1), (stack, 0x10, 1)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x57b4d8` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x57b4d8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x57b4df` | **INT_ADD** | `(unique, 0x100001ff, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 32 | `0x57b4df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x57b4df` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x57b4e2` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xe2, 4)` | Integer multiplication |
| | | | | | |
| 35 | `0x57b4e8` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 36 | `0x57b4ec` | **INT_ADD** | `(unique, 0x10000203, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 37 | `0x57b4ec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 38 | `0x57b4ec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000203, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x57b4ef` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x12, 4)` | Integer multiplication |
| 40 | `0x57b4ef` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000178, 4), (unique, 0x100001ac, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 41 | `0x57b4ef` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 42 | `0x57b4ef` | **INT_EQUAL** | `(unique, 0x100001e0, 1)` | `(unique, 0x17000, 1), (const, 0x14, 1)` | Integer equality comparison (==) |
| 43 | `0x57b4ef` | **PTRSUB** | `(unique, 0x10000178, 4)` | `(const, 0x0, 4), (const, 0x8ce012, 4)` | Pointer subtraction or struct field offset access |
| 44 | `0x57b4ef` | **INT_ADD** | `(unique, 0x100001ac, 4)` | `(unique, 0x7b00, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 45 | `0x57b4f6` | **CBRANCH** | `` | `(ram, 0x57b51f, 1), (unique, 0x100001e0, 1)` | Conditional branch based on boolean condition |
| 46 | `0x57b4f6` | **MULTIEQUAL** | `(unique, 0x100001dc, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x57b4f6` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 48 | `0x57b500` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x100001dc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 49 | `0x57b501` | **INT_ADD** | `(unique, 0x10000207, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 50 | `0x57b501` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 51 | `0x57b501` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000207, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x57b504` | **INT_ADD** | `(unique, 0x1000020b, 4)` | `(register, 0x4, 4), (const, 0x15d, 4)` | Integer addition |
| 53 | `0x57b504` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 54 | `0x57b504` | **INT_SEXT** | `(register, 0x1c, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 55 | `0x57b504` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000020b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x57b50b` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xe2, 4)` | Integer multiplication |
| | | | | | |
| 57 | `0x57b516` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x12, 4)` | Integer multiplication |
| 58 | `0x57b516` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x1000017c, 4), (unique, 0x100001b0, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 59 | `0x57b516` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 60 | `0x57b516` | **PTRSUB** | `(unique, 0x1000017c, 4)` | `(const, 0x0, 4), (const, 0x8ce012, 4)` | Pointer subtraction or struct field offset access |
| 61 | `0x57b516` | **INT_ADD** | `(unique, 0x100001b0, 4)` | `(unique, 0x7b00, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 62 | `0x57b522` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0xb, 4), (unique, 0x100001dc, 4)` | Signed integer less-than (<) |
| 63 | `0x57b522` | **CBRANCH** | `` | `(ram, 0x57b532, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x57b527` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x100001dc, 4), (const, 0x12, 4)` | Integer multiplication |
| 65 | `0x57b527` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000180, 4), (unique, 0x100001b4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 66 | `0x57b527` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 67 | `0x57b527` | **PTRSUB** | `(unique, 0x10000180, 4)` | `(const, 0x0, 4), (const, 0x8ce012, 4)` | Pointer subtraction or struct field offset access |
| 68 | `0x57b527` | **INT_ADD** | `(unique, 0x100001b4, 4)` | `(unique, 0x7b00, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 69 | `0x57b52e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 70 | `0x57b530` | **CBRANCH** | `` | `(ram, 0x57b542, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x57b532` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000184, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 72 | `0x57b532` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 73 | `0x57b532` | **PTRSUB** | `(unique, 0x10000184, 4)` | `(const, 0x0, 4), (const, 0x8ce012, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 74 | `0x57b53a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 75 | `0x57b53c` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 76 | `0x57b53f` | **INT_ADD** | `(unique, 0x1000020f, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 77 | `0x57b53f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 78 | `0x57b53f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x57b542` | **MULTIEQUAL** | `(stack, 0x10, 1)` | `(stack, 0x10, 1), (stack, 0x10, 1), (stack, 0x10, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x57b542` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 81 | `0x57b544` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x573e70, 8)` | Direct function call |
| 82 | `0x57b544` | **INDIRECT** | `(stack, 0x10, 1)` | `(stack, 0x10, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x57b544` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 84 | `0x57b54b` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1, 1), (register, 0x0, 1)` | Unsigned integer less-than (<) |
| 85 | `0x57b54b` | **CBRANCH** | `` | `(ram, 0x57b62f, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x57b555` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 87 | `0x57b557` | **CBRANCH** | `` | `(ram, 0x57b62f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x57b55d` | **INT_ADD** | `(unique, 0x10000213, 4)` | `(register, 0x4, 4), (const, 0x15d, 4)` | Integer addition |
| 89 | `0x57b55d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 90 | `0x57b55d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5, 1)` | Integer inequality comparison (!=) |
| 91 | `0x57b55d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000213, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x57b564` | **CBRANCH** | `` | `(ram, 0x57b579, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x57b574` | **CALL** | `` | `(ram, 0x506ea0, 8), (const, 0x3, 4), (const, 0x0, 4), (co...` | Direct function call |
| 94 | `0x57b574` | **INDIRECT** | `(stack, 0x10, 1)` | `(stack, 0x10, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x57b574` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 96 | `0x57b579` | **INT_ADD** | `(unique, 0x10000217, 4)` | `(register, 0x4, 4), (const, 0x15d, 4)` | Integer addition |
| 97 | `0x57b579` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 98 | `0x57b579` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 99 | `0x57b579` | **MULTIEQUAL** | `(stack, 0x10, 1)` | `(stack, 0x10, 1), (stack, 0x10, 1)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x57b579` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x57b579` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000217, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x57b580` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xe2, 4)` | Integer multiplication |
| | | | | | |
| 103 | `0x57b586` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000188, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 104 | `0x57b586` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 105 | `0x57b586` | **PTRSUB** | `(unique, 0x10000188, 4)` | `(const, 0x0, 4), (const, 0x8ce012, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 106 | `0x57b58e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 107 | `0x57b590` | **INT_ADD** | `(unique, 0x1000021b, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 108 | `0x57b590` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x57b590` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x57b593` | **INT_ZEXT** | `(register, 0x8, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 111 | `0x57b598` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x1000021f, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 112 | `0x57b598` | **CBRANCH** | `` | `(ram, 0x57b5d1, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 113 | `0x57b598` | **CAST** | `(unique, 0x1000021f, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x57b59a` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 115 | `0x57b59e` | **INT_ADD** | `(unique, 0x1000023b, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 116 | `0x57b59e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 117 | `0x57b59e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x57b5a1` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x12, 4)` | Integer multiplication |
| 119 | `0x57b5a1` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x1000018c, 4), (unique, 0x100001b8, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 120 | `0x57b5a1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 121 | `0x57b5a1` | **INT_EQUAL** | `(unique, 0x100001e7, 1)` | `(unique, 0x17000, 1), (const, 0x14, 1)` | Integer equality comparison (==) |
| 122 | `0x57b5a1` | **PTRSUB** | `(unique, 0x1000018c, 4)` | `(const, 0x0, 4), (const, 0x8ce012, 4)` | Pointer subtraction or struct field offset access |
| 123 | `0x57b5a1` | **INT_ADD** | `(unique, 0x100001b8, 4)` | `(unique, 0x7b00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 124 | `0x57b5a8` | **CBRANCH** | `` | `(ram, 0x57b62f, 1), (unique, 0x100001e7, 1)` | Conditional branch based on boolean condition |
| 125 | `0x57b5a8` | **MULTIEQUAL** | `(unique, 0x100001e3, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x57b5a8` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 127 | `0x57b5b0` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x100001e3, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 128 | `0x57b5b1` | **INT_ADD** | `(unique, 0x1000023f, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 129 | `0x57b5b1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 130 | `0x57b5b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x57b5b4` | **INT_ADD** | `(unique, 0x10000243, 4)` | `(register, 0x4, 4), (const, 0x15d, 4)` | Integer addition |
| 132 | `0x57b5b4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 133 | `0x57b5b4` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 134 | `0x57b5b4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000243, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x57b5bb` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xe2, 4)` | Integer multiplication |
| | | | | | |
| 136 | `0x57b5c6` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x12, 4)` | Integer multiplication |
| 137 | `0x57b5c6` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000190, 4), (unique, 0x100001bc, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 138 | `0x57b5c6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 139 | `0x57b5c6` | **PTRSUB** | `(unique, 0x10000190, 4)` | `(const, 0x0, 4), (const, 0x8ce012, 4)` | Pointer subtraction or struct field offset access |
| 140 | `0x57b5c6` | **INT_ADD** | `(unique, 0x100001bc, 4)` | `(unique, 0x7b00, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 141 | `0x57b5d8` | **INT_SLESS** | `(unique, 0x100001e1, 1)` | `(unique, 0x100001e8, 4), (const, 0xb, 4)` | Signed integer less-than (<) |
| 142 | `0x57b5d8` | **CBRANCH** | `` | `(ram, 0x57b5f8, 1), (unique, 0x100001e1, 1)` | Conditional branch based on boolean condition |
| 143 | `0x57b5d8` | **MULTIEQUAL** | `(unique, 0x100001e8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 144 | `0x57b5e0` | **INT_ADD** | `(unique, 0x10000223, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 145 | `0x57b5e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 146 | `0x57b5e0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000223, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x57b5e6` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x17200, 4), (const, 0x12, 4)` | Integer multiplication |
| 148 | `0x57b5e6` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100001a4, 4), (unique, 0x100001c0, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 149 | `0x57b5e6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 150 | `0x57b5e6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 151 | `0x57b5e6` | **PTRSUB** | `(unique, 0x100001a4, 4)` | `(const, 0x0, 4), (const, 0x8ce024, 4)` | Pointer subtraction or struct field offset access |
| 152 | `0x57b5e6` | **INT_ADD** | `(unique, 0x100001c0, 4)` | `(unique, 0x7b00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 153 | `0x57b5ee` | **CBRANCH** | `` | `(ram, 0x57b5f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 154 | `0x57b5f0` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 155 | `0x57b5f3` | **INT_ADD** | `(unique, 0x10000227, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 156 | `0x57b5f3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 157 | `0x57b5f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000227, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x57b5f8` | **INT_ADD** | `(unique, 0x1000022b, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 159 | `0x57b5f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 160 | `0x57b5f8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x57b5fe` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x17200, 4), (const, 0x12, 4)` | Integer multiplication |
| 162 | `0x57b5fe` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000194, 4), (unique, 0x100001c4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 163 | `0x57b5fe` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 164 | `0x57b5fe` | **INT_EQUAL** | `(unique, 0x100001e2, 1)` | `(unique, 0x17000, 1), (const, 0x14, 1)` | Integer equality comparison (==) |
| 165 | `0x57b5fe` | **PTRSUB** | `(unique, 0x10000194, 4)` | `(const, 0x0, 4), (const, 0x8ce012, 4)` | Pointer subtraction or struct field offset access |
| 166 | `0x57b5fe` | **INT_ADD** | `(unique, 0x100001c4, 4)` | `(unique, 0x7b00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 167 | `0x57b605` | **CBRANCH** | `` | `(ram, 0x57b62f, 1), (unique, 0x100001e2, 1)` | Conditional branch based on boolean condition |
| 168 | `0x57b605` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 169 | `0x57b610` | **INT_ADD** | `(unique, 0x1000022f, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 170 | `0x57b610` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 171 | `0x57b610` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xffffffff, 4)` | Integer addition |
| 172 | `0x57b610` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 173 | `0x57b610` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x57b613` | **INT_ADD** | `(unique, 0x10000233, 4)` | `(register, 0x4, 4), (const, 0x15d, 4)` | Integer addition |
| 175 | `0x57b613` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 176 | `0x57b613` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 177 | `0x57b613` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000233, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x57b61a` | **INT_ADD** | `(unique, 0x10000237, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 179 | `0x57b61a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 180 | `0x57b61a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000237, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x57b61d` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xe2, 4)` | Integer multiplication |
| | | | | | |
| 182 | `0x57b626` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x17200, 4), (const, 0x12, 4)` | Integer multiplication |
| 183 | `0x57b626` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000198, 4), (unique, 0x100001c8, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 184 | `0x57b626` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 185 | `0x57b626` | **PTRSUB** | `(unique, 0x10000198, 4)` | `(const, 0x0, 4), (const, 0x8ce012, 4)` | Pointer subtraction or struct field offset access |
| 186 | `0x57b626` | **INT_ADD** | `(unique, 0x100001c8, 4)` | `(unique, 0x7b00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 187 | `0x57b62f` | **MULTIEQUAL** | `(stack, 0x10, 1)` | `(stack, 0x10, 1), (stack, 0x10, 1), (stack, 0x10, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x57b62f` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 189 | `0x57b633` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 190 | `0x57b633` | **SUBPIECE** | `(register, 0x0, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 191 | `0x57b635` | **CBRANCH** | `` | `(ram, 0x57b6d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 192 | `0x57b63b` | **INT_ADD** | `(unique, 0x10000247, 4)` | `(register, 0x4, 4), (const, 0x15d, 4)` | Integer addition |
| 193 | `0x57b63b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 194 | `0x57b63b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x26, 1)` | Integer equality comparison (==) |
| 195 | `0x57b63b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000247, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x57b642` | **CBRANCH** | `` | `(ram, 0x57b665, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 197 | `0x57b644` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| | | | | | |
| 198 | `0x57b647` | **INT_ADD** | `(unique, 0x1000024b, 4)` | `(register, 0x4, 4), (const, 0x1b09, 4)` | Integer addition |
| 199 | `0x57b647` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 200 | `0x57b647` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000024b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 201 | `0x57b64e` | **INT_ADD** | `(unique, 0x1000024f, 4)` | `(register, 0x4, 4), (const, 0x1b08, 4)` | Integer addition |
| 202 | `0x57b64e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 203 | `0x57b64e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000024f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x57b655` | **INT_ADD** | `(unique, 0x10000253, 4)` | `(register, 0x4, 4), (const, 0xf0, 4)` | Integer addition |
| 205 | `0x57b655` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 206 | `0x57b655` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000253, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x57b65b` | **INT_ADD** | `(unique, 0x10000257, 4)` | `(register, 0x4, 4), (const, 0x1b00, 4)` | Integer addition |
| 208 | `0x57b65b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x10, 4)` | Store value to memory address |
| 209 | `0x57b65b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000257, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x57b666` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 211 | `0x57b66f` | **CALL** | `` | `(ram, 0x576fe0, 8), (const, 0x0, 4), (unique, 0x7600, 4),...` | Direct function call |
| 212 | `0x57b66f` | **INDIRECT** | `(stack, 0x10, 1)` | `(stack, 0x10, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x57b66f` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 214 | `0x57b678` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 215 | `0x57b67a` | **CBRANCH** | `` | `(ram, 0x57b6d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 216 | `0x57b67c` | **INT_ADD** | `(unique, 0x1000025b, 4)` | `(register, 0x4, 4), (const, 0xf4, 4)` | Integer addition |
| 217 | `0x57b67c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 218 | `0x57b67c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000025b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x57b682` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 220 | `0x57b684` | **CBRANCH** | `` | `(ram, 0x57b6c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 221 | `0x57b686` | **INT_ADD** | `(unique, 0x1000025f, 4)` | `(register, 0x4, 4), (const, 0x15d, 4)` | Integer addition |
| 222 | `0x57b686` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 223 | `0x57b686` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 224 | `0x57b686` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000025f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x57b68d` | **INT_ADD** | `(unique, 0x10000263, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 226 | `0x57b68d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 227 | `0x57b68d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000263, 4)` | Type cast without changing bit representation |
| | | | | | |
| 228 | `0x57b690` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xe2, 4)` | Integer multiplication |
| | | | | | |
| 229 | `0x57b699` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x17200, 4), (const, 0x12, 4)` | Integer multiplication |
| 230 | `0x57b699` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x1000019c, 4), (unique, 0x100001d0, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 231 | `0x57b699` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 232 | `0x57b699` | **PTRSUB** | `(unique, 0x1000019c, 4)` | `(const, 0x0, 4), (const, 0x8ce01b, 4)` | Pointer subtraction or struct field offset access |
| 233 | `0x57b699` | **INT_ADD** | `(unique, 0x100001d0, 4)` | `(unique, 0x7b00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 234 | `0x57b6a3` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000267, 1), (const, 0x1, 1)` | Signed integer less-than (<) |
| 235 | `0x57b6a3` | **CBRANCH** | `` | `(ram, 0x57b6c0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 236 | `0x57b6a3` | **CAST** | `(unique, 0x10000267, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 237 | `0x57b6a8` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x8, 1), (unique, 0x10000268, 1)` | Signed integer less-than (<) |
| 238 | `0x57b6a8` | **CBRANCH** | `` | `(ram, 0x57b6c0, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 239 | `0x57b6a8` | **CAST** | `(unique, 0x10000268, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 240 | `0x57b6aa` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 241 | `0x57b6aa` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001a8, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 242 | `0x57b6aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000269, 4)` | Load value from memory address |
| 243 | `0x57b6aa` | **PTRSUB** | `(unique, 0x100001a8, 4)` | `(const, 0x0, 4), (const, 0xc16eb8, 4)` | Pointer subtraction or struct field offset access |
| 244 | `0x57b6aa` | **CAST** | `(unique, 0x10000269, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 245 | `0x57b6b1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 246 | `0x57b6b3` | **CBRANCH** | `` | `(ram, 0x57b6c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 247 | `0x57b6bc` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 248 | `0x57b6be` | **BRANCH** | `` | `(ram, 0x57b6c9, 1)` | Unconditional jump to target address |
| | | | | | |
| 249 | `0x57b6c7` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 250 | `0x57b6c9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 251 | `0x57b6ce` | **CALL** | `` | `(ram, 0x506ea0, 8), (stack, 0xffffffffffffffe8, 4), (cons...` | Direct function call |
| 252 | `0x57b6ce` | **INDIRECT** | `(stack, 0x10, 1)` | `(stack, 0x10, 1), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x57b6ce` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 254 | `0x57b6d3` | **MULTIEQUAL** | `(stack, 0x10, 1)` | `(stack, 0x10, 1), (stack, 0x10, 1), (stack, 0x10, 1)` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x57b6d3` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x57b6d3` | **COPY** | `(unique, 0x100001ef, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 257 | `0x57b6d7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 258 | `0x57b6d7` | **SUBPIECE** | `(register, 0xc, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 259 | `0x57b6d9` | **CBRANCH** | `` | `(ram, 0x57b70f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 260 | `0x57b6db` | **INT_ADD** | `(unique, 0x1000026d, 4)` | `(register, 0x4, 4), (const, 0x15d, 4)` | Integer addition |
| 261 | `0x57b6db` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 262 | `0x57b6db` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 263 | `0x57b6db` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000026d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 264 | `0x57b6e2` | **INT_ADD** | `(unique, 0x10000271, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 265 | `0x57b6e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 266 | `0x57b6e2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000271, 4)` | Type cast without changing bit representation |
| | | | | | |
| 267 | `0x57b6e5` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xe2, 4)` | Integer multiplication |
| | | | | | |
| 268 | `0x57b6ee` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x17200, 4), (const, 0x12, 4)` | Integer multiplication |
| 269 | `0x57b6ee` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100001a0, 4), (unique, 0x100001d4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 270 | `0x57b6ee` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 271 | `0x57b6ee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xc, 1)` | Integer equality comparison (==) |
| 272 | `0x57b6ee` | **PTRSUB** | `(unique, 0x100001a0, 4)` | `(const, 0x0, 4), (const, 0x8ce01b, 4)` | Pointer subtraction or struct field offset access |
| 273 | `0x57b6ee` | **INT_ADD** | `(unique, 0x100001d4, 4)` | `(unique, 0x7b00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 274 | `0x57b6f6` | **CBRANCH** | `` | `(ram, 0x57b70f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 275 | `0x57b6fa` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 276 | `0x57b702` | **CALL** | `` | `(ram, 0x576fe0, 8), (stack, 0x14, 4), (unique, 0x7600, 4)...` | Direct function call |
| 277 | `0x57b702` | **INDIRECT** | `(stack, 0x10, 1)` | `(stack, 0x10, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x57b702` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 279 | `0x57b70a` | **CALL** | `` | `(ram, 0x573440, 8), (unique, 0x100001ef, 4)` | Direct function call |
| 280 | `0x57b70a` | **INDIRECT** | `(stack, 0x10, 1)` | `(stack, 0x10, 1), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x57b70a` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 282 | `0x57b70f` | **MULTIEQUAL** | `(stack, 0x10, 1)` | `(stack, 0x10, 1), (stack, 0x10, 1), (stack, 0x10, 1)` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x57b70f` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 284 | `0x57b713` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 285 | `0x57b717` | **CBRANCH** | `` | `(ram, 0x57b74a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 286 | `0x57b719` | **INT_ADD** | `(unique, 0x10000275, 4)` | `(register, 0x4, 4), (const, 0x1ae9, 4)` | Integer addition |
| 287 | `0x57b719` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 288 | `0x57b719` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000275, 4)` | Type cast without changing bit representation |
| | | | | | |
| 289 | `0x57b71f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 290 | `0x57b72d` | **CBRANCH** | `` | `(ram, 0x57b743, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 291 | `0x57b731` | **CALL** | `` | `(ram, 0x506ea0, 8), (const, 0x2, 4), (const, 0x0, 4), (co...` | Direct function call |
| 292 | `0x57b731` | **INDIRECT** | `(stack, 0x10, 1)` | `(stack, 0x10, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x57b731` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 294 | `0x57b73a` | **CALL** | `` | `(ram, 0x573680, 8), (const, 0xfffffffe, 4)` | Direct function call |
| 295 | `0x57b73a` | **INDIRECT** | `(stack, 0x10, 1)` | `(stack, 0x10, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x57b73a` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 297 | `0x57b740` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 298 | `0x57b745` | **CALL** | `` | `(ram, 0x506ea0, 8), (const, 0x4, 4), (const, 0x0, 4), (co...` | Direct function call |
| 299 | `0x57b745` | **INDIRECT** | `(stack, 0x10, 1)` | `(stack, 0x10, 1), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x57b745` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 301 | `0x57b74b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 302 | `0x57b74b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 303 | `0x57b74b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |