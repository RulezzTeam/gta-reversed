_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00771a47`

> **Function:** `FUN_00771a47` | **Entry:** `0x771a47` | **Total ops:** 930

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0076eb84` | `0x76eb84` | — | [method.md](../FUN_0076eb84_0x76eb84/method.md) | No |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `FUN_00784a6d` | `0x784a6d` | — | [method.md](../FUN_00784a6d_0x784a6d/method.md) | No |
| `_isalpha` | `0x8226d6` | — | [method.md](../isalpha_0x8226d6/method.md) | No |
| `_atol` | `0x82258e` | — | [method.md](../atol_0x82258e/method.md) | No |
| `_isdigit` | `0x822789` | — | [method.md](../isdigit_0x822789/method.md) | No |
| `FUN_00771724` | `0x771724` | — | [method.md](../FUN_00771724_0x771724/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte[16] | byte[16 | — |
| byte * | byte | — |
| undefined4 | undefined4 | — |
| int | int | — |
| uint | uint | — |
| void * | void | — |
| bool | bool | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x771a56` | **INT_ADD** | `(unique, 0x10000481, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1 | `0x771a56` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x771a56` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000481, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x771a5b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 4 | `0x771a5b` | **INT_EQUAL** | `(unique, 0x10000362, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x771a64` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x771a67` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x771a6a` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x771a6d` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x771a70` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x771a77` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x771a7a` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x771a7d` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x771a83` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x771a86` | **CBRANCH** | `` | `(ram, 0x771b2e, 1), (unique, 0x10000362, 1)` | Conditional branch based on boolean condition |
| 15 | `0x771a86` | **MULTIEQUAL** | `(unique, 0x1000035a, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x771a86` | **MULTIEQUAL** | `(unique, 0x1000035e, 4)` | `(unique, 0x10000475, 4), (stack, 0xffffffffffffffe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x771a86` | **MULTIEQUAL** | `(unique, 0x10000363, 4)` | `(register, 0x4, 4), (unique, 0x10000479, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x771a86` | **MULTIEQUAL** | `(unique, 0x10000367, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x771a86` | **MULTIEQUAL** | `(unique, 0x1000036b, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x771a86` | **MULTIEQUAL** | `(unique, 0x1000036f, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x771a86` | **MULTIEQUAL** | `(unique, 0x10000373, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x771a86` | **MULTIEQUAL** | `(unique, 0x10000377, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x771a86` | **MULTIEQUAL** | `(unique, 0x1000037b, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x771a86` | **MULTIEQUAL** | `(unique, 0x1000037f, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x771a86` | **MULTIEQUAL** | `(unique, 0x10000383, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x771a86` | **MULTIEQUAL** | `(unique, 0x10000387, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x771a86` | **MULTIEQUAL** | `(unique, 0x1000038b, 1)` | `(stack, 0xffffffffffffffc0, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x771a86` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x771a86` | **COPY** | `(unique, 0x10000475, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x771a8c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x771a8c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 32 | `0x771a8c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000363, 4), (const, 0x1e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x771a8f` | **CBRANCH** | `` | `(ram, 0x771ea5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x771a95` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000367, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x771a98` | **CBRANCH** | `` | `(ram, 0x771ea5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x771a9e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000367, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 37 | `0x771aa1` | **CBRANCH** | `` | `(ram, 0x771ea5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x771aa7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000367, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| | | | | | |
| 39 | `0x771aaa` | **CBRANCH** | `` | `(ram, 0x771ea5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x771ab0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000367, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 41 | `0x771ab3` | **CBRANCH** | `` | `(ram, 0x771ea5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x771ab9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000367, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 43 | `0x771abc` | **CBRANCH** | `` | `(ram, 0x771ea5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x771ac2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000367, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x771ac5` | **CBRANCH** | `` | `(ram, 0x771ea5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x771acb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000367, 4), (const, 0xf, 4)` | Integer equality comparison (==) |
| | | | | | |
| 47 | `0x771ace` | **CBRANCH** | `` | `(ram, 0x771ea5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x771ad4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000367, 4), (const, 0x12, 4)` | Integer equality comparison (==) |
| | | | | | |
| 49 | `0x771ad7` | **CBRANCH** | `` | `(ram, 0x771ea5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x771add` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000367, 4), (const, 0x13, 4)` | Integer equality comparison (==) |
| | | | | | |
| 51 | `0x771ae0` | **CBRANCH** | `` | `(ram, 0x771ea5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x771af3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000363, 4)` | Load value from memory address |
| | | | | | |
| 53 | `0x771af5` | **CALL** | `` | `(ram, 0x76eb84, 8), (unique, 0x17200, 4), (stack, 0x4, 4)...` | Direct function call |
| 54 | `0x771af5` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000377, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x771af5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10000373, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x771af5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x1000037f, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x771af5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x1000037b, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x771af5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x1000035e, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x771af5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000383, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x771af5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000387, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x771af5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x1000036f, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x771af5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000367, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x771af5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000036b, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x771af5` | **COPY** | `(unique, 0x100002ea, 4)` | `(const, 0x87a4a8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x771afd` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000363, 4), (register, 0x18, 4), (register, ...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x771afd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x771afd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x771afd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x771afd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x771afd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x771afd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x771afd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x771afd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x771afd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x771afd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 76 | `0x771aff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 77 | `0x771aff` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x771b06` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x2c, 4)` | Direct function call |
| 79 | `0x771b06` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x771b06` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x771b06` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x771b06` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x771b06` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x771b06` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x771b06` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x771b06` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x771b06` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x771b06` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 89 | `0x771b0b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 90 | `0x771b0e` | **CBRANCH** | `` | `(ram, 0x771f2a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x771b1c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784a6d, 8), (const, 0xffffffff, 4), (const, 0x0, ...` | Direct function call |
| 92 | `0x771b1c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x771b1c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x771b1c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x771b1c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x771b1c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x771b1c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x771b1c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x771b1c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x771b1c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x771b1c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x771b26` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5f, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 103 | `0x771b28` | **CBRANCH** | `` | `(ram, 0x771b34, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x771b2a` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 105 | `0x771b2b` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x771b2e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 107 | `0x771b2e` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x1000035a, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x771b2e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000387, 4), (stack, 0xffffffffffffffe8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 109 | `0x771b30` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 110 | `0x771b32` | **CBRANCH** | `` | `(ram, 0x771b26, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x771b36` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x10000485, 4), (unique, 0x10000489, 4)` | Integer subtraction |
| 112 | `0x771b36` | **CAST** | `(unique, 0x10000485, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 113 | `0x771b36` | **CAST** | `(unique, 0x10000489, 4)` | `(unique, 0x1000035e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x771b3c` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(const, 0xf, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 115 | `0x771b3c` | **CBRANCH** | `` | `(ram, 0x771e76, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| 116 | `0x771b3c` | **COPY** | `(unique, 0x100003d1, 4)` | `(unique, 0x10000363, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x771b49` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 118 | `0x771b4c` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| 119 | `0x771b4c` | **COPY** | `(unique, 0x10000419, 4)` | `(unique, 0x1000035e, 4)` | Direct copy/assignment of a value |
| 120 | `0x771b4c` | **COPY** | `(unique, 0x10000469, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 121 | `0x771b4c` | **COPY** | `(unique, 0x10000471, 4)` | `(unique, 0x10000363, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 122 | `0x771b4f` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 123 | `0x771b4f` | **CBRANCH** | `` | `(ram, 0x771b51, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 124 | `0x771b4f` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 125 | `0x771b4f` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 126 | `0x771b4f` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 127 | `0x771b4f` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x1000048d, 4)` | Load value from memory address |
| 128 | `0x771b4f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000491, 4), (unique, 0x14...` | Store value to memory address |
| 129 | `0x771b4f` | **BRANCH** | `` | `(ram, 0x771b4f, 1)` | Unconditional jump to target address |
| 130 | `0x771b4f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x771b4f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000419, 4), (unique, 0x1000041d, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x771b4f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000469, 4), (unique, 0x1000046d, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x771b4f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x771b4f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 1)` | `(unique, 0x1000038b, 1), (stack, 0xffffffffffffffc0, 1)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x771b4f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x771b4f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000377, 4), (stack, 0xffffffffffffffd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x771b4f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x771b4f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10000373, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x771b4f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x771b4f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x1000037f, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x771b4f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x771b4f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x1000037b, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x771b4f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x771b4f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000383, 4), (stack, 0xffffffffffffffe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x771b4f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x771b4f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x771b4f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x771b4f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x1000036f, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x771b4f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x771b4f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000471, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x771b4f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x771b4f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000367, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x771b4f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x771b4f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000036b, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x771b4f` | **COPY** | `(unique, 0x1000041d, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 156 | `0x771b4f` | **COPY** | `(unique, 0x1000046d, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| 157 | `0x771b4f` | **CAST** | `(unique, 0x1000048d, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 158 | `0x771b4f` | **CAST** | `(unique, 0x10000491, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x771b53` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 160 | `0x771b58` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 161 | `0x771b58` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 162 | `0x771b58` | **COPY** | `(unique, 0x10000411, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 163 | `0x771b58` | **COPY** | `(unique, 0x10000461, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 164 | `0x771b5a` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 165 | `0x771b5a` | **CBRANCH** | `` | `(ram, 0x771b5c, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 166 | `0x771b5a` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 167 | `0x771b5a` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 168 | `0x771b5a` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 169 | `0x771b5a` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 170 | `0x771b5a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x12e00, 1)` | Store value to memory address |
| 171 | `0x771b5a` | **BRANCH** | `` | `(ram, 0x771b5a, 1)` | Unconditional jump to target address |
| 172 | `0x771b5a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x771b5a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000411, 4), (unique, 0x10000415, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x771b5a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000461, 4), (unique, 0x10000465, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x771b5a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x771b5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x771b5a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x771b5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x771b5a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x771b5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x771b5a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x771b5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x771b5a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x771b5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x771b5a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x771b5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x771b5a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x771b5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x771b5a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x771b5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x771b5a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x771b5a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x771b5a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x771b5a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x771b5a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x771b5a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x771b5a` | **COPY** | `(unique, 0x10000415, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 198 | `0x771b5a` | **COPY** | `(unique, 0x10000465, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 199 | `0x771b5c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 1)` | Store value to memory address |
| 200 | `0x771b5c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x771b5c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x771b5c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x771b5c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x771b5c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x771b5c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x771b5c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x771b5c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x771b5c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x771b5c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x771b5c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x771b5c` | **PTRSUB** | `(unique, 0x10000302, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| 212 | `0x771b5c` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000302, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 213 | `0x771b60` | **CBRANCH** | `` | `(ram, 0x771b66, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 214 | `0x771b62` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 215 | `0x771b63` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 216 | `0x771b66` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 217 | `0x771b66` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x771b66` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 219 | `0x771b69` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 220 | `0x771b6c` | **CBRANCH** | `` | `(ram, 0x771d9f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 221 | `0x771b72` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 222 | `0x771b75` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 223 | `0x771b78` | **CBRANCH** | `` | `(ram, 0x771b9d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 224 | `0x771b7a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 225 | `0x771b7a` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x10000495, 1)` | Sign-extend integer to a larger bit-width |
| 226 | `0x771b7a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x771b7a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x771b7a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x771b7a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x771b7a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x771b7a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x771b7a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x771b7a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x771b7a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x771b7a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x771b7a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x771b7a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x771b7a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x771b7a` | **CAST** | `(unique, 0x10000495, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 240 | `0x771b7e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8226d6, 8), (register, 0x0, 4)` | Direct function call |
| 241 | `0x771b7e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x771b7e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x771b7e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x771b7e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x771b7e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x771b7e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x771b7e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x771b7e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x771b7e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x771b7e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x771b7e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x771b7e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 253 | `0x771b83` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 254 | `0x771b86` | **CBRANCH** | `` | `(ram, 0x771b8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 255 | `0x771b88` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 256 | `0x771b89` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 257 | `0x771b89` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 258 | `0x771b8b` | **CBRANCH** | `` | `(ram, 0x771b7a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 259 | `0x771b8d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 260 | `0x771b8d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 261 | `0x771b8d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 262 | `0x771b8f` | **CBRANCH** | `` | `(ram, 0x771b9d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 263 | `0x771b92` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82258e, 8), (unique, 0x10000496, 4)` | Direct function call |
| 264 | `0x771b92` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x771b92` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x771b92` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x771b92` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x771b92` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x771b92` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x771b92` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x771b92` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x771b92` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x771b92` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x771b92` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x771b92` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x771b92` | **CAST** | `(unique, 0x10000496, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 277 | `0x771b98` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 278 | `0x771b9b` | **BRANCH** | `` | `(ram, 0x771ba1, 1)` | Unconditional jump to target address |
| | | | | | |
| 279 | `0x771b9d` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 280 | `0x771b9d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x771b9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x771b9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x771b9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x771b9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x771b9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x771b9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x771b9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x771b9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x771b9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x771b9d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x771b9d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 292 | `0x771ba1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 293 | `0x771ba1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 294 | `0x771ba1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x771ba1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x771ba1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x771ba1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x771ba1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x771ba1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x771ba1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x771ba1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x771ba1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x771ba1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x771ba1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x771ba1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x771ba1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 307 | `0x771ba3` | **CBRANCH** | `` | `(ram, 0x771ba8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 308 | `0x771ba5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x0, 1)` | Store value to memory address |
| 309 | `0x771ba5` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x771ba5` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x771ba5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x771ba5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x771ba5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x771ba5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x771ba5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x771ba5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x771ba5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x771ba5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x771ba5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x771ba5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 321 | `0x771ba7` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 322 | `0x771ba8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 323 | `0x771ba8` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x771ba8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x771ba8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x771ba8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x771ba8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x771ba8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x771ba8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x771ba8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x771ba8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x771ba8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x771ba8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x771ba8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x771ba8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 336 | `0x771baa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 337 | `0x771bac` | **CBRANCH** | `` | `(ram, 0x771bcb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 338 | `0x771bae` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x1000049a, 1)` | Sign-extend integer to a larger bit-width |
| 339 | `0x771bae` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x771bae` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x771bae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x771bae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x771bae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x771bae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x771bae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x771bae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x771bae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x771bae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x771bae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x771bae` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x771bae` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x771bae` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x771bae` | **CAST** | `(unique, 0x1000049a, 1)` | `(register, 0x0, 1)` | Type cast without changing bit representation |
| | | | | | |
| 354 | `0x771bb2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x822789, 8), (register, 0x0, 4)` | Direct function call |
| 355 | `0x771bb2` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x771bb2` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x771bb2` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x771bb2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x771bb2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x771bb2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x771bb2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x771bb2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x771bb2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x771bb2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x771bb2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x771bb2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 367 | `0x771bb7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 368 | `0x771bba` | **CBRANCH** | `` | `(ram, 0x771bc3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 369 | `0x771bbc` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 370 | `0x771bbd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 371 | `0x771bbf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 372 | `0x771bc1` | **CBRANCH** | `` | `(ram, 0x771bae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 373 | `0x771bc3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 374 | `0x771bc3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 375 | `0x771bc3` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 376 | `0x771bc5` | **CBRANCH** | `` | `(ram, 0x771e73, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 377 | `0x771bc5` | **COPY** | `(unique, 0x100003ed, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 378 | `0x771bcb` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 379 | `0x771bcb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x771bcb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x771bcb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x771bcb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x771bcb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x771bcb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x771bcb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x771bcb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x771bcb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x771bcb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x771bcb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x771bcb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 391 | `0x771bcd` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 392 | `0x771bcf` | **INT_ADD** | `(unique, 0x1000049f, 4)` | `(unique, 0x1000049b, 4), (register, 0x8, 4)` | Integer addition |
| 393 | `0x771bcf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 394 | `0x771bcf` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x771bcf` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x771bcf` | **PTRSUB** | `(unique, 0x100002d6, 4)` | `(const, 0x0, 4), (const, 0x879450, 4)` | Pointer subtraction or struct field offset access |
| 397 | `0x771bcf` | **CAST** | `(unique, 0x1000049b, 4)` | `(unique, 0x100002d6, 4)` | Type cast without changing bit representation |
| 398 | `0x771bcf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000049f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 399 | `0x771bd5` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 400 | `0x771bd8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 401 | `0x771bd8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x771bd8` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 403 | `0x771bdc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 404 | `0x771bdc` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 405 | `0x771bdc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 406 | `0x771bde` | **CBRANCH** | `` | `(ram, 0x771bfe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 407 | `0x771be2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 408 | `0x771be4` | **CBRANCH** | `` | `(ram, 0x771bfa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 409 | `0x771be6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 410 | `0x771be6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 411 | `0x771beb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 412 | `0x771beb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 413 | `0x771beb` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 414 | `0x771beb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 415 | `0x771bee` | **CBRANCH** | `` | `(ram, 0x771bfe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 416 | `0x771bf1` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 417 | `0x771bf5` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 418 | `0x771bf6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 419 | `0x771bf8` | **CBRANCH** | `` | `(ram, 0x771bd8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 420 | `0x771bfa` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 421 | `0x771bfc` | **BRANCH** | `` | `(ram, 0x771c05, 1)` | Unconditional jump to target address |
| | | | | | |
| 422 | `0x771bfe` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 423 | `0x771bfe` | **INT_NOTEQUAL** | `(unique, 0x49100, 1)` | `(unique, 0x48c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 424 | `0x771bfe` | **MULTIEQUAL** | `(register, 0x200, 1)` | `(register, 0x200, 1), (register, 0x200, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 425 | `0x771c00` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(unique, 0x49100, 1)` | Zero-extend integer to a larger bit-width |
| 426 | `0x771c00` | **INT_SUB** | `(unique, 0x49000, 4)` | `(const, 0x1, 4), (unique, 0x48c00, 4)` | Integer subtraction |
| 427 | `0x771c00` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x49000, 4), (unique, 0x48c00, 4)` | Integer subtraction |
| | | | | | |
| 428 | `0x771c05` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 429 | `0x771c05` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 430 | `0x771c07` | **CBRANCH** | `` | `(ram, 0x771c15, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 431 | `0x771c09` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x48, 4)` | Integer addition |
| | | | | | |
| 432 | `0x771c0c` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 433 | `0x771c0d` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x5e8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 434 | `0x771c13` | **CBRANCH** | `` | `(ram, 0x771bcf, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 435 | `0x771c15` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x15, 4)` | Integer inequality comparison (!=) |
| 436 | `0x771c15` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 437 | `0x771c1b` | **CBRANCH** | `` | `(ram, 0x771e76, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 438 | `0x771c1b` | **COPY** | `(unique, 0x100003d5, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 439 | `0x771c21` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 440 | `0x771c21` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 441 | `0x771c27` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x12, 4)` | Integer multiplication |
| 442 | `0x771c27` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 443 | `0x771c2a` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4)` | Integer multiplication |
| 444 | `0x771c2a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100002de, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 445 | `0x771c2a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100004a3, 4)` | Load value from memory address |
| 446 | `0x771c2a` | **PTRSUB** | `(unique, 0x100002de, 4)` | `(const, 0x0, 4), (const, 0x879458, 4)` | Pointer subtraction or struct field offset access |
| 447 | `0x771c2a` | **CAST** | `(unique, 0x100004a3, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 448 | `0x771c31` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 449 | `0x771c34` | **CBRANCH** | `` | `(ram, 0x771e76, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 450 | `0x771c3a` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100004a7, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 451 | `0x771c3a` | **CAST** | `(unique, 0x100004a7, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 452 | `0x771c3c` | **CBRANCH** | `` | `(ram, 0x771c67, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 453 | `0x771c3e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 454 | `0x771c45` | **CBRANCH** | `` | `(ram, 0x771c57, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 455 | `0x771c47` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 456 | `0x771c49` | **CBRANCH** | `` | `(ram, 0x771e76, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 457 | `0x771c4f` | **INT_ADD** | `(unique, 0x100004af, 4)` | `(stack, 0x8, 4), (const, 0x18, 4)` | Integer addition |
| 458 | `0x771c4f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 459 | `0x771c4f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 460 | `0x771c52` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 461 | `0x771c55` | **BRANCH** | `` | `(ram, 0x771c63, 1)` | Unconditional jump to target address |
| | | | | | |
| 462 | `0x771c57` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 463 | `0x771c59` | **CBRANCH** | `` | `(ram, 0x771c63, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 464 | `0x771c5b` | **INT_ADD** | `(unique, 0x100004ab, 4)` | `(stack, 0x8, 4), (const, 0x18, 4)` | Integer addition |
| 465 | `0x771c5b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 466 | `0x771c5b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 467 | `0x771c5e` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x17200, 4)` | Integer addition |
| 468 | `0x771c5e` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 469 | `0x771c63` | **INT_2COMP** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Two's complement negation (unary minus) |
| 470 | `0x771c63` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 471 | `0x771c65` | **BRANCH** | `` | `(ram, 0x771c70, 1)` | Unconditional jump to target address |
| | | | | | |
| 472 | `0x771c67` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 473 | `0x771c6a` | **CBRANCH** | `` | `(ram, 0x771e76, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 474 | `0x771c70` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 475 | `0x771c70` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x771c70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 477 | `0x771c74` | **CBRANCH** | `` | `(ram, 0x771c83, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 478 | `0x771c76` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 479 | `0x771c78` | **CBRANCH** | `` | `(ram, 0x771e76, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 480 | `0x771c7e` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 481 | `0x771c81` | **BRANCH** | `` | `(ram, 0x771c98, 1)` | Unconditional jump to target address |
| | | | | | |
| 482 | `0x771c86` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 483 | `0x771c88` | **CBRANCH** | `` | `(ram, 0x771c8f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 484 | `0x771c8a` | **INT_ADD** | `(unique, 0x100004b3, 4)` | `(stack, 0x8, 4), (const, 0x28, 4)` | Integer addition |
| 485 | `0x771c8a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 486 | `0x771c8a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 487 | `0x771c8a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 488 | `0x771c8d` | **CBRANCH** | `` | `(ram, 0x771c98, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 489 | `0x771c8f` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 490 | `0x771c92` | **CBRANCH** | `` | `(ram, 0x771e76, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 491 | `0x771c98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 492 | `0x771c9e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 493 | `0x771c9e` | **PTRSUB** | `(unique, 0x100002da, 4)` | `(const, 0x0, 4), (const, 0x879454, 4)` | Pointer subtraction or struct field offset access |
| 494 | `0x771c9e` | **INT_MULT** | `(unique, 0x10000316, 4)` | `(register, 0x1c, 4), (const, 0x12, 4)` | Integer multiplication |
| 495 | `0x771c9e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002da, 4), (unique, 0x10000316, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 496 | `0x771ca4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 497 | `0x771ca4` | **PTRSUB** | `(unique, 0x100002e2, 4)` | `(const, 0x0, 4), (const, 0x879494, 4)` | Pointer subtraction or struct field offset access |
| 498 | `0x771ca4` | **INT_MULT** | `(unique, 0x1000031e, 4)` | `(register, 0x1c, 4), (const, 0x12, 4)` | Integer multiplication |
| 499 | `0x771ca4` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002e2, 4), (unique, 0x1000031e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 500 | `0x771cac` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 501 | `0x771cb0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 502 | `0x771cb2` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 503 | `0x771cb5` | **CBRANCH** | `` | `(ram, 0x771d09, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 504 | `0x771cb7` | **INT_AND** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1fff, 4)` | Bitwise AND |
| | | | | | |
| 505 | `0x771cbe` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (const, 0x800, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 506 | `0x771cc5` | **CBRANCH** | `` | `(ram, 0x771ccc, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 507 | `0x771cc7` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 508 | `0x771cca` | **BRANCH** | `` | `(ram, 0x771d00, 1)` | Unconditional jump to target address |
| | | | | | |
| 509 | `0x771ccc` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (const, 0x1000, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 510 | `0x771cd3` | **CBRANCH** | `` | `(ram, 0x771cde, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 511 | `0x771cd5` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 512 | `0x771cdc` | **BRANCH** | `` | `(ram, 0x771d00, 1)` | Unconditional jump to target address |
| | | | | | |
| 513 | `0x771cde` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (const, 0x1800, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 514 | `0x771ce5` | **CBRANCH** | `` | `(ram, 0x771cf0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 515 | `0x771ce7` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 516 | `0x771cee` | **BRANCH** | `` | `(ram, 0x771d00, 1)` | Unconditional jump to target address |
| | | | | | |
| 517 | `0x771cf0` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (const, 0x2000, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 518 | `0x771cf7` | **CBRANCH** | `` | `(ram, 0x771d00, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 519 | `0x771cf9` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 520 | `0x771d00` | **INT_AND** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7ff, 4)` | Bitwise AND |
| 521 | `0x771d00` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 522 | `0x771d00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 523 | `0x771d07` | **BRANCH** | `` | `(ram, 0x771d5a, 1)` | Unconditional jump to target address |
| | | | | | |
| 524 | `0x771d09` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xfffffffd, 4)` | Integer equality comparison (==) |
| | | | | | |
| 525 | `0x771d0c` | **CBRANCH** | `` | `(ram, 0x771d1a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 526 | `0x771d0e` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 527 | `0x771d15` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 528 | `0x771d15` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 529 | `0x771d18` | **BRANCH** | `` | `(ram, 0x771d5a, 1)` | Unconditional jump to target address |
| | | | | | |
| 530 | `0x771d1a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xfffffffc, 4)` | Integer equality comparison (==) |
| | | | | | |
| 531 | `0x771d1d` | **CBRANCH** | `` | `(ram, 0x771d2b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 532 | `0x771d1f` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 533 | `0x771d26` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 534 | `0x771d29` | **BRANCH** | `` | `(ram, 0x771d5a, 1)` | Unconditional jump to target address |
| | | | | | |
| 535 | `0x771d2b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xfffffffb, 4)` | Integer equality comparison (==) |
| | | | | | |
| 536 | `0x771d2e` | **CBRANCH** | `` | `(ram, 0x771d39, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 537 | `0x771d30` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 538 | `0x771d37` | **BRANCH** | `` | `(ram, 0x771d53, 1)` | Unconditional jump to target address |
| | | | | | |
| 539 | `0x771d39` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xfffffffa, 4)` | Integer equality comparison (==) |
| | | | | | |
| 540 | `0x771d3c` | **CBRANCH** | `` | `(ram, 0x771d47, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 541 | `0x771d3e` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x11, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 542 | `0x771d45` | **BRANCH** | `` | `(ram, 0x771d15, 1)` | Unconditional jump to target address |
| | | | | | |
| 543 | `0x771d47` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xfffffff9, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 544 | `0x771d4a` | **CBRANCH** | `` | `(ram, 0x771d5a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 545 | `0x771d4c` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x11, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 546 | `0x771d53` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 547 | `0x771d53` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 548 | `0x771d5a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x771d5a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 550 | `0x771d5d` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 551 | `0x771d60` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x5, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 552 | `0x771d60` | **CBRANCH** | `` | `(ram, 0x771d6e, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 553 | `0x771d65` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Signed integer less-than (<) |
| 554 | `0x771d65` | **CBRANCH** | `` | `(ram, 0x771d6e, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 555 | `0x771d67` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 556 | `0x771d6e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 557 | `0x771d71` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x3, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 558 | `0x771d71` | **CBRANCH** | `` | `(ram, 0x771d78, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 559 | `0x771d71` | **COPY** | `(unique, 0x1000047d, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 560 | `0x771d76` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Signed integer less-than (<) |
| 561 | `0x771d76` | **CBRANCH** | `` | `(ram, 0x771d82, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 562 | `0x771d7b` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0xc, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 563 | `0x771d7b` | **CBRANCH** | `` | `(ram, 0x771d89, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 564 | `0x771d80` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17200, 4), (const, 0xf, 4)` | Signed integer less-than (<) |
| 565 | `0x771d80` | **CBRANCH** | `` | `(ram, 0x771d89, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 566 | `0x771d82` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 567 | `0x771d8c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 568 | `0x771d8c` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000395, 4), (unique, 0x10000399, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x771d8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 570 | `0x771d8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 571 | `0x771d8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 572 | `0x771d8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x771d8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x771d8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 575 | `0x771d8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 576 | `0x771d8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 577 | `0x771d8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 578 | `0x771d8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x771d8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x771d8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 581 | `0x771d8e` | **COPY** | `(unique, 0x10000479, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 582 | `0x771d9f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 583 | `0x771da2` | **CBRANCH** | `` | `(ram, 0x771e4b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 584 | `0x771daa` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x87a4a0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 585 | `0x771daf` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 586 | `0x771db2` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 587 | `0x771db3` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 588 | `0x771db3` | **COPY** | `(unique, 0x10000409, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 589 | `0x771db3` | **COPY** | `(unique, 0x10000459, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 590 | `0x771db5` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 591 | `0x771db5` | **CBRANCH** | `` | `(ram, 0x771db7, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 592 | `0x771db5` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 593 | `0x771db5` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 594 | `0x771db5` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 595 | `0x771db5` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 596 | `0x771db5` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 597 | `0x771db5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 598 | `0x771db5` | **CBRANCH** | `` | `(ram, 0x771db5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 599 | `0x771db5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x771db5` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000409, 4), (unique, 0x1000040d, 4)` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x771db5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000459, 4), (unique, 0x1000045d, 4)` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x771db5` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 603 | `0x771db5` | **COPY** | `(unique, 0x1000040d, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 604 | `0x771db5` | **COPY** | `(unique, 0x1000045d, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 605 | `0x771db7` | **CBRANCH** | `` | `(ram, 0x771dc3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 606 | `0x771db7` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 607 | `0x771db9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x2000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 608 | `0x771dbe` | **BRANCH** | `` | `(ram, 0x771e43, 1)` | Unconditional jump to target address |
| | | | | | |
| 609 | `0x771dc5` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x87a49c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 610 | `0x771dca` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 611 | `0x771dcd` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 612 | `0x771dce` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 613 | `0x771dce` | **COPY** | `(unique, 0x100003f9, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 614 | `0x771dce` | **COPY** | `(unique, 0x10000449, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 615 | `0x771dd0` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 616 | `0x771dd0` | **CBRANCH** | `` | `(ram, 0x771dd2, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 617 | `0x771dd0` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 618 | `0x771dd0` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 619 | `0x771dd0` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 620 | `0x771dd0` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 621 | `0x771dd0` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 622 | `0x771dd0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 623 | `0x771dd0` | **CBRANCH** | `` | `(ram, 0x771dd0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 624 | `0x771dd0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 625 | `0x771dd0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100003f9, 4), (unique, 0x100003fd, 4)` | SSA phi-node: merge values from multiple contro... |
| 626 | `0x771dd0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000449, 4), (unique, 0x1000044d, 4)` | SSA phi-node: merge values from multiple contro... |
| 627 | `0x771dd0` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 628 | `0x771dd0` | **COPY** | `(unique, 0x100003fd, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 629 | `0x771dd0` | **COPY** | `(unique, 0x1000044d, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 630 | `0x771dd2` | **CBRANCH** | `` | `(ram, 0x771ddb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 631 | `0x771dd2` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 632 | `0x771dd4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x4000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 633 | `0x771dd9` | **BRANCH** | `` | `(ram, 0x771e43, 1)` | Unconditional jump to target address |
| | | | | | |
| 634 | `0x771ddd` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x879ea4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 635 | `0x771de2` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 636 | `0x771de5` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 637 | `0x771de6` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 638 | `0x771de6` | **COPY** | `(unique, 0x100003c9, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 639 | `0x771de6` | **COPY** | `(unique, 0x10000441, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 640 | `0x771de8` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 641 | `0x771de8` | **CBRANCH** | `` | `(ram, 0x771dea, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 642 | `0x771de8` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 643 | `0x771de8` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 644 | `0x771de8` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 645 | `0x771de8` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 646 | `0x771de8` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 647 | `0x771de8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 648 | `0x771de8` | **CBRANCH** | `` | `(ram, 0x771de8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 649 | `0x771de8` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 650 | `0x771de8` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100003c9, 4), (unique, 0x100003cd, 4)` | SSA phi-node: merge values from multiple contro... |
| 651 | `0x771de8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000441, 4), (unique, 0x10000445, 4)` | SSA phi-node: merge values from multiple contro... |
| 652 | `0x771de8` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 653 | `0x771de8` | **COPY** | `(unique, 0x100003cd, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 654 | `0x771de8` | **COPY** | `(unique, 0x10000445, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 655 | `0x771dea` | **CBRANCH** | `` | `(ram, 0x771df3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 656 | `0x771dea` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 657 | `0x771dec` | **COPY** | `(register, 0x0, 4)` | `(const, 0x7000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 658 | `0x771df1` | **BRANCH** | `` | `(ram, 0x771e43, 1)` | Unconditional jump to target address |
| | | | | | |
| 659 | `0x771df5` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x87a498, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 660 | `0x771dfa` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 661 | `0x771dfd` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 662 | `0x771dfe` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 663 | `0x771dfe` | **COPY** | `(unique, 0x100003c1, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 664 | `0x771dfe` | **COPY** | `(unique, 0x10000439, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 665 | `0x771e00` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 666 | `0x771e00` | **CBRANCH** | `` | `(ram, 0x771e02, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 667 | `0x771e00` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 668 | `0x771e00` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 669 | `0x771e00` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 670 | `0x771e00` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 671 | `0x771e00` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 672 | `0x771e00` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 673 | `0x771e00` | **CBRANCH** | `` | `(ram, 0x771e00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 674 | `0x771e00` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 675 | `0x771e00` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100003c1, 4), (unique, 0x100003c5, 4)` | SSA phi-node: merge values from multiple contro... |
| 676 | `0x771e00` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000439, 4), (unique, 0x1000043d, 4)` | SSA phi-node: merge values from multiple contro... |
| 677 | `0x771e00` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 678 | `0x771e00` | **COPY** | `(unique, 0x100003c5, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 679 | `0x771e00` | **COPY** | `(unique, 0x1000043d, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 680 | `0x771e02` | **BOOL_NEGATE** | `(unique, 0x17c00, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| 681 | `0x771e02` | **CBRANCH** | `` | `(ram, 0x771e0b, 1), (unique, 0x17c00, 1)` | Conditional branch based on boolean condition |
| 682 | `0x771e02` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 683 | `0x771e04` | **COPY** | `(register, 0x0, 4)` | `(const, 0x9000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 684 | `0x771e09` | **BRANCH** | `` | `(ram, 0x771e43, 1)` | Unconditional jump to target address |
| | | | | | |
| 685 | `0x771e0d` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x87a494, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 686 | `0x771e12` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 687 | `0x771e15` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 688 | `0x771e16` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 689 | `0x771e16` | **COPY** | `(unique, 0x100003b9, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 690 | `0x771e16` | **COPY** | `(unique, 0x10000431, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 691 | `0x771e18` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 692 | `0x771e18` | **CBRANCH** | `` | `(ram, 0x771e1a, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 693 | `0x771e18` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 694 | `0x771e18` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 695 | `0x771e18` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 696 | `0x771e18` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 697 | `0x771e18` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 698 | `0x771e18` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 699 | `0x771e18` | **CBRANCH** | `` | `(ram, 0x771e18, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 700 | `0x771e18` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 701 | `0x771e18` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100003b9, 4), (unique, 0x100003bd, 4)` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x771e18` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000431, 4), (unique, 0x10000435, 4)` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_2.md)