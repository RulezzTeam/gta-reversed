# P-code Listing: `FUN_0049bf70`

> **Function:** `FUN_0049bf70` | **Entry:** `0x49bf70` | **Total ops:** 359

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0049ad50` | `0x49ad50` | — | [method.md](../FUN_0049ad50_0x49ad50/method.md) | No |
| `FUN_0049be70` | `0x49be70` | — | [method.md](../FUN_0049be70_0x49be70/method.md) | No |
| `FUN_0055d090` | `0x55d090` | — | [method.md](../FUN_0055d090_0x55d090/method.md) | No |
| `FUN_0049b0e0` | `0x49b0e0` | — | [method.md](../FUN_0049b0e0_0x49b0e0/method.md) | No |
| `thunk_FUN_0156e330` | `0x49ab10` | — | [method.md](../thunk_FUN_0156e330_0x49ab10/method.md) | No |
| `thunk_FUN_0156b6f0` | `0x49bef0` | — | [method.md](../thunk_FUN_0156b6f0_0x49bef0/method.md) | No |
| `FUN_005a8050` | `0x5a8050` | — | [method.md](../FUN_005a8050_0x5a8050/method.md) | No |
| `FUN_005a7ea0` | `0x5a7ea0` | — | [method.md](../FUN_005a7ea0_0x5a7ea0/method.md) | No |
| `FUN_0056e230` | `0x56e230` | — | [method.md](../FUN_0056e230_0x56e230/method.md) | No |
| `FUN_005625a0` | `0x5625a0` | — | [method.md](../FUN_005625a0_0x5625a0/method.md) | No |
| `FUN_005e6080` | `0x5e6080` | — | [method.md](../FUN_005e6080_0x5e6080/method.md) | No |
| `FUN_005df200` | `0x5df200` | — | [method.md](../FUN_005df200_0x5df200/method.md) | No |
| `FUN_005e61f0` | `0x5e61f0` | — | [method.md](../FUN_005e61f0_0x5e61f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |
| undefined4 * | undefined4 | — |
| uint | uint | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49bf7c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x49bf81` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xa9a7cc, 4)` | Signed integer less-than (<) |
| 2 | `0x49bf81` | **CBRANCH** | `` | `(ram, 0x49bfa4, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x49bf83` | **PTRSUB** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0xa986f0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x49bf88` | **BRANCH** | `` | `(ram, 0x49bf90, 1)` | Unconditional jump to target address |
| | | | | | |
| 5 | `0x49bf90` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x49bf90` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x49bf94` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 8 | `0x49bf94` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x49bf96` | **CBRANCH** | `` | `(ram, 0x49c079, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x49bf9c` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 11 | `0x49bf9d` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x49bfa2` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (ram, 0xa9a7cc, 4)` | Signed integer less-than (<) |
| 13 | `0x49bfa2` | **CBRANCH** | `` | `(ram, 0x49bf90, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x49bfa4` | **COPY** | `(register, 0xc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x49bfa7` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x49bfaa` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x49bfaf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 18 | `0x49bfaf` | **PTRSUB** | `(unique, 0x10000230, 4)` | `(const, 0x0, 4), (const, 0xa986f0, 4)` | Pointer subtraction or struct field offset access |
| 19 | `0x49bfaf` | **INT_MULT** | `(unique, 0x1000026c, 4)` | `(register, 0xc, 4), (const, 0x6, 4)` | Integer multiplication |
| 20 | `0x49bfaf` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000230, 4), (unique, 0x1000026c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x49bfb5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 22 | `0x49bfb5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 23 | `0x49bfb5` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x49bfb5` | **PTRSUB** | `(unique, 0x1000022c, 4)` | `(const, 0x0, 4), (const, 0xa97d90, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x49bfb5` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000022c, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x49bfbc` | **CBRANCH** | `` | `(ram, 0x49bfca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x49bfbe` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 28 | `0x49bfc5` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (const, 0x230, 4)` | Signed integer less-than (<) |
| 29 | `0x49bfc5` | **CBRANCH** | `` | `(ram, 0x49bfb5, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x49bfc7` | **COPY** | `(register, 0x18, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x49bfca` | **INT_ZEXT** | `(register, 0x14, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| 32 | `0x49bfca` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 33 | `0x49bfd7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 34 | `0x49bfd7` | **PTRSUB** | `(unique, 0x10000258, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| 35 | `0x49bfd7` | **INT_MULT** | `(unique, 0x10000278, 4)` | `(register, 0x14, 4), (const, 0x64, 4)` | Integer multiplication |
| 36 | `0x49bfd7` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000258, 4), (unique, 0x10000278, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x49bfdd` | **INT_ADD** | `(unique, 0x100002f9, 4)` | `(unique, 0x17200, 4), (const, 0x480, 4)` | Integer addition |
| 38 | `0x49bfdd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 39 | `0x49bfdd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x49bfe3` | **INT_ADD** | `(unique, 0x100002fd, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 41 | `0x49bfe3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x49bfe3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x49bfeb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xa97298, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 44 | `0x49bff1` | **CBRANCH** | `` | `(ram, 0x49bffb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x49bff3` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0xa9a810, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 46 | `0x49bffb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x49c000` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x49ad50, 8), (stack, 0x4, 4)` | Direct function call |
| 48 | `0x49c000` | **INDIRECT** | `(ram, 0xa97298, 1)` | `(ram, 0xa97298, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x49c000` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x49c000` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x49c000` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x49c005` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 53 | `0x49c005` | **PTRSUB** | `(unique, 0x1000025c, 4)` | `(const, 0x0, 4), (const, 0xb7ce50, 4)` | Pointer subtraction or struct field offset access |
| 54 | `0x49c005` | **INT_MULT** | `(unique, 0x10000280, 4)` | `(register, 0x14, 4), (const, 0x64, 4)` | Integer multiplication |
| 55 | `0x49c005` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000025c, 4), (unique, 0x10000280, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x49c00b` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 57 | `0x49c011` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 58 | `0x49c011` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000220, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 59 | `0x49c011` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 60 | `0x49c011` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 61 | `0x49c011` | **PTRSUB** | `(unique, 0x10000220, 4)` | `(const, 0x0, 4), (const, 0xa974d1, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 62 | `0x49c019` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 63 | `0x49c019` | **INDIRECT** | `(ram, 0xa97298, 1)` | `(ram, 0xa97298, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x49c019` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x49c019` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x49c019` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x49c019` | **PTRSUB** | `(unique, 0x10000260, 4)` | `(const, 0x0, 4), (const, 0xb7ce50, 4)` | Pointer subtraction or struct field offset access |
| 68 | `0x49c019` | **INT_MULT** | `(unique, 0x10000288, 4)` | `(register, 0x14, 4), (const, 0x64, 4)` | Integer multiplication |
| 69 | `0x49c019` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000260, 4), (unique, 0x10000288, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x49c01f` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 71 | `0x49c01f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000021c, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 72 | `0x49c01f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 73 | `0x49c01f` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x10000301, 1)` | Sign-extend integer to a larger bit-width |
| 74 | `0x49c01f` | **PTRSUB** | `(unique, 0x1000021c, 4)` | `(const, 0x0, 4), (const, 0xa974d0, 4)` | Pointer subtraction or struct field offset access |
| 75 | `0x49c01f` | **CAST** | `(unique, 0x10000301, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x49c029` | **CALL** | `` | `(ram, 0x49be70, 8), (register, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 77 | `0x49c029` | **INDIRECT** | `(ram, 0xa97298, 1)` | `(ram, 0xa97298, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x49c029` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x49c029` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x49c029` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 81 | `0x49c02e` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 82 | `0x49c02e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000228, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 83 | `0x49c02e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 84 | `0x49c02e` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x10000302, 1)` | Sign-extend integer to a larger bit-width |
| 85 | `0x49c02e` | **PTRSUB** | `(unique, 0x10000228, 4)` | `(const, 0x0, 4), (const, 0xa974d3, 4)` | Pointer subtraction or struct field offset access |
| 86 | `0x49c02e` | **CAST** | `(unique, 0x10000302, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x49c036` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 88 | `0x49c036` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000224, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 89 | `0x49c036` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 90 | `0x49c036` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x10000303, 1)` | Sign-extend integer to a larger bit-width |
| 91 | `0x49c036` | **PTRSUB** | `(unique, 0x10000224, 4)` | `(const, 0x0, 4), (const, 0xa974d2, 4)` | Pointer subtraction or struct field offset access |
| 92 | `0x49c036` | **CAST** | `(unique, 0x10000303, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x49c040` | **CALL** | `` | `(ram, 0x49be70, 8), (register, 0x0, 4), (register, 0x8, 4)` | Direct function call |
| 94 | `0x49c040` | **INDIRECT** | `(ram, 0xa97298, 1)` | `(ram, 0xa97298, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x49c040` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x49c040` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x49c040` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 98 | `0x49c045` | **INT2FLOAT** | `(unique, 0x100000db, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 99 | `0x49c054` | **CALL** | `` | `(ram, 0x55d090, 8), (const, 0x3e, 4), (unique, 0x100000db...` | Direct function call |
| 100 | `0x49c054` | **INDIRECT** | `(ram, 0xa97298, 1)` | `(ram, 0xa97298, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x49c054` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x49c054` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x49c054` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x49c054` | **COPY** | `(unique, 0x100002f5, 4)` | `(ram, 0xa9a7c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x49c065` | **INT_ADD** | `(unique, 0x10000308, 4)` | `(unique, 0x10000304, 4), (register, 0x18, 4)` | Integer addition |
| 106 | `0x49c065` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 107 | `0x49c065` | **INDIRECT** | `(ram, 0xa97298, 1)` | `(ram, 0xa97298, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x49c065` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x49c065` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x49c065` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x49c065` | **PTRSUB** | `(unique, 0x10000218, 4)` | `(const, 0x0, 4), (const, 0xa972a0, 4)` | Pointer subtraction or struct field offset access |
| 112 | `0x49c065` | **CAST** | `(unique, 0x10000304, 4)` | `(unique, 0x10000218, 4)` | Type cast without changing bit representation |
| 113 | `0x49c065` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000308, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x49c072` | **BRANCHIND** | `` | `(unique, 0x100002f5, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 115 | `0x49c083` | **CALL** | `` | `(ram, 0x55d090, 8), (const, 0x37, 4), (unique, 0x100000db...` | Direct function call |
| 116 | `0x49c083` | **INDIRECT** | `(ram, 0xa97298, 1)` | `(ram, 0xa97298, 1), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x49c083` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x49c083` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x49c083` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 120 | `0x49c08f` | **CALL** | `` | `(ram, 0x49b0e0, 8)` | Direct function call |
| 121 | `0x49c08f` | **INDIRECT** | `(ram, 0xa97298, 1)` | `(ram, 0xa97298, 1), (const, 0x431, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x49c08f` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x49c08f` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x49c08f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x431, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 125 | `0x49c09b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 126 | `0x49c09b` | **COPY** | `(ram, 0xa97298, 1)` | `(ram, 0xa97298, 1)` | Direct copy/assignment of a value |
| 127 | `0x49c09b` | **COPY** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4)` | Direct copy/assignment of a value |
| 128 | `0x49c09b` | **COPY** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4)` | Direct copy/assignment of a value |
| 129 | `0x49c09b` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x49c09f` | **CALL** | `` | `(ram, 0x55d090, 8), (const, 0x37, 4), (unique, 0x100000db...` | Direct function call |
| 131 | `0x49c09f` | **INDIRECT** | `(ram, 0xa97298, 1)` | `(ram, 0xa97298, 1), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x49c09f` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x49c09f` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x49c09f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 135 | `0x49c0ae` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 136 | `0x49c0ae` | **COPY** | `(ram, 0xa97298, 1)` | `(ram, 0xa97298, 1)` | Direct copy/assignment of a value |
| 137 | `0x49c0ae` | **COPY** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4)` | Direct copy/assignment of a value |
| 138 | `0x49c0ae` | **COPY** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4)` | Direct copy/assignment of a value |
| 139 | `0x49c0ae` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x49c0b2` | **CALL** | `` | `(ram, 0x55d090, 8), (const, 0xe, 4), (unique, 0x100000db, 4)` | Direct function call |
| 141 | `0x49c0b2` | **INDIRECT** | `(ram, 0xa97298, 1)` | `(ram, 0xa97298, 1), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x49c0b2` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x49c0b2` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x49c0b2` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 145 | `0x49c0b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 146 | `0x49c0b7` | **PTRSUB** | `(unique, 0x1000024c, 4)` | `(const, 0x0, 4), (const, 0xa986fc, 4)` | Pointer subtraction or struct field offset access |
| 147 | `0x49c0b7` | **INT_MULT** | `(unique, 0x10000290, 4)` | `(register, 0xc, 4), (const, 0x6, 4)` | Integer multiplication |
| 148 | `0x49c0b7` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000024c, 4), (unique, 0x10000290, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 149 | `0x49c0c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 150 | `0x49c0c1` | **INT_ADD** | `(unique, 0x100002e1, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer addition |
| 151 | `0x49c0c1` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x100002e1, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 152 | `0x49c0c8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 153 | `0x49c0ca` | **CBRANCH** | `` | `(ram, 0x49c0e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 154 | `0x49c0cf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x49ab10, 8), (unique, 0x17200, 4), (const, 0x0, 4)` | Direct function call |
| 155 | `0x49c0cf` | **INDIRECT** | `(ram, 0xa97298, 1)` | `(ram, 0xa97298, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x49c0cf` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x49c0cf` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x49c0cf` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 159 | `0x49c0d8` | **CALL** | `` | `(ram, 0x49bef0, 8), (register, 0x0, 4)` | Direct function call |
| 160 | `0x49c0d8` | **INDIRECT** | `(ram, 0xa97298, 1)` | `(ram, 0xa97298, 1), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x49c0d8` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x49c0d8` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x49c0d8` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 164 | `0x49c0e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 165 | `0x49c0e0` | **MULTIEQUAL** | `(ram, 0xa97298, 1)` | `(ram, 0xa97298, 1), (ram, 0xa97298, 1)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x49c0e0` | **MULTIEQUAL** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (ram, 0xa9a7c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x49c0e0` | **MULTIEQUAL** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (ram, 0xa9a7cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x49c0e0` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x49c0e0` | **PTRSUB** | `(unique, 0x10000250, 4)` | `(const, 0x0, 4), (const, 0xa986fc, 4)` | Pointer subtraction or struct field offset access |
| 170 | `0x49c0e0` | **INT_MULT** | `(unique, 0x10000298, 4)` | `(register, 0xc, 4), (const, 0x6, 4)` | Integer multiplication |
| 171 | `0x49c0e0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000250, 4), (unique, 0x10000298, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 172 | `0x49c0e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 173 | `0x49c0e6` | **PTRSUB** | `(unique, 0x10000240, 4)` | `(const, 0x0, 4), (const, 0xa986f8, 4)` | Pointer subtraction or struct field offset access |
| 174 | `0x49c0e6` | **INT_MULT** | `(unique, 0x100002a0, 4)` | `(register, 0xc, 4), (const, 0x6, 4)` | Integer multiplication |
| 175 | `0x49c0e6` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000240, 4), (unique, 0x100002a0, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 176 | `0x49c0fc` | **CALL** | `` | `(ram, 0x5a8050, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 177 | `0x49c0fc` | **INDIRECT** | `(ram, 0xa97298, 1)` | `(ram, 0xa97298, 1), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x49c0fc` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x49c0fc` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x49c0fc` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 181 | `0x49c101` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 182 | `0x49c101` | **PTRSUB** | `(unique, 0x10000254, 4)` | `(const, 0x0, 4), (const, 0xa986fc, 4)` | Pointer subtraction or struct field offset access |
| 183 | `0x49c101` | **INT_MULT** | `(unique, 0x100002a8, 4)` | `(register, 0xc, 4), (const, 0x6, 4)` | Integer multiplication |
| 184 | `0x49c101` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000254, 4), (unique, 0x100002a8, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 185 | `0x49c108` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5a7ea0, 8), (unique, 0x17200, 4)` | Direct function call |
| 186 | `0x49c108` | **INDIRECT** | `(ram, 0xa97298, 1)` | `(ram, 0xa97298, 1), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x49c108` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x49c108` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x49c108` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 190 | `0x49c110` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 191 | `0x49c112` | **CBRANCH** | `` | `(ram, 0x49c180, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 192 | `0x49c114` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 193 | `0x49c117` | **CBRANCH** | `` | `(ram, 0x49c180, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x49c119` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 195 | `0x49c11c` | **CBRANCH** | `` | `(ram, 0x49c180, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 196 | `0x49c11e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| | | | | | |
| 197 | `0x49c121` | **CBRANCH** | `` | `(ram, 0x49c180, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 198 | `0x49c123` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 199 | `0x49c126` | **CBRANCH** | `` | `(ram, 0x49c25d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 200 | `0x49c131` | **CALL** | `` | `(ram, 0x55d090, 8), (const, 0x1f, 4), (unique, 0x100000db...` | Direct function call |
| 201 | `0x49c131` | **INDIRECT** | `(ram, 0xa97298, 1)` | `(ram, 0xa97298, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x49c131` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x49c131` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x49c131` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 205 | `0x49c136` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 206 | `0x49c136` | **PTRSUB** | `(unique, 0x10000244, 4)` | `(const, 0x0, 4), (const, 0xa986fc, 4)` | Pointer subtraction or struct field offset access |
| 207 | `0x49c136` | **INT_MULT** | `(unique, 0x100002b0, 4)` | `(register, 0xc, 4), (const, 0x6, 4)` | Integer multiplication |
| 208 | `0x49c136` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000244, 4), (unique, 0x100002b0, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 209 | `0x49c140` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 210 | `0x49c140` | **INT_ADD** | `(unique, 0x100002ed, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer addition |
| 211 | `0x49c140` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x100002ed, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 212 | `0x49c147` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 213 | `0x49c149` | **CBRANCH** | `` | `(ram, 0x49c15f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 214 | `0x49c14e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x49ab10, 8), (unique, 0x17200, 4), (const, 0x0, 4)` | Direct function call |
| 215 | `0x49c14e` | **INDIRECT** | `(ram, 0xa97298, 1)` | `(ram, 0xa97298, 1), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x49c14e` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x49c14e` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x49c14e` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 219 | `0x49c157` | **CALL** | `` | `(ram, 0x49bef0, 8), (register, 0x0, 4)` | Direct function call |
| 220 | `0x49c157` | **INDIRECT** | `(ram, 0xa97298, 1)` | `(ram, 0xa97298, 1), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x49c157` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x49c157` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x49c157` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 224 | `0x49c15f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 225 | `0x49c15f` | **MULTIEQUAL** | `(ram, 0xa97298, 1)` | `(ram, 0xa97298, 1), (ram, 0xa97298, 1)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x49c15f` | **MULTIEQUAL** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (ram, 0xa9a7c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x49c15f` | **MULTIEQUAL** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (ram, 0xa9a7cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x49c15f` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x49c15f` | **PTRSUB** | `(unique, 0x10000248, 4)` | `(const, 0x0, 4), (const, 0xa986fc, 4)` | Pointer subtraction or struct field offset access |
| 230 | `0x49c15f` | **INT_MULT** | `(unique, 0x100002b8, 4)` | `(register, 0xc, 4), (const, 0x6, 4)` | Integer multiplication |
| 231 | `0x49c15f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000248, 4), (unique, 0x100002b8, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 232 | `0x49c165` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 233 | `0x49c165` | **PTRSUB** | `(unique, 0x1000023c, 4)` | `(const, 0x0, 4), (const, 0xa986f8, 4)` | Pointer subtraction or struct field offset access |
| 234 | `0x49c165` | **INT_MULT** | `(unique, 0x100002c0, 4)` | `(register, 0xc, 4), (const, 0x6, 4)` | Integer multiplication |
| 235 | `0x49c165` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000023c, 4), (unique, 0x100002c0, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 236 | `0x49c17b` | **CALL** | `` | `(ram, 0x5a8050, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 237 | `0x49c17b` | **INDIRECT** | `(ram, 0xa97298, 1)` | `(ram, 0xa97298, 1), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x49c17b` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x49c17b` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x49c17b` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 241 | `0x49c180` | **MULTIEQUAL** | `(ram, 0xa97298, 1)` | `(ram, 0xa97298, 1), (ram, 0xa97298, 1), (ram, 0xa97298, 1...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x49c180` | **MULTIEQUAL** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (ram, 0xa9a7c8, 4), (ram, 0xa9a7c8, 4...` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x49c180` | **MULTIEQUAL** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (ram, 0xa9a7cc, 4), (ram, 0xa9a7cc, 4...` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x49c180` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 245 | `0x49c182` | **CALL** | `` | `(ram, 0x56e230, 8), (const, 0xffffffff, 4)` | Direct function call |
| 246 | `0x49c182` | **INDIRECT** | `(ram, 0xa97298, 1)` | `(ram, 0xa97298, 1), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x49c182` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x49c182` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x49c182` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 250 | `0x49c193` | **CALL** | `` | `(ram, 0x5625a0, 8)` | Direct function call |
| 251 | `0x49c193` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 252 | `0x49c193` | **INDIRECT** | `(ram, 0xa97298, 1)` | `(ram, 0xa97298, 1), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x49c193` | **COPY** | `(ram, 0xa97298, 1)` | `(ram, 0xa97298, 1)` | Direct copy/assignment of a value |
| 254 | `0x49c193` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x49c193` | **COPY** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4)` | Direct copy/assignment of a value |
| 256 | `0x49c193` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x49c193` | **COPY** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4)` | Direct copy/assignment of a value |
| 258 | `0x49c193` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x49c193` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 260 | `0x49c19b` | **CALL** | `` | `(ram, 0x55d090, 8), (const, 0x1e, 4), (unique, 0x100000db...` | Direct function call |
| 261 | `0x49c19b` | **INDIRECT** | `(ram, 0xa97298, 1)` | `(ram, 0xa97298, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x49c19b` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x49c19b` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x49c19b` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 265 | `0x49c1a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 266 | `0x49c1a0` | **PTRSUB** | `(unique, 0x10000238, 4)` | `(const, 0x0, 4), (const, 0xa986f8, 4)` | Pointer subtraction or struct field offset access |
| 267 | `0x49c1a0` | **INT_MULT** | `(unique, 0x100002c8, 4)` | `(register, 0xc, 4), (const, 0x6, 4)` | Integer multiplication |
| 268 | `0x49c1a0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000238, 4), (unique, 0x100002c8, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 269 | `0x49c1ba` | **CALL** | `` | `(ram, 0x5a8050, 8), (stack, 0x4, 4), (const, 0x0, 4), (un...` | Direct function call |
| 270 | `0x49c1ba` | **INDIRECT** | `(ram, 0xa97298, 1)` | `(ram, 0xa97298, 1), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x49c1ba` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x49c1ba` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x49c1ba` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 274 | `0x49c1c6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 275 | `0x49c1c6` | **COPY** | `(ram, 0xa97298, 1)` | `(ram, 0xa97298, 1)` | Direct copy/assignment of a value |
| 276 | `0x49c1c6` | **COPY** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4)` | Direct copy/assignment of a value |
| 277 | `0x49c1c6` | **COPY** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4)` | Direct copy/assignment of a value |
| 278 | `0x49c1c6` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 279 | `0x49c1cf` | **CALL** | `` | `(ram, 0x5e6080, 8), (const, 0xe, 4), (const, 0x0, 4), (co...` | Direct function call |
| 280 | `0x49c1cf` | **INDIRECT** | `(ram, 0xa97298, 1)` | `(ram, 0xa97298, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x49c1cf` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x49c1cf` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x49c1cf` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 284 | `0x49c1db` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 285 | `0x49c1db` | **COPY** | `(ram, 0xa97298, 1)` | `(ram, 0xa97298, 1)` | Direct copy/assignment of a value |
| 286 | `0x49c1db` | **COPY** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4)` | Direct copy/assignment of a value |
| 287 | `0x49c1db` | **COPY** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4)` | Direct copy/assignment of a value |
| 288 | `0x49c1db` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 289 | `0x49c1e6` | **CALL** | `` | `(ram, 0x55d090, 8), (const, 0xc8, 4), (const, 0x3f800000, 4)` | Direct function call |
| 290 | `0x49c1e6` | **INDIRECT** | `(ram, 0xa97298, 1)` | `(ram, 0xa97298, 1), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x49c1e6` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x49c1e6` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x49c1e6` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 294 | `0x49c1ee` | **CALL** | `` | `(ram, 0x55d090, 8), (const, 0x14, 4), (unique, 0x100000db...` | Direct function call |
| 295 | `0x49c1ee` | **INDIRECT** | `(ram, 0xa97298, 1)` | `(ram, 0xa97298, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x49c1ee` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x49c1ee` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x49c1ee` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 299 | `0x49c1fd` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 300 | `0x49c1fd` | **COPY** | `(ram, 0xa97298, 1)` | `(ram, 0xa97298, 1)` | Direct copy/assignment of a value |
| 301 | `0x49c1fd` | **COPY** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4)` | Direct copy/assignment of a value |
| 302 | `0x49c1fd` | **COPY** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4)` | Direct copy/assignment of a value |
| 303 | `0x49c1fd` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 304 | `0x49c201` | **CALL** | `` | `(ram, 0x55d090, 8), (const, 0xd, 4), (unique, 0x100000db, 4)` | Direct function call |
| 305 | `0x49c201` | **INDIRECT** | `(ram, 0xa97298, 1)` | `(ram, 0xa97298, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x49c201` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x49c201` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x49c201` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 309 | `0x49c20d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x30, 4)` | Integer equality comparison (==) |
| | | | | | |
| 310 | `0x49c210` | **CBRANCH** | `` | `(ram, 0x49c23c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 311 | `0x49c212` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 312 | `0x49c219` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x190, 4)` | Integer multiplication |
| | | | | | |
| 313 | `0x49c21f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000264, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 314 | `0x49c21f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 315 | `0x49c21f` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x1000030c, 1)` | Zero-extend integer to a larger bit-width |
| 316 | `0x49c21f` | **PTRSUB** | `(unique, 0x10000264, 4)` | `(const, 0x0, 4), (const, 0xb7cee8, 4)` | Pointer subtraction or struct field offset access |
| 317 | `0x49c21f` | **CAST** | `(unique, 0x1000030c, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 318 | `0x49c22a` | **INT2FLOAT** | `(unique, 0x100001eb, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 319 | `0x49c22e` | **INT_ADD** | `(unique, 0x1000030d, 4)` | `(unique, 0x17200, 4), (const, 0x548, 4)` | Integer addition |
| 320 | `0x49c22e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 321 | `0x49c22e` | **INDIRECT** | `(ram, 0xa97298, 1)` | `(ram, 0xa97298, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x49c22e` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x49c22e` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x49c22e` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x49c22e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000030d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 326 | `0x49c23b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 327 | `0x49c23b` | **COPY** | `(ram, 0xa97298, 1)` | `(ram, 0xa97298, 1)` | Direct copy/assignment of a value |
| 328 | `0x49c23b` | **COPY** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4)` | Direct copy/assignment of a value |
| 329 | `0x49c23b` | **COPY** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4)` | Direct copy/assignment of a value |
| 330 | `0x49c23b` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 331 | `0x49c23c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 332 | `0x49c23c` | **PTRSUB** | `(unique, 0x10000234, 4)` | `(const, 0x0, 4), (const, 0xa986f8, 4)` | Pointer subtraction or struct field offset access |
| 333 | `0x49c23c` | **INT_MULT** | `(unique, 0x100002d0, 4)` | `(register, 0xc, 4), (const, 0x6, 4)` | Integer multiplication |
| 334 | `0x49c23c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000234, 4), (unique, 0x100002d0, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 335 | `0x49c248` | **CALL** | `` | `(ram, 0x5e6080, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 336 | `0x49c248` | **INDIRECT** | `(ram, 0xa97298, 1)` | `(ram, 0xa97298, 1), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x49c248` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x49c248` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x49c248` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 340 | `0x49c250` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5df200, 8), (stack, 0x4, 4)` | Direct function call |
| 341 | `0x49c250` | **INDIRECT** | `(ram, 0xa97298, 1)` | `(ram, 0xa97298, 1), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x49c250` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x49c250` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x49c250` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 345 | `0x49c258` | **CALL** | `` | `(ram, 0x5e61f0, 8), (register, 0x0, 4)` | Direct function call |
| 346 | `0x49c258` | **INDIRECT** | `(ram, 0xa97298, 1)` | `(ram, 0xa97298, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x49c258` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x49c258` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x49c258` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 350 | `0x49c25d` | **MULTIEQUAL** | `(ram, 0xa97298, 1)` | `(ram, 0xa97298, 1), (ram, 0xa97298, 1), (ram, 0xa97298, 1)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x49c25d` | **MULTIEQUAL** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (ram, 0xa9a7c8, 4), (ram, 0xa9a7c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x49c25d` | **MULTIEQUAL** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (ram, 0xa9a7cc, 4), (ram, 0xa9a7cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x49c25d` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 354 | `0x49c264` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 355 | `0x49c264` | **COPY** | `(ram, 0xa97298, 1)` | `(ram, 0xa97298, 1)` | Direct copy/assignment of a value |
| 356 | `0x49c264` | **COPY** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4)` | Direct copy/assignment of a value |
| 357 | `0x49c264` | **COPY** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4)` | Direct copy/assignment of a value |
| 358 | `0x49c264` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_MULT** | Integer multiplication |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SUB** | Integer subtraction |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **STORE** | Store value to memory address |
| **INT2FLOAT** | P-code operation |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **RETURN** | Return from current function |