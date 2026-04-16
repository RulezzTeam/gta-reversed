_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00788a64`

> **Function:** `FUN_00788a64` | **Entry:** `0x788a64` | **Total ops:** 1135

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00784f82` | `0x784f82` | — | [method.md](../FUN_00784f82_0x784f82/method.md) | No |
| `FUN_007854e4` | `0x7854e4` | — | [method.md](../FUN_007854e4_0x7854e4/method.md) | No |
| `FUN_00784f26` | `0x784f26` | — | [method.md](../FUN_00784f26_0x784f26/method.md) | No |
| `FUN_007857c5` | `0x7857c5` | — | [method.md](../FUN_007857c5_0x7857c5/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| uint | uint | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x788a6d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x788a73` | **CBRANCH** | `` | `(ram, 0x788a7d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x788a83` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x4, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| 3 | `0x788a83` | **CBRANCH** | `` | `(ram, 0x788a88, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x788a85` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x788a88` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x788a92` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x788a92` | **COPY** | `(unique, 0x10000438, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 8 | `0x788a92` | **COPY** | `(unique, 0x10000448, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 9 | `0x788a92` | **COPY** | `(unique, 0x10000450, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x788a95` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 11 | `0x788a95` | **CBRANCH** | `` | `(ram, 0x788a97, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 12 | `0x788a95` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 13 | `0x788a95` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 14 | `0x788a95` | **BRANCH** | `` | `(ram, 0x788a95, 1)` | Unconditional jump to target address |
| 15 | `0x788a95` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000438, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x788a95` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000448, 4), (unique, 0x1000044c, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x788a95` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x788a95` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x788a95` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x788a95` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x788a95` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x788a95` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000450, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x788a95` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 24 | `0x788a95` | **COPY** | `(unique, 0x1000044c, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x788a97` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x788a9a` | **INT_NOTEQUAL** | `(unique, 0x18100, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 27 | `0x788a9a` | **CBRANCH** | `` | `(ram, 0x788b20, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x788aa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x788aa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x788aa0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x788aa6` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x788aa9` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| 33 | `0x788aa9` | **CBRANCH** | `` | `(ram, 0x788ae3, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x788aae` | **INT_ADD** | `(unique, 0x100004c8, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14, 4)` | Integer addition |
| 35 | `0x788aae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x788aae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x788ab4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 38 | `0x788ab6` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 39 | `0x788ab6` | **INT_ADD** | `(unique, 0x100004cc, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 40 | `0x788ab6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 41 | `0x788ab6` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x788ab9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 43 | `0x788abb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 44 | `0x788abe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 45 | `0x788abe` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (stack, 0xfffffffffffffff8, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x788ac1` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 47 | `0x788ac1` | **INT_ADD** | `(unique, 0x100004d0, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 48 | `0x788ac1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 49 | `0x788ac1` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x788ac4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 51 | `0x788ac4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 52 | `0x788ac6` | **CBRANCH** | `` | `(ram, 0x788ae3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x788ac8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x788ac8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x788acb` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x788acb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 57 | `0x788acb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x788ace` | **CBRANCH** | `` | `(ram, 0x788ae3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x788ad0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x788ad0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x788ad3` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x788ad3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 63 | `0x788ad3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x788ad6` | **CBRANCH** | `` | `(ram, 0x788ae3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x788ad8` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 66 | `0x788ade` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 67 | `0x788ae1` | **CBRANCH** | `` | `(ram, 0x788abb, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x788ae3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 69 | `0x788ae6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 70 | `0x788ae9` | **CBRANCH** | `` | `(ram, 0x789176, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x788af1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 72 | `0x788af4` | **CBRANCH** | `` | `(ram, 0x788cb3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x788afc` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x788aff` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x788b02` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 76 | `0x788b02` | **CBRANCH** | `` | `(ram, 0x788d1b, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x788b0b` | **INT_ADD** | `(unique, 0x100004d4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14, 4)` | Integer addition |
| 78 | `0x788b0b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x788b0b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x788b19` | **BRANCH** | `` | `(ram, 0x788cbd, 1)` | Unconditional jump to target address |
| | | | | | |
| 81 | `0x788b20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x788b20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x788b20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x788b20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 85 | `0x788b26` | **PTRSUB** | `(unique, 0x10000269, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| 86 | `0x788b26` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000269, 4), (stack, 0xfffffffffffffff8, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 87 | `0x788b2a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 88 | `0x788b2a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 89 | `0x788b2c` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x7400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x788b2f` | **CBRANCH** | `` | `(ram, 0x788c9f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x788b38` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x788b3c` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0xfffffffffffffff8, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 93 | `0x788b3e` | **LOAD** | `(unique, 0x10000454, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 94 | `0x788b3e` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000454, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x788b40` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 96 | `0x788b43` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x788b46` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x788b49` | **CBRANCH** | `` | `(ram, 0x788cb3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x788b4f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x788b4f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x788b4f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 102 | `0x788b52` | **INT_ADD** | `(unique, 0x10000458, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14, 4)` | Integer addition |
| 103 | `0x788b52` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x788b52` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000458, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x788b55` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x1000045c, 4), (const, 0x4, 4)` | Integer multiplication |
| 106 | `0x788b55` | **INT_ADD** | `(unique, 0x10000460, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 107 | `0x788b55` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 108 | `0x788b55` | **CAST** | `(unique, 0x1000045c, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 109 | `0x788b55` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000460, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x788b58` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x788b58` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 112 | `0x788b5b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 113 | `0x788b5e` | **CBRANCH** | `` | `(ram, 0x788b69, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x788b63` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x10000464, 4), (stack, 0x18, 4)` | Unsigned integer less-than (<) |
| 115 | `0x788b63` | **CBRANCH** | `` | `(ram, 0x788bee, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 116 | `0x788b63` | **CAST** | `(unique, 0x10000464, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x788b6c` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 118 | `0x788b6d` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 119 | `0x788b70` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x788b77` | **CBRANCH** | `` | `(ram, 0x788be0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x788b7f` | **PTRSUB** | `(unique, 0x10000281, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| 122 | `0x788b7f` | **INT_SUB** | `(register, 0x18, 4)` | `(unique, 0x10000468, 4), (unique, 0x1000046c, 4)` | Integer subtraction |
| 123 | `0x788b7f` | **CAST** | `(unique, 0x10000468, 4)` | `(unique, 0x10000281, 4)` | Type cast without changing bit representation |
| 124 | `0x788b7f` | **CAST** | `(unique, 0x1000046c, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x788b81` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 126 | `0x788b87` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000470, 4)` | Direct copy/assignment of a value |
| 127 | `0x788b87` | **CAST** | `(unique, 0x10000470, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x788b8a` | **INT_SUB** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 129 | `0x788b8c` | **BRANCH** | `` | `(ram, 0x788b91, 1)` | Unconditional jump to target address |
| | | | | | |
| 130 | `0x788b91` | **INT_ADD** | `(unique, 0x10000478, 4)` | `(register, 0x18, 4), (unique, 0x10000474, 4)` | Integer addition |
| 131 | `0x788b91` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 132 | `0x788b91` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 133 | `0x788b91` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6c00, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x788b91` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x788b91` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x788b91` | **CAST** | `(unique, 0x10000474, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 137 | `0x788b91` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000478, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x788b95` | **CBRANCH** | `` | `(ram, 0x788bd4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x788b97` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 140 | `0x788b99` | **BRANCH** | `` | `(ram, 0x788bca, 1)` | Unconditional jump to target address |
| | | | | | |
| 141 | `0x788b9e` | **INT_ADD** | `(unique, 0x1000047c, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14, 4)` | Integer addition |
| 142 | `0x788b9e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 143 | `0x788b9e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000047c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x788ba1` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 145 | `0x788ba1` | **INT_ADD** | `(unique, 0x10000480, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 146 | `0x788ba1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 147 | `0x788ba1` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000480, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x788ba4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 149 | `0x788ba4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 150 | `0x788ba7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 151 | `0x788baa` | **CBRANCH** | `` | `(ram, 0x788bb1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 152 | `0x788baf` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x10000484, 4), (stack, 0x18, 4)` | Unsigned integer less-than (<) |
| 153 | `0x788baf` | **CBRANCH** | `` | `(ram, 0x788bc7, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 154 | `0x788baf` | **CAST** | `(unique, 0x10000484, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x788bb1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 156 | `0x788bb3` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 157 | `0x788bb3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 158 | `0x788bb5` | **CBRANCH** | `` | `(ram, 0x788bc7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x788bb7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 160 | `0x788bb7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 161 | `0x788bba` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 162 | `0x788bba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 163 | `0x788bba` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 164 | `0x788bbd` | **CBRANCH** | `` | `(ram, 0x788bc7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 165 | `0x788bbf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 166 | `0x788bbf` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 167 | `0x788bc2` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 168 | `0x788bc2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 169 | `0x788bc2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 170 | `0x788bc5` | **CBRANCH** | `` | `(ram, 0x788bd1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 171 | `0x788bc7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 172 | `0x788bc7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 173 | `0x788bca` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 174 | `0x788bca` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 175 | `0x788bcd` | **CBRANCH** | `` | `(ram, 0x788b9b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 176 | `0x788bd1` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1, 4)` | Integer addition |
| 177 | `0x788bd1` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 178 | `0x788bd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x788bd4` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 180 | `0x788bd7` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 181 | `0x788bd7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 182 | `0x788bd8` | **CBRANCH** | `` | `(ram, 0x788b8e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 183 | `0x788be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 184 | `0x788be3` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | Unsigned integer less-than (<) |
| | | | | | |
| 185 | `0x788be6` | **CBRANCH** | `` | `(ram, 0x788bee, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 186 | `0x788be8` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 187 | `0x788beb` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 188 | `0x788bee` | **LOAD** | `(unique, 0x10000488, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 189 | `0x788bee` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x788bee` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x788bee` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 192 | `0x788bee` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000488, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x788bf1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 194 | `0x788bf4` | **CBRANCH** | `` | `(ram, 0x788b4f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 195 | `0x788bfd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 196 | `0x788bff` | **CBRANCH** | `` | `(ram, 0x788cb3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 197 | `0x788c05` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000048...` | Store value to memory address |
| 198 | `0x788c05` | **CAST** | `(unique, 0x1000048c, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x788c0a` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 200 | `0x788c0b` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 201 | `0x788c0e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x1, 4)` | Store value to memory address |
| 202 | `0x788c0e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xba8, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x788c0e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xba8, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x788c0e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xba8, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x788c0e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xba8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 206 | `0x788c14` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000490, 4)` | Direct copy/assignment of a value |
| 207 | `0x788c14` | **CAST** | `(unique, 0x10000490, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x788c17` | **CBRANCH** | `` | `(ram, 0x788c9f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 209 | `0x788c20` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 210 | `0x788c23` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x10000494, 4), (unique, 0x10000498, 4)` | Integer subtraction |
| 211 | `0x788c23` | **CAST** | `(unique, 0x10000494, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 212 | `0x788c23` | **CAST** | `(unique, 0x10000498, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x788c25` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 214 | `0x788c28` | **BRANCH** | `` | `(ram, 0x788c2d, 1)` | Unconditional jump to target address |
| | | | | | |
| 215 | `0x788c2d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x788c2d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x788c2d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x788c2d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x788c2d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x788c2d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 221 | `0x788c30` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x1000049c, 4), (const, 0x4, 4)` | Integer multiplication |
| 222 | `0x788c30` | **CAST** | `(unique, 0x1000049c, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x788c33` | **PTRSUB** | `(unique, 0x100002b9, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| 224 | `0x788c33` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100002b9, 4), (unique, 0x100004a0, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 225 | `0x788c33` | **CAST** | `(unique, 0x100004a0, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x788c37` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 227 | `0x788c37` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 228 | `0x788c3a` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x7400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 229 | `0x788c3d` | **CBRANCH** | `` | `(ram, 0x788c94, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 230 | `0x788c3f` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0xffffffffffffffe0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 231 | `0x788c42` | **PTRSUB** | `(unique, 0x100002c9, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| 232 | `0x788c42` | **INT_ADD** | `(unique, 0x100004a8, 4)` | `(unique, 0x100004a4, 4), (unique, 0x6c00, 4)` | Integer addition |
| 233 | `0x788c42` | **CAST** | `(unique, 0x100004a4, 4)` | `(unique, 0x100002c9, 4)` | Type cast without changing bit representation |
| 234 | `0x788c42` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100004a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 235 | `0x788c46` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 236 | `0x788c48` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 237 | `0x788c4b` | **CBRANCH** | `` | `(ram, 0x788c94, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 238 | `0x788c50` | **INT_ADD** | `(unique, 0x100004ac, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14, 4)` | Integer addition |
| 239 | `0x788c50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 240 | `0x788c50` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 241 | `0x788c53` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 242 | `0x788c53` | **INT_ADD** | `(unique, 0x100004b0, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 243 | `0x788c53` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 244 | `0x788c53` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x788c53` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x788c56` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 247 | `0x788c56` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 248 | `0x788c59` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 249 | `0x788c5c` | **CBRANCH** | `` | `(ram, 0x788c63, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 250 | `0x788c61` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x100004b4, 4), (stack, 0x18, 4)` | Unsigned integer less-than (<) |
| 251 | `0x788c61` | **CBRANCH** | `` | `(ram, 0x788c7f, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 252 | `0x788c61` | **CAST** | `(unique, 0x100004b4, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x788c66` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x100004b8, 4), (const, 0x4, 4)` | Integer multiplication |
| 254 | `0x788c66` | **INT_ADD** | `(unique, 0x100004bc, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 255 | `0x788c66` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 256 | `0x788c66` | **CAST** | `(unique, 0x100004b8, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| 257 | `0x788c66` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 258 | `0x788c69` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 259 | `0x788c6b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 260 | `0x788c6b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 261 | `0x788c6d` | **CBRANCH** | `` | `(ram, 0x788c7f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 262 | `0x788c6f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 263 | `0x788c6f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 264 | `0x788c72` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 265 | `0x788c72` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 266 | `0x788c72` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 267 | `0x788c75` | **CBRANCH** | `` | `(ram, 0x788c7f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 268 | `0x788c77` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 269 | `0x788c77` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 270 | `0x788c7a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 271 | `0x788c7a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 272 | `0x788c7a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 273 | `0x788c7d` | **CBRANCH** | `` | `(ram, 0x788c89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 274 | `0x788c7f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 275 | `0x788c7f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 276 | `0x788c82` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 277 | `0x788c85` | **CBRANCH** | `` | `(ram, 0x788c53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 278 | `0x788c8c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x4, 4)` | Store value to memory address |
| 279 | `0x788c8c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xccc, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x788c8c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xccc, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x788c8c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xccc, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x788c8c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xccc, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x788c8c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xccc, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x788c8c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xccc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 285 | `0x788c8e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x1, 4)` | Store value to memory address |
| 286 | `0x788c8e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xcce, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x788c8e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xcce, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x788c8e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xcce, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x788c8e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xcce, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x788c8e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcce, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x788c8e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 292 | `0x788c94` | **INT_ADD** | `(unique, 0x100004c4, 4)` | `(unique, 0x100004c0, 4), (const, 0x1, 4)` | Integer addition |
| 293 | `0x788c94` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 294 | `0x788c94` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x788c94` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x788c94` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x788c94` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x788c94` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x788c94` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x788c94` | **CAST** | `(unique, 0x100004c0, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| 301 | `0x788c94` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100004c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 302 | `0x788c9a` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 303 | `0x788c9d` | **CBRANCH** | `` | `(ram, 0x788c2a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 304 | `0x788c9f` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| 305 | `0x788c9f` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 306 | `0x788c9f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x788c9f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x788c9f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x788c9f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 310 | `0x788ca5` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 311 | `0x788ca8` | **CBRANCH** | `` | `(ram, 0x788b1e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 312 | `0x788cbd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x788cbd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x788cbd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x788cbd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x788cbd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x788cbd` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (stack, 0xfffffffffffffff8, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 318 | `0x788cc0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 319 | `0x788cc4` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 320 | `0x788cc4` | **INT_ADD** | `(unique, 0x100004d8, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 321 | `0x788cc4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 322 | `0x788cc4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 323 | `0x788cc7` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 324 | `0x788cc9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 325 | `0x788ccb` | **CBRANCH** | `` | `(ram, 0x788d07, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 326 | `0x788ccd` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 327 | `0x788cd0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 328 | `0x788cd0` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (register, 0x1c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 329 | `0x788cd3` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 330 | `0x788cd3` | **INT_ADD** | `(unique, 0x100004dc, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 331 | `0x788cd3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 332 | `0x788cd3` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 333 | `0x788cd6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 334 | `0x788cd8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 335 | `0x788cd8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 336 | `0x788cda` | **CBRANCH** | `` | `(ram, 0x788d58, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 337 | `0x788cdf` | **INT_ADD** | `(unique, 0x100004e0, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10, 4)` | Integer addition |
| 338 | `0x788cdf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 339 | `0x788cdf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 340 | `0x788ce2` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 341 | `0x788ce2` | **INT_ADD** | `(unique, 0x100004e4, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 342 | `0x788ce2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 343 | `0x788ce2` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 344 | `0x788ce5` | **INT_ADD** | `(unique, 0x100004e8, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 345 | `0x788ce5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 346 | `0x788ce5` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 347 | `0x788ce5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 348 | `0x788ce5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 349 | `0x788ce9` | **CBRANCH** | `` | `(ram, 0x788d40, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 350 | `0x788ceb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 351 | `0x788ceb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 352 | `0x788ceb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 353 | `0x788cef` | **CBRANCH** | `` | `(ram, 0x788d40, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 354 | `0x788cf1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 355 | `0x788cf1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 356 | `0x788cf1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 357 | `0x788cf5` | **CBRANCH** | `` | `(ram, 0x788d40, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 358 | `0x788cf7` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x100004ec, 4)` | Load value from memory address |
| 359 | `0x788cf7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 360 | `0x788cf7` | **CAST** | `(unique, 0x100004ec, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 361 | `0x788cfa` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x100004f0, 4)` | Load value from memory address |
| 362 | `0x788cfa` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xaa00, 8), (unique, 0xaa00, 8)` | Floating-point equality comparison |
| 363 | `0x788cfa` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 364 | `0x788cfa` | **CAST** | `(unique, 0x100004f0, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 365 | `0x788d02` | **CBRANCH** | `` | `(ram, 0x788d58, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 366 | `0x788d07` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x1c, 4)` | Integer equality comparison (==) |
| 367 | `0x788d07` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 368 | `0x788d09` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x1c, 4)` | Store value to memory address |
| 369 | `0x788d09` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x788d09` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x788d09` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x788d09` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x788d09` | **PTRSUB** | `(unique, 0x10000309, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| 374 | `0x788d09` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000309, 4), (stack, 0xfffffffffffffff8, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 375 | `0x788d0d` | **CBRANCH** | `` | `(ram, 0x788d12, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 376 | `0x788d0f` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1, 4)` | Integer addition |
| 377 | `0x788d0f` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 378 | `0x788d12` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| 379 | `0x788d12` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 380 | `0x788d13` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 381 | `0x788d16` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 382 | `0x788d19` | **CBRANCH** | `` | `(ram, 0x788cba, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 383 | `0x788d1b` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 384 | `0x788d1b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x788d1b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x788d1b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x788d1b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 388 | `0x788d24` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 389 | `0x788d27` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 390 | `0x788d2a` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 391 | `0x788d2a` | **CBRANCH** | `` | `(ram, 0x788dfc, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 392 | `0x788d36` | **PTRSUB** | `(unique, 0x10000319, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| 393 | `0x788d36` | **INT_SUB** | `(unique, 0x100004fc, 4)` | `(unique, 0x100004f4, 4), (unique, 0x100004f8, 4)` | Integer subtraction |
| 394 | `0x788d36` | **CAST** | `(unique, 0x100004f4, 4)` | `(unique, 0x10000319, 4)` | Type cast without changing bit representation |
| 395 | `0x788d36` | **CAST** | `(unique, 0x100004f8, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 396 | `0x788d36` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 397 | `0x788d38` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 398 | `0x788d3b` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 399 | `0x788d3e` | **BRANCH** | `` | `(ram, 0x788d69, 1)` | Unconditional jump to target address |
| | | | | | |
| 400 | `0x788d40` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 401 | `0x788d40` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 402 | `0x788d43` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 403 | `0x788d43` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 404 | `0x788d43` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 405 | `0x788d46` | **CBRANCH** | `` | `(ram, 0x788d58, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 406 | `0x788d48` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 407 | `0x788d48` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 408 | `0x788d4b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 409 | `0x788d4b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 410 | `0x788d4b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 411 | `0x788d4e` | **CBRANCH** | `` | `(ram, 0x788d58, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 412 | `0x788d50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 413 | `0x788d50` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 414 | `0x788d53` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 415 | `0x788d53` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 416 | `0x788d53` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 417 | `0x788d56` | **CBRANCH** | `` | `(ram, 0x788d04, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 418 | `0x788d5b` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 419 | `0x788d5c` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (stack, 0xfffffffffffffff8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 420 | `0x788d5e` | **CBRANCH** | `` | `(ram, 0x788ccd, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 421 | `0x788d69` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x788d69` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x788d69` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x788d69` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 425 | `0x788d6f` | **INT_ADD** | `(unique, 0x10000508, 4)` | `(unique, 0x10000500, 4), (unique, 0x10000504, 4)` | Integer addition |
| 426 | `0x788d6f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 427 | `0x788d6f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 428 | `0x788d6f` | **CAST** | `(unique, 0x10000500, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| 429 | `0x788d6f` | **CAST** | `(unique, 0x10000504, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 430 | `0x788d6f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000508, 4)` | Type cast without changing bit representation |
| | | | | | |
| 431 | `0x788d72` | **CBRANCH** | `` | `(ram, 0x788de3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 432 | `0x788d77` | **INT_ADD** | `(unique, 0x1000050c, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14, 4)` | Integer addition |
| 433 | `0x788d77` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 434 | `0x788d77` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000050c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 435 | `0x788d7a` | **INT_ADD** | `(unique, 0x10000510, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x60, 4)` | Integer addition |
| 436 | `0x788d7a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 437 | `0x788d7a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000510, 4)` | Type cast without changing bit representation |
| | | | | | |
| 438 | `0x788d7f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff0, 4)` | Load value from memory address |
| | | | | | |
| 439 | `0x788d81` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 440 | `0x788d81` | **INT_ADD** | `(unique, 0x10000514, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 441 | `0x788d81` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 442 | `0x788d81` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000514, 4)` | Type cast without changing bit representation |
| | | | | | |
| 443 | `0x788d84` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 444 | `0x788d84` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 445 | `0x788d86` | **CBRANCH** | `` | `(ram, 0x788de3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 446 | `0x788d8b` | **COPY** | `(stack, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 447 | `0x788d92` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000518, 4)` | Direct copy/assignment of a value |
| 448 | `0x788d92` | **COPY** | `(unique, 0x1000043c, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 449 | `0x788d92` | **CAST** | `(unique, 0x10000518, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 450 | `0x788d95` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x1000043c, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x788d95` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x788d95` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 453 | `0x788d9b` | **INT_ADD** | `(unique, 0x10000524, 4)` | `(unique, 0x1000051c, 4), (unique, 0x10000520, 4)` | Integer addition |
| 454 | `0x788d9b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 455 | `0x788d9b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 456 | `0x788d9b` | **CAST** | `(unique, 0x1000051c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 457 | `0x788d9b` | **CAST** | `(unique, 0x10000520, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 458 | `0x788d9b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000524, 4)` | Type cast without changing bit representation |
| | | | | | |
| 459 | `0x788d9e` | **CBRANCH** | `` | `(ram, 0x788db4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 460 | `0x788da0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 461 | `0x788da2` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 462 | `0x788da2` | **INT_ADD** | `(unique, 0x10000528, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 463 | `0x788da2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 464 | `0x788da2` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000528, 4)` | Type cast without changing bit representation |
| | | | | | |
| 465 | `0x788da5` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 466 | `0x788da5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 467 | `0x788da7` | **CBRANCH** | `` | `(ram, 0x788db4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 468 | `0x788da9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 469 | `0x788da9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 470 | `0x788dac` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 471 | `0x788dac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 472 | `0x788dac` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 473 | `0x788daf` | **CBRANCH** | `` | `(ram, 0x788db4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 474 | `0x788db1` | **INT_SUB** | `(unique, 0xa300, 4)` | `(unique, 0x1000052c, 4), (const, 0x1, 4)` | Integer subtraction |
| 475 | `0x788db1` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000530, 4)` | Direct copy/assignment of a value |
| 476 | `0x788db1` | **CAST** | `(unique, 0x1000052c, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Type cast without changing bit representation |
| 477 | `0x788db1` | **CAST** | `(unique, 0x10000530, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 478 | `0x788db4` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| 479 | `0x788db4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 480 | `0x788dba` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 481 | `0x788dbd` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 482 | `0x788dc0` | **CBRANCH** | `` | `(ram, 0x788d95, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 483 | `0x788dc2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 484 | `0x788dc2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 485 | `0x788dc8` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 486 | `0x788dc8` | **INT_ADD** | `(unique, 0x10000534, 4)` | `(stack, 0xc, 4), (unique, 0x6a00, 4)` | Integer addition |
| 487 | `0x788dc8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 488 | `0x788dc8` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000534, 4)` | Type cast without changing bit representation |
| | | | | | |
| 489 | `0x788dce` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x10000538, 4)` | Integer addition |
| 490 | `0x788dce` | **CAST** | `(unique, 0x10000538, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 491 | `0x788dd3` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(unique, 0x1000053c, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 492 | `0x788dd3` | **CBRANCH** | `` | `(ram, 0x788de3, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| 493 | `0x788dd3` | **CAST** | `(unique, 0x1000053c, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 494 | `0x788dd5` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | Unsigned integer less-than (<) |
| | | | | | |
| 495 | `0x788dd8` | **CBRANCH** | `` | `(ram, 0x788de3, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 496 | `0x788dda` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000540, 4)` | Direct copy/assignment of a value |
| 497 | `0x788dda` | **CAST** | `(unique, 0x10000540, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 498 | `0x788de0` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000544, 4)` | Direct copy/assignment of a value |
| 499 | `0x788de0` | **CAST** | `(unique, 0x10000544, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 500 | `0x788de3` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| 501 | `0x788de3` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 502 | `0x788de3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x788de3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 504 | `0x788de9` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 505 | `0x788de9` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 506 | `0x788ded` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 507 | `0x788df0` | **CBRANCH** | `` | `(ram, 0x788d66, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 508 | `0x788df6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 509 | `0x788dfa` | **CBRANCH** | `` | `(ram, 0x788e17, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 510 | `0x788dfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 511 | `0x788dff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 512 | `0x788e01` | **CBRANCH** | `` | `(ram, 0x788cb3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 513 | `0x788e07` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 514 | `0x788e09` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 515 | `0x788e0c` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0x6600, 4)` | Store value to memory address |
| | | | | | |
| 516 | `0x788e0e` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 517 | `0x788e15` | **BRANCH** | `` | `(ram, 0x788e30, 1)` | Unconditional jump to target address |
| | | | | | |
| 518 | `0x788e1d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 519 | `0x788e1d` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (unique, 0x10000548, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 520 | `0x788e1d` | **CAST** | `(unique, 0x10000548, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 521 | `0x788e23` | **INT_ADD** | `(unique, 0x1000054c, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14, 4)` | Integer addition |
| 522 | `0x788e23` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 523 | `0x788e23` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000054c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 524 | `0x788e26` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 525 | `0x788e26` | **INT_ADD** | `(unique, 0x10000550, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 526 | `0x788e26` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 527 | `0x788e26` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000550, 4)` | Type cast without changing bit representation |
| | | | | | |
| 528 | `0x788e29` | **INT_ADD** | `(unique, 0x10000554, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 529 | `0x788e29` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 530 | `0x788e29` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000554, 4)` | Type cast without changing bit representation |
| | | | | | |
| 531 | `0x788e2c` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 532 | `0x788e30` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 533 | `0x788e30` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x788e30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x788e30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 536 | `0x788e34` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 537 | `0x788e3b` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 538 | `0x788e3e` | **CBRANCH** | `` | `(ram, 0x788e8e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 539 | `0x788e43` | **PTRSUB** | `(unique, 0x10000359, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| 540 | `0x788e43` | **INT_SUB** | `(unique, 0x10000560, 4)` | `(unique, 0x10000558, 4), (unique, 0x1000055c, 4)` | Integer subtraction |
| 541 | `0x788e43` | **CAST** | `(unique, 0x10000558, 4)` | `(unique, 0x10000359, 4)` | Type cast without changing bit representation |
| 542 | `0x788e43` | **CAST** | `(unique, 0x1000055c, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 543 | `0x788e43` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000560, 4)` | Type cast without changing bit representation |
| | | | | | |
| 544 | `0x788e4a` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 545 | `0x788e4d` | **PTRSUB** | `(unique, 0x10000369, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| 546 | `0x788e4d` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x10000564, 4), (unique, 0x10000568, 4)` | Integer subtraction |
| 547 | `0x788e4d` | **CAST** | `(unique, 0x10000564, 4)` | `(unique, 0x10000369, 4)` | Type cast without changing bit representation |
| 548 | `0x788e4d` | **CAST** | `(unique, 0x10000568, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 549 | `0x788e4f` | **BRANCH** | `` | `(ram, 0x788e54, 1)` | Unconditional jump to target address |
| 550 | `0x788e4f` | **COPY** | `(unique, 0x10000434, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 551 | `0x788e54` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000434, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x788e54` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x788e54` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x788e54` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x788e54` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x788e54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x788e54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 558 | `0x788e57` | **INT_ADD** | `(unique, 0x10000574, 4)` | `(unique, 0x1000056c, 4), (unique, 0x10000570, 4)` | Integer addition |
| 559 | `0x788e57` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 560 | `0x788e57` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 561 | `0x788e57` | **CAST** | `(unique, 0x1000056c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 562 | `0x788e57` | **CAST** | `(unique, 0x10000570, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| 563 | `0x788e57` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000574, 4)` | Type cast without changing bit representation |
| | | | | | |
| 564 | `0x788e5a` | **CBRANCH** | `` | `(ram, 0x788e7a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 565 | `0x788e5f` | **INT_ADD** | `(unique, 0x10000578, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14, 4)` | Integer addition |
| 566 | `0x788e5f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 567 | `0x788e5f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000578, 4)` | Type cast without changing bit representation |
| | | | | | |
| 568 | `0x788e62` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 569 | `0x788e64` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 570 | `0x788e64` | **INT_ADD** | `(unique, 0x1000057c, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 571 | `0x788e64` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 572 | `0x788e64` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000057c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 573 | `0x788e6a` | **INT_ADD** | `(unique, 0x10000580, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x60, 4)` | Integer addition |
| 574 | `0x788e6a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 575 | `0x788e6a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000580, 4)` | Type cast without changing bit representation |
| | | | | | |
| 576 | `0x788e6d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 577 | `0x788e6d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 578 | `0x788e6f` | **CBRANCH** | `` | `(ram, 0x788e76, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 579 | `0x788e71` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 580 | `0x788e71` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 581 | `0x788e71` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 582 | `0x788e74` | **CBRANCH** | `` | `(ram, 0x788e7a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 583 | `0x788e76` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 584 | `0x788e78` | **BRANCH** | `` | `(ram, 0x788e7d, 1)` | Unconditional jump to target address |
| | | | | | |
| 585 | `0x788e7c` | **COPY** | `(register, 0x4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 586 | `0x788e7d` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| 587 | `0x788e7d` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 588 | `0x788e7d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 589 | `0x788e80` | **INT_ADD** | `(unique, 0x10000588, 4)` | `(register, 0x8, 4), (unique, 0x10000584, 4)` | Integer addition |
| 590 | `0x788e80` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x4, 4)` | Store value to memory address |
| 591 | `0x788e80` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x788e80` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x788e80` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x788e80` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x788e80` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x788e80` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x788e80` | **CAST** | `(unique, 0x10000584, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 598 | `0x788e80` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000588, 4)` | Type cast without changing bit representation |
| | | | | | |
| 599 | `0x788e86` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 600 | `0x788e89` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 601 | `0x788e8c` | **CBRANCH** | `` | `(ram, 0x788e51, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 602 | `0x788e8e` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 603 | `0x788e8e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x788e8e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x788e8e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x788e8e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x788e8e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 608 | `0x788e92` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 609 | `0x788e96` | **CBRANCH** | `` | `(ram, 0x78915a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 610 | `0x788e9f` | **PTRSUB** | `(unique, 0x10000381, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| 611 | `0x788e9f` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x1000058c, 4), (unique, 0x10000590, 4)` | Integer subtraction |
| 612 | `0x788e9f` | **CAST** | `(unique, 0x1000058c, 4)` | `(unique, 0x10000381, 4)` | Type cast without changing bit representation |
| 613 | `0x788e9f` | **CAST** | `(unique, 0x10000590, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 614 | `0x788ea1` | **COPY** | `(stack, 0x10, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 615 | `0x788ea4` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000594, 4)` | Direct copy/assignment of a value |
| 616 | `0x788ea4` | **CAST** | `(unique, 0x10000594, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 617 | `0x788ea7` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 618 | `0x788ea7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x788ea7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x788ea7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x788ea7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x788ea7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 623 | `0x788ea7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 624 | `0x788ea7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 625 | `0x788ea7` | **COPY** | `(unique, 0x10000428, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 626 | `0x788ead` | **INT_ADD** | `(unique, 0x100005a0, 4)` | `(unique, 0x10000598, 4), (unique, 0x1000059c, 4)` | Integer addition |
| 627 | `0x788ead` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 628 | `0x788ead` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 629 | `0x788ead` | **CAST** | `(unique, 0x10000598, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| 630 | `0x788ead` | **CAST** | `(unique, 0x1000059c, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| 631 | `0x788ead` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 632 | `0x788eb1` | **CBRANCH** | `` | `(ram, 0x789144, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 633 | `0x788ebd` | **COPY** | `(stack, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 634 | `0x788ec1` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 635 | `0x788ece` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100005a4, 4)` | Direct copy/assignment of a value |
| 636 | `0x788ece` | **COPY** | `(unique, 0x10000440, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 637 | `0x788ece` | **CAST** | `(unique, 0x100005a4, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 638 | `0x788ed1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000440, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x788ed1` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x788ed1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x788ed1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 642 | `0x788ed4` | **INT_ADD** | `(unique, 0x100005b0, 4)` | `(unique, 0x100005a8, 4), (unique, 0x100005ac, 4)` | Integer addition |
| 643 | `0x788ed4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 644 | `0x788ed4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 645 | `0x788ed4` | **CAST** | `(unique, 0x100005a8, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| 646 | `0x788ed4` | **CAST** | `(unique, 0x100005ac, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 647 | `0x788ed4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 648 | `0x788ed8` | **CBRANCH** | `` | `(ram, 0x788f07, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 649 | `0x788eda` | **INT_ADD** | `(unique, 0x100005b4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14, 4)` | Integer addition |
| 650 | `0x788eda` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 651 | `0x788eda` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 652 | `0x788ee0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 653 | `0x788ee2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 654 | `0x788ee2` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (stack, 0xfffffffffffffff8, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 655 | `0x788ee5` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 656 | `0x788ee5` | **INT_ADD** | `(unique, 0x100005b8, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 657 | `0x788ee5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 658 | `0x788ee5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 659 | `0x788ee8` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 660 | `0x788ee8` | **INT_ADD** | `(unique, 0x100005bc, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 661 | `0x788ee8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 662 | `0x788ee8` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005bc, 4)` | Type cast without changing bit representation |
| | | | | | |

---

[Next part →](pcode_2.md)