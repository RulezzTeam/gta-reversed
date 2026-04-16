# P-code Listing: `FUN_0076d37e`

> **Function:** `FUN_0076d37e` | **Entry:** `0x76d37e` | **Total ops:** 308

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `FUN_0076c76b` | `0x76c76b` | — | [method.md](../FUN_0076c76b_0x76c76b/method.md) | No |
| `FUN_0078219e` | `0x78219e` | — | [method.md](../FUN_0078219e_0x78219e/method.md) | No |
| `FUN_0076e66c` | `0x76e66c` | — | [method.md](../FUN_0076e66c_0x76e66c/method.md) | No |
| `FUN_0076e686` | `0x76e686` | — | [method.md](../FUN_0076e686_0x76e686/method.md) | No |
| `FUN_0076b4fd` | `0x76b4fd` | — | [method.md](../FUN_0076b4fd_0x76b4fd/method.md) | No |
| `FUN_0076e687` | `0x76e687` | — | [method.md](../FUN_0076e687_0x76e687/method.md) | No |
| `FUN_0076c8f1` | `0x76c8f1` | — | [method.md](../FUN_0076c8f1_0x76c8f1/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |
| undefined4[8] | undefined4[8 | — |
| char | char | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76d389` | **INT_ADD** | `(unique, 0x10000221, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 1 | `0x76d389` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x76d389` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000221, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x76d391` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x76d394` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x76d399` | **COPY** | `(unique, 0x10000215, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 6 | `0x76d399` | **COPY** | `(unique, 0x1000021d, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x76d39c` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8 | `0x76d39c` | **CBRANCH** | `` | `(ram, 0x76d39e, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 9 | `0x76d39c` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 10 | `0x76d39c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x76d39c` | **BRANCH** | `` | `(ram, 0x76d39c, 1)` | Unconditional jump to target address |
| 12 | `0x76d39c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x76d39c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000215, 4), (unique, 0x10000219, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x76d39c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x76d39c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x76d39c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x76d39c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x76d39c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x76d39c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x76d39c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x76d39c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000021d, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x76d39c` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 23 | `0x76d39c` | **COPY** | `(unique, 0x10000219, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x76d39e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x10, 4)` | Direct function call |
| 25 | `0x76d39e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x76d39e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x76d39e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x76d39e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x76d3a5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x76d3a8` | **CBRANCH** | `` | `(ram, 0x76d3be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x76d3aa` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000019...` | Store value to memory address |
| 32 | `0x76d3aa` | **COPY** | `(unique, 0x1000019e, 4)` | `(const, 0x877a7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x76d3b0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 34 | `0x76d3b0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x76d3b3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 36 | `0x76d3b3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x76d3b6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 38 | `0x76d3b6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x76d3bc` | **BRANCH** | `` | `(ram, 0x76d3c1, 1)` | Unconditional jump to target address |
| | | | | | |
| 40 | `0x76d3be` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x76d3c1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 42 | `0x76d3c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 43 | `0x76d3c4` | **CBRANCH** | `` | `(ram, 0x76d4e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x76d3cf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x76c76b, 8), (stack, 0xfffffffffffffff8, 4)` | Direct function call |
| 45 | `0x76d3cf` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x76d3cf` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x76d3cf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x76d3cf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x76d3cf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x76d3d6` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 51 | `0x76d3d8` | **CBRANCH** | `` | `(ram, 0x76d52a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x76d3e0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x10, 4)` | Direct function call |
| 53 | `0x76d3e0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x76d3e0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x76d3e0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x76d3e0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x76d3e0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x76d3e5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0x76d3e8` | **CBRANCH** | `` | `(ram, 0x76d3fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x76d3ea` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000019...` | Store value to memory address |
| 61 | `0x76d3ea` | **PTRSUB** | `(unique, 0x1000019a, 4)` | `(const, 0x0, 4), (const, 0x877a74, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 62 | `0x76d3f0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 63 | `0x76d3f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x76d3f3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 65 | `0x76d3f3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x76d3f6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 67 | `0x76d3f6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x76d3fc` | **BRANCH** | `` | `(ram, 0x76d401, 1)` | Unconditional jump to target address |
| | | | | | |
| 69 | `0x76d3fe` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x76d401` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 71 | `0x76d401` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 72 | `0x76d404` | **CBRANCH** | `` | `(ram, 0x76d4e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x76d410` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x76c76b, 8), (stack, 0xfffffffffffffff8, 4)` | Direct function call |
| 74 | `0x76d410` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x76d410` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x76d410` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x76d410` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x76d410` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x76d417` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 80 | `0x76d419` | **CBRANCH** | `` | `(ram, 0x76d52a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x76d426` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x76d42d` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x76d430` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x10, 4)` | Direct function call |
| 84 | `0x76d430` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x76d430` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x76d430` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x76d430` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x76d430` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 89 | `0x76d435` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 90 | `0x76d438` | **CBRANCH** | `` | `(ram, 0x76d44e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x76d43a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000019...` | Store value to memory address |
| 92 | `0x76d43a` | **COPY** | `(unique, 0x10000196, 4)` | `(const, 0x877a60, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x76d440` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 94 | `0x76d440` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 95 | `0x76d443` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 96 | `0x76d443` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x76d446` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 98 | `0x76d446` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 99 | `0x76d44c` | **BRANCH** | `` | `(ram, 0x76d451, 1)` | Unconditional jump to target address |
| | | | | | |
| 100 | `0x76d44e` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x76d451` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 102 | `0x76d451` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 103 | `0x76d454` | **CBRANCH** | `` | `(ram, 0x76d4e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x76d45c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x30, 4)` | Direct function call |
| 105 | `0x76d45c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x76d45c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x76d45c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x76d45c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x76d45c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 110 | `0x76d461` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 111 | `0x76d464` | **CBRANCH** | `` | `(ram, 0x76d473, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x76d466` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 113 | `0x76d46c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x78219e, 8), (unique, 0x6600, 4)` | Direct function call |
| 114 | `0x76d46c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x76d46c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x76d46c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x76d46c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x76d46c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 119 | `0x76d471` | **BRANCH** | `` | `(ram, 0x76d475, 1)` | Unconditional jump to target address |
| | | | | | |
| 120 | `0x76d473` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x76d475` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 122 | `0x76d475` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x76d475` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x76d475` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x76d475` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x76d475` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x76d475` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 128 | `0x76d47a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 129 | `0x76d47a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 130 | `0x76d47d` | **CBRANCH** | `` | `(ram, 0x76d4e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x76d483` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x76c76b, 8), (stack, 0xfffffffffffffff8, 4)` | Direct function call |
| 132 | `0x76d483` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x76d483` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x76d483` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x76d483` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x76d483` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 137 | `0x76d48a` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 138 | `0x76d48c` | **CBRANCH** | `` | `(ram, 0x76d52a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x76d494` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x76d49b` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x76d49e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x10, 4)` | Direct function call |
| 142 | `0x76d49e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x76d49e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x76d49e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x76d49e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x76d49e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 147 | `0x76d4a3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 148 | `0x76d4a6` | **CBRANCH** | `` | `(ram, 0x76d4bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x76d4a8` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000019...` | Store value to memory address |
| 150 | `0x76d4a8` | **COPY** | `(unique, 0x10000192, 4)` | `(const, 0x877a50, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 151 | `0x76d4ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 152 | `0x76d4ae` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 153 | `0x76d4b1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 154 | `0x76d4b1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 155 | `0x76d4b4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 156 | `0x76d4b4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 157 | `0x76d4ba` | **BRANCH** | `` | `(ram, 0x76d4bf, 1)` | Unconditional jump to target address |
| | | | | | |
| 158 | `0x76d4bc` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x76d4bf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 160 | `0x76d4bf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 161 | `0x76d4c2` | **CBRANCH** | `` | `(ram, 0x76d4e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 162 | `0x76d4c6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x30, 4)` | Direct function call |
| 163 | `0x76d4c6` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x76d4c6` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x76d4c6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x76d4c6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x76d4c6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 168 | `0x76d4cb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 169 | `0x76d4ce` | **CBRANCH** | `` | `(ram, 0x76d4dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x76d4d0` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 171 | `0x76d4d6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x78219e, 8), (unique, 0x6600, 4)` | Direct function call |
| 172 | `0x76d4d6` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x76d4d6` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x76d4d6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x76d4d6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x76d4d6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 177 | `0x76d4db` | **BRANCH** | `` | `(ram, 0x76d4df, 1)` | Unconditional jump to target address |
| | | | | | |
| 178 | `0x76d4dd` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 179 | `0x76d4df` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 180 | `0x76d4df` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x76d4df` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x76d4df` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x76d4df` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x76d4df` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x76d4df` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 186 | `0x76d4e4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 187 | `0x76d4e4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 188 | `0x76d4e7` | **CBRANCH** | `` | `(ram, 0x76d4f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 189 | `0x76d4e9` | **COPY** | `(register, 0x18, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| 190 | `0x76d4e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x76d4e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x76d4e9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x76d4e9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x76d4e9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 195 | `0x76d4ee` | **BRANCH** | `` | `(ram, 0x76d52a, 1)` | Unconditional jump to target address |
| | | | | | |
| 196 | `0x76d4f6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x76c76b, 8), (stack, 0xfffffffffffffff8, 4)` | Direct function call |
| 197 | `0x76d4f6` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x76d4f6` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x76d4f6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x76d4f6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x76d4f6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 202 | `0x76d4fd` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 203 | `0x76d4ff` | **CBRANCH** | `` | `(ram, 0x76d52a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 204 | `0x76d504` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 205 | `0x76d506` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 206 | `0x76d509` | **CBRANCH** | `` | `(ram, 0x76d528, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 207 | `0x76d50e` | **CALL** | `` | `(ram, 0x76e66c, 8)` | Direct function call |
| 208 | `0x76d50e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x76d50e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x76d50e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x76d50e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x76d50e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 213 | `0x76d516` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 214 | `0x76d519` | **INT_ADD** | `(unique, 0x10000225, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x54, 4)` | Integer addition |
| 215 | `0x76d519` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 216 | `0x76d519` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000225, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x76d51c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 218 | `0x76d51c` | **INT_NOTEQUAL** | `(unique, 0x100001f8, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 219 | `0x76d51e` | **CBRANCH** | `` | `(ram, 0x76d54d, 1), (unique, 0x100001f8, 1)` | Conditional branch based on boolean condition |
| 220 | `0x76d51e` | **MULTIEQUAL** | `(unique, 0x100001f9, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x76d51e` | **MULTIEQUAL** | `(unique, 0x100001fd, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x76d51e` | **MULTIEQUAL** | `(unique, 0x10000201, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x76d51e` | **MULTIEQUAL** | `(unique, 0x10000205, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x76d51e` | **MULTIEQUAL** | `(unique, 0x10000209, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x76d51e` | **MULTIEQUAL** | `(unique, 0x1000020d, 4)` | `(stack, 0x4, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x76d51e` | **MULTIEQUAL** | `(unique, 0x17200, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 227 | `0x76d523` | **CALL** | `` | `(ram, 0x76e686, 8)` | Direct function call |
| 228 | `0x76d523` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100001f9, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x76d523` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100001fd, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x76d523` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000201, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x76d523` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000205, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x76d523` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000209, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 233 | `0x76d528` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 234 | `0x76d528` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x76d528` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x76d528` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x76d528` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x76d528` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 239 | `0x76d52a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x76d52a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x76d52a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x76d52a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x76d52a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x76d52a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 245 | `0x76d530` | **INT_ADD** | `(unique, 0x10000235, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x54, 4)` | Integer addition |
| 246 | `0x76d530` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 247 | `0x76d530` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000235, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x76d536` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 249 | `0x76d538` | **CBRANCH** | `` | `(ram, 0x76d541, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 250 | `0x76d53c` | **CALL** | `` | `(ram, 0x76b4fd, 8), (const, 0x1, 4)` | Direct function call |
| 251 | `0x76d53c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x76d53c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x76d53c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x76d53c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 255 | `0x76d542` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 256 | `0x76d547` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 257 | `0x76d54d` | **LOAD** | `(unique, 0x10000229, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 258 | `0x76d54d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000020d, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 259 | `0x76d54d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000229, 4)` | Type cast without changing bit representation |
| | | | | | |
| 260 | `0x76d550` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 261 | `0x76d552` | **CBRANCH** | `` | `(ram, 0x76d568, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 262 | `0x76d556` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 263 | `0x76d559` | **COPY** | `(unique, 0x10000211, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 264 | `0x76d55c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 265 | `0x76d55c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000211, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 266 | `0x76d55e` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 267 | `0x76d55f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 268 | `0x76d561` | **CBRANCH** | `` | `(ram, 0x76d55c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 269 | `0x76d563` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x1000022d, 4), (unique, 0x10000231, 4)` | Integer subtraction |
| 270 | `0x76d563` | **CAST** | `(unique, 0x1000022d, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 271 | `0x76d563` | **CAST** | `(unique, 0x10000231, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 272 | `0x76d566` | **BRANCH** | `` | `(ram, 0x76d56a, 1)` | Unconditional jump to target address |
| | | | | | |
| 273 | `0x76d568` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 274 | `0x76d56a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000205, 4), (const, 0x4, 4)` | Integer addition |
| 275 | `0x76d56a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 276 | `0x76d576` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x76e687, 8), (unique, 0x17200, 4), (register, 0x0,...` | Direct function call |
| 277 | `0x76d576` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100001f9, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x76d576` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100001fd, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x76d576` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000201, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x76d576` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000205, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x76d576` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000209, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 282 | `0x76d57d` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 283 | `0x76d57f` | **CBRANCH** | `` | `(ram, 0x76d59b, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 284 | `0x76d585` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000020d, 4)` | Load value from memory address |
| | | | | | |
| 285 | `0x76d587` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x76c8f1, 8), (unique, 0x17200, 4), (const, 0x0, 4)` | Direct function call |
| 286 | `0x76d587` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x76d587` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x76d587` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x76d587` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x76d587` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 291 | `0x76d58e` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 292 | `0x76d590` | **CBRANCH** | `` | `(ram, 0x76d59b, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 293 | `0x76d592` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x1000020d, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 294 | `0x76d595` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 295 | `0x76d59b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x76d59b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x76d59b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x76d59b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x76d59b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x76d59b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 301 | `0x76d59e` | **CALL** | `` | `(ram, 0x76e686, 8)` | Direct function call |
| 302 | `0x76d59e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x76d59e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x76d59e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x76d59e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x76d59e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 307 | `0x76d5a3` | **BRANCH** | `` | `(ram, 0x76d52a, 1)` | Unconditional jump to target address |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |
| **INT_SUB** | Integer subtraction |