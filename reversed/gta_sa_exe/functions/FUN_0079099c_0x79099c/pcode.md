_Part 1 of 4_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0079099c`

> **Function:** `FUN_0079099c` | **Entry:** `0x79099c` | **Total ops:** 2296

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007898e8` | `0x7898e8` | — | [method.md](../FUN_007898e8_0x7898e8/method.md) | No |
| `FUN_0078937f` | `0x78937f` | — | [method.md](../FUN_0078937f_0x78937f/method.md) | No |
| `FUN_00785538` | `0x785538` | — | [method.md](../FUN_00785538_0x785538/method.md) | No |
| `FUN_007855b1` | `0x7855b1` | — | [method.md](../FUN_007855b1_0x7855b1/method.md) | No |
| `FUN_00785545` | `0x785545` | — | [method.md](../FUN_00785545_0x785545/method.md) | No |
| `FUN_00785557` | `0x785557` | — | [method.md](../FUN_00785557_0x785557/method.md) | No |
| `FUN_0078cd38` | `0x78cd38` | — | [method.md](../FUN_0078cd38_0x78cd38/method.md) | No |
| `FUN_007855c3` | `0x7855c3` | — | [method.md](../FUN_007855c3_0x7855c3/method.md) | No |
| `FUN_00785f7c` | `0x785f7c` | — | [method.md](../FUN_00785f7c_0x785f7c/method.md) | No |
| `FUN_00784bb5` | `0x784bb5` | — | [method.md](../FUN_00784bb5_0x784bb5/method.md) | No |
| `FUN_007855d5` | `0x7855d5` | — | [method.md](../FUN_007855d5_0x7855d5/method.md) | No |
| `FUN_00786c75` | `0x786c75` | — | [method.md](../FUN_00786c75_0x786c75/method.md) | No |
| `FUN_00785569` | `0x785569` | — | [method.md](../FUN_00785569_0x785569/method.md) | No |
| `FUN_0078721d` | `0x78721d` | — | [method.md](../FUN_0078721d_0x78721d/method.md) | No |
| `FUN_00784f26` | `0x784f26` | — | [method.md](../FUN_00784f26_0x784f26/method.md) | No |
| `FUN_00789901` | `0x789901` | — | [method.md](../FUN_00789901_0x789901/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| uint | uint | — |
| int[5] | int[5 | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7909a9` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7909ac` | **CALL** | `` | `(ram, 0x7898e8, 8)` | Direct function call |
| 2 | `0x7909ac` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x7909ac` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x7909ac` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x7909ac` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x7909ac` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x7909ac` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x7909ac` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x7909ac` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x7909ac` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x7909ac` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x7909ac` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x7909ac` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x7909ac` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x7909ac` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x7909b1` | **CALL** | `` | `(ram, 0x78937f, 8)` | Direct function call |
| 17 | `0x7909b1` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x7909b1` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x7909b1` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x7909b1` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x7909b1` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x7909b1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x7909b1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x7909b1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x7909b1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x7909b1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x7909b1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x7909b1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x7909b1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x7909b1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x7909b6` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x7909ba` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x7909be` | **INT_ADD** | `(unique, 0x10000513, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 34 | `0x7909be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x7909be` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000513, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x7909c1` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x7909c4` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 38 | `0x7909c4` | **CBRANCH** | `` | `(ram, 0x791417, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x7909ca` | **INT_ADD** | `(unique, 0x10000517, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 40 | `0x7909ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x7909ca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x7909ca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x7909ca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x7909ca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x7909ca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x7909ca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x7909ca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x7909ca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x7909ca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x7909ca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x7909ca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x7909ca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x7909ca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x7909ca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x7909ca` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x7909ca` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x7909ca` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x7909ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000517, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x7909d0` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4, 4)` | Integer multiplication |
| 60 | `0x7909d0` | **INT_ADD** | `(unique, 0x1000051b, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 61 | `0x7909d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 62 | `0x7909d0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000051b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x7909d5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x785538, 8)` | Direct function call |
| 64 | `0x7909d5` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x7909d5` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x7909d5` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x7909d5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x7909d5` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x7909d5` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x7909d5` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x7909d5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x7909d5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x7909d5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x7909d5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x7909d5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x7909d5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x7909d5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x7909d5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x7909d5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x7909d5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 81 | `0x7909da` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 82 | `0x7909dc` | **CBRANCH** | `` | `(ram, 0x791402, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x7909e2` | **INT_ADD** | `(unique, 0x1000051f, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 84 | `0x7909e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x7909e2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000051f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x7909ea` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7855b1, 8)` | Direct function call |
| 87 | `0x7909ea` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x7909ea` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x7909ea` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x7909ea` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x7909ea` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x7909ea` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x7909ea` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x7909ea` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x7909ea` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x7909ea` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x7909ea` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x7909ea` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x7909ea` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x7909ea` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x7909ea` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x7909ea` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x7909ea` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 104 | `0x7909ef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 105 | `0x7909f1` | **CBRANCH** | `` | `(ram, 0x790bbf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x7909f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 107 | `0x7909f9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 108 | `0x7909fc` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x7909ff` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x790a02` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 111 | `0x790a02` | **CBRANCH** | `` | `(ram, 0x790b1d, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x790a08` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x790a08` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x790a08` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x790a08` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x790a08` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x790a08` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x790a08` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x790a08` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x790a08` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x790a08` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x790a08` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x790a08` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x790a08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x790a08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x790a08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 127 | `0x790a0b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 128 | `0x790a0b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 129 | `0x790a0e` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x1000087b, 4), (const, 0x4, 4)` | Integer multiplication |
| 130 | `0x790a0e` | **CAST** | `(unique, 0x1000087b, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x790a11` | **INT_ADD** | `(unique, 0x1000087f, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 132 | `0x790a11` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 133 | `0x790a11` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000087f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x790a14` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 135 | `0x790a14` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 136 | `0x790a17` | **INT_ADD** | `(unique, 0x10000883, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 137 | `0x790a17` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 138 | `0x790a17` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000883, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x790a1a` | **INT_ADD** | `(unique, 0x10000887, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 140 | `0x790a1a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 141 | `0x790a1a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000887, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x790a1d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 143 | `0x790a1d` | **INT_ADD** | `(unique, 0x1000088b, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 144 | `0x790a1d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 145 | `0x790a1d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000088b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x790a20` | **INT_ADD** | `(unique, 0x1000088f, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 147 | `0x790a20` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 148 | `0x790a20` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000088f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x790a2b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x785545, 8)` | Direct function call |
| 150 | `0x790a2b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x790a2b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x790a2b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x790a2b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x790a2b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x790a2b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x790a2b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x1000050f, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x790a2b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x790a2b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x790a2b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x790a2b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x790a2b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x790a2b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x790a2b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x790a2b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x790a2b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x790a2b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x790a2b` | **COPY** | `(unique, 0x1000050f, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 168 | `0x790a30` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 169 | `0x790a32` | **CBRANCH** | `` | `(ram, 0x790a43, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x790a36` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x785557, 8)` | Direct function call |
| 171 | `0x790a36` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x790a36` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x790a36` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x790a36` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x790a36` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x790a36` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x790a36` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x790a36` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x790a36` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x790a36` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x790a36` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x790a36` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x790a36` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x790a36` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x790a36` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x790a36` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x790a36` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 188 | `0x790a3b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 189 | `0x790a3d` | **CBRANCH** | `` | `(ram, 0x790ad9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 190 | `0x790a43` | **INT_ADD** | `(unique, 0x10000893, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 191 | `0x790a43` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 192 | `0x790a43` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x790a43` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x790a43` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x790a43` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x790a43` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x790a43` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x790a43` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x790a43` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x790a43` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x790a43` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x790a43` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x790a43` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x790a43` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x790a43` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x790a43` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x790a43` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x790a43` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000893, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x790a46` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x10000897, 4), (const, 0x4, 4)` | Integer multiplication |
| 210 | `0x790a46` | **INT_ADD** | `(unique, 0x1000089b, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 211 | `0x790a46` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 212 | `0x790a46` | **CAST** | `(unique, 0x10000897, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 213 | `0x790a46` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000089b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x790a4c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x1000089f, 4), (const, 0x4, 4)` | Integer multiplication |
| 215 | `0x790a4c` | **INT_ADD** | `(unique, 0x100008a3, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 216 | `0x790a4c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 217 | `0x790a4c` | **CAST** | `(unique, 0x1000089f, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Type cast without changing bit representation |
| 218 | `0x790a4c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100008a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x790a4f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 220 | `0x790a4f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 221 | `0x790a55` | **INT_ADD** | `(unique, 0x100008a7, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 222 | `0x790a55` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 223 | `0x790a55` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x790a58` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Bitwise OR |
| | | | | | |
| 225 | `0x790a5a` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe000000, 4)` | Bitwise AND |
| | | | | | |
| 226 | `0x790a5f` | **INT_AND** | `(unique, 0xad800, 4)` | `(register, 0x0, 4), (const, 0x2000000, 4)` | Bitwise AND |
| 227 | `0x790a5f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 228 | `0x790a64` | **CBRANCH** | `` | `(ram, 0x790a6d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 229 | `0x790a66` | **COPY** | `(register, 0x0, 4)` | `(const, 0x2000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 230 | `0x790a6b` | **BRANCH** | `` | `(ram, 0x790a81, 1)` | Unconditional jump to target address |
| | | | | | |
| 231 | `0x790a6d` | **COPY** | `(register, 0xc, 4)` | `(const, 0x4000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 232 | `0x790a72` | **INT_AND** | `(unique, 0xae400, 4)` | `(register, 0x0, 4), (const, 0x4000000, 4)` | Bitwise AND |
| 233 | `0x790a72` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 234 | `0x790a74` | **CBRANCH** | `` | `(ram, 0x790a7f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 235 | `0x790a74` | **COPY** | `(unique, 0x100004fb, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 236 | `0x790a76` | **COPY** | `(register, 0xc, 4)` | `(const, 0x8000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 237 | `0x790a7b` | **INT_AND** | `(unique, 0xae400, 4)` | `(register, 0x0, 4), (const, 0x8000000, 4)` | Bitwise AND |
| 238 | `0x790a7b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 239 | `0x790a7d` | **CBRANCH** | `` | `(ram, 0x790a81, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 240 | `0x790a7d` | **COPY** | `(unique, 0x100004ff, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 241 | `0x790a7f` | **MULTIEQUAL** | `(unique, 0x10000503, 4)` | `(unique, 0x100004fb, 4), (unique, 0x100004ff, 4)` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x790a7f` | **COPY** | `(register, 0xc, 4)` | `(unique, 0x10000503, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 243 | `0x790a81` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 244 | `0x790a83` | **INT_AND** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0xe000000, 4)` | Bitwise AND |
| | | | | | |
| 245 | `0x790a89` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0xc, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 246 | `0x790a8b` | **CBRANCH** | `` | `(ram, 0x790aa2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 247 | `0x790a90` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xf1ffffff, 4)` | Bitwise AND |
| | | | | | |
| 248 | `0x790a96` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 249 | `0x790a98` | **INT_ADD** | `(unique, 0x100008ab, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 250 | `0x790a98` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 251 | `0x790a98` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 252 | `0x790a9b` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 253 | `0x790aa2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 254 | `0x790aa2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x790aa2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 256 | `0x790aa8` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xe000000, 4)` | Bitwise AND |
| | | | | | |
| 257 | `0x790aae` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 258 | `0x790ab0` | **CBRANCH** | `` | `(ram, 0x790ad9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 259 | `0x790ab2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 260 | `0x790ab4` | **INT_ADD** | `(unique, 0x100008af, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 261 | `0x790ab4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 262 | `0x790ab4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 263 | `0x790ab7` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 264 | `0x790ab7` | **INT_ADD** | `(unique, 0x100008b3, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 265 | `0x790ab7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 266 | `0x790ab7` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100008b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 267 | `0x790aba` | **INT_ADD** | `(unique, 0x100008b7, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 268 | `0x790aba` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 269 | `0x790aba` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 270 | `0x790aba` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 271 | `0x790aba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 272 | `0x790abe` | **CBRANCH** | `` | `(ram, 0x790ad9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 273 | `0x790ac3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 274 | `0x790ac3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 275 | `0x790ac3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 276 | `0x790ac6` | **CBRANCH** | `` | `(ram, 0x790ad9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 277 | `0x790acb` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xf1ffffff, 4)` | Bitwise AND |
| | | | | | |
| 278 | `0x790ad1` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 279 | `0x790ad3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 280 | `0x790ad3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 281 | `0x790ad6` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 282 | `0x790ad9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x790ad9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x790ad9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x790ad9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x790ad9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x790ad9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (unique, 0x17200, 4), (un...` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x790ad9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x790ad9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x790ad9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x790ad9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x790ad9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x790ad9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x790ad9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x790ad9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x790ad9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x790ad9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x790ad9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x790ad9` | **COPY** | `(unique, 0x100004cf, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 300 | `0x790ae3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x78cd38, 8), (unique, 0x17200, 4), (stack, 0xfffff...` | Direct function call |
| 301 | `0x790ae3` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x790ae3` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x790ae3` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x790ae3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x790ae3` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x790ae3` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x790ae3` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x790ae3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x790ae3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x790ae3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x790ae3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x790ae3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x790ae3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x790ae3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x790ae3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x790ae3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x790ae3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 318 | `0x790ae8` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 319 | `0x790aea` | **CBRANCH** | `` | `(ram, 0x791425, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 320 | `0x790af0` | **INT_ADD** | `(unique, 0x100008bb, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 321 | `0x790af0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 322 | `0x790af0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 323 | `0x790af3` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x100008bf, 4), (const, 0x4, 4)` | Integer multiplication |
| 324 | `0x790af3` | **INT_ADD** | `(unique, 0x100008c3, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 325 | `0x790af3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 326 | `0x790af3` | **CAST** | `(unique, 0x100008bf, 4)` | `(unique, 0x100004cf, 4)` | Type cast without changing bit representation |
| 327 | `0x790af3` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100008c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 328 | `0x790af6` | **INT_ADD** | `(unique, 0x100008c7, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 329 | `0x790af6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 330 | `0x790af6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 331 | `0x790af9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x100004cf, 4)` | Integer equality comparison (==) |
| | | | | | |
| 332 | `0x790afb` | **CBRANCH** | `` | `(ram, 0x790b02, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 333 | `0x790afd` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 334 | `0x790b00` | **BRANCH** | `` | `(ram, 0x790b0e, 1)` | Unconditional jump to target address |
| | | | | | |
| 335 | `0x790b02` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x100008cb, 4), (const, 0x4, 4)` | Integer multiplication |
| 336 | `0x790b02` | **INT_ADD** | `(unique, 0x100008cf, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 337 | `0x790b02` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 338 | `0x790b02` | **CAST** | `(unique, 0x100008cb, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 339 | `0x790b02` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100008cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 340 | `0x790b05` | **INT_ADD** | `(unique, 0x100008d3, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 341 | `0x790b05` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 342 | `0x790b05` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 343 | `0x790b05` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 344 | `0x790b09` | **CBRANCH** | `` | `(ram, 0x790b0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 345 | `0x790b0b` | **INT_ADD** | `(unique, 0x100008d7, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 346 | `0x790b0b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 347 | `0x790b0b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 348 | `0x790b0e` | **INT_ADD** | `(unique, 0x100008df, 4)` | `(unique, 0x100008db, 4), (const, 0x1, 4)` | Integer addition |
| 349 | `0x790b0e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0xa300, 4), (stack, 0xfffffffffffffff4, 4), (sta...` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x790b0e` | **CAST** | `(unique, 0x100008db, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| 351 | `0x790b0e` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100008df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 352 | `0x790b14` | **LOAD** | `(unique, 0x100008e3, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 353 | `0x790b14` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 354 | `0x790b14` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 355 | `0x790b14` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100008e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 356 | `0x790b17` | **CBRANCH** | `` | `(ram, 0x790a08, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 357 | `0x790b1d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 358 | `0x790b1d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x790b1d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x790b1d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x790b1d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x790b1d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x790b1d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x790b1d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x790b1d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x790b1d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x790b1d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x790b1d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x790b1d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x790b1d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x790b1d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x790b1d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x790b1d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x790b1d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x790b1d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 376 | `0x790b20` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 377 | `0x790b23` | **CBRANCH** | `` | `(ram, 0x791358, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 378 | `0x790b2b` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 379 | `0x790b2e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 380 | `0x790b30` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 381 | `0x790b33` | **CBRANCH** | `` | `(ram, 0x790bb2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 382 | `0x790b35` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 383 | `0x790b35` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x790b35` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x790b35` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 386 | `0x790b3b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| 387 | `0x790b3b` | **INT_ADD** | `(unique, 0x100008e7, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 388 | `0x790b3b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 389 | `0x790b3b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100008e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 390 | `0x790b3e` | **INT_ADD** | `(unique, 0x100008eb, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 391 | `0x790b3e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 392 | `0x790b3e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 393 | `0x790b41` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 394 | `0x790b41` | **INT_ADD** | `(unique, 0x100008ef, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 395 | `0x790b41` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 396 | `0x790b41` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100008ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 397 | `0x790b44` | **INT_ADD** | `(unique, 0x100008f3, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 398 | `0x790b44` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 399 | `0x790b44` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 400 | `0x790b44` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 401 | `0x790b47` | **CBRANCH** | `` | `(ram, 0x790b63, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 402 | `0x790b4c` | **INT_MULT** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 403 | `0x790b4f` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 404 | `0x790b52` | **INT_ADD** | `(unique, 0x1000092b, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 405 | `0x790b52` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 406 | `0x790b52` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000092b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 407 | `0x790b55` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 408 | `0x790b55` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 409 | `0x790b5b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| 410 | `0x790b5b` | **INT_ADD** | `(unique, 0x1000092f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 411 | `0x790b5b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 412 | `0x790b5b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000092f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 413 | `0x790b5e` | **INT_ADD** | `(unique, 0x10000933, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 414 | `0x790b5e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 415 | `0x790b5e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000933, 4)` | Type cast without changing bit representation |
| | | | | | |
| 416 | `0x790b61` | **BRANCH** | `` | `(ram, 0x790b93, 1)` | Unconditional jump to target address |
| | | | | | |
| 417 | `0x790b63` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 418 | `0x790b63` | **INT_ADD** | `(unique, 0x100008f7, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 419 | `0x790b63` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 420 | `0x790b63` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100008f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 421 | `0x790b66` | **INT_ADD** | `(unique, 0x100008fb, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 422 | `0x790b66` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 423 | `0x790b66` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 424 | `0x790b69` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 425 | `0x790b69` | **INT_ADD** | `(unique, 0x100008ff, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 426 | `0x790b69` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 427 | `0x790b69` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100008ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 428 | `0x790b6c` | **INT_ADD** | `(unique, 0x10000903, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 429 | `0x790b6c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 430 | `0x790b6c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 431 | `0x790b6c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000903, 4)` | Type cast without changing bit representation |
| | | | | | |
| 432 | `0x790b70` | **CBRANCH** | `` | `(ram, 0x790b93, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 433 | `0x790b72` | **INT_ADD** | `(unique, 0x10000907, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 434 | `0x790b72` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 435 | `0x790b72` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000907, 4)` | Type cast without changing bit representation |
| | | | | | |
| 436 | `0x790b78` | **INT_ADD** | `(unique, 0x1000090b, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 437 | `0x790b78` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 438 | `0x790b78` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000090b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 439 | `0x790b7b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 440 | `0x790b7b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 441 | `0x790b7e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| 442 | `0x790b7e` | **INT_ADD** | `(unique, 0x1000090f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 443 | `0x790b7e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 444 | `0x790b7e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000090f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 445 | `0x790b81` | **INT_ADD** | `(unique, 0x10000913, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 446 | `0x790b81` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 447 | `0x790b81` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000913, 4)` | Type cast without changing bit representation |
| | | | | | |
| 448 | `0x790b84` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 449 | `0x790b84` | **INT_ADD** | `(unique, 0x10000917, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 450 | `0x790b84` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 451 | `0x790b84` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000917, 4)` | Type cast without changing bit representation |
| | | | | | |
| 452 | `0x790b87` | **INT_ADD** | `(unique, 0x1000091b, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 453 | `0x790b87` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 454 | `0x790b87` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000091b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 455 | `0x790b8a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 456 | `0x790b8a` | **INT_ADD** | `(unique, 0x1000091f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 457 | `0x790b8a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 458 | `0x790b8a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000091f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 459 | `0x790b8d` | **INT_ADD** | `(unique, 0x10000923, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 460 | `0x790b8d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 461 | `0x790b8d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000923, 4)` | Type cast without changing bit representation |
| | | | | | |
| 462 | `0x790b90` | **INT_ADD** | `(unique, 0x10000927, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 463 | `0x790b90` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 464 | `0x790b90` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000927, 4)` | Type cast without changing bit representation |
| | | | | | |
| 465 | `0x790b93` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| 466 | `0x790b93` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0xa300, 4), (stack, 0xfffffffffffffff4, 4), (sta...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 467 | `0x790b99` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 468 | `0x790b99` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 469 | `0x790b99` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 470 | `0x790b9c` | **CBRANCH** | `` | `(ram, 0x790b35, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 471 | `0x790ba1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 472 | `0x790ba3` | **CBRANCH** | `` | `(ram, 0x790bb2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 473 | `0x790ba5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 474 | `0x790ba7` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 475 | `0x790ba9` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 476 | `0x790bae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 477 | `0x790bae` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 478 | `0x790bb0` | **BRANCH** | `` | `(ram, 0x790bb4, 1)` | Unconditional jump to target address |
| | | | | | |
| 479 | `0x790bb2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 480 | `0x790bb2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 481 | `0x790bb4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 482 | `0x790bb4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x790bb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x790bb4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 485 | `0x790bb7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 486 | `0x790bb7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 487 | `0x790bba` | **BRANCH** | `` | `(ram, 0x79134f, 1)` | Unconditional jump to target address |
| | | | | | |
| 488 | `0x790bc1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7855c3, 8)` | Direct function call |
| 489 | `0x790bc1` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x539, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x790bc1` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x539, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x790bc1` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x539, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x790bc1` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x539, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x790bc1` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x539, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x790bc1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x539, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x790bc1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x539, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x790bc1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x539, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x790bc1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x539, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x790bc1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x539, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x790bc1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x539, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x790bc1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x539, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x790bc1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x539, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x790bc1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x539, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x790bc1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x539, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x790bc1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x539, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x790bc1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x539, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 506 | `0x790bc6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 507 | `0x790bc8` | **CBRANCH** | `` | `(ram, 0x790e45, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 508 | `0x790bd0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 509 | `0x790bd0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 510 | `0x790bd3` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 511 | `0x790bd6` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 512 | `0x790bd9` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 513 | `0x790bd9` | **CBRANCH** | `` | `(ram, 0x790d58, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 514 | `0x790bdf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x790bdf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x790bdf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x790bdf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x790bdf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x790bdf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x790bdf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x790bdf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x790bdf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x790bdf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x790bdf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x790bdf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x790bdf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x790bdf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 528 | `0x790be2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 529 | `0x790be2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 530 | `0x790be5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 531 | `0x790be5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 532 | `0x790be8` | **INT_MULT** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 533 | `0x790beb` | **INT_ADD** | `(unique, 0x10000767, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 534 | `0x790beb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 535 | `0x790beb` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000767, 4)` | Type cast without changing bit representation |
| | | | | | |
| 536 | `0x790bee` | **INT_ADD** | `(unique, 0x1000076b, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 537 | `0x790bee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 538 | `0x790bee` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000076b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 539 | `0x790bf1` | **INT_ADD** | `(unique, 0x1000076f, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 540 | `0x790bf1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 541 | `0x790bf1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000076f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 542 | `0x790bf4` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 543 | `0x790bf4` | **INT_ADD** | `(unique, 0x10000773, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 544 | `0x790bf4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 545 | `0x790bf4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000773, 4)` | Type cast without changing bit representation |
| | | | | | |
| 546 | `0x790bf7` | **INT_ADD** | `(unique, 0x10000777, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 547 | `0x790bf7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 548 | `0x790bf7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000777, 4)` | Type cast without changing bit representation |
| | | | | | |
| 549 | `0x790bfd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 550 | `0x790bfd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 551 | `0x790c00` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff4, 4)` | Integer addition |
| | | | | | |
| 552 | `0x790c06` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 553 | `0x790c06` | **INT_ADD** | `(unique, 0x1000077b, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 554 | `0x790c06` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 555 | `0x790c06` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000077b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 556 | `0x790c09` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 557 | `0x790c09` | **INT_ADD** | `(unique, 0x1000077f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 558 | `0x790c09` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 559 | `0x790c09` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000077f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 560 | `0x790c0c` | **INT_ADD** | `(unique, 0x10000783, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 561 | `0x790c0c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 562 | `0x790c0c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000783, 4)` | Type cast without changing bit representation |
| | | | | | |
| 563 | `0x790c12` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 564 | `0x790c14` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 565 | `0x790c1a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x20000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 566 | `0x790c20` | **CBRANCH** | `` | `(ram, 0x790c2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 567 | `0x790c22` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x21000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 568 | `0x790c28` | **CBRANCH** | `` | `(ram, 0x790d11, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 569 | `0x790c31` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x10000787, 4), (const, 0x4, 4)` | Integer multiplication |
| 570 | `0x790c31` | **INT_ADD** | `(unique, 0x1000078b, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 571 | `0x790c31` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 572 | `0x790c31` | **CAST** | `(unique, 0x10000787, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 573 | `0x790c31` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000078b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 574 | `0x790c37` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 575 | `0x790c37` | **INT_ADD** | `(unique, 0x1000078f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 576 | `0x790c37` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 577 | `0x790c37` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000078f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 578 | `0x790c3a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x10000793, 4), (const, 0x4, 4)` | Integer multiplication |
| 579 | `0x790c3a` | **INT_ADD** | `(unique, 0x10000797, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 580 | `0x790c3a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 581 | `0x790c3a` | **CAST** | `(unique, 0x10000793, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 582 | `0x790c3a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000797, 4)` | Type cast without changing bit representation |
| | | | | | |
| 583 | `0x790c3d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 584 | `0x790c3d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 585 | `0x790c43` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 586 | `0x790c43` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 587 | `0x790c46` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Bitwise OR |
| | | | | | |
| 588 | `0x790c4b` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xe000000, 4)` | Bitwise AND |
| | | | | | |
| 589 | `0x790c56` | **INT_AND** | `(unique, 0xae400, 4)` | `(register, 0x4, 4), (const, 0x8000000, 4)` | Bitwise AND |
| 590 | `0x790c56` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 591 | `0x790c58` | **CBRANCH** | `` | `(ram, 0x790c5e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 592 | `0x790c5a` | **COPY** | `(register, 0x4, 4)` | `(const, 0x8000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 593 | `0x790c5c` | **BRANCH** | `` | `(ram, 0x790c7a, 1)` | Unconditional jump to target address |
| | | | | | |
| 594 | `0x790c5e` | **INT_AND** | `(unique, 0xade00, 4)` | `(register, 0x4, 4), (const, 0x4000000, 4)` | Bitwise AND |
| 595 | `0x790c5e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 596 | `0x790c64` | **CBRANCH** | `` | `(ram, 0x790c6d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 597 | `0x790c66` | **COPY** | `(register, 0x4, 4)` | `(const, 0x4000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 598 | `0x790c6b` | **BRANCH** | `` | `(ram, 0x790c7a, 1)` | Unconditional jump to target address |
| | | | | | |
| 599 | `0x790c6d` | **INT_AND** | `(unique, 0xade00, 4)` | `(register, 0x4, 4), (const, 0x2000000, 4)` | Bitwise AND |
| 600 | `0x790c6d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 601 | `0x790c73` | **CBRANCH** | `` | `(ram, 0x790c7a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 602 | `0x790c75` | **COPY** | `(register, 0x4, 4)` | `(const, 0x2000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 603 | `0x790c7a` | **INT_ADD** | `(unique, 0x1000079b, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 604 | `0x790c7a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 605 | `0x790c7a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4...` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x790c7a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000079b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 607 | `0x790c7d` | **INT_AND** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0xe000000, 4)` | Bitwise AND |
| | | | | | |
| 608 | `0x790c83` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0xc, 4)` | Bitwise OR |
| | | | | | |
| 609 | `0x790c85` | **COPY** | `(register, 0xc, 4)` | `(const, 0x2000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 610 | `0x790c8a` | **INT_AND** | `(unique, 0xae400, 4)` | `(register, 0x4, 4), (const, 0x2000000, 4)` | Bitwise AND |
| 611 | `0x790c8a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 612 | `0x790c8c` | **CBRANCH** | `` | `(ram, 0x790c92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 613 | `0x790c92` | **COPY** | `(register, 0xc, 4)` | `(const, 0x4000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 614 | `0x790c97` | **INT_AND** | `(unique, 0xae400, 4)` | `(register, 0x4, 4), (const, 0x4000000, 4)` | Bitwise AND |
| 615 | `0x790c97` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 616 | `0x790c99` | **CBRANCH** | `` | `(ram, 0x790c8e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 617 | `0x790c9b` | **INT_AND** | `(unique, 0xae400, 4)` | `(register, 0x4, 4), (const, 0x8000000, 4)` | Bitwise AND |
| 618 | `0x790c9b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 619 | `0x790c9d` | **CBRANCH** | `` | `(ram, 0x790ca1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 620 | `0x790c9d` | **COPY** | `(unique, 0x100004ef, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 621 | `0x790c9f` | **COPY** | `(register, 0x4, 4)` | `(const, 0x8000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 622 | `0x790ca1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100004ef, 4), (register, 0x4, 4), (register, 0...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 623 | `0x790ca3` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xe000000, 4)` | Bitwise AND |
| | | | | | |
| 624 | `0x790ca8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 625 | `0x790caa` | **CBRANCH** | `` | `(ram, 0x790cd6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 626 | `0x790caf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 627 | `0x790cb1` | **INT_ADD** | `(unique, 0x1000079f, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 628 | `0x790cb1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 629 | `0x790cb1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000079f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 630 | `0x790cb4` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 631 | `0x790cb4` | **INT_ADD** | `(unique, 0x100007a3, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 632 | `0x790cb4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 633 | `0x790cb4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100007a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 634 | `0x790cb7` | **INT_ADD** | `(unique, 0x100007a7, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 635 | `0x790cb7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 636 | `0x790cb7` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 637 | `0x790cb7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 638 | `0x790cb7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 639 | `0x790cbb` | **CBRANCH** | `` | `(ram, 0x790cd6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 640 | `0x790cc3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 641 | `0x790cc3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 642 | `0x790cc3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 643 | `0x790cc6` | **CBRANCH** | `` | `(ram, 0x790cd6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 644 | `0x790cc8` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xf1ffffff, 4)` | Bitwise AND |
| | | | | | |
| 645 | `0x790cce` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 646 | `0x790cd0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 647 | `0x790cd0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 648 | `0x790cd3` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 649 | `0x790cd6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 650 | `0x790cd9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 651 | `0x790cd9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 652 | `0x790cde` | **INT_AND** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0xe000000, 4)` | Bitwise AND |
| | | | | | |
| 653 | `0x790ce4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (register, 0xc, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 654 | `0x790ce6` | **CBRANCH** | `` | `(ram, 0x790d11, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 655 | `0x790ce8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 656 | `0x790cea` | **INT_ADD** | `(unique, 0x100007ab, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 657 | `0x790cea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 658 | `0x790cea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 659 | `0x790ced` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 660 | `0x790ced` | **INT_ADD** | `(unique, 0x100007af, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 661 | `0x790ced` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 662 | `0x790ced` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100007af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 663 | `0x790cf0` | **INT_ADD** | `(unique, 0x100007b3, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 664 | `0x790cf0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 665 | `0x790cf0` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 666 | `0x790cf0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 667 | `0x790cf0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 668 | `0x790cf4` | **CBRANCH** | `` | `(ram, 0x790d11, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 669 | `0x790cf9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 670 | `0x790cf9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 671 | `0x790cf9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 672 | `0x790cfd` | **CBRANCH** | `` | `(ram, 0x790d11, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 673 | `0x790cff` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xf1ffffff, 4)` | Bitwise AND |
| | | | | | |
| 674 | `0x790d05` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 675 | `0x790d07` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 676 | `0x790d07` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 677 | `0x790d0a` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 678 | `0x790d11` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0x17200, 4), (un...` | SSA phi-node: merge values from multiple contro... |
| 679 | `0x790d11` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x17200, 4), (un...` | SSA phi-node: merge values from multiple contro... |
| 680 | `0x790d11` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 681 | `0x790d1e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x785f7c, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 682 | `0x790d1e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x790d1e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x790d1e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x790d1e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x790d1e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x790d1e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x1000050b, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x790d1e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x17200, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x790d1e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x17200, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x790d1e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x790d1e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x790d1e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x790d1e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x790d1e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x790d1e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x790d1e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x790d1e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x790d1e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x790d1e` | **COPY** | `(unique, 0x1000050b, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 700 | `0x790d23` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 701 | `0x790d25` | **CBRANCH** | `` | `(ram, 0x791425, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 702 | `0x790d2b` | **INT_ADD** | `(unique, 0x100007b7, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 703 | `0x790d2b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 704 | `0x790d2b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 705 | `0x790d2e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 706 | `0x790d2e` | **INT_ADD** | `(unique, 0x100007bb, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 707 | `0x790d2e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 708 | `0x790d2e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100007bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 709 | `0x790d31` | **INT_ADD** | `(unique, 0x100007bf, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 710 | `0x790d31` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 711 | `0x790d31` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 712 | `0x790d34` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |

---

[Next part →](pcode_2.md)