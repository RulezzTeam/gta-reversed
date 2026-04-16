_Part 1 of 6_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_007a71cb`

> **Function:** `FUN_007a71cb` | **Entry:** `0x7a71cb` | **Total ops:** 4375

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007899a1` | `0x7899a1` | — | [method.md](../FUN_007899a1_0x7899a1/method.md) | No |
| `FUN_007a6ed9` | `0x7a6ed9` | — | [method.md](../FUN_007a6ed9_0x7a6ed9/method.md) | No |
| `FUN_007a70d4` | `0x7a70d4` | — | [method.md](../FUN_007a70d4_0x7a70d4/method.md) | No |
| `FUN_007a6f06` | `0x7a6f06` | — | [method.md](../FUN_007a6f06_0x7a6f06/method.md) | No |
| `FUN_007af2f0` | `0x7af2f0` | — | [method.md](../FUN_007af2f0_0x7af2f0/method.md) | No |
| `FUN_00784e17` | `0x784e17` | — | [method.md](../FUN_00784e17_0x784e17/method.md) | No |
| `FUN_007a6f5a` | `0x7a6f5a` | — | [method.md](../FUN_007a6f5a_0x7a6f5a/method.md) | No |
| `FUN_0078506d` | `0x78506d` | — | [method.md](../FUN_0078506d_0x78506d/method.md) | No |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `FUN_007851ab` | `0x7851ab` | — | [method.md](../FUN_007851ab_0x7851ab/method.md) | No |
| `FUN_00785202` | `0x785202` | — | [method.md](../FUN_00785202_0x785202/method.md) | No |
| `FUN_007854e4` | `0x7854e4` | — | [method.md](../FUN_007854e4_0x7854e4/method.md) | No |
| `FUN_00784bd1` | `0x784bd1` | — | [method.md](../FUN_00784bd1_0x784bd1/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| undefined4 | undefined4 | — |
| uint | uint | — |
| int * | int | — |
| void * | void | — |
| uint[9] | uint[9 | — |
| int[12] | int[12 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a71d6` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7a71da` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x7a71e2` | **INT_ADD** | `(unique, 0x100008cb, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 3 | `0x7a71e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4 | `0x7a71e2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x7a71e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 6 | `0x7a71ec` | **INT_AND** | `(unique, 0x100008cf, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| 7 | `0x7a71ec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 8 | `0x7a71ec` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100008cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x7a71f5` | **CBRANCH** | `` | `(ram, 0x7a71fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x7a71fe` | **INT_AND** | `(unique, 0x100008d3, 4)` | `(unique, 0x17200, 4), (const, 0xffffff, 4)` | Bitwise AND |
| 11 | `0x7a71fe` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100008d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x7a7206` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x7a7206` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x7a720e` | **INT_DIV** | `(unique, 0x100008db, 4)` | `(unique, 0x17200, 4), (unique, 0x100008d7, 4)` | Unsigned integer division |
| 15 | `0x7a720e` | **INT_REM** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x100008df, 4)` | Unsigned integer remainder / modulo |
| 16 | `0x7a720e` | **CAST** | `(unique, 0x100008d7, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 17 | `0x7a720e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100008db, 4)` | Type cast without changing bit representation |
| 18 | `0x7a720e` | **CAST** | `(unique, 0x100008df, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x7a7211` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x30000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x7a7228` | **CBRANCH** | `` | `(ram, 0x7a7236, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x7a722a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x35000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x7a722c` | **CBRANCH** | `` | `(ram, 0x7a7236, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x7a722e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0xfa000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x7a7230` | **CBRANCH** | `` | `(ram, 0x7a7236, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x7a7232` | **COPY** | `(unique, 0x100004ea, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x7a7234` | **BRANCH** | `` | `(ram, 0x7a7239, 1)` | Unconditional jump to target address |
| | | | | | |
| 27 | `0x7a7238` | **COPY** | `(unique, 0x100004e9, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x7a7239` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x44000000, 4)` | Integer equality comparison (==) |
| 29 | `0x7a7239` | **MULTIEQUAL** | `(unique, 0x100004e8, 1)` | `(unique, 0x100004ea, 1), (unique, 0x100004e9, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 30 | `0x7a723f` | **CBRANCH** | `` | `(ram, 0x7a7bb2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 31 | `0x7a723f` | **COPY** | `(unique, 0x100008c7, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x7a7245` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x48000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x7a724b` | **CBRANCH** | `` | `(ram, 0x7a7bb2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x7a7251` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x4c000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x7a7257` | **CBRANCH** | `` | `(ram, 0x7a7bb2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x7a725d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x34000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 37 | `0x7a7263` | **CBRANCH** | `` | `(ram, 0x7a7bb2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x7a726b` | **CBRANCH** | `` | `(ram, 0x7a78e9, 1), (unique, 0x100004e8, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x7a7271` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x7a7277` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 41 | `0x7a7277` | **CBRANCH** | `` | `(ram, 0x7a72f1, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x7a7279` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x7a727c` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff4c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 44 | `0x7a7285` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x100009ab, 4), (const, 0x2, 4)` | Left bit shift |
| 45 | `0x7a7285` | **CAST** | `(unique, 0x100009ab, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x7a728b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x7a728b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x7a728b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x7a728b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x7a728b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x7a728b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x7a728b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x7a728b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x7a728b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x7a728b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x7a728b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x7a728b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x7a728b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x7a728b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x7a728b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x7a728b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x7a728b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x7a728b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x7a728b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x7a728b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x7a728b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x7a728b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x7a728b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x7a728b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x7a728b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x7a728b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x7a728b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x7a728b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100008c7, 4), (stack, 0xffffffffffffffe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x7a728b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x6600, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x7a728b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x7a728b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x7a728b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x7a728b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x7a728b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x7a728b` | **COPY** | `(unique, 0x10000863, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| 81 | `0x7a728b` | **COPY** | `(unique, 0x10000867, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x7a7294` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 83 | `0x7a7296` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe4, 4), (const...` | Store value to memory address |
| 84 | `0x7a7296` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x7a7296` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x7a7296` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x7a7296` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x7a7296` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x7a7296` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x7a7296` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x7a7296` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x7a7296` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x7a7296` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x7a7296` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x7a7296` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x7a7296` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x7a7296` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x7a7296` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x7a7296` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x7a7296` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x7a7296` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x7a7296` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x7a7296` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x7a7296` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x7a7296` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x7a7296` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x7a7296` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x7a7296` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x7a7296` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x7a7296` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x7a7296` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x7a7296` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x7a7296` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x7a7296` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x7a7296` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x7a7296` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x7a7296` | **PTRADD** | `(unique, 0x16b00, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 118 | `0x7a7297` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x16b00, 4), (const, 0xffffff...` | Store value to memory address |
| 119 | `0x7a7297` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x7a7297` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x7a7297` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x7a7297` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x7a7297` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x7a7297` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x7a7297` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x7a7297` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x7a7297` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x7a7297` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x7a7297` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x7a7297` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x7a7297` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x7a7297` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x7a7297` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x7a7297` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x7a7297` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x7a7297` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x7a7297` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x7a7297` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x7a7297` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x7a7297` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x7a7297` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x7a7297` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x7a7297` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x7a7297` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x7a7297` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x7a7297` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x7a7297` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x7a7297` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x7a7297` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x7a7297` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x7a7297` | **PTRADD** | `(unique, 0x16b00, 4)` | `(unique, 0x10000863, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 152 | `0x7a7298` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x16b00, 4), (const, 0xffffff...` | Store value to memory address |
| 153 | `0x7a7298` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x7a7298` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x7a7298` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x7a7298` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x7a7298` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x7a7298` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x7a7298` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x7a7298` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x7a7298` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x7a7298` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x7a7298` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x7a7298` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x7a7298` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x7a7298` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x7a7298` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x7a7298` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x7a7298` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x7a7298` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x7a7298` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x7a7298` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x7a7298` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x7a7298` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x7a7298` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x7a7298` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x7a7298` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x7a7298` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x7a7298` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x7a7298` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x7a7298` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x7a7298` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x7a7298` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x7a7298` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x7a7298` | **PTRADD** | `(unique, 0x16b00, 4)` | `(unique, 0x10000863, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 186 | `0x7a7299` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x16b00, 4), (const, 0xffffff...` | Store value to memory address |
| 187 | `0x7a7299` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x7a7299` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x7a7299` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x7a7299` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x7a7299` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x7a7299` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x7a7299` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x7a7299` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x7a7299` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x7a7299` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x7a7299` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x7a7299` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x7a7299` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x7a7299` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x7a7299` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x7a7299` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x7a7299` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x7a7299` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x7a7299` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x7a7299` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x7a7299` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x7a7299` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x7a7299` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x7a7299` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x7a7299` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x7a7299` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x7a7299` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x7a7299` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x7a7299` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x7a7299` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x7a7299` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x7a7299` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 219 | `0x7a729a` | **CBRANCH** | `` | `(ram, 0x7a72dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 220 | `0x7a729a` | **COPY** | `(unique, 0x1000088b, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 221 | `0x7a729c` | **LOAD** | `(unique, 0x100009af, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 222 | `0x7a729c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 223 | `0x7a729c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100009af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x7a72a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 225 | `0x7a72a2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 226 | `0x7a72a5` | **INT_ADD** | `(unique, 0x100009b3, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffec, 4)` | Integer addition |
| 227 | `0x7a72a5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100009b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 228 | `0x7a72a8` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000867, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 229 | `0x7a72ab` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x7a72ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x7a72ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x7a72ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x7a72ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x7a72ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x7a72ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x7a72ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x7a72ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x7a72ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x7a72ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x7a72ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x7a72ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x7a72ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x7a72ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x7a72ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x7a72ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x7a72ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x7a72ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x7a72ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x7a72ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x7a72ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x7a72ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x7a72ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x7a72ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x7a72ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x7a72ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x7a72ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x7a72ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x7a72ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x7a72ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x7a72ab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x7a72ab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x7a72ab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 263 | `0x7a72ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 264 | `0x7a72b0` | **INT_ADD** | `(unique, 0x100009b7, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 265 | `0x7a72b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 266 | `0x7a72b0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 267 | `0x7a72b3` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 268 | `0x7a72b3` | **INT_ADD** | `(unique, 0x100009bb, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 269 | `0x7a72b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 270 | `0x7a72b3` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100009bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 271 | `0x7a72b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff4, 4)` | Load value from memory address |
| | | | | | |
| 272 | `0x7a72b8` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 273 | `0x7a72b8` | **INT_ADD** | `(unique, 0x100009bf, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 274 | `0x7a72b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 275 | `0x7a72b8` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100009bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 276 | `0x7a72bb` | **INT_ADD** | `(unique, 0x100009c3, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 277 | `0x7a72bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 278 | `0x7a72bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 279 | `0x7a72c1` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 280 | `0x7a72c5` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x100009c7, 4), (const, 0x4, 4)` | Integer multiplication |
| 281 | `0x7a72c5` | **CAST** | `(unique, 0x100009c7, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 282 | `0x7a72c8` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 283 | `0x7a72ca` | **INT_ADD** | `(unique, 0x100009cb, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 284 | `0x7a72ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 285 | `0x7a72ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 286 | `0x7a72cd` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 287 | `0x7a72d0` | **INT_ADD** | `(unique, 0x100009d3, 4)` | `(unique, 0x100009cf, 4), (const, 0xffffffff, 4)` | Integer addition |
| 288 | `0x7a72d0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 289 | `0x7a72d0` | **CAST** | `(unique, 0x100009cf, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Type cast without changing bit representation |
| 290 | `0x7a72d0` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100009d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 291 | `0x7a72d3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 292 | `0x7a72d3` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x7a72d3` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x7a72d3` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x7a72d3` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x7a72d3` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x7a72d3` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x7a72d3` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x7a72d3` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x7a72d3` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x7a72d3` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x7a72d3` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x7a72d3` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x7a72d3` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x7a72d3` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x7a72d3` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x7a72d3` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x7a72d3` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x7a72d3` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x7a72d3` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x7a72d3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x7a72d3` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x7a72d3` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x7a72d3` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x7a72d3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x7a72d3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x7a72d3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0xa300, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x7a72d3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x7a72d3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x7a72d3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x7a72d3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x7a72d3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x7a72d3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0xa300, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x7a72d3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x7a72d3` | **PTRSUB** | `(unique, 0x1000056a, 4)` | `(register, 0x10, 4), (const, 0xffffff4c, 4)` | Pointer subtraction or struct field offset access |
| 326 | `0x7a72d3` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000056a, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 327 | `0x7a72d7` | **CBRANCH** | `` | `(ram, 0x7a72ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 328 | `0x7a72d7` | **COPY** | `(unique, 0x1000088f, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 329 | `0x7a72dc` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000088b, 4), (unique, 0x1000088f, 4)` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x7a72dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x7a72dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x7a72dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x7a72dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x7a72dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x7a72dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x7a72dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x7a72dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x7a72dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x7a72dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x7a72dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x7a72dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x7a72dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x7a72dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x7a72dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x7a72dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x7a72dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x7a72dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x7a72dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x7a72dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x7a72dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x7a72dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x7a72dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x7a72dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x7a72dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x7a72dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x7a72dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x7a72dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x7a72dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x7a72dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x7a72dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x7a72dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x7a72dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 363 | `0x7a72df` | **INT_ADD** | `(unique, 0x100009db, 4)` | `(unique, 0x100009d7, 4), (const, 0x1, 4)` | Integer addition |
| 364 | `0x7a72df` | **CAST** | `(unique, 0x100009d7, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| 365 | `0x7a72df` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100009db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 366 | `0x7a72e2` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffd...` | Integer addition |
| | | | | | |
| 367 | `0x7a72e8` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 368 | `0x7a72ec` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (stack, 0xfffffffffffffff0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 369 | `0x7a72ef` | **CBRANCH** | `` | `(ram, 0x7a728b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 370 | `0x7a72f1` | **LOAD** | `(unique, 0x100009df, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 371 | `0x7a72f1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x7a72f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x7a72f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x7a72f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x7a72f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x7a72f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x7a72f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x7a72f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x7a72f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x7a72f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x7a72f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x7a72f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x7a72f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x7a72f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x7a72f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x7a72f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x7a72f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x7a72f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x7a72f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x7a72f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x7a72f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x7a72f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x7a72f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x7a72f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x8, 4), (stack, 0xffffffffffffffd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x7a72f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x7a72f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x7a72f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x7a72f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100008c7, 4), (stack, 0xffffffffffffffe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x7a72f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x7a72f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x7a72f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x7a72f1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x7a72f1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x7a72f1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x7a72f1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 406 | `0x7a72f1` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100009df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 407 | `0x7a72f4` | **INT_ADD** | `(unique, 0x100009e3, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 408 | `0x7a72f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 409 | `0x7a72f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 410 | `0x7a72f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 411 | `0x7a72f9` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 412 | `0x7a72f9` | **INT_ADD** | `(unique, 0x100009e7, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 413 | `0x7a72f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 414 | `0x7a72f9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100009e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 415 | `0x7a72fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 416 | `0x7a72fe` | **INT_ADD** | `(unique, 0x100009eb, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 417 | `0x7a72fe` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 418 | `0x7a72fe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 419 | `0x7a72fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 420 | `0x7a7301` | **CBRANCH** | `` | `(ram, 0x7a744f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 421 | `0x7a7307` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x10000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 422 | `0x7a730d` | **CBRANCH** | `` | `(ram, 0x7a731e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 423 | `0x7a731e` | **LOAD** | `(unique, 0x100009f7, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 424 | `0x7a731e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 425 | `0x7a731e` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100009f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 426 | `0x7a7321` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 427 | `0x7a7323` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 428 | `0x7a7323` | **INT_ADD** | `(unique, 0x100009fb, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 429 | `0x7a7323` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 430 | `0x7a7323` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100009fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 431 | `0x7a7329` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 432 | `0x7a7329` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 433 | `0x7a732c` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 434 | `0x7a7331` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 435 | `0x7a7337` | **CBRANCH** | `` | `(ram, 0x7a7378, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 436 | `0x7a7339` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 437 | `0x7a733d` | **CBRANCH** | `` | `(ram, 0x7a735e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 438 | `0x7a734c` | **CALL** | `` | `(ram, 0x7899a1, 8)` | Direct function call |
| 439 | `0x7a734c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x7a734c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x0, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x7a734c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x7a734c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x7a734c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x7a734c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x7a734c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x7a734c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x7a734c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x7a734c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x7a734c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x7a734c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 451 | `0x7a7363` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff4c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 452 | `0x7a7369` | **CALL** | `(unique, 0x100009ff, 4)` | `(ram, 0x7a6ed9, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 453 | `0x7a7369` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x7a7369` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x7a7369` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x7a7369` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x7a7369` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x7a7369` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x7a7369` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x7a7369` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x7a7369` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x7a7369` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x7a7369` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x7a7369` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x7a7369` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x7a7369` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x7a7369` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x7a7369` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x7a7369` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x7a7369` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x7a7369` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x7a7369` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x7a7369` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x7a7369` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x7a7369` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x0, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x7a7369` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x7a7369` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x7a7369` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x7a7369` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x7a7369` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x7a7369` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x7a7369` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x7a7369` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x7a7369` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x7a7369` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x7a7369` | **PTRSUB** | `(unique, 0x1000053a, 4)` | `(const, 0x0, 4), (const, 0x8dd050, 4)` | Pointer subtraction or struct field offset access |
| 487 | `0x7a7369` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100009ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 488 | `0x7a736e` | **INT_EQUAL** | `(unique, 0x10000519, 1)` | `(unique, 0x1000051a, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 489 | `0x7a7370` | **INT_ZEXT** | `(unique, 0x10000a03, 4)` | `(unique, 0x10000519, 1)` | Zero-extend integer to a larger bit-width |
| 490 | `0x7a7370` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000a03, 4)` | Type cast without changing bit representation |
| | | | | | |
| 491 | `0x7a7376` | **BRANCH** | `` | `(ram, 0x7a73b6, 1)` | Unconditional jump to target address |
| 492 | `0x7a7376` | **COPY** | `(unique, 0x100008bb, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 493 | `0x7a7378` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 494 | `0x7a737b` | **CBRANCH** | `` | `(ram, 0x7a7354, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 495 | `0x7a737d` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 496 | `0x7a737f` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 497 | `0x7a7382` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x8dd010, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 498 | `0x7a7387` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x7a7387` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x7a7387` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x7a7387` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x7a7387` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x7a7387` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x7a7387` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x7a7387` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x7a7387` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x7a7387` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x7a7387` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x7a7387` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x7a7387` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x7a7387` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x7a7387` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x7a7387` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x7a7387` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x7a7387` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x7a7387` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x7a7387` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x7a7387` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x7a7387` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x7a7387` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x7a7387` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x7a7387` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x7a7387` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x7a7387` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x7a7387` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x7a7387` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x7a7387` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x7a7387` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x7a7387` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x7a7387` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x7a7387` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x7a7387` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 533 | `0x7a7388` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff4c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 534 | `0x7a738e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7a6ed9, 8), (unique, 0x6600, 4), (register, 0x18, 4)` | Direct function call |
| 535 | `0x7a738e` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x7a738e` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x7a738e` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x7a738e` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x7a738e` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x7a738e` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x7a738e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x7a738e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x7a738e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x7a738e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x7a738e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x7a738e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x7a738e` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x7a738e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x7a738e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x7a738e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x7a738e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x7a738e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x7a738e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x7a738e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x7a738e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x7a738e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x7a738e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x7a738e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x7a738e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x7a738e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x7a738e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x7a738e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x7a738e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x7a738e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x7a738e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x7a738e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x7a738e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 568 | `0x7a7393` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 569 | `0x7a7395` | **CBRANCH** | `` | `(ram, 0x7a73a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 570 | `0x7a7397` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 571 | `0x7a739a` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 572 | `0x7a739d` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (const, 0x40, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 573 | `0x7a73a0` | **CBRANCH** | `` | `(ram, 0x7a7387, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 574 | `0x7a73a0` | **COPY** | `(unique, 0x100008c3, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 575 | `0x7a73a4` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 576 | `0x7a73a4` | **COPY** | `(unique, 0x100008bf, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 577 | `0x7a73b6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 578 | `0x7a73b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x7a73b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x7a73b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x7a73b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x7a73b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x7a73b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x7a73b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x7a73b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 586 | `0x7a73b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x7a73b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 588 | `0x7a73b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 589 | `0x7a73b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 590 | `0x7a73b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x7a73b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x7a73b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x7a73b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 594 | `0x7a73b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x7a73b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x7a73b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 597 | `0x7a73b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 598 | `0x7a73b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 599 | `0x7a73b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x7a73b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x7a73b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x7a73b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 603 | `0x7a73b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x7a73b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x7a73b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x7a73b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x7a73b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x7a73b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 609 | `0x7a73b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x7a73b6` | **MULTIEQUAL** | `(unique, 0x1000051a, 4)` | `(unique, 0x100008bb, 4), (unique, 0x100008bf, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 611 | `0x7a73b8` | **CBRANCH** | `` | `(ram, 0x7a73c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 612 | `0x7a73bd` | **INT_ADD** | `(unique, 0x10000a0b, 4)` | `(unique, 0x10000a07, 4), (const, 0x22, 4)` | Integer addition |
| 613 | `0x7a73bd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 614 | `0x7a73bd` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Bitwise AND |
| 615 | `0x7a73bd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 616 | `0x7a73bd` | **CAST** | `(unique, 0x10000a07, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Type cast without changing bit representation |
| 617 | `0x7a73bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a0b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 618 | `0x7a73c1` | **CBRANCH** | `` | `(ram, 0x7a73db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 619 | `0x7a73c6` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 620 | `0x7a73cc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7a70d4, 8), (unique, 0x6600, 4), (stack, 0xffffff...` | Direct function call |
| 621 | `0x7a73cc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x7a73cc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x7a73cc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x7a73cc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x7a73cc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x7a73cc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x7a73cc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x7a73cc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x7a73cc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x7a73cc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x7a73cc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x7a73cc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x7a73cc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x7a73cc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x7a73cc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x7a73cc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x7a73cc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x7a73cc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x7a73cc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x7a73cc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x7a73cc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x7a73cc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x7a73cc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x7a73cc` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x7a73cc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x7a73cc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x7a73cc` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x7a73cc` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x7a73cc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x7a73cc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x7a73cc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x7a73cc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x7a73cc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 654 | `0x7a73d3` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 655 | `0x7a73d5` | **CBRANCH** | `` | `(ram, 0x7a7bc9, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 656 | `0x7a73db` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 657 | `0x7a73db` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 658 | `0x7a73db` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 659 | `0x7a73db` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 660 | `0x7a73db` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 661 | `0x7a73db` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 662 | `0x7a73db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 663 | `0x7a73db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 664 | `0x7a73db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 665 | `0x7a73db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 666 | `0x7a73db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 667 | `0x7a73db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 668 | `0x7a73db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 669 | `0x7a73db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 670 | `0x7a73db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 671 | `0x7a73db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 672 | `0x7a73db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 673 | `0x7a73db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 674 | `0x7a73db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 675 | `0x7a73db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 676 | `0x7a73db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 677 | `0x7a73db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 678 | `0x7a73db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 679 | `0x7a73db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 680 | `0x7a73db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 681 | `0x7a73db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x7a73db` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x7a73db` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x7a73db` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 685 | `0x7a73e0` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 686 | `0x7a73e1` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 687 | `0x7a73e2` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 688 | `0x7a73e3` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 689 | `0x7a73e4` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 690 | `0x7a73e8` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff4c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 691 | `0x7a73ec` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7a6f06, 8), (unique, 0x6600, 4), (unique, 0x6600, 4)` | Direct function call |
| 692 | `0x7a73ec` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x7a73ec` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x7a73ec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x7a73ec` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x7a73ec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x7a73ec` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x7a73ec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x7a73ec` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x7a73ec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x7a73ec` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x7a73ec` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x7a73ec` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x7a73ec` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x7a73ec` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x7a73ec` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x7a73ec` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x7a73ec` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x7a73ec` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x7a73ec` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x7a73ec` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x7a73ec` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x7a73ec` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x7a73ec` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x7a73ec` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x7a73ec` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x7a73ec` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x7a73ec` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x7a73ec` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x7a73ec` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x7a73ec` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x7a73ec` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x7a73ec` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x7a73ec` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 725 | `0x7a73f1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 726 | `0x7a73f3` | **CBRANCH** | `` | `(ram, 0x7a7408, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 727 | `0x7a73f5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 728 | `0x7a73f9` | **CBRANCH** | `` | `(ram, 0x7a7492, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 729 | `0x7a73ff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 730 | `0x7a7402` | **CBRANCH** | `` | `(ram, 0x7a7492, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 731 | `0x7a740b` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 732 | `0x7a7414` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7af2f0, 8), (unique, 0x6600, 4), (stack, 0xffffff...` | Direct function call |
| 733 | `0x7a7414` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x7a7414` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x7a7414` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x7a7414` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x7a7414` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x7a7414` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x7a7414` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x7a7414` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x7a7414` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x7a7414` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x7a7414` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x7a7414` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x7a7414` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x7a7414` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x7a7414` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x7a7414` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x7a7414` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x7a7414` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x7a7414` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x7a7414` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x7a7414` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x7a7414` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x7a7414` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x7a7414` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x7a7414` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x7a7414` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x7a7414` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x7a7414` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x7a7414` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x7a7414` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x7a7414` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x7a7414` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 765 | `0x7a741b` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 766 | `0x7a741d` | **CBRANCH** | `` | `(ram, 0x7a7bc9, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 767 | `0x7a7423` | **INT_ADD** | `(unique, 0x10000a0f, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 768 | `0x7a7423` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 769 | `0x7a7423` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a0f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 770 | `0x7a7429` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 771 | `0x7a742c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 772 | `0x7a7430` | **CBRANCH** | `` | `(ram, 0x7a7be7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 773 | `0x7a743b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784e17, 8), (stack, 0xffffffffffffffd4, 4)` | Direct function call |
| 774 | `0x7a743b` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x7a743b` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x7a743b` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x7a743b` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x7a743b` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x7a743b` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x7a743b` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x7a743b` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x7a743b` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x7a743b` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x7a743b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x7a743b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x7a743b` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x7a743b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x7a743b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x7a743b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x7a743b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x7a743b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x7a743b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x7a743b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x7a743b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x7a743b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x7a743b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x7a743b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x7a743b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x7a743b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x7a743b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x7a743b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x7a743b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x7a743b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x7a743b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x7a743b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 806 | `0x7a7442` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 807 | `0x7a7444` | **CBRANCH** | `` | `(ram, 0x7a7bc9, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 808 | `0x7a744f` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 809 | `0x7a7453` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 810 | `0x7a7457` | **CBRANCH** | `` | `(ram, 0x7a7600, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 811 | `0x7a745d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff4c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 812 | `0x7a7463` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x8dd010, 4)` | Pointer subtraction or struct field offset access |

---

[Next part →](pcode_2.md)