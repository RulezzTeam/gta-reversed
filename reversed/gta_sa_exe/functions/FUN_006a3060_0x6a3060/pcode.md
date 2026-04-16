# P-code Listing: `FUN_006a3060`

> **Function:** `FUN_006a3060` | **Entry:** `0x6a3060` | **Total ops:** 242

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00535300` | `0x535300` | — | [method.md](../FUN_00535300_0x535300/method.md) | No |
| `FUN_0059bd10` | `0x59bd10` | — | [method.md](../FUN_0059bd10_0x59bd10/method.md) | No |
| `FUN_0040fd10` | `0x40fd10` | — | [method.md](../FUN_0040fd10_0x40fd10/method.md) | No |
| `FUN_0059acd0` | `0x59acd0` | — | [method.md](../FUN_0059acd0_0x59acd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| void * | void | — |
| undefined1 * | undefined1 | — |
| int | int | — |
| undefined2 * | undefined2 | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a3060` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6a3062` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x847ee8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x6a306d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x6a306d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x6a307b` | **INT_ADD** | `(unique, 0x10000218, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 5 | `0x6a307b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x6a307b` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 7 | `0x6a307b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000218, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x6a307f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 9 | `0x6a307f` | **PTRSUB** | `(unique, 0x100001b4, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x6a307f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001b4, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x6a308e` | **CALL** | `(unique, 0x1000021c, 4)` | `(ram, 0x535300, 8)` | Direct function call |
| 12 | `0x6a308e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000214, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x6a308e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x6a308e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x6a308e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x6a308e` | **COPY** | `(unique, 0x10000214, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 17 | `0x6a308e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000021c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x6a3093` | **INT_ADD** | `(unique, 0x10000220, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 19 | `0x6a3093` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x6a3093` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000220, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x6a3097` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x213, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x6a30a0` | **LOAD** | `(unique, 0x10000224, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x6a30a0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 24 | `0x6a30a0` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000224, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x6a30a3` | **CBRANCH** | `` | `(ram, 0x6a3292, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x6a30a9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x214, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x6a30ae` | **CBRANCH** | `` | `(ram, 0x6a3292, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x6a30b4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x23b, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x6a30b9` | **CBRANCH** | `` | `(ram, 0x6a3292, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x6a30c0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x6a30c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 32 | `0x6a30c5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x6a30c8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 34 | `0x6a30c8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x6a30ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x6a30ca` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x6a30cd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 38 | `0x6a30cd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x6a30cd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x6a30d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x6a30d0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x6a30d3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 43 | `0x6a30d3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x6a30d3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x6a30d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x6a30d6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x6a30d9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 48 | `0x6a30d9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x6a30d9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x6a30dc` | **COPY** | `(register, 0x4, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x6a30e1` | **COPY** | `(unique, 0x10000204, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 52 | `0x6a30e1` | **COPY** | `(unique, 0x1000020c, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x6a30e3` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 54 | `0x6a30e3` | **CBRANCH** | `` | `(ram, 0x6a30e5, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 55 | `0x6a30e3` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 56 | `0x6a30e3` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 57 | `0x6a30e3` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 58 | `0x6a30e3` | **BRANCH** | `` | `(ram, 0x6a30e3, 1)` | Unconditional jump to target address |
| 59 | `0x6a30e3` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x6a30e3` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000204, 4), (unique, 0x10000208, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x6a30e3` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000020c, 4), (unique, 0x10000210, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x6a30e3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x6a30e3` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x6a30e3` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 65 | `0x6a30e3` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 66 | `0x6a30e3` | **COPY** | `(unique, 0x10000208, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 67 | `0x6a30e3` | **COPY** | `(unique, 0x10000210, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x6a30e7` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x6a30eb` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x6a30ef` | **INT_ADD** | `(unique, 0x10000228, 4)` | `(register, 0x4, 4), (const, 0x65c, 4)` | Integer addition |
| 71 | `0x6a30ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 72 | `0x6a30ef` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000228, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x6a30f6` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 74 | `0x6a30fe` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x6a3102` | **CALL** | `` | `(ram, 0x59bd10, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 76 | `0x6a3102` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x6a3102` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x6a3102` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x6a3102` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x6a3102` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x6a3102` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x6a310b` | **INT_ADD** | `(unique, 0x1000022c, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 83 | `0x6a310b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x6a310b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x6a3113` | **FLOAT_MULT** | `(unique, 0x1000008c, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 86 | `0x6a311d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 87 | `0x6a3129` | **CALL** | `` | `(ram, 0x40fd10, 8), (unique, 0x1000008c, 4), (unique, 0x7...` | Direct function call |
| 88 | `0x6a3129` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x6a3129` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x6a3129` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x6a3129` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x6a3129` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x6a3129` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0x6a312e` | **INT_ADD** | `(unique, 0x10000230, 4)` | `(register, 0x4, 4), (const, 0x664, 4)` | Integer addition |
| 95 | `0x6a312e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 96 | `0x6a312e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000230, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x6a3135` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 98 | `0x6a313d` | **CALL** | `` | `(ram, 0x59bd10, 8), (register, 0x8, 4), (const, 0x0, 4)` | Direct function call |
| 99 | `0x6a313d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x6a313d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x6a313d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x6a313d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x6a313d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x6a313d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 105 | `0x6a3142` | **INT_ADD** | `(unique, 0x10000234, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 106 | `0x6a3142` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 107 | `0x6a3142` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000234, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x6a3145` | **FLOAT_MULT** | `(unique, 0x100000bc, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 109 | `0x6a3154` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 110 | `0x6a3163` | **CALL** | `` | `(ram, 0x40fd10, 8), (unique, 0x100000bc, 4), (unique, 0x7...` | Direct function call |
| 111 | `0x6a3163` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x6a3163` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x6a3163` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x6a3163` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x6a3163` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x6a3163` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 117 | `0x6a3168` | **INT_ADD** | `(unique, 0x10000238, 4)` | `(register, 0x4, 4), (const, 0x650, 4)` | Integer addition |
| 118 | `0x6a3168` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 119 | `0x6a3168` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000238, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x6a316e` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 121 | `0x6a3177` | **CALL** | `` | `(ram, 0x59bd10, 8), (register, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| 122 | `0x6a3177` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x6a3177` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x6a3177` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x6a3177` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x6a3177` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x6a3177` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 128 | `0x6a317c` | **INT_ADD** | `(unique, 0x1000023c, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 129 | `0x6a317c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 130 | `0x6a317c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x6a317f` | **FLOAT_MULT** | `(unique, 0x100000ec, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 132 | `0x6a318e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 133 | `0x6a319d` | **CALL** | `` | `(ram, 0x40fd10, 8), (unique, 0x100000ec, 4), (unique, 0x7...` | Direct function call |
| 134 | `0x6a319d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x6a319d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x6a319d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x6a319d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x6a319d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x6a319d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 140 | `0x6a31a2` | **INT_ADD** | `(unique, 0x10000240, 4)` | `(register, 0x4, 4), (const, 0x658, 4)` | Integer addition |
| 141 | `0x6a31a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 142 | `0x6a31a2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000240, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x6a31a9` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 144 | `0x6a31b1` | **CALL** | `` | `(ram, 0x59bd10, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 145 | `0x6a31b1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x6a31b1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x6a31b1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x6a31b1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x6a31b1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x6a31b1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 151 | `0x6a31bd` | **INT_ADD** | `(unique, 0x10000244, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 152 | `0x6a31bd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 153 | `0x6a31bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000244, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x6a31c2` | **FLOAT_MULT** | `(unique, 0x10000124, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 155 | `0x6a31c8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 156 | `0x6a31d7` | **CALL** | `` | `(ram, 0x40fd10, 8), (unique, 0x10000124, 4), (unique, 0x7...` | Direct function call |
| 157 | `0x6a31d7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x6a31d7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x6a31d7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x6a31d7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x6a31d7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x6a31d7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 163 | `0x6a31dc` | **INT_ADD** | `(unique, 0x10000248, 4)` | `(register, 0x4, 4), (const, 0x660, 4)` | Integer addition |
| 164 | `0x6a31dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 165 | `0x6a31dc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000248, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x6a31e2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 167 | `0x6a31e4` | **CBRANCH** | `` | `(ram, 0x6a3264, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x6a31e6` | **INT_ADD** | `(unique, 0x1000024c, 4)` | `(register, 0x4, 4), (const, 0x654, 4)` | Integer addition |
| 169 | `0x6a31e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 170 | `0x6a31e6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 171 | `0x6a31e6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000024c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x6a31ec` | **CBRANCH** | `` | `(ram, 0x6a3264, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 173 | `0x6a31ef` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 174 | `0x6a31f7` | **CALL** | `` | `(ram, 0x59bd10, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 175 | `0x6a31f7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x6a31f7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x6a31f7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x6a31f7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x6a31f7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x6a31f7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 181 | `0x6a31fc` | **INT_ADD** | `(unique, 0x10000250, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 182 | `0x6a31fc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 183 | `0x6a31fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000250, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x6a31ff` | **FLOAT_MULT** | `(unique, 0x10000154, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 185 | `0x6a320e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 186 | `0x6a321d` | **CALL** | `` | `(ram, 0x40fd10, 8), (unique, 0x10000154, 4), (unique, 0x7...` | Direct function call |
| 187 | `0x6a321d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x6a321d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x6a321d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x6a321d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x6a321d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x6a321d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 193 | `0x6a3222` | **INT_ADD** | `(unique, 0x10000254, 4)` | `(register, 0x4, 4), (const, 0x654, 4)` | Integer addition |
| 194 | `0x6a3222` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 195 | `0x6a3222` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000254, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x6a3229` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 197 | `0x6a3231` | **CALL** | `` | `(ram, 0x59bd10, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 198 | `0x6a3231` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x6a3231` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x6a3231` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x6a3231` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x6a3231` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x6a3231` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 204 | `0x6a3236` | **INT_ADD** | `(unique, 0x10000258, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 205 | `0x6a3236` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 206 | `0x6a3236` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000258, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x6a3239` | **FLOAT_MULT** | `(unique, 0x10000184, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 208 | `0x6a3248` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 209 | `0x6a3257` | **CALL** | `` | `(ram, 0x40fd10, 8), (unique, 0x10000184, 4), (unique, 0x7...` | Direct function call |
| 210 | `0x6a3257` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x6a3257` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x6a3257` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x6a3257` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x6a3257` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x6a3257` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 216 | `0x6a325c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x6, 2)` | Store value to memory address |
| 217 | `0x6a325c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 218 | `0x6a3262` | **BRANCH** | `` | `(ram, 0x6a326a, 1)` | Unconditional jump to target address |
| | | | | | |
| 219 | `0x6a3264` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x4, 2)` | Store value to memory address |
| 220 | `0x6a3264` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 221 | `0x6a326a` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x6a326a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x6a326a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x6a326a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x6a326a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 226 | `0x6a326e` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 227 | `0x6a3276` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 228 | `0x6a3276` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x6a3276` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x6a3276` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x6a3276` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x6a3276` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x6a3276` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 234 | `0x6a327e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 235 | `0x6a3285` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 236 | `0x6a328f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 237 | `0x6a328f` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 238 | `0x6a3298` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 239 | `0x6a329b` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 240 | `0x6a32a5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 241 | `0x6a32a5` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |