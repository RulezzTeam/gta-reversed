# P-code Listing: `FUN_007aac85`

> **Function:** `FUN_007aac85` | **Entry:** `0x7aac85` | **Total ops:** 252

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
| `FUN_00821bb5` | `0x821bb5` | — | [method.md](../FUN_00821bb5_0x821bb5/method.md) | No |
| `FUN_00771648` | `0x771648` | — | [method.md](../FUN_00771648_0x771648/method.md) | No |
| `FUN_0076fac6` | `0x76fac6` | — | [method.md](../FUN_0076fac6_0x76fac6/method.md) | No |
| `FUN_008247e0` | `0x8247e0` | — | [method.md](../FUN_008247e0_0x8247e0/method.md) | No |
| `FUN_00783a03` | `0x783a03` | — | [method.md](../FUN_00783a03_0x783a03/method.md) | No |
| `_free` | `0x8214bd` | — | [method.md](../free_0x8214bd/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined2 | undefined2 | — |
| int | int | — |
| void * | void | — |
| undefined4 | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7aac8d` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7aac91` | **INT_ADD** | `(unique, 0x1000011b, 4)` | `(register, 0x4, 4), (const, 0xec, 4)` | Integer addition |
| 2 | `0x7aac91` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3 | `0x7aac91` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4 | `0x7aac91` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000011b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x7aac97` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x7aac9a` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x7aac9d` | **CBRANCH** | `` | `(ram, 0x7aaca6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x7aac9f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x7aaca6` | **INT_ADD** | `(unique, 0x1000011f, 4)` | `(register, 0x4, 4), (const, 0x128, 4)` | Integer addition |
| 10 | `0x7aaca6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 11 | `0x7aaca6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000011f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x7aacac` | **INT_ADD** | `(unique, 0x10000123, 4)` | `(register, 0x4, 4), (const, 0x148, 4)` | Integer addition |
| 13 | `0x7aacac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 14 | `0x7aacac` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| 15 | `0x7aacac` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000123, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x7aacb2` | **INT_ADD** | `(unique, 0x10000127, 4)` | `(register, 0x4, 4), (const, 0x14c, 4)` | Integer addition |
| 17 | `0x7aacb2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 18 | `0x7aacb2` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 19 | `0x7aacb2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 20 | `0x7aacb2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000127, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x7aacb8` | **CBRANCH** | `` | `(ram, 0x7aae2b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x7aacbe` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 23 | `0x7aacc3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (register, 0x0, 4)` | Direct function call |
| 24 | `0x7aacc3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 2)` | `(stack, 0xffffffffffffffe4, 2), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x7aacc3` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 2)` | `(stack, 0xffffffffffffffe6, 2), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x7aacc3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 2)` | `(stack, 0xffffffffffffffe8, 2), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x7aacc3` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x7aacc3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x7aacc3` | **INDIRECT** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x7aacc3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x7aacc3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x7aacc3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x7aacca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x7aacd0` | **CBRANCH** | `` | `(ram, 0x7aacde, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x7aacd2` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x7aacd9` | **BRANCH** | `` | `(ram, 0x7aae2a, 1)` | Unconditional jump to target address |
| | | | | | |
| 37 | `0x7aacde` | **INT_ADD** | `(unique, 0x1000012b, 4)` | `(register, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 38 | `0x7aacde` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x7aacde` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 40 | `0x7aacde` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x7aace2` | **CBRANCH** | `` | `(ram, 0x7aad1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x7aacea` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x7aacea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 2)` | `(stack, 0xffffffffffffffe4, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x7aacea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe6, 2)` | `(stack, 0xffffffffffffffe6, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x7aacea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 2)` | `(stack, 0xffffffffffffffe8, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x7aacea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x7aacea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x7aacea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x7aacea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x7aacea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x7aacea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 52 | `0x7aaceb` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 53 | `0x7aacf4` | **CALL** | `` | `(ram, 0x821bb5, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 54 | `0x7aacf4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 2)` | `(stack, 0xffffffffffffffe4, 2), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x7aacf4` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 2)` | `(stack, 0xffffffffffffffe6, 2), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x7aacf4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 2)` | `(stack, 0xffffffffffffffe8, 2), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x7aacf4` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x7aacf4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x7aacf4` | **INDIRECT** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x7aacf4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x7aacf4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x7aacf4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x7aacf4` | **COPY** | `(unique, 0x100000fd, 4)` | `(const, 0x8819e4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x7aacff` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 65 | `0x7aad05` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x771648, 8), (unique, 0x6600, 4), (register, 0x1c,...` | Direct function call |
| 66 | `0x7aad05` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 2)` | `(stack, 0xffffffffffffffe4, 2), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x7aad05` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 2)` | `(stack, 0xffffffffffffffe6, 2), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x7aad05` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 2)` | `(stack, 0xffffffffffffffe8, 2), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x7aad05` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x7aad05` | **INDIRECT** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x7aad05` | **INDIRECT** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x7aad05` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x7aad05` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x7aad05` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 75 | `0x7aad0a` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 76 | `0x7aad0f` | **CBRANCH** | `` | `(ram, 0x7aae2a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x7aad15` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 78 | `0x7aad16` | **INT_ADD** | `(unique, 0x1000012f, 4)` | `(register, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 79 | `0x7aad16` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x7aad16` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 81 | `0x7aad16` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x7aad19` | **CBRANCH** | `` | `(ram, 0x7aacea, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x7aad1e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x7aad1e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x7aad1e` | **COPY** | `(unique, 0x1000010f, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x7aad25` | **CALL** | `` | `(ram, 0x76fac6, 8), (stack, 0xfffffffffffffff4, 4)` | Direct function call |
| 87 | `0x7aad25` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x7aad25` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 89 | `0x7aad2a` | **INT_ADD** | `(unique, 0x10000133, 4)` | `(register, 0x4, 4), (const, 0x128, 4)` | Integer addition |
| 90 | `0x7aad2a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 91 | `0x7aad2a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000133, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x7aad30` | **INT_ADD** | `(unique, 0x10000137, 4)` | `(register, 0x4, 4), (const, 0x14c, 4)` | Integer addition |
| 93 | `0x7aad30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 94 | `0x7aad30` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| 95 | `0x7aad30` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000137, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x7aad3c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 97 | `0x7aad3c` | **INT_ADD** | `(unique, 0x1000013f, 4)` | `(unique, 0x1000013b, 4), (unique, 0x6a00, 4)` | Integer addition |
| 98 | `0x7aad3c` | **CAST** | `(unique, 0x1000013b, 4)` | `(unique, 0x1000010f, 4)` | Type cast without changing bit representation |
| 99 | `0x7aad3c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000013f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x7aad40` | **CALL** | `` | `(ram, 0x76fac6, 8), (unique, 0x6c00, 4)` | Direct function call |
| 101 | `0x7aad40` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x7aad40` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 103 | `0x7aad45` | **INT_ADD** | `(unique, 0x10000143, 4)` | `(register, 0x4, 4), (const, 0x148, 4)` | Integer addition |
| 104 | `0x7aad45` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 105 | `0x7aad45` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 106 | `0x7aad45` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000143, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x7aad54` | **CALL** | `` | `(ram, 0x8247e0, 8), (unique, 0x1000010f, 4), (register, 0...` | Direct function call |
| 108 | `0x7aad54` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x7aad54` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x7aad54` | **PTRSUB** | `(unique, 0x100000f9, 4)` | `(const, 0x0, 4), (const, 0x770fd3, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 111 | `0x7aad69` | **COPY** | `(stack, 0xffffffffffffffe4, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x7aad6f` | **COPY** | `(stack, 0xffffffffffffffe6, 2)` | `(const, 0x3, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x7aad75` | **COPY** | `(stack, 0xffffffffffffffe8, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x7aad7b` | **COPY** | `(stack, 0xffffffffffffffea, 2)` | `(const, 0x4, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x7aad81` | **COPY** | `(stack, 0xffffffffffffffec, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x7aad87` | **COPY** | `(stack, 0xffffffffffffffee, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x7aad8b` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x7aad8e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xc, 4), (const, 0x14, 4)` | Integer multiplication |
| 119 | `0x7aad8e` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 120 | `0x7aad91` | **COPY** | `(stack, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x7aad94` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 122 | `0x7aad94` | **CBRANCH** | `` | `(ram, 0x7aae26, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 123 | `0x7aad94` | **COPY** | `(unique, 0x10000113, 4)` | `(unique, 0x1000010f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x7aad9f` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000113, 4), (unique, 0x10000117, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x7aad9f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6c00, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x7aad9f` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x7aad9f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 2)` | `(stack, 0xffffffffffffffe4, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x7aad9f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe6, 2)` | `(stack, 0xffffffffffffffe6, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x7aad9f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 2)` | `(stack, 0xffffffffffffffe8, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x7aad9f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x7aad9f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x7aad9f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x7aad9f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x7aad9f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x7aad9f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 136 | `0x7aada8` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 137 | `0x7aada8` | **INT_ADD** | `(unique, 0x1000014b, 4)` | `(unique, 0x10000147, 4), (unique, 0x6a00, 4)` | Integer addition |
| 138 | `0x7aada8` | **CAST** | `(unique, 0x10000147, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| 139 | `0x7aada8` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000014b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x7aadab` | **LOAD** | `(unique, 0x1000014f, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 141 | `0x7aadab` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000014f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x7aadaf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 143 | `0x7aadb1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x783a03, 8), (unique, 0x17200, 4), (const, 0xfffff...` | Direct function call |
| 144 | `0x7aadb1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 2)` | `(stack, 0xffffffffffffffe4, 2), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x7aadb1` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 2)` | `(stack, 0xffffffffffffffe6, 2), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x7aadb1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 2)` | `(stack, 0xffffffffffffffe8, 2), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x7aadb1` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x7aadb1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x7aadb1` | **INDIRECT** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x7aadb1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x7aadb1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x7aadb1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 153 | `0x7aadb6` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 154 | `0x7aadbb` | **CBRANCH** | `` | `(ram, 0x7aae2a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 155 | `0x7aadc0` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 156 | `0x7aadc8` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 157 | `0x7aadcc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x783a03, 8), (unique, 0x6600, 4), (const, 0x10, 4)...` | Direct function call |
| 158 | `0x7aadcc` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 2)` | `(stack, 0xffffffffffffffe4, 2), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x7aadcc` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 2)` | `(stack, 0xffffffffffffffe6, 2), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x7aadcc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 2)` | `(stack, 0xffffffffffffffe8, 2), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x7aadcc` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x7aadcc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x7aadcc` | **INDIRECT** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x7aadcc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x7aadcc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x7aadcc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 167 | `0x7aadd1` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 168 | `0x7aadd6` | **CBRANCH** | `` | `(ram, 0x7aae2a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x7aadd8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 170 | `0x7aadda` | **INT_ADD** | `(unique, 0x10000153, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 171 | `0x7aadda` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 172 | `0x7aadda` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 173 | `0x7aadda` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000153, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x7aadde` | **CBRANCH** | `` | `(ram, 0x7aae01, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 175 | `0x7aade0` | **INT_ADD** | `(unique, 0x10000157, 4)` | `(register, 0x18, 4), (const, 0xa, 4)` | Integer addition |
| 176 | `0x7aade0` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 177 | `0x7aade0` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x1, 1)` | Bitwise OR |
| 178 | `0x7aade0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 179 | `0x7aade0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000157, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x7aade7` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 181 | `0x7aadeb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 182 | `0x7aadf1` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 183 | `0x7aadf5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x783a03, 8), (register, 0x0, 4), (const, 0x10, 4),...` | Direct function call |
| 184 | `0x7aadf5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 2)` | `(stack, 0xffffffffffffffe4, 2), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x7aadf5` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 2)` | `(stack, 0xffffffffffffffe6, 2), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x7aadf5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 2)` | `(stack, 0xffffffffffffffe8, 2), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x7aadf5` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x7aadf5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x7aadf5` | **INDIRECT** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x7aadf5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x7aadf5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x7aadf5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 193 | `0x7aadfa` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 194 | `0x7aadff` | **CBRANCH** | `` | `(ram, 0x7aae2a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 195 | `0x7aae01` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| 196 | `0x7aae01` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 2)` | `(stack, 0xffffffffffffffe4, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x7aae01` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe6, 2)` | `(stack, 0xffffffffffffffe6, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x7aae01` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 2)` | `(stack, 0xffffffffffffffe8, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x7aae01` | **MULTIEQUAL** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x7aae01` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x7aae01` | **MULTIEQUAL** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x7aae01` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x7aae01` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x7aae01` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 205 | `0x7aae04` | **INT_ADD** | `(unique, 0x1000015b, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 206 | `0x7aae04` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 2)` | Store value to memory address |
| 207 | `0x7aae04` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x7aae0a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 209 | `0x7aae0c` | **INT_ADD** | `(unique, 0x1000015f, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 210 | `0x7aae0c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 211 | `0x7aae0c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x7aae10` | **INT_ADD** | `(unique, 0x10000163, 4)` | `(register, 0x18, 4), (const, 0x6, 4)` | Integer addition |
| 213 | `0x7aae10` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 214 | `0x7aae10` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000163, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x7aae14` | **INT_ADD** | `(unique, 0x10000167, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| 216 | `0x7aae14` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 2)` | Store value to memory address |
| 217 | `0x7aae14` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000167, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x7aae1a` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| | | | | | |
| 219 | `0x7aae1d` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (register, 0x1c, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 220 | `0x7aae20` | **CBRANCH** | `` | `(ram, 0x7aad9c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 221 | `0x7aae20` | **COPY** | `(unique, 0x10000117, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 222 | `0x7aae26` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 223 | `0x7aae26` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 2)` | `(stack, 0xffffffffffffffe4, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x7aae26` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe6, 2)` | `(stack, 0xffffffffffffffe6, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x7aae26` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 2)` | `(stack, 0xffffffffffffffe8, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x7aae26` | **MULTIEQUAL** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x7aae26` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x7aae26` | **MULTIEQUAL** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x7aae26` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x7aae26` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 231 | `0x7aae2b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 2)` | `(stack, 0xffffffffffffffe4, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x7aae2b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe6, 2)` | `(stack, 0xffffffffffffffe6, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x7aae2b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 2)` | `(stack, 0xffffffffffffffe8, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x7aae2b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x7aae2b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x7aae2b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x7aae2b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x7aae2b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x0, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x7aae2b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 240 | `0x7aae2e` | **CALL** | `` | `(ram, 0x8214bd, 8), (stack, 0xfffffffffffffff4, 4)` | Direct function call |
| 241 | `0x7aae2e` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 242 | `0x7aae2e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 2)` | `(stack, 0xffffffffffffffe4, 2), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x7aae2e` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 2)` | `(stack, 0xffffffffffffffe6, 2), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x7aae2e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 2)` | `(stack, 0xffffffffffffffe8, 2), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x7aae2e` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x7aae2e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x7aae2e` | **INDIRECT** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x7aae2e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x7aae2e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x7aae2e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 251 | `0x7aae3a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |