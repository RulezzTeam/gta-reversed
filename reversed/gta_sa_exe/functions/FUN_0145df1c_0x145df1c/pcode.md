# P-code Listing: `FUN_0145df1c`

> **Function:** `FUN_0145df1c` | **Entry:** `0x145df1c` | **Total ops:** 219

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0145d07c` | `0x145d07c` | — | [method.md](../FUN_0145d07c_0x145d07c/method.md) | No |
| `FUN_0145a92c` | `0x145a92c` | — | [method.md](../FUN_0145a92c_0x145a92c/method.md) | No |
| `FUN_0145d83c` | `0x145d83c` | — | [method.md](../FUN_0145d83c_0x145d83c/method.md) | No |
| `FUN_0145e14c` | `0x145e14c` | — | [method.md](../FUN_0145e14c_0x145e14c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x145df27` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x145df2d` | **INT_ADD** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000011c, 4), (const, 0x2, 4)` | Integer addition |
| 2 | `0x145df2d` | **INT_MULT** | `(unique, 0x1000011c, 4)` | `(stack, 0x8, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 3 | `0x145df34` | **BRANCH** | `` | `(ram, 0x145df40, 1)` | Unconditional jump to target address |
| | | | | | |
| 4 | `0x145df40` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x145df40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x145df40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x145df40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x145df40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x145df40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x145df46` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xc, 4)` | Signed integer less-than (<) |
| 11 | `0x145df46` | **CBRANCH** | `` | `(ram, 0x145dfd6, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x145df4f` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x1000011c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 13 | `0x145df53` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x145df5a` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x145df5f, 4)` | Direct copy/assignment of a value |
| 15 | `0x145df5a` | **CALL** | `` | `(ram, 0x145d07c, 8)` | Direct function call |
| 16 | `0x145df5a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x145df5a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x145df5a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x6600, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x145df5a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x0, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x145df5a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x145df5a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x145df61` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x145df66, 4)` | Direct copy/assignment of a value |
| 23 | `0x145df61` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145a92c, 8)` | Direct function call |
| 24 | `0x145df61` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x145df61` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x145df61` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x145df61` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x145df61` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x145df61` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x145df6a` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000198, 4)` | Direct copy/assignment of a value |
| 31 | `0x145df6a` | **CAST** | `(unique, 0x10000198, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x145df6b` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 33 | `0x145df72` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x145df77, 4)` | Direct copy/assignment of a value |
| 34 | `0x145df72` | **CALL** | `` | `(ram, 0x145d07c, 8)` | Direct function call |
| 35 | `0x145df72` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x145df72` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x6600, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x145df72` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x145df72` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x145df72` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x145df72` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x145df79` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x145df7e, 4)` | Direct copy/assignment of a value |
| 42 | `0x145df79` | **CALL** | `` | `(ram, 0x145a92c, 8)` | Direct function call |
| 43 | `0x145df79` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x145df79` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x145df79` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x145df79` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x145df79` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x145df79` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x145df80` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x145df85, 4)` | Direct copy/assignment of a value |
| 50 | `0x145df80` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145d83c, 8)` | Direct function call |
| 51 | `0x145df80` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x145df80` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x145df80` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x145df80` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x145df80` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x145df80` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x145df85` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 58 | `0x145df87` | **CBRANCH** | `` | `(ram, 0x145df92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x145df8c` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 60 | `0x145df92` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 61 | `0x145df95` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x145df96` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 63 | `0x145df9d` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x145dfa2, 4)` | Direct copy/assignment of a value |
| 64 | `0x145df9d` | **CALL** | `` | `(ram, 0x145d07c, 8)` | Direct function call |
| 65 | `0x145df9d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x145df9d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x145df9d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x6600, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x145df9d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x145df9d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x145df9d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x145dfa4` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x145dfa9, 4)` | Direct copy/assignment of a value |
| 72 | `0x145dfa4` | **CALL** | `(unique, 0x1000019c, 4)` | `(ram, 0x145a92c, 8)` | Direct function call |
| 73 | `0x145dfa4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x145dfa4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x145dfa4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x145dfa4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x145dfa4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x145dfa4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x145dfa4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000019c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x145dfae` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x145dfaf` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 82 | `0x145dfb6` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x145dfbb, 4)` | Direct copy/assignment of a value |
| 83 | `0x145dfb6` | **CALL** | `` | `(ram, 0x145d07c, 8)` | Direct function call |
| 84 | `0x145dfb6` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x145dfb6` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x145dfb6` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x6600, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x145dfb6` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x145dfb6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x145dfb6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 90 | `0x145dfbd` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x145dfc2, 4)` | Direct copy/assignment of a value |
| 91 | `0x145dfbd` | **CALL** | `(unique, 0x100001a0, 4)` | `(ram, 0x145a92c, 8)` | Direct function call |
| 92 | `0x145dfbd` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x145dfbd` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x145dfbd` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x145dfbd` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x145dfbd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x145dfbd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x145dfbd` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x145dfc2` | **COPY** | `(register, 0x4, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x145dfc7` | **COPY** | `(unique, 0x1000016c, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 101 | `0x145dfc7` | **COPY** | `(unique, 0x10000184, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x145dfc9` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 103 | `0x145dfc9` | **CBRANCH** | `` | `(ram, 0x145dfcb, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 104 | `0x145dfc9` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 105 | `0x145dfc9` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 106 | `0x145dfc9` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 107 | `0x145dfc9` | **BRANCH** | `` | `(ram, 0x145dfc9, 1)` | Unconditional jump to target address |
| 108 | `0x145dfc9` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x145dfc9` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000016c, 4), (unique, 0x10000170, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x145dfc9` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000184, 4), (unique, 0x10000188, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x145dfc9` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 112 | `0x145dfc9` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 113 | `0x145dfc9` | **COPY** | `(unique, 0x10000170, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 114 | `0x145dfc9` | **COPY** | `(unique, 0x10000188, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x145dfcb` | **COPY** | `(unique, 0x17200, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x145dfd9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xc, 4)` | Integer equality comparison (==) |
| | | | | | |
| 117 | `0x145dfdc` | **CBRANCH** | `` | `(ram, 0x145e023, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x145dfe1` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 119 | `0x145dfe5` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 120 | `0x145dfec` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x145dff1, 4)` | Direct copy/assignment of a value |
| 121 | `0x145dfec` | **CALL** | `` | `(ram, 0x145d07c, 8)` | Direct function call |
| 122 | `0x145dfec` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x145dfec` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x145dfec` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x6600, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x145dfec` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x145dfec` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x145dfec` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 128 | `0x145dff3` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x145dff8, 4)` | Direct copy/assignment of a value |
| 129 | `0x145dff3` | **CALL** | `(unique, 0x1000018c, 4)` | `(ram, 0x145a92c, 8)` | Direct function call |
| 130 | `0x145dff3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x145dff3` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x145dff3` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x145dff3` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x145dff3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x145dff3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x145dff3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000018c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x145dffd` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 138 | `0x145dffe` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 139 | `0x145e005` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x145e00a, 4)` | Direct copy/assignment of a value |
| 140 | `0x145e005` | **CALL** | `` | `(ram, 0x145d07c, 8)` | Direct function call |
| 141 | `0x145e005` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x145e005` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x145e005` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x6600, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x145e005` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x145e005` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x145e005` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 147 | `0x145e00c` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x145e011, 4)` | Direct copy/assignment of a value |
| 148 | `0x145e00c` | **CALL** | `(unique, 0x10000190, 4)` | `(ram, 0x145a92c, 8)` | Direct function call |
| 149 | `0x145e00c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x145e00c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x145e00c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x145e00c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x145e00c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x145e00c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x145e00c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000190, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x145e011` | **COPY** | `(register, 0x4, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x145e016` | **COPY** | `(unique, 0x10000164, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 158 | `0x145e016` | **COPY** | `(unique, 0x1000017c, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x145e018` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 160 | `0x145e018` | **CBRANCH** | `` | `(ram, 0x145e01a, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 161 | `0x145e018` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 162 | `0x145e018` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 163 | `0x145e018` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 164 | `0x145e018` | **BRANCH** | `` | `(ram, 0x145e018, 1)` | Unconditional jump to target address |
| 165 | `0x145e018` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x145e018` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000164, 4), (unique, 0x10000168, 4)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x145e018` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000017c, 4), (unique, 0x10000180, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x145e018` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 169 | `0x145e018` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 170 | `0x145e018` | **COPY** | `(unique, 0x10000168, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 171 | `0x145e018` | **COPY** | `(unique, 0x10000180, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 172 | `0x145e01d` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 173 | `0x145e023` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x145e023` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x145e023` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x145e023` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x145e023` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x145e023` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x145e023` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x145e023` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffbd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 181 | `0x145e029` | **COPY** | `(register, 0x4, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 182 | `0x145e02e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 183 | `0x145e031` | **COPY** | `(unique, 0x1000015c, 4)` | `(unique, 0x10000194, 4)` | Direct copy/assignment of a value |
| 184 | `0x145e031` | **COPY** | `(unique, 0x10000174, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 185 | `0x145e031` | **CAST** | `(unique, 0x10000194, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x145e033` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 187 | `0x145e033` | **CBRANCH** | `` | `(ram, 0x145e035, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 188 | `0x145e033` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 189 | `0x145e033` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 190 | `0x145e033` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 191 | `0x145e033` | **BRANCH** | `` | `(ram, 0x145e033, 1)` | Unconditional jump to target address |
| 192 | `0x145e033` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x145e033` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000015c, 4), (unique, 0x10000160, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x145e033` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000174, 4), (unique, 0x10000178, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x145e033` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x145e033` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x145e033` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x145e033` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x145e033` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x145e033` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x145e033` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x145e033` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x145e033` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x145e033` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x145e033` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x145e033` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x145e033` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 208 | `0x145e033` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 209 | `0x145e033` | **COPY** | `(unique, 0x10000160, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 210 | `0x145e033` | **COPY** | `(unique, 0x10000178, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 211 | `0x145e041` | **CALL** | `` | `(ram, 0x145e14c, 8), (stack, 0x4, 4), (stack, 0x8, 4), (s...` | Direct function call |
| 212 | `0x145e041` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x145e041` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x145e041` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x145e041` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x145e041` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x145e041` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 218 | `0x145e051` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |