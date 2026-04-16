_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_007b2c7b`

> **Function:** `FUN_007b2c7b` | **Entry:** `0x7b2c7b` | **Total ops:** 1418

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007839b5` | `0x7839b5` | — | [method.md](../FUN_007839b5_0x7839b5/method.md) | No |
| `FUN_00783a03` | `0x783a03` | — | [method.md](../FUN_00783a03_0x783a03/method.md) | No |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `FUN_007858e9` | `0x7858e9` | — | [method.md](../FUN_007858e9_0x7858e9/method.md) | No |
| `FUN_007af4cf` | `0x7af4cf` | — | [method.md](../FUN_007af4cf_0x7af4cf/method.md) | No |
| `FUN_00783b3a` | `0x783b3a` | — | [method.md](../FUN_00783b3a_0x783b3a/method.md) | No |
| `FUN_007af7a1` | `0x7af7a1` | — | [method.md](../FUN_007af7a1_0x7af7a1/method.md) | No |
| `_memmove` | `0x822a20` | — | [method.md](../memmove_0x822a20/method.md) | No |
| `FUN_00783b46` | `0x783b46` | — | [method.md](../FUN_00783b46_0x783b46/method.md) | No |
| `FUN_00789a10` | `0x789a10` | — | [method.md](../FUN_00789a10_0x789a10/method.md) | No |
| `_free` | `0x8214bd` | — | [method.md](../free_0x8214bd/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined2 * | undefined2 | — |
| undefined4 * | undefined4 | — |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b2c8e` | **CALL** | `` | `(ram, 0x7839b5, 8), (const, 0x47554244, 4)` | Direct function call |
| 1 | `0x7b2c8e` | **INDIRECT** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x7b2c8e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x7b2c8e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x7b2c8e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x7b2c8e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x7b2c8e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x7b2c8e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x7b2c8e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x7b2c8e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x7b2c8e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x7b2c95` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x7b2c98` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x7b2c9c` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x7b2c9c` | **COPY** | `(unique, 0x100004a7, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x7b2c9f` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16 | `0x7b2c9f` | **CBRANCH** | `` | `(ram, 0x7b2ca1, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 17 | `0x7b2c9f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 18 | `0x7b2c9f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 19 | `0x7b2c9f` | **BRANCH** | `` | `(ram, 0x7b2c9f, 1)` | Unconditional jump to target address |
| 20 | `0x7b2c9f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x7b2c9f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100004a7, 4), (unique, 0x100004ab, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x7b2c9f` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x7b2c9f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x7b2c9f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x7b2c9f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x7b2c9f` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x7b2c9f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x7b2c9f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x7b2c9f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x7b2c9f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x7b2c9f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x7b2c9f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x7b2c9f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x7b2c9f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x7b2c9f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x7b2c9f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x7b2c9f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x7b2c9f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x7b2c9f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x7b2c9f` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 41 | `0x7b2c9f` | **COPY** | `(unique, 0x100004ab, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x7b2ca6` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x7b2ca9` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 44 | `0x7b2cb0` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x7b2cb3` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x7b2cb6` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x7b2cb9` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x7b2cbc` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x7b2cbf` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x7b2cc2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x783a03, 8), (unique, 0x6600, 4), (const, 0x28, 4)...` | Direct function call |
| 51 | `0x7b2cc2` | **INDIRECT** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x7b2cc2` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x7b2cc2` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x7b2cc2` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x7b2cc2` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x7b2cc2` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x7b2cc2` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x7b2cc2` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x7b2cc2` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x7b2cc2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x7b2cc2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x7b2cc2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x7b2cc2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x7b2cc2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x7b2cc2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x7b2cc2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x7b2cc2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 68 | `0x7b2cc7` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 69 | `0x7b2ccc` | **CBRANCH** | `` | `(ram, 0x7b328b, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x7b2cd2` | **INT_ADD** | `(unique, 0x100004c7, 4)` | `(register, 0x4, 4), (const, 0xbc, 4)` | Integer addition |
| 71 | `0x7b2cd2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 72 | `0x7b2cd2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x7b2cd8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 74 | `0x7b2cdd` | **CBRANCH** | `` | `(ram, 0x7b3144, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x7b2ce3` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 76 | `0x7b2ce7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (register, 0x0, 4)` | Direct function call |
| 77 | `0x7b2ce7` | **INDIRECT** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x7b2ce7` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x7b2ce7` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x7b2ce7` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x17200, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x7b2ce7` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x7b2ce7` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x7b2ce7` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x7b2ce7` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x7b2ce7` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x7b2ce7` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x7b2ce7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x7b2ce7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x7b2ce7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x7b2ce7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x7b2ce7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x7b2ce7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x7b2ce7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x7b2ce7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 95 | `0x7b2cee` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 96 | `0x7b2cf4` | **CBRANCH** | `` | `(ram, 0x7b326b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 97 | `0x7b2cf4` | **COPY** | `(unique, 0x1000045b, 4)` | `(stack, 0xffffffffffffffa4, 4)` | Direct copy/assignment of a value |
| 98 | `0x7b2cf4` | **COPY** | `(unique, 0x100004a3, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x7b2cff` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 100 | `0x7b2cff` | **CBRANCH** | `` | `(ram, 0x7b2d01, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 101 | `0x7b2cff` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 102 | `0x7b2cff` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 103 | `0x7b2cff` | **BRANCH** | `` | `(ram, 0x7b2cff, 1)` | Unconditional jump to target address |
| 104 | `0x7b2cff` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000457, 4), (unique, 0x1000045b, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x7b2cff` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000049f, 4), (unique, 0x100004a3, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x7b2cff` | **INDIRECT** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x7b2cff` | **MULTIEQUAL** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (ram, 0x8de0e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x7b2cff` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 109 | `0x7b2cff` | **COPY** | `(unique, 0x10000457, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 110 | `0x7b2cff` | **COPY** | `(unique, 0x1000049f, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x7b2d04` | **INT_LEFT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3, 4)` | Left bit shift |
| | | | | | |
| 112 | `0x7b2d08` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (register, 0x0, 4)` | Direct function call |
| 113 | `0x7b2d08` | **INDIRECT** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x7b2d08` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x7b2d08` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x7b2d08` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x7b2d08` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x7b2d08` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x7b2d08` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x7b2d08` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x7b2d08` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x7b2d08` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x7b2d08` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x7b2d08` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x0, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x7b2d08` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x7b2d08` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x7b2d08` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x7b2d08` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x7b2d08` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x7b2d08` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 131 | `0x7b2d0d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 132 | `0x7b2d13` | **CBRANCH** | `` | `(ram, 0x7b326b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x7b2d1f` | **INT_LEFT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3, 4)` | Left bit shift |
| | | | | | |
| 134 | `0x7b2d27` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 135 | `0x7b2d2a` | **COPY** | `(unique, 0x10000497, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 136 | `0x7b2d2c` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 137 | `0x7b2d2c` | **CBRANCH** | `` | `(ram, 0x7b2d2e, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 138 | `0x7b2d2c` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 139 | `0x7b2d2c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 140 | `0x7b2d2c` | **BRANCH** | `` | `(ram, 0x7b2d2c, 1)` | Unconditional jump to target address |
| 141 | `0x7b2d2c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x7b2d2c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000497, 4), (unique, 0x1000049b, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x7b2d2c` | **INDIRECT** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x7b2d2c` | **MULTIEQUAL** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (ram, 0x8de0e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x7b2d2c` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 146 | `0x7b2d2c` | **COPY** | `(unique, 0x1000049b, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 147 | `0x7b2d30` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 148 | `0x7b2d30` | **COPY** | `(unique, 0x1000048f, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 149 | `0x7b2d33` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 150 | `0x7b2d33` | **CBRANCH** | `` | `(ram, 0x7b2d35, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 151 | `0x7b2d33` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 152 | `0x7b2d33` | **INT_ADD** | `(unique, 0x100004cf, 4)` | `(unique, 0x100004cb, 4), (const, 0x1, 4)` | Integer addition |
| 153 | `0x7b2d33` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100004d3, 4), (const, 0x0, 1)` | Store value to memory address |
| 154 | `0x7b2d33` | **BRANCH** | `` | `(ram, 0x7b2d33, 1)` | Unconditional jump to target address |
| 155 | `0x7b2d33` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x7b2d33` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000048f, 4), (unique, 0x10000493, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x7b2d33` | **INDIRECT** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x7b2d33` | **MULTIEQUAL** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (ram, 0x8de0e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x7b2d33` | **COPY** | `(unique, 0x10000493, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 160 | `0x7b2d33` | **CAST** | `(unique, 0x100004cb, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 161 | `0x7b2d33` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100004cf, 4)` | Type cast without changing bit representation |
| 162 | `0x7b2d33` | **CAST** | `(unique, 0x100004d3, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x7b2d38` | **INT_LEFT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4, 4)` | Left bit shift |
| | | | | | |
| 164 | `0x7b2d3c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (register, 0x0, 4)` | Direct function call |
| 165 | `0x7b2d3c` | **INDIRECT** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x7b2d3c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x7b2d3c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x7b2d3c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x7b2d3c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x7b2d3c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x7b2d3c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x4, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x7b2d3c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x7b2d3c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x7b2d3c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x7b2d3c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x7b2d3c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x7b2d3c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x7b2d3c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x0, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x7b2d3c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x7b2d3c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x7b2d3c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x7b2d3c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 183 | `0x7b2d41` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 184 | `0x7b2d47` | **CBRANCH** | `` | `(ram, 0x7b326b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 185 | `0x7b2d53` | **INT_LEFT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4, 4)` | Left bit shift |
| | | | | | |
| 186 | `0x7b2d58` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 187 | `0x7b2d5b` | **COPY** | `(unique, 0x10000487, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 188 | `0x7b2d5d` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 189 | `0x7b2d5d` | **CBRANCH** | `` | `(ram, 0x7b2d5f, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 190 | `0x7b2d5d` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 191 | `0x7b2d5d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 192 | `0x7b2d5d` | **BRANCH** | `` | `(ram, 0x7b2d5d, 1)` | Unconditional jump to target address |
| 193 | `0x7b2d5d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x7b2d5d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000487, 4), (unique, 0x1000048b, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x7b2d5d` | **INDIRECT** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x7b2d5d` | **MULTIEQUAL** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (ram, 0x8de0e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x7b2d5d` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 198 | `0x7b2d5d` | **COPY** | `(unique, 0x1000048b, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 199 | `0x7b2d61` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 200 | `0x7b2d61` | **COPY** | `(unique, 0x1000047f, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 201 | `0x7b2d64` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 202 | `0x7b2d64` | **CBRANCH** | `` | `(ram, 0x7b2d66, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 203 | `0x7b2d64` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 204 | `0x7b2d64` | **INT_ADD** | `(unique, 0x100004db, 4)` | `(unique, 0x100004d7, 4), (const, 0x1, 4)` | Integer addition |
| 205 | `0x7b2d64` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100004df, 4), (const, 0x0, 1)` | Store value to memory address |
| 206 | `0x7b2d64` | **BRANCH** | `` | `(ram, 0x7b2d64, 1)` | Unconditional jump to target address |
| 207 | `0x7b2d64` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x7b2d64` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000047f, 4), (unique, 0x10000483, 4)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x7b2d64` | **INDIRECT** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x7b2d64` | **MULTIEQUAL** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (ram, 0x8de0e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x7b2d64` | **COPY** | `(unique, 0x10000483, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 212 | `0x7b2d64` | **CAST** | `(unique, 0x100004d7, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 213 | `0x7b2d64` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100004db, 4)` | Type cast without changing bit representation |
| 214 | `0x7b2d64` | **CAST** | `(unique, 0x100004df, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x7b2d69` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 216 | `0x7b2d6c` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 217 | `0x7b2d6c` | **CBRANCH** | `` | `(ram, 0x7b2e68, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 218 | `0x7b2d75` | **INT_ADD** | `(unique, 0x100004e7, 4)` | `(unique, 0x100004e3, 4), (const, 0x2, 4)` | Integer addition |
| 219 | `0x7b2d75` | **CAST** | `(unique, 0x100004e3, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Type cast without changing bit representation |
| 220 | `0x7b2d75` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100004e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x7b2d78` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0xffff, 2)` | Store value to memory address |
| 222 | `0x7b2d78` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x7b2d78` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x7b2d78` | **INDIRECT** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x7b2d78` | **MULTIEQUAL** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (ram, 0x8de0e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x7b2d78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x7b2d78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x7b2d78` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x7b2d78` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x7b2d78` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x7b2d78` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x7b2d78` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x7b2d78` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x7b2d78` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x7b2d78` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x7b2d78` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x7b2d78` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x7b2d78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x7b2d78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x7b2d78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 241 | `0x7b2d7d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 242 | `0x7b2d7d` | **INDIRECT** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x7b2d7d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 244 | `0x7b2d82` | **INT_ADD** | `(unique, 0x100004eb, 4)` | `(register, 0x4, 4), (const, 0xb8, 4)` | Integer addition |
| 245 | `0x7b2d82` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 246 | `0x7b2d82` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 247 | `0x7b2d88` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 248 | `0x7b2d88` | **INT_ADD** | `(unique, 0x100004ef, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 249 | `0x7b2d88` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 250 | `0x7b2d88` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100004ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 251 | `0x7b2d8c` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 252 | `0x7b2d8f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100004f3, 4), (unique, 0x17...` | Store value to memory address |
| 253 | `0x7b2d8f` | **INDIRECT** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x7b2d8f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 255 | `0x7b2d8f` | **CAST** | `(unique, 0x100004f3, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 256 | `0x7b2d95` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 257 | `0x7b2d9c` | **INT_ADD** | `(unique, 0x100004f7, 4)` | `(register, 0x4, 4), (const, 0xb8, 4)` | Integer addition |
| 258 | `0x7b2d9c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 259 | `0x7b2d9c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x7b2d9c` | **MULTIEQUAL** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (ram, 0x8de0e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x7b2d9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x7b2d9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x7b2d9c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 264 | `0x7b2da2` | **INT_ADD** | `(unique, 0x100004fb, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 265 | `0x7b2da2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 266 | `0x7b2da2` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 267 | `0x7b2da5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 268 | `0x7b2da8` | **CBRANCH** | `` | `(ram, 0x7b2dd4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 269 | `0x7b2da8` | **COPY** | `(unique, 0x100004b7, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 270 | `0x7b2daa` | **INT_ADD** | `(unique, 0x100004ff, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 271 | `0x7b2daa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 272 | `0x7b2daa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 273 | `0x7b2dad` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 274 | `0x7b2dad` | **INT_ADD** | `(unique, 0x10000503, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 275 | `0x7b2dad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 276 | `0x7b2dad` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000503, 4)` | Type cast without changing bit representation |
| | | | | | |
| 277 | `0x7b2db0` | **INT_ADD** | `(unique, 0x10000507, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 278 | `0x7b2db0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 279 | `0x7b2db0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 280 | `0x7b2db0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000507, 4)` | Type cast without changing bit representation |
| | | | | | |
| 281 | `0x7b2db7` | **INT_ADD** | `(unique, 0x1000050b, 4)` | `(unique, 0x17200, 4), (const, 0x58, 4)` | Integer addition |
| 282 | `0x7b2db7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 283 | `0x7b2db7` | **INDIRECT** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x7b2db7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000050b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 285 | `0x7b2dba` | **CBRANCH** | `` | `(ram, 0x7b2dd4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 286 | `0x7b2dba` | **COPY** | `(unique, 0x100004bb, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 287 | `0x7b2dbc` | **INT_ADD** | `(unique, 0x1000050f, 4)` | `(register, 0x4, 4), (const, 0xb8, 4)` | Integer addition |
| 288 | `0x7b2dbc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 289 | `0x7b2dbc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000050f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 290 | `0x7b2dc2` | **INT_ADD** | `(unique, 0x10000513, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 291 | `0x7b2dc2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 292 | `0x7b2dc2` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000513, 4)` | Type cast without changing bit representation |
| | | | | | |
| 293 | `0x7b2dcb` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 294 | `0x7b2dce` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 295 | `0x7b2dce` | **INDIRECT** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x7b2dce` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xfffffffffffffff...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 297 | `0x7b2dd1` | **COPY** | `(unique, 0x100004bf, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 298 | `0x7b2dd4` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 299 | `0x7b2dd4` | **MULTIEQUAL** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (ram, 0x8de0e8, 4), (ram, 0x8de0e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x7b2dd4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100004b7, 4), (unique, 0x100004bb, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 301 | `0x7b2dd7` | **INT_SUB** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1, 4)` | Integer subtraction |
| 302 | `0x7b2dd7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 303 | `0x7b2ddd` | **CBRANCH** | `` | `(ram, 0x7b2d9c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 304 | `0x7b2ddf` | **INT_ADD** | `(unique, 0x10000517, 4)` | `(register, 0x4, 4), (const, 0xb8, 4)` | Integer addition |
| 305 | `0x7b2ddf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 306 | `0x7b2ddf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000517, 4)` | Type cast without changing bit representation |
| | | | | | |
| 307 | `0x7b2de5` | **INT_ADD** | `(unique, 0x1000051b, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| 308 | `0x7b2de5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 309 | `0x7b2de5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000051b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 310 | `0x7b2de8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 311 | `0x7b2dea` | **CBRANCH** | `` | `(ram, 0x7b2e51, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 312 | `0x7b2dec` | **INT_ADD** | `(unique, 0x1000051f, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 313 | `0x7b2dec` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 314 | `0x7b2dec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000051f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 315 | `0x7b2df0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 316 | `0x7b2df0` | **INDIRECT** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x7b2df0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 318 | `0x7b2df4` | **INT_ADD** | `(unique, 0x10000523, 4)` | `(register, 0x4, 4), (const, 0xb8, 4)` | Integer addition |
| 319 | `0x7b2df4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 320 | `0x7b2df4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000523, 4)` | Type cast without changing bit representation |
| | | | | | |
| 321 | `0x7b2dfa` | **INT_ADD** | `(unique, 0x10000527, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Integer addition |
| 322 | `0x7b2dfa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 323 | `0x7b2dfa` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000527, 4)` | Type cast without changing bit representation |
| | | | | | |
| 324 | `0x7b2dfd` | **INT_ADD** | `(unique, 0x1000052b, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 325 | `0x7b2dfd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 326 | `0x7b2dfd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000052b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 327 | `0x7b2e00` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 328 | `0x7b2e02` | **CBRANCH** | `` | `(ram, 0x7b2e51, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 329 | `0x7b2e04` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 330 | `0x7b2e10` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x783a03, 8), (unique, 0x17200, 4), (const, 0xfffff...` | Direct function call |
| 331 | `0x7b2e10` | **INDIRECT** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x7b2e10` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x7b2e10` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x7b2e10` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x7b2e10` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x7b2e10` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x7b2e10` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x7b2e10` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x7b2e10` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0xa300, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x7b2e10` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x4, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x7b2e10` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x7b2e10` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x7b2e10` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x7b2e10` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x7b2e10` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x7b2e10` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x7b2e10` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x7b2e10` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 349 | `0x7b2e15` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 350 | `0x7b2e17` | **CBRANCH** | `` | `(ram, 0x7b328b, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 351 | `0x7b2e25` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 352 | `0x7b2e28` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 353 | `0x7b2e28` | **CBRANCH** | `` | `(ram, 0x7b2e3b, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 354 | `0x7b2e2a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 355 | `0x7b2e2d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 356 | `0x7b2e2d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffd0, 4)` | Integer equality comparison (==) |
| 357 | `0x7b2e2d` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffd...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 358 | `0x7b2e30` | **CBRANCH** | `` | `(ram, 0x7b2e3b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 359 | `0x7b2e32` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 360 | `0x7b2e33` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (stack, 0xffffffffffffff9c, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 361 | `0x7b2e39` | **CBRANCH** | `` | `(ram, 0x7b2e2a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 362 | `0x7b2e3b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 363 | `0x7b2e3e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffff9...` | Integer equality comparison (==) |
| | | | | | |
| 364 | `0x7b2e40` | **CBRANCH** | `` | `(ram, 0x7b2e4e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 365 | `0x7b2e45` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (stack, 0xfffffff...` | Store value to memory address |
| 366 | `0x7b2e45` | **INDIRECT** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x7b2e45` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffff9...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 368 | `0x7b2e48` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 369 | `0x7b2e4e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (register, 0x0, 2)` | Store value to memory address |
| 370 | `0x7b2e4e` | **SUBPIECE** | `(register, 0x0, 2)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 371 | `0x7b2e4e` | **INDIRECT** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x7b2e4e` | **MULTIEQUAL** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (ram, 0x8de0e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x7b2e4e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 374 | `0x7b2e51` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| 375 | `0x7b2e51` | **MULTIEQUAL** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (ram, 0x8de0e8, 4), (ram, 0x8de0e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x7b2e51` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x7b2e51` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x7b2e51` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x7b2e51` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x7b2e51` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x7b2e51` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x7b2e51` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x7b2e51` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0xa300, 4), (unique, 0xa300, 4), (stack, 0xfffff...` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x7b2e51` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (stack, 0xfffffff...` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x7b2e51` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x7b2e51` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x7b2e51` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x7b2e51` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x7b2e51` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x7b2e51` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x7b2e51` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x7b2e51` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 393 | `0x7b2e57` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x18, 4)` | Integer addition |
| | | | | | |
| 394 | `0x7b2e5a` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 395 | `0x7b2e5d` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffffa4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 396 | `0x7b2e60` | **CBRANCH** | `` | `(ram, 0x7b2d78, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 397 | `0x7b2e68` | **MULTIEQUAL** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (ram, 0x8de0e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x7b2e68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x7b2e68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x7b2e68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x7b2e68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x7b2e68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x7b2e68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x7b2e68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x7b2e68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x7b2e68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x7b2e68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x7b2e68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x7b2e68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x7b2e68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x7b2e68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x7b2e68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x7b2e68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x7b2e68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 415 | `0x7b2e6b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 416 | `0x7b2e6d` | **CBRANCH** | `` | `(ram, 0x7b2e8f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 417 | `0x7b2e6f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 418 | `0x7b2e75` | **INT_LEFT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 419 | `0x7b2e7f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x783a03, 8), (stack, 0xffffffffffffffe0, 4), (regi...` | Direct function call |
| 420 | `0x7b2e7f` | **INDIRECT** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x7b2e7f` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x7b2e7f` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x7b2e7f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x7b2e7f` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x7b2e7f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x7b2e7f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x7b2e7f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x7b2e7f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x7b2e7f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x7b2e7f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x7b2e7f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x7b2e7f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x7b2e7f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x7b2e7f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x7b2e7f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x7b2e7f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x7b2e7f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 438 | `0x7b2e84` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 439 | `0x7b2e89` | **CBRANCH** | `` | `(ram, 0x7b328b, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 440 | `0x7b2e8f` | **MULTIEQUAL** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (ram, 0x8de0e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x7b2e8f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x7b2e8f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x7b2e8f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x7b2e8f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x7b2e8f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x7b2e8f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x7b2e8f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x7b2e8f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x7b2e8f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x7b2e8f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x7b2e8f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x7b2e8f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x7b2e8f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x7b2e8f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x7b2e8f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x7b2e8f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x7b2e8f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x7b2e8f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 459 | `0x7b2e9e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x783a03, 8), (stack, 0xffffffffffffffe8, 4), (stac...` | Direct function call |
| 460 | `0x7b2e9e` | **INDIRECT** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x7b2e9e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x7b2e9e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x7b2e9e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x7b2e9e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x7b2e9e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x7b2e9e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x7b2e9e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x7b2e9e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x7b2e9e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x7b2e9e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x7b2e9e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x7b2e9e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x7b2e9e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x7b2e9e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x7b2e9e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x7b2e9e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x7b2e9e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x7b2e9e` | **COPY** | `(unique, 0x10000453, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 479 | `0x7b2ea3` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 480 | `0x7b2ea8` | **CBRANCH** | `` | `(ram, 0x7b328b, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 481 | `0x7b2eae` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 482 | `0x7b2eb1` | **CBRANCH** | `` | `(ram, 0x7b3144, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 483 | `0x7b2ec4` | **CALL** | `` | `(ram, 0x7858e9, 8), (unique, 0x1000038b, 4), (stack, 0xff...` | Direct function call |
| 484 | `0x7b2ec4` | **INDIRECT** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x7b2ec4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x7b2ec4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x7b2ec4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x7b2ec4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x7b2ec4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x7b2ec4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x7b2ec4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x7b2ec4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x7b2ec4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x7b2ec4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x7b2ec4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x7b2ec4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x7b2ec4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x7b2ec4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x7b2ec4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x7b2ec4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x7b2ec4` | **PTRSUB** | `(unique, 0x1000038b, 4)` | `(const, 0x0, 4), (const, 0x7acfd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 502 | `0x7b2ecb` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 503 | `0x7b2ecf` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 504 | `0x7b2ed4` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1, 4), (stack, 0xfffffffffffffff4, 4)` | Unsigned integer less-than (<) |
| 505 | `0x7b2ed4` | **CBRANCH** | `` | `(ram, 0x7b2efa, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 506 | `0x7b2ed6` | **INT_ADD** | `(unique, 0x1000052f, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 507 | `0x7b2ed6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 508 | `0x7b2ed6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000052f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 509 | `0x7b2ed9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 510 | `0x7b2ed9` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x7b2ed9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x7b2ed9` | **INT_SUB** | `(unique, 0x100003d7, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 513 | `0x7b2ed9` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000453, 4), (unique, 0x100003d7, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 514 | `0x7b2edd` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 515 | `0x7b2edd` | **INT_ADD** | `(unique, 0x10000533, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 516 | `0x7b2edd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 517 | `0x7b2edd` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000533, 4)` | Type cast without changing bit representation |
| | | | | | |
| 518 | `0x7b2ee0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 519 | `0x7b2ee0` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x10000453, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 520 | `0x7b2ee3` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 521 | `0x7b2ee3` | **INT_ADD** | `(unique, 0x10000537, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 522 | `0x7b2ee3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 523 | `0x7b2ee3` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000537, 4)` | Type cast without changing bit representation |
| | | | | | |
| 524 | `0x7b2ee6` | **INT_ADD** | `(unique, 0x1000053b, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 525 | `0x7b2ee6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 526 | `0x7b2ee6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000053b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 527 | `0x7b2ee9` | **INT_ADD** | `(unique, 0x1000053f, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 528 | `0x7b2ee9` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 529 | `0x7b2ee9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 530 | `0x7b2ee9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000053f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 531 | `0x7b2eec` | **CBRANCH** | `` | `(ram, 0x7b2ef1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 532 | `0x7b2eee` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 533 | `0x7b2ef1` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 534 | `0x7b2ef1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 535 | `0x7b2ef2` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (stack, 0xfffffffffffffff4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 536 | `0x7b2ef5` | **CBRANCH** | `` | `(ram, 0x7b2ed9, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 537 | `0x7b2efa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 538 | `0x7b2efd` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 539 | `0x7b2f01` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (register, 0x0, 4)` | Direct function call |
| 540 | `0x7b2f01` | **INDIRECT** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x7b2f01` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x7b2f01` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x7b2f01` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x7b2f01` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x7b2f01` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x7b2f01` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x7b2f01` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x7b2f01` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x7b2f01` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x7b2f01` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x7b2f01` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x7b2f01` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x7b2f01` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x7b2f01` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x7b2f01` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x7b2f01` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x7b2f01` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 558 | `0x7b2f06` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 559 | `0x7b2f0c` | **CBRANCH** | `` | `(ram, 0x7b326b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 560 | `0x7b2f18` | **INT_MULT** | `(unique, 0x1000032f, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x5, 4)` | Integer multiplication |
| | | | | | |
| 561 | `0x7b2f1b` | **INT_MULT** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 562 | `0x7b2f22` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x1000032f, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| | | | | | |
| 563 | `0x7b2f25` | **COPY** | `(unique, 0x10000477, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 564 | `0x7b2f27` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 565 | `0x7b2f27` | **CBRANCH** | `` | `(ram, 0x7b2f29, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 566 | `0x7b2f27` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 567 | `0x7b2f27` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 568 | `0x7b2f27` | **BRANCH** | `` | `(ram, 0x7b2f27, 1)` | Unconditional jump to target address |
| 569 | `0x7b2f27` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 570 | `0x7b2f27` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000477, 4), (unique, 0x1000047b, 4)` | SSA phi-node: merge values from multiple contro... |
| 571 | `0x7b2f27` | **INDIRECT** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x7b2f27` | **MULTIEQUAL** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (ram, 0x8de0e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x7b2f27` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 574 | `0x7b2f27` | **COPY** | `(unique, 0x1000047b, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 575 | `0x7b2f2b` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 576 | `0x7b2f2b` | **COPY** | `(unique, 0x1000046f, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 577 | `0x7b2f2e` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 578 | `0x7b2f2e` | **CBRANCH** | `` | `(ram, 0x7b2f30, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 579 | `0x7b2f2e` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 580 | `0x7b2f2e` | **INT_ADD** | `(unique, 0x10000547, 4)` | `(unique, 0x10000543, 4), (const, 0x1, 4)` | Integer addition |
| 581 | `0x7b2f2e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000054b, 4), (const, 0x0, 1)` | Store value to memory address |
| 582 | `0x7b2f2e` | **BRANCH** | `` | `(ram, 0x7b2f2e, 1)` | Unconditional jump to target address |
| 583 | `0x7b2f2e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x7b2f2e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000046f, 4), (unique, 0x10000473, 4)` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x7b2f2e` | **INDIRECT** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x7b2f2e` | **MULTIEQUAL** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (ram, 0x8de0e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x7b2f2e` | **COPY** | `(unique, 0x10000473, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 588 | `0x7b2f2e` | **CAST** | `(unique, 0x10000543, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 589 | `0x7b2f2e` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000547, 4)` | Type cast without changing bit representation |
| 590 | `0x7b2f2e` | **CAST** | `(unique, 0x1000054b, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 591 | `0x7b2f38` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 592 | `0x7b2f3b` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 593 | `0x7b2f3e` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0xffffffffffffffac, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 594 | `0x7b2f3e` | **CBRANCH** | `` | `(ram, 0x7b3125, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 595 | `0x7b2f47` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 596 | `0x7b2f4a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 597 | `0x7b2f4a` | **MULTIEQUAL** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (ram, 0x8de0e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 598 | `0x7b2f4a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 599 | `0x7b2f4a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x7b2f4a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x7b2f4a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x7b2f4a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 603 | `0x7b2f4a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x7b2f4a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x7b2f4a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x7b2f4a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x7b2f4a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x7b2f4a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 609 | `0x7b2f4a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x7b2f4a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 611 | `0x7b2f4a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 612 | `0x7b2f4a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 613 | `0x7b2f4a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 614 | `0x7b2f50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 615 | `0x7b2f50` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xfffffffffffffff...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 616 | `0x7b2f53` | **INT_ADD** | `(unique, 0x1000054f, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 617 | `0x7b2f53` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 618 | `0x7b2f53` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000054f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 619 | `0x7b2f56` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 620 | `0x7b2f56` | **INT_ADD** | `(unique, 0x10000553, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 621 | `0x7b2f56` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 622 | `0x7b2f56` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000553, 4)` | Type cast without changing bit representation |
| | | | | | |
| 623 | `0x7b2f59` | **INT_ADD** | `(unique, 0x10000557, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 624 | `0x7b2f59` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 625 | `0x7b2f59` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000557, 4)` | Type cast without changing bit representation |
| | | | | | |
| 626 | `0x7b2f5c` | **INT_ADD** | `(unique, 0x1000055b, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 627 | `0x7b2f5c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 628 | `0x7b2f5c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000055b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 629 | `0x7b2f5f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 630 | `0x7b2f64` | **CBRANCH** | `` | `(ram, 0x7b2f82, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 631 | `0x7b2f64` | **COPY** | `(unique, 0x100004b3, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 632 | `0x7b2f66` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 633 | `0x7b2f72` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x783a03, 8), (unique, 0x17200, 4), (const, 0xfffff...` | Direct function call |
| 634 | `0x7b2f72` | **INDIRECT** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x7b2f72` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x7b2f72` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x7b2f72` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x7b2f72` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x7b2f72` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x7b2f72` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x7b2f72` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x7b2f72` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x100004b3, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x7b2f72` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x7b2f72` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x7b2f72` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x7b2f72` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x7b2f72` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x7b2f72` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x7b2f72` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x7b2f72` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x7b2f72` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 652 | `0x7b2f77` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 653 | `0x7b2f7c` | **CBRANCH** | `` | `(ram, 0x7b328b, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 654 | `0x7b2f82` | **INT_ADD** | `(unique, 0x1000055f, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 655 | `0x7b2f82` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 656 | `0x7b2f82` | **MULTIEQUAL** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (ram, 0x8de0e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 657 | `0x7b2f82` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 658 | `0x7b2f82` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 659 | `0x7b2f82` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 660 | `0x7b2f82` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 661 | `0x7b2f82` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 662 | `0x7b2f82` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 663 | `0x7b2f82` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 664 | `0x7b2f82` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x100004b3, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 665 | `0x7b2f82` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 666 | `0x7b2f82` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 667 | `0x7b2f82` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 668 | `0x7b2f82` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 669 | `0x7b2f82` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 670 | `0x7b2f82` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 671 | `0x7b2f82` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 672 | `0x7b2f82` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 673 | `0x7b2f82` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 674 | `0x7b2f82` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000055f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 675 | `0x7b2f85` | **INT_ADD** | `(unique, 0x10000563, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 676 | `0x7b2f85` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 677 | `0x7b2f85` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000563, 4)` | Type cast without changing bit representation |
| | | | | | |
| 678 | `0x7b2f88` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 679 | `0x7b2f8a` | **CBRANCH** | `` | `(ram, 0x7b2fa8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 680 | `0x7b2f8c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 681 | `0x7b2f98` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x783a03, 8), (unique, 0x17200, 4), (const, 0xfffff...` | Direct function call |
| 682 | `0x7b2f98` | **INDIRECT** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x7b2f98` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x7b2f98` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x7b2f98` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x7b2f98` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x7b2f98` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x7b2f98` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x7b2f98` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x7b2f98` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x7b2f98` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x7b2f98` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x7b2f98` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x7b2f98` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x7b2f98` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x7b2f98` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x7b2f98` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x7b2f98` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x7b2f98` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 700 | `0x7b2f9d` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 701 | `0x7b2fa2` | **CBRANCH** | `` | `(ram, 0x7b328b, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 702 | `0x7b2fa8` | **INT_ADD** | `(unique, 0x10000567, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 703 | `0x7b2fa8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 704 | `0x7b2fa8` | **MULTIEQUAL** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (ram, 0x8de0e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x7b2fa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 706 | `0x7b2fa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 707 | `0x7b2fa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 708 | `0x7b2fa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 709 | `0x7b2fa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 710 | `0x7b2fa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 711 | `0x7b2fa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 712 | `0x7b2fa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 713 | `0x7b2fa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 714 | `0x7b2fa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 715 | `0x7b2fa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 716 | `0x7b2fa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 717 | `0x7b2fa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 718 | `0x7b2fa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 719 | `0x7b2fa8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x7b2fa8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x7b2fa8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x7b2fa8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000567, 4)` | Type cast without changing bit representation |
| | | | | | |
| 723 | `0x7b2fab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 724 | `0x7b2fae` | **CBRANCH** | `` | `(ram, 0x7b2fb5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 725 | `0x7b2fb0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 726 | `0x7b2fb3` | **CBRANCH** | `` | `(ram, 0x7b2fd5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 727 | `0x7b2fb5` | **INT_ADD** | `(unique, 0x1000056b, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 728 | `0x7b2fb5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 729 | `0x7b2fb5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000056b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 730 | `0x7b2fb8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 731 | `0x7b2fbe` | **INT_ADD** | `(unique, 0x1000056f, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 732 | `0x7b2fbe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 733 | `0x7b2fbe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000056f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 734 | `0x7b2fc1` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 735 | `0x7b2fc5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7af4cf, 8), (unique, 0x6600, 4), (unique, 0x17200...` | Direct function call |
| 736 | `0x7b2fc5` | **INDIRECT** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x7b2fc5` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x7b2fc5` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x7b2fc5` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x7b2fc5` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x7b2fc5` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x7b2fc5` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x7b2fc5` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x7b2fc5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x7b2fc5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x7b2fc5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x7b2fc5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x7b2fc5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x7b2fc5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x7b2fc5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x7b2fc5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x7b2fc5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x7b2fc5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 754 | `0x7b2fca` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 755 | `0x7b2fcf` | **CBRANCH** | `` | `(ram, 0x7b328b, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 756 | `0x7b2fd5` | **MULTIEQUAL** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (ram, 0x8de0e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 757 | `0x7b2fd5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 758 | `0x7b2fd5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 759 | `0x7b2fd5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 760 | `0x7b2fd5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 761 | `0x7b2fd5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 762 | `0x7b2fd5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 763 | `0x7b2fd5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 764 | `0x7b2fd5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 765 | `0x7b2fd5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 766 | `0x7b2fd5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 767 | `0x7b2fd5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 768 | `0x7b2fd5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 769 | `0x7b2fd5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 770 | `0x7b2fd5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 771 | `0x7b2fd5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 772 | `0x7b2fd5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 773 | `0x7b2fd8` | **INT_LESS** | `(unique, 0x1000036c, 1)` | `(unique, 0x10000375, 4), (stack, 0xfffffffffffffff4, 4)` | Unsigned integer less-than (<) |

---

[Next part →](pcode_2.md)