_Part 1 of 6_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0078b343`

> **Function:** `FUN_0078b343` | **Entry:** `0x78b343` | **Total ops:** 3914

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0078937f` | `0x78937f` | — | [method.md](../FUN_0078937f_0x78937f/method.md) | No |
| `FUN_00784f26` | `0x784f26` | — | [method.md](../FUN_00784f26_0x784f26/method.md) | No |
| `FUN_00787745` | `0x787745` | — | [method.md](../FUN_00787745_0x787745/method.md) | No |
| `FUN_00784f82` | `0x784f82` | — | [method.md](../FUN_00784f82_0x784f82/method.md) | No |
| `FUN_007854e4` | `0x7854e4` | — | [method.md](../FUN_007854e4_0x7854e4/method.md) | No |
| `FUN_00784bd1` | `0x784bd1` | — | [method.md](../FUN_00784bd1_0x784bd1/method.md) | No |
| `_free` | `0x8214bd` | — | [method.md](../free_0x8214bd/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| double * | double | — |
| undefined4 * | undefined4 | — |
| int *[2] | int *[2 | — |
| int[2] | int[2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x78b349` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x78b354` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x78b357` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x78b35a` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x78b35d` | **CALL** | `` | `(ram, 0x78937f, 8)` | Direct function call |
| 5 | `0x78b35d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x78b35d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x78b35d` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x78b35d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x78b35d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x78b35d` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x78b35d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x78b35d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x78b35d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x78b35d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x78b35d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x78b35d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x78b35d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x78b35d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x78b35d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x78b35d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x78b35d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x78b35d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x78b35d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x78b35d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x78b35d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x78b35d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x78b35d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x78b35d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x78b362` | **INT_ADD** | `(unique, 0x10000ce0, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 30 | `0x78b362` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x78b362` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ce0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x78b365` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x78b368` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 34 | `0x78b368` | **CBRANCH** | `` | `(ram, 0x78c158, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x78b36e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x78b36e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x78b36e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x78b36e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x78b36e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x78b36e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x78b36e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x78b36e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x78b36e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x78b36e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x78b36e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x78b36e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x78b36e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x78b36e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x78b36e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x78b36e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x78b36e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x78b36e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x78b36e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x78b36e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x78b36e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x78b36e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x78b36e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x78b36e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x78b36e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 60 | `0x78b371` | **INT_ADD** | `(unique, 0x10000ce4, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 61 | `0x78b371` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x78b371` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ce4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x78b374` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x10000ce8, 4), (const, 0x4, 4)` | Integer multiplication |
| 64 | `0x78b374` | **INT_ADD** | `(unique, 0x10000cec, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 65 | `0x78b374` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 66 | `0x78b374` | **CAST** | `(unique, 0x10000ce8, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Type cast without changing bit representation |
| 67 | `0x78b374` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000cec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x78b377` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x78b377` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x78b37a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 71 | `0x78b37c` | **CBRANCH** | `` | `(ram, 0x78bfdf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x78b382` | **LOAD** | `(unique, 0x10000cf0, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x78b382` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 74 | `0x78b382` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000cf0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x78b385` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 76 | `0x78b387` | **INT_ADD** | `(unique, 0x10000cf4, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 77 | `0x78b387` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x78b387` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cf4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x78b38a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 80 | `0x78b38a` | **INT_ADD** | `(unique, 0x10000cf8, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 81 | `0x78b38a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 82 | `0x78b38a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000cf8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x78b38d` | **INT_ADD** | `(unique, 0x10000cfc, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 84 | `0x78b38d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x78b38d` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 86 | `0x78b38d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 87 | `0x78b38d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cfc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x78b391` | **CBRANCH** | `` | `(ram, 0x78bfdf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x78b397` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 90 | `0x78b399` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 91 | `0x78b39e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x24000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 92 | `0x78b3a3` | **CBRANCH** | `` | `(ram, 0x78b3b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x78b3a5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x25000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 94 | `0x78b3aa` | **CBRANCH** | `` | `(ram, 0x78b778, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x78b3b0` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x78b3b4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 97 | `0x78b3b6` | **CBRANCH** | `` | `(ram, 0x78b778, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x78b3bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x78b3bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x78b3bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x78b3bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x78b3bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x78b3bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x78b3bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x78b3bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x78b3bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x78b3bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x78b3bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x78b3bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x78b3bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x78b3bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x78b3bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x78b3bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x78b3bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x78b3bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x78b3bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x78b3bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x78b3bc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 119 | `0x78b3c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 120 | `0x78b3c2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 121 | `0x78b3c5` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x10000d00, 4), (const, 0x4, 4)` | Integer multiplication |
| 122 | `0x78b3c5` | **INT_ADD** | `(unique, 0x10000d04, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 123 | `0x78b3c5` | **CAST** | `(unique, 0x10000d00, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Type cast without changing bit representation |
| 124 | `0x78b3c5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000d04, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x78b3c8` | **INT_ADD** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (unique, 0x10000d08, 4)` | Integer addition |
| 126 | `0x78b3c8` | **CAST** | `(unique, 0x10000d08, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x78b3ca` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x78b3ce` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 129 | `0x78b3ce` | **INT_ADD** | `(unique, 0x10000d0c, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 130 | `0x78b3ce` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000d0c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x78b3d1` | **INT_ADD** | `(unique, 0x10000d10, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 132 | `0x78b3d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 133 | `0x78b3d1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x78b3d4` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x78b3d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 136 | `0x78b3d9` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 137 | `0x78b3d9` | **INT_ADD** | `(unique, 0x10000d14, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 138 | `0x78b3d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 139 | `0x78b3d9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000d14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x78b3dc` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x78b3df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 142 | `0x78b3e1` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 143 | `0x78b3e1` | **INT_ADD** | `(unique, 0x10000d18, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 144 | `0x78b3e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 145 | `0x78b3e1` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000d18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x78b3e4` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 147 | `0x78b3e7` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x78b3ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x78b3ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x78b3ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x78b3ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x78b3ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x78b3ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x78b3ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x78b3ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x78b3ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x78b3ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x78b3ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x78b3ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x78b3ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x78b3ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x78b3ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x78b3ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x78b3ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x78b3ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x78b3ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x78b3ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x78b3ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x78b3ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x78b3ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x78b3ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 172 | `0x78b3f0` | **INT_SUB** | `(unique, 0x10000d20, 4)` | `(const, 0x1, 4), (unique, 0x10000d1c, 4)` | Integer subtraction |
| 173 | `0x78b3f0` | **CAST** | `(unique, 0x10000d1c, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| 174 | `0x78b3f0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000d20, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x78b3f2` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 176 | `0x78b3f5` | **LOAD** | `(unique, 0x10000d28, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 177 | `0x78b3f5` | **PTRSUB** | `(unique, 0x10000782, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| 178 | `0x78b3f5` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000782, 4), (unique, 0x10000d24, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 179 | `0x78b3f5` | **CAST** | `(unique, 0x10000d24, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| 180 | `0x78b3f5` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000d28, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x78b3f9` | **INT_ADD** | `(unique, 0x10000d2c, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 182 | `0x78b3f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 183 | `0x78b3f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d2c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x78b3fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 185 | `0x78b3fe` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 186 | `0x78b3fe` | **INT_ADD** | `(unique, 0x10000d30, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 187 | `0x78b3fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 188 | `0x78b3fe` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000d30, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x78b401` | **INT_ADD** | `(unique, 0x10000d34, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 190 | `0x78b401` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 191 | `0x78b401` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 192 | `0x78b401` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 193 | `0x78b401` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d34, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x78b405` | **CBRANCH** | `` | `(ram, 0x78b75c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 195 | `0x78b40e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 196 | `0x78b40e` | **PTRSUB** | `(unique, 0x10000792, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| 197 | `0x78b40e` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000792, 4), (unique, 0x10000d38, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 198 | `0x78b40e` | **CAST** | `(unique, 0x10000d38, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x78b412` | **INT_ADD** | `(unique, 0x10000d3c, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 200 | `0x78b412` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 201 | `0x78b412` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d3c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x78b415` | **INT_ADD** | `(unique, 0x10000d40, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 203 | `0x78b415` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 204 | `0x78b415` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d40, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x78b418` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x10000d44, 4), (const, 0x4, 4)` | Integer multiplication |
| 206 | `0x78b418` | **INT_ADD** | `(unique, 0x10000d48, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 207 | `0x78b418` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 208 | `0x78b418` | **CAST** | `(unique, 0x10000d44, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 209 | `0x78b418` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000d48, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x78b41b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 211 | `0x78b41d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 212 | `0x78b41f` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 213 | `0x78b427` | **INT_AND** | `(unique, 0x10000d4c, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| 214 | `0x78b427` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000d4c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x78b429` | **INT_AND** | `(unique, 0x10000d50, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| 216 | `0x78b429` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000d50, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x78b42b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 218 | `0x78b42d` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 219 | `0x78b430` | **CBRANCH** | `` | `(ram, 0x78b75c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 220 | `0x78b438` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 221 | `0x78b438` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 222 | `0x78b43b` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 223 | `0x78b43e` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 224 | `0x78b43e` | **CBRANCH** | `` | `(ram, 0x78b45c, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 225 | `0x78b443` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 226 | `0x78b443` | **PTRSUB** | `(unique, 0x100007a6, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| 227 | `0x78b443` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100007a6, 4), (unique, 0x10000d54, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 228 | `0x78b443` | **CAST** | `(unique, 0x10000d54, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x78b447` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 230 | `0x78b449` | **LOAD** | `(unique, 0x10000d58, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 231 | `0x78b449` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 232 | `0x78b449` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000d58, 4)` | Type cast without changing bit representation |
| | | | | | |
| 233 | `0x78b44c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 234 | `0x78b44c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 235 | `0x78b44c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x78b44c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 237 | `0x78b44e` | **CBRANCH** | `` | `(ram, 0x78b45c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 238 | `0x78b450` | **INT_ADD** | `(unique, 0x10000d60, 4)` | `(unique, 0x10000d5c, 4), (const, 0x1, 4)` | Integer addition |
| 239 | `0x78b450` | **CAST** | `(unique, 0x10000d5c, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| 240 | `0x78b450` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000d60, 4)` | Type cast without changing bit representation |
| | | | | | |
| 241 | `0x78b451` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 242 | `0x78b454` | **LOAD** | `(unique, 0x10000d64, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 243 | `0x78b454` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 244 | `0x78b454` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 245 | `0x78b454` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000d64, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x78b457` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 247 | `0x78b45a` | **CBRANCH** | `` | `(ram, 0x78b44c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 248 | `0x78b45c` | **LOAD** | `(unique, 0x10000d68, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 249 | `0x78b45c` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xffffffffffffffec, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 250 | `0x78b45c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x78b45c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 252 | `0x78b45c` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000d68, 4)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x78b45f` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 254 | `0x78b462` | **CBRANCH** | `` | `(ram, 0x78b5c7, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 255 | `0x78b468` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 256 | `0x78b468` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 257 | `0x78b46b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 258 | `0x78b46b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 259 | `0x78b46e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x10000d6c, 4), (const, 0x4, 4)` | Integer multiplication |
| 260 | `0x78b46e` | **INT_ADD** | `(unique, 0x10000d70, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 261 | `0x78b46e` | **CAST** | `(unique, 0x10000d6c, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| 262 | `0x78b46e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000d70, 4)` | Type cast without changing bit representation |
| | | | | | |
| 263 | `0x78b471` | **INT_MULT** | `(unique, 0x10000d74, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 264 | `0x78b471` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000d74, 4)` | Type cast without changing bit representation |
| | | | | | |
| 265 | `0x78b474` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 266 | `0x78b477` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 267 | `0x78b47a` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 268 | `0x78b47d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x78b47d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 270 | `0x78b480` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffd0, 4)` | Load value from memory address |
| | | | | | |
| 271 | `0x78b482` | **INT_ADD** | `(unique, 0x10000d78, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 272 | `0x78b482` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 273 | `0x78b482` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d78, 4)` | Type cast without changing bit representation |
| | | | | | |
| 274 | `0x78b485` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 275 | `0x78b485` | **INT_ADD** | `(unique, 0x10000d7c, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 276 | `0x78b485` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 277 | `0x78b485` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000d7c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 278 | `0x78b488` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000d80, 4)` | Load value from memory address |
| 279 | `0x78b488` | **CAST** | `(unique, 0x10000d80, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 280 | `0x78b48a` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 281 | `0x78b48d` | **INT_ADD** | `(unique, 0x10000d84, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 282 | `0x78b48d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 283 | `0x78b48d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d84, 4)` | Type cast without changing bit representation |
| | | | | | |
| 284 | `0x78b490` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 285 | `0x78b490` | **INT_ADD** | `(unique, 0x10000d88, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 286 | `0x78b490` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 287 | `0x78b490` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000d88, 4)` | Type cast without changing bit representation |
| | | | | | |
| 288 | `0x78b493` | **INT_ADD** | `(unique, 0x10000d8c, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 289 | `0x78b493` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 290 | `0x78b493` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 291 | `0x78b493` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 292 | `0x78b493` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d8c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 293 | `0x78b497` | **CBRANCH** | `` | `(ram, 0x78b4ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 294 | `0x78b49c` | **INT_ADD** | `(unique, 0x10000d94, 4)` | `(unique, 0x10000d90, 4), (const, 0x4, 4)` | Integer addition |
| 295 | `0x78b49c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 296 | `0x78b49c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 297 | `0x78b49c` | **CAST** | `(unique, 0x10000d90, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 298 | `0x78b49c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d94, 4)` | Type cast without changing bit representation |
| | | | | | |
| 299 | `0x78b4a0` | **CBRANCH** | `` | `(ram, 0x78b4ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 300 | `0x78b4a5` | **LOAD** | `(unique, 0x10000d9c, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 301 | `0x78b4a5` | **PTRSUB** | `(unique, 0x100007ce, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| 302 | `0x78b4a5` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100007ce, 4), (unique, 0x10000d98, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 303 | `0x78b4a5` | **CAST** | `(unique, 0x10000d98, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 304 | `0x78b4a5` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000d9c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 305 | `0x78b4a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 306 | `0x78b4ab` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 307 | `0x78b4ab` | **INT_ADD** | `(unique, 0x10000da0, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 308 | `0x78b4ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 309 | `0x78b4ab` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000da0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 310 | `0x78b4ae` | **INT_ADD** | `(unique, 0x10000da4, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 311 | `0x78b4ae` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 312 | `0x78b4ae` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 313 | `0x78b4ae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 314 | `0x78b4ae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000da4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 315 | `0x78b4b2` | **CBRANCH** | `` | `(ram, 0x78b4c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 316 | `0x78b4b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 317 | `0x78b4b7` | **PTRSUB** | `(unique, 0x100007de, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| 318 | `0x78b4b7` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100007de, 4), (unique, 0x10000da8, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 319 | `0x78b4b7` | **CAST** | `(unique, 0x10000da8, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 320 | `0x78b4bb` | **INT_ADD** | `(unique, 0x10000dac, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 321 | `0x78b4bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 322 | `0x78b4bb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 323 | `0x78b4bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000dac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 324 | `0x78b4bf` | **CBRANCH** | `` | `(ram, 0x78b507, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 325 | `0x78b4c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 326 | `0x78b4c4` | **PTRSUB** | `(unique, 0x100007ee, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| 327 | `0x78b4c4` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100007ee, 4), (unique, 0x10000db0, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 328 | `0x78b4c4` | **CAST** | `(unique, 0x10000db0, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 329 | `0x78b4c8` | **INT_ADD** | `(unique, 0x10000db4, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 330 | `0x78b4c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 331 | `0x78b4c8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 332 | `0x78b4c8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000db4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 333 | `0x78b4cc` | **CBRANCH** | `` | `(ram, 0x78b4ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 334 | `0x78b4d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 335 | `0x78b4d1` | **PTRSUB** | `(unique, 0x100007fe, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| 336 | `0x78b4d1` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100007fe, 4), (unique, 0x10000db8, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 337 | `0x78b4d1` | **CAST** | `(unique, 0x10000db8, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 338 | `0x78b4d5` | **INT_ADD** | `(unique, 0x10000dbc, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 339 | `0x78b4d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 340 | `0x78b4d5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000dbc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 341 | `0x78b4d8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 342 | `0x78b4db` | **CBRANCH** | `` | `(ram, 0x78b591, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 343 | `0x78b4e4` | **INT_LESSEQUAL** | `(unique, 0x18100, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Unsigned integer less-than-or-equal (<=) |
| 344 | `0x78b4e4` | **CBRANCH** | `` | `(ram, 0x78b591, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 345 | `0x78b4ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 346 | `0x78b4ea` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 347 | `0x78b4ed` | **INT_ADD** | `(unique, 0x10000e30, 4)` | `(unique, 0x10000e2c, 4), (unique, 0x17200, 4)` | Integer addition |
| 348 | `0x78b4ed` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 349 | `0x78b4ed` | **CAST** | `(unique, 0x10000e2c, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Type cast without changing bit representation |
| 350 | `0x78b4ed` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000e30, 4)` | Type cast without changing bit representation |
| | | | | | |
| 351 | `0x78b4f3` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 352 | `0x78b4f3` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0x17200, 4), (co...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 353 | `0x78b4f6` | **LOAD** | `(unique, 0x10000e34, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 354 | `0x78b4f6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 355 | `0x78b4f6` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000e34, 4)` | Type cast without changing bit representation |
| | | | | | |
| 356 | `0x78b4f9` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 357 | `0x78b4fc` | **CBRANCH** | `` | `(ram, 0x78b47d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 358 | `0x78b507` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x24000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 359 | `0x78b50e` | **COPY** | `(unique, 0x10000127, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 360 | `0x78b510` | **CBRANCH** | `` | `(ram, 0x78b538, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 361 | `0x78b512` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x25000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 362 | `0x78b519` | **CBRANCH** | `` | `(ram, 0x78b553, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 363 | `0x78b520` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x10000dfc, 4), (const, 0x4, 4)` | Integer multiplication |
| 364 | `0x78b520` | **INT_ADD** | `(unique, 0x10000e00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 365 | `0x78b520` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 366 | `0x78b520` | **CAST** | `(unique, 0x10000dfc, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Type cast without changing bit representation |
| 367 | `0x78b520` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000e00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 368 | `0x78b523` | **INT_ADD** | `(unique, 0x10000e04, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 369 | `0x78b523` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 370 | `0x78b523` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e04, 4)` | Type cast without changing bit representation |
| | | | | | |
| 371 | `0x78b526` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 372 | `0x78b526` | **INT_ADD** | `(unique, 0x10000e08, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 373 | `0x78b526` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 374 | `0x78b526` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000e08, 4)` | Type cast without changing bit representation |
| | | | | | |
| 375 | `0x78b52c` | **INT_ADD** | `(unique, 0x10000e0c, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 376 | `0x78b52c` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 377 | `0x78b52c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e0c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 378 | `0x78b52f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 379 | `0x78b52f` | **PTRSUB** | `(unique, 0x1000081a, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| 380 | `0x78b52f` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000081a, 4), (unique, 0x10000e10, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 381 | `0x78b52f` | **CAST** | `(unique, 0x10000e10, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 382 | `0x78b533` | **INT_ADD** | `(unique, 0x10000e14, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 383 | `0x78b533` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 384 | `0x78b533` | **FLOAT_MULT** | `(unique, 0x100000f7, 8)` | `(unique, 0xaa00, 8), (unique, 0xaa00, 8)` | Floating-point multiplication |
| 385 | `0x78b533` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 386 | `0x78b536` | **BRANCH** | `` | `(ram, 0x78b553, 1)` | Unconditional jump to target address |
| | | | | | |
| 387 | `0x78b53d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x10000de0, 4), (const, 0x4, 4)` | Integer multiplication |
| 388 | `0x78b53d` | **INT_ADD** | `(unique, 0x10000de4, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 389 | `0x78b53d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 390 | `0x78b53d` | **CAST** | `(unique, 0x10000de0, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Type cast without changing bit representation |
| 391 | `0x78b53d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000de4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 392 | `0x78b540` | **INT_ADD** | `(unique, 0x10000de8, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 393 | `0x78b540` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 394 | `0x78b540` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000de8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 395 | `0x78b543` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 396 | `0x78b543` | **INT_ADD** | `(unique, 0x10000dec, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 397 | `0x78b543` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 398 | `0x78b543` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000dec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 399 | `0x78b549` | **INT_ADD** | `(unique, 0x10000df0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 400 | `0x78b549` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 401 | `0x78b549` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000df0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 402 | `0x78b54c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 403 | `0x78b54c` | **PTRSUB** | `(unique, 0x1000082a, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| 404 | `0x78b54c` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000082a, 4), (unique, 0x10000df4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 405 | `0x78b54c` | **CAST** | `(unique, 0x10000df4, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 406 | `0x78b550` | **INT_ADD** | `(unique, 0x10000df8, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 407 | `0x78b550` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 408 | `0x78b550` | **FLOAT_ADD** | `(unique, 0x10000107, 8)` | `(unique, 0xaa00, 8), (unique, 0xaa00, 8)` | Floating-point addition |
| 409 | `0x78b550` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000df8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 410 | `0x78b553` | **MULTIEQUAL** | `(unique, 0x100000ff, 8)` | `(unique, 0x10000127, 8), (unique, 0x100000f7, 8), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 411 | `0x78b559` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | Unsigned integer less-than (<) |
| 412 | `0x78b559` | **CBRANCH** | `` | `(ram, 0x78b562, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 413 | `0x78b55e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 414 | `0x78b560` | **BRANCH** | `` | `(ram, 0x78b56a, 1)` | Unconditional jump to target address |
| | | | | | |
| 415 | `0x78b562` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 416 | `0x78b562` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 417 | `0x78b565` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x10000e18, 4)` | Integer addition |
| 418 | `0x78b565` | **CAST** | `(unique, 0x10000e18, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 419 | `0x78b567` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 420 | `0x78b567` | **INT_ADD** | `(unique, 0x10000e1c, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 421 | `0x78b567` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 422 | `0x78b567` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000e1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 423 | `0x78b56a` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 424 | `0x78b56d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 425 | `0x78b56d` | **PTRSUB** | `(unique, 0x1000083e, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| 426 | `0x78b56d` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000083e, 4), (unique, 0x10000e20, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 427 | `0x78b56d` | **CAST** | `(unique, 0x10000e20, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 428 | `0x78b57a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (register, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 429 | `0x78b57c` | **INT_ADD** | `(unique, 0x10000e24, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 430 | `0x78b57c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 431 | `0x78b57c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e24, 4)` | Type cast without changing bit representation |
| | | | | | |
| 432 | `0x78b581` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784f26, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 433 | `0x78b581` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x20d1, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x78b581` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x20d1, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x78b581` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x20d1, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x78b581` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x20d1, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x78b581` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x20d1, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x78b581` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x20d1, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x78b581` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x20d1, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x78b581` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x20d1, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x78b581` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x20d1, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x78b581` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x20d1, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x78b581` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x20d1, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x78b581` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x20d1, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x78b581` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x20d1, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x78b581` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x20d1, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x78b581` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x20d1, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x78b581` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x20d1, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x78b581` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x20d1, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x78b581` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x20d1, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x78b581` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x20d1, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x78b581` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x20d1, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x78b581` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x20d1, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x78b581` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x20d1, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x78b581` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x20d1, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x78b581` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x20d1, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x78b581` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x20d1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 458 | `0x78b589` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 459 | `0x78b589` | **PTRSUB** | `(unique, 0x1000084e, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| 460 | `0x78b589` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000084e, 4), (unique, 0x10000e28, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 461 | `0x78b589` | **CAST** | `(unique, 0x10000e28, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 462 | `0x78b58d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 463 | `0x78b58f` | **BRANCH** | `` | `(ram, 0x78b5c0, 1)` | Unconditional jump to target address |
| | | | | | |
| 464 | `0x78b594` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 465 | `0x78b594` | **PTRSUB** | `(unique, 0x1000085e, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| 466 | `0x78b594` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000085e, 4), (unique, 0x10000dc0, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 467 | `0x78b594` | **CAST** | `(unique, 0x10000dc0, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 468 | `0x78b598` | **LOAD** | `(unique, 0x10000dc4, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 469 | `0x78b598` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000dc4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 470 | `0x78b59a` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 471 | `0x78b5a0` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x10000dc8, 4), (const, 0x4, 4)` | Integer multiplication |
| 472 | `0x78b5a0` | **CAST** | `(unique, 0x10000dc8, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 473 | `0x78b5a3` | **INT_ADD** | `(unique, 0x10000dcc, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer addition |
| 474 | `0x78b5a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 475 | `0x78b5a3` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000dcc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 476 | `0x78b5a6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x17200...` | Store value to memory address |
| | | | | | |
| 477 | `0x78b5a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 478 | `0x78b5a8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 479 | `0x78b5ae` | **INT_ADD** | `(unique, 0x10000dd0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 480 | `0x78b5ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 481 | `0x78b5ae` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000dd0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 482 | `0x78b5b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 483 | `0x78b5b4` | **PTRSUB** | `(unique, 0x10000872, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| 484 | `0x78b5b4` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000872, 4), (unique, 0x10000dd4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 485 | `0x78b5b4` | **CAST** | `(unique, 0x10000dd4, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 486 | `0x78b5b8` | **INT_ADD** | `(unique, 0x10000dd8, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 487 | `0x78b5b8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 488 | `0x78b5b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000dd8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 489 | `0x78b5bc` | **INT_ADD** | `(unique, 0x10000ddc, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 490 | `0x78b5bc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 491 | `0x78b5bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ddc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 492 | `0x78b5c0` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 493 | `0x78b5c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x78b5c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x78b5c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x78b5c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x78b5c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x78b5c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x78b5c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x78b5c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x78b5c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x78b5c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x78b5c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x78b5c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x78b5c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x78b5c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x78b5c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x78b5c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x78b5c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x78b5c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x78b5c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x78b5c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x78b5c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x78b5c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x78b5c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x78b5c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 517 | `0x78b5c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x78b5c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x78b5c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x78b5c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x78b5c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x78b5c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x78b5c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x78b5c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x78b5c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x78b5c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x78b5c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x78b5c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x78b5c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x78b5c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x78b5c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x78b5c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x78b5c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x78b5c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x78b5c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x78b5c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x78b5c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x78b5c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x78b5c7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x78b5c7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x78b5c7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 542 | `0x78b5ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 543 | `0x78b5ca` | **PTRSUB** | `(unique, 0x10000882, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| 544 | `0x78b5ca` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000882, 4), (unique, 0x10000e38, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 545 | `0x78b5ca` | **CAST** | `(unique, 0x10000e38, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 546 | `0x78b5ce` | **INT_ADD** | `(unique, 0x10000e3c, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 547 | `0x78b5ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 548 | `0x78b5ce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 549 | `0x78b5ce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e3c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 550 | `0x78b5d2` | **CBRANCH** | `` | `(ram, 0x78b75c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 551 | `0x78b5db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 552 | `0x78b5db` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 553 | `0x78b5de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 554 | `0x78b5de` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 555 | `0x78b5e1` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x10000e40, 4)` | Integer addition |
| 556 | `0x78b5e1` | **CAST** | `(unique, 0x10000e40, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 557 | `0x78b5e4` | **INT_MULT** | `(unique, 0x10000e48, 4)` | `(unique, 0x10000e44, 4), (const, 0x4, 4)` | Integer multiplication |
| 558 | `0x78b5e4` | **CAST** | `(unique, 0x10000e44, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| 559 | `0x78b5e4` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000e48, 4)` | Type cast without changing bit representation |
| | | | | | |
| 560 | `0x78b5e7` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 561 | `0x78b5ea` | **INT_ADD** | `(unique, 0x10000e4c, 4)` | `(unique, 0x17200, 4), (unique, 0x10000e48, 4)` | Integer addition |
| 562 | `0x78b5ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 563 | `0x78b5ea` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000e4c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 564 | `0x78b5ed` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 565 | `0x78b5ed` | **INT_ADD** | `(unique, 0x10000e50, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 566 | `0x78b5ed` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 567 | `0x78b5ed` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 568 | `0x78b5ed` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000e50, 4)` | Type cast without changing bit representation |
| | | | | | |
| 569 | `0x78b5f0` | **CBRANCH** | `` | `(ram, 0x78b75c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 570 | `0x78b5fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 571 | `0x78b5fc` | **PTRSUB** | `(unique, 0x1000089a, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| 572 | `0x78b5fc` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000089a, 4), (unique, 0x10000e54, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 573 | `0x78b5fc` | **CAST** | `(unique, 0x10000e54, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 574 | `0x78b600` | **INT_ADD** | `(unique, 0x10000e58, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 575 | `0x78b600` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 576 | `0x78b600` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e58, 4)` | Type cast without changing bit representation |
| | | | | | |
| 577 | `0x78b603` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 578 | `0x78b606` | **CBRANCH** | `` | `(ram, 0x78b618, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 579 | `0x78b60b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 580 | `0x78b60b` | **PTRSUB** | `(unique, 0x100008aa, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| 581 | `0x78b60b` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100008aa, 4), (unique, 0x10000e5c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 582 | `0x78b60b` | **CAST** | `(unique, 0x10000e5c, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 583 | `0x78b60f` | **INT_ADD** | `(unique, 0x10000e60, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 584 | `0x78b60f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 585 | `0x78b60f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e60, 4)` | Type cast without changing bit representation |
| | | | | | |
| 586 | `0x78b612` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 587 | `0x78b612` | **CBRANCH** | `` | `(ram, 0x78b75c, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 588 | `0x78b618` | **LOAD** | `(unique, 0x10000e68, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 589 | `0x78b618` | **PTRSUB** | `(unique, 0x100008ba, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| 590 | `0x78b618` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100008ba, 4), (unique, 0x10000e64, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 591 | `0x78b618` | **CAST** | `(unique, 0x10000e64, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| 592 | `0x78b618` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000e68, 4)` | Type cast without changing bit representation |
| | | | | | |
| 593 | `0x78b61c` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 594 | `0x78b620` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 595 | `0x78b624` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 596 | `0x78b628` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000e6c, 4)` | Load value from memory address |
| 597 | `0x78b628` | **CAST** | `(unique, 0x10000e6c, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 598 | `0x78b62f` | **CALL** | `` | `(ram, 0x787745, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| 599 | `0x78b62f` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x78b62f` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x78b62f` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x78b62f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x78b62f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x78b62f` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x78b62f` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x78b62f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x78b62f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x78b62f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x78b62f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x78b62f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x78b62f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x78b62f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x78b62f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x78b62f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x78b62f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x78b62f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x78b62f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x78b62f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x78b62f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x78b62f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x78b62f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x78b62f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x78b62f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 624 | `0x78b637` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 625 | `0x78b63a` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 626 | `0x78b63d` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 627 | `0x78b640` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 628 | `0x78b644` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 629 | `0x78b64b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 630 | `0x78b64b` | **PTRSUB** | `(unique, 0x100008da, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| 631 | `0x78b64b` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100008da, 4), (unique, 0x10000e70, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 632 | `0x78b64b` | **CAST** | `(unique, 0x10000e70, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 633 | `0x78b64f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 634 | `0x78b653` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x787745, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| 635 | `0x78b653` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x78b653` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x78b653` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x78b653` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x78b653` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x78b653` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x78b653` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x78b653` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x78b653` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x78b653` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x78b653` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x78b653` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x78b653` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x78b653` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x78b653` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x78b653` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x78b653` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x78b653` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x78b653` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x78b653` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x78b653` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x78b653` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x78b653` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x78b653` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x78b653` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 660 | `0x78b65a` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 661 | `0x78b65c` | **INT_ZEXT** | `(unique, 0x10000e74, 4)` | `(register, 0x207, 1)` | Zero-extend integer to a larger bit-width |
| 662 | `0x78b65c` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000e74, 4)` | Type cast without changing bit representation |
| | | | | | |
| 663 | `0x78b65f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 664 | `0x78b663` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 665 | `0x78b667` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 666 | `0x78b667` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 667 | `0x78b670` | **INT_ADD** | `(unique, 0x10000e7c, 4)` | `(unique, 0x10000e78, 4), (unique, 0x17200, 4)` | Integer addition |
| 668 | `0x78b670` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 669 | `0x78b670` | **CAST** | `(unique, 0x10000e78, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Type cast without changing bit representation |
| 670 | `0x78b670` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000e7c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 671 | `0x78b675` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x787745, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| 672 | `0x78b675` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x78b675` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x78b675` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x78b675` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x78b675` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x78b675` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x78b675` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x78b675` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x78b675` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x78b675` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x78b675` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x78b675` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x78b675` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x78b675` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x78b675` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x78b675` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x78b675` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x78b675` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x78b675` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x78b675` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x78b675` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x78b675` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x78b675` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x4, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x78b675` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x78b675` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 697 | `0x78b67c` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 698 | `0x78b67e` | **INT_ZEXT** | `(unique, 0x10000e80, 4)` | `(register, 0x207, 1)` | Zero-extend integer to a larger bit-width |
| 699 | `0x78b67e` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000e80, 4)` | Type cast without changing bit representation |
| | | | | | |
| 700 | `0x78b681` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 701 | `0x78b685` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 702 | `0x78b689` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 703 | `0x78b689` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 704 | `0x78b68c` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x10000e84, 4)` | Integer addition |
| 705 | `0x78b68c` | **CAST** | `(unique, 0x10000e84, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 706 | `0x78b692` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 707 | `0x78b692` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 708 | `0x78b695` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 709 | `0x78b695` | **INT_ADD** | `(unique, 0x10000e88, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 710 | `0x78b695` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 711 | `0x78b695` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000e88, 4)` | Type cast without changing bit representation |
| | | | | | |
| 712 | `0x78b69a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x787745, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| 713 | `0x78b69a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x78b69a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x78b69a` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x78b69a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x78b69a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x78b69a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x78b69a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x78b69a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x78b69a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x78b69a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x4, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x78b69a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x78b69a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x78b69a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x78b69a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x78b69a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x78b69a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x78b69a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x78b69a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x78b69a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x78b69a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x78b69a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x78b69a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x78b69a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x78b69a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x78b69a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 738 | `0x78b6a1` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 739 | `0x78b6a3` | **INT_ZEXT** | `(unique, 0x10000e8c, 4)` | `(register, 0x207, 1)` | Zero-extend integer to a larger bit-width |
| 740 | `0x78b6a3` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000e8c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 741 | `0x78b6a6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |

---

[Next part →](pcode_2.md)