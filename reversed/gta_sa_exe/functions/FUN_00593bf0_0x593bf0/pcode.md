# P-code Listing: `FUN_00593bf0`

> **Function:** `FUN_00593bf0` | **Entry:** `0x593bf0` | **Total ops:** 291

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005914d0` | `0x5914d0` | — | [method.md](../FUN_005914d0_0x5914d0/method.md) | No |
| `FUN_00593910` | `0x593910` | — | [method.md](../FUN_00593910_0x593910/method.md) | No |
| `FUN_00594bd0` | `0x594bd0` | — | [method.md](../FUN_00594bd0_0x594bd0/method.md) | No |
| `FUN_0054f560` | `0x54f560` | — | [method.md](../FUN_0054f560_0x54f560/method.md) | No |
| `FUN_0054f1b0` | `0x54f1b0` | — | [method.md](../FUN_0054f1b0_0x54f1b0/method.md) | No |
| `FUN_0059bcf0` | `0x59bcf0` | — | [method.md](../FUN_0059bcf0_0x59bcf0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_00821b11` | `0x821b11` | — | [method.md](../FUN_00821b11_0x821b11/method.md) | No |
| `FUN_0059a790` | `0x59a790` | — | [method.md](../FUN_0059a790_0x59a790/method.md) | No |
| `FUN_00599af0` | `0x599af0` | — | [method.md](../FUN_00599af0_0x599af0/method.md) | No |
| `FUN_00597740` | `0x597740` | — | [method.md](../FUN_00597740_0x597740/method.md) | No |
| `FUN_00593fc0` | `0x593fc0` | — | [method.md](../FUN_00593fc0_0x593fc0/method.md) | No |
| `FUN_005970b0` | `0x5970b0` | — | [method.md](../FUN_005970b0_0x5970b0/method.md) | No |
| `FUN_005924a0` | `0x5924a0` | — | [method.md](../FUN_005924a0_0x5924a0/method.md) | No |
| `FUN_005982b0` | `0x5982b0` | — | [method.md](../FUN_005982b0_0x5982b0/method.md) | No |
| `FUN_00591f90` | `0x591f90` | — | [method.md](../FUN_00591f90_0x591f90/method.md) | No |
| `FUN_0059acd0` | `0x59acd0` | — | [method.md](../FUN_0059acd0_0x59acd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x593bf6` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x593bf8` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83d068, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x593bfd` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x593bfd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x593c11` | **CALL** | `` | `(ram, 0x5914d0, 8), (stack, 0x4, 4)` | Direct function call |
| 5 | `0x593c11` | **INDIRECT** | `(ram, 0xbb3914, 4)` | `(ram, 0xbb3914, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x593c11` | **INDIRECT** | `(ram, 0xbb3dac, 4)` | `(ram, 0xbb3dac, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x593c11` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000150, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x593c11` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x593c11` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x593c11` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x593c11` | **COPY** | `(unique, 0x10000150, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x593c18` | **CALL** | `` | `(ram, 0x593910, 8)` | Direct function call |
| 13 | `0x593c18` | **INDIRECT** | `(ram, 0xbb3914, 4)` | `(ram, 0xbb3914, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x593c18` | **INDIRECT** | `(ram, 0xbb3dac, 4)` | `(ram, 0xbb3dac, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x593c18` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x593c18` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x593c18` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x593c18` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x593c20` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x594bd0, 8)` | Direct function call |
| 20 | `0x593c20` | **INDIRECT** | `(ram, 0xbb3914, 4)` | `(ram, 0xbb3914, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x593c20` | **INDIRECT** | `(ram, 0xbb3dac, 4)` | `(ram, 0xbb3dac, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x593c20` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x593c20` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x593c20` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x593c20` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x593c27` | **INT_ADD** | `(unique, 0x10000154, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 27 | `0x593c27` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x593c27` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000154, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x593c2a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x593c2c` | **CBRANCH** | `` | `(ram, 0x593c41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x593c30` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 32 | `0x593c30` | **INDIRECT** | `(ram, 0xbb3914, 4)` | `(ram, 0xbb3914, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x593c30` | **INDIRECT** | `(ram, 0xbb3dac, 4)` | `(ram, 0xbb3dac, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x593c30` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x593c30` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x593c30` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x593c30` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x593c35` | **INT_ADD** | `(unique, 0x10000158, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 39 | `0x593c35` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x593c35` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000158, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x593c3c` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 42 | `0x593c3c` | **INDIRECT** | `(ram, 0xbb3914, 4)` | `(ram, 0xbb3914, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x593c3c` | **INDIRECT** | `(ram, 0xbb3dac, 4)` | `(ram, 0xbb3dac, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x593c3c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x593c3c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x593c3c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x593c3c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x593c41` | **INT_ADD** | `(unique, 0x1000015c, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 49 | `0x593c41` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x593c41` | **MULTIEQUAL** | `(ram, 0xbb3914, 4)` | `(ram, 0xbb3914, 4), (ram, 0xbb3914, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x593c41` | **MULTIEQUAL** | `(ram, 0xbb3dac, 4)` | `(ram, 0xbb3dac, 4), (ram, 0xbb3dac, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x593c41` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x593c41` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x593c41` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x593c41` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x593c41` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x593c4a` | **CALL** | `` | `(ram, 0x59bcf0, 8), (unique, 0x17200, 4)` | Direct function call |
| 58 | `0x593c4a` | **INDIRECT** | `(ram, 0xbb3914, 4)` | `(ram, 0xbb3914, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x593c4a` | **INDIRECT** | `(ram, 0xbb3dac, 4)` | `(ram, 0xbb3dac, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x593c4a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x593c4a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x593c4a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x593c4a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x593c4f` | **INT_ADD** | `(unique, 0x10000160, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 65 | `0x593c4f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x593c4f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000160, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x593c52` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 68 | `0x593c52` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x63, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 69 | `0x593c56` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x593c5e` | **CBRANCH** | `` | `(ram, 0x593ce4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x593c6b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbb3dac, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 72 | `0x593c6d` | **CBRANCH** | `` | `(ram, 0x593cbd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x593c72` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 74 | `0x593c72` | **INDIRECT** | `(ram, 0xbb3914, 4)` | `(ram, 0xbb3914, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x593c72` | **INDIRECT** | `(ram, 0xbb3dac, 4)` | `(ram, 0xbb3dac, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x593c72` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x593c72` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x593c72` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x593c72` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x593c7c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 81 | `0x593c7c` | **INDIRECT** | `(ram, 0xbb3914, 4)` | `(ram, 0xbb3914, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x593c7c` | **INDIRECT** | `(ram, 0xbb3dac, 4)` | `(ram, 0xbb3dac, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x593c7c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x593c7c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x593c7c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x593c7c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 87 | `0x593c84` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer multiplication |
| | | | | | |
| 88 | `0x593c87` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 89 | `0x593c87` | **INDIRECT** | `(ram, 0xbb3914, 4)` | `(ram, 0xbb3914, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x593c87` | **INDIRECT** | `(ram, 0xbb3dac, 4)` | `(ram, 0xbb3dac, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x593c87` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x593c87` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x593c87` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x593c87` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 95 | `0x593c8c` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Integer multiplication |
| | | | | | |
| 96 | `0x593c93` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 97 | `0x593c93` | **INDIRECT** | `(ram, 0xbb3914, 4)` | `(ram, 0xbb3914, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x593c93` | **INDIRECT** | `(ram, 0xbb3dac, 4)` | `(ram, 0xbb3dac, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x593c93` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x593c93` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x593c93` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x593c93` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 103 | `0x593c9e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 104 | `0x593c9e` | **INDIRECT** | `(ram, 0xbb3914, 4)` | `(ram, 0xbb3914, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x593c9e` | **INDIRECT** | `(ram, 0xbb3dac, 4)` | `(ram, 0xbb3dac, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x593c9e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x593c9e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x593c9e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x593c9e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 110 | `0x593ca3` | **INT_MULT** | `(register, 0xc, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer multiplication |
| | | | | | |
| 111 | `0x593caa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 112 | `0x593caa` | **INDIRECT** | `(ram, 0xbb3914, 4)` | `(ram, 0xbb3914, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x593caa` | **INDIRECT** | `(ram, 0xbb3dac, 4)` | `(ram, 0xbb3dac, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x593caa` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x593caa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x593caa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x593caa` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 118 | `0x593caf` | **INT_MULT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x0, 4)` | Integer multiplication |
| | | | | | |
| 119 | `0x593cb2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1e, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 120 | `0x593cb2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 121 | `0x593cb2` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x10000164, 1)` | Zero-extend integer to a larger bit-width |
| 122 | `0x593cb2` | **CAST** | `(unique, 0x10000164, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x593cb6` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0xc, 4)` | Integer addition |
| | | | | | |
| 124 | `0x593cb8` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 125 | `0x593cbb` | **BRANCH** | `` | `(ram, 0x593cdb, 1)` | Unconditional jump to target address |
| | | | | | |
| 126 | `0x593cd5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 127 | `0x593cd5` | **INDIRECT** | `(ram, 0xbb3914, 4)` | `(ram, 0xbb3914, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x593cd5` | **INDIRECT** | `(ram, 0xbb3dac, 4)` | `(ram, 0xbb3dac, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x593cd5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x593cd5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x593cd5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x593cd5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 133 | `0x593cdb` | **CALL** | `` | `(ram, 0x821b11, 8), (stack, 0xffffffffffffff98, 4)` | Direct function call |
| 134 | `0x593cdb` | **INDIRECT** | `(ram, 0xbb3914, 4)` | `(ram, 0xbb3914, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x593cdb` | **MULTIEQUAL** | `(ram, 0xbb3914, 4)` | `(ram, 0xbb3914, 4), (ram, 0xbb3914, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x593cdb` | **INDIRECT** | `(ram, 0xbb3dac, 4)` | `(ram, 0xbb3dac, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x593cdb` | **MULTIEQUAL** | `(ram, 0xbb3dac, 4)` | `(ram, 0xbb3dac, 4), (ram, 0xbb3dac, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x593cdb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x593cdb` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x593cdb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x593cdb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x593cdb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x593cdb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x593cdb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x593cdb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x593cdb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 147 | `0x593ce4` | **INT_ADD** | `(unique, 0x10000165, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 148 | `0x593ce4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 149 | `0x593ce4` | **MULTIEQUAL** | `(ram, 0xbb3914, 4)` | `(ram, 0xbb3914, 4), (ram, 0xbb3914, 4)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x593ce4` | **MULTIEQUAL** | `(ram, 0xbb3dac, 4)` | `(ram, 0xbb3dac, 4), (ram, 0xbb3dac, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x593ce4` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x593ce4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x593ce4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x593ce4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x593ce4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000165, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x593ce7` | **INT_ADD** | `(unique, 0x10000169, 4)` | `(register, 0x4, 4), (const, 0x40c, 4)` | Integer addition |
| 157 | `0x593ce7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 158 | `0x593ce7` | **INDIRECT** | `(ram, 0xbb3914, 4)` | `(ram, 0xbb3914, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x593ce7` | **INDIRECT** | `(ram, 0xbb3dac, 4)` | `(ram, 0xbb3dac, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x593ce7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x593ce7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000169, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x593cee` | **INT_ADD** | `(unique, 0x1000016d, 4)` | `(register, 0x4, 4), (const, 0x40d, 4)` | Integer addition |
| 163 | `0x593cee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 164 | `0x593cee` | **INDIRECT** | `(ram, 0xbb3914, 4)` | `(ram, 0xbb3914, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x593cee` | **INDIRECT** | `(ram, 0xbb3dac, 4)` | `(ram, 0xbb3dac, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x593cee` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x593cee` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000016d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x593cf5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 169 | `0x593cf8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 170 | `0x593cfb` | **CBRANCH** | `` | `(ram, 0x593d07, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 171 | `0x593d00` | **CALL** | `` | `(ram, 0x59a790, 8), (const, 0x0, 4)` | Direct function call |
| 172 | `0x593d00` | **INDIRECT** | `(ram, 0xbb3914, 4)` | `(ram, 0xbb3914, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x593d00` | **INDIRECT** | `(ram, 0xbb3dac, 4)` | `(ram, 0xbb3dac, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x593d00` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x593d00` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x593d00` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x593d00` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 178 | `0x593d05` | **BRANCH** | `` | `(ram, 0x593d3d, 1)` | Unconditional jump to target address |
| | | | | | |
| 179 | `0x593d07` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 180 | `0x593d0a` | **CBRANCH** | `` | `(ram, 0x593d15, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 181 | `0x593d0e` | **CALL** | `` | `(ram, 0x599af0, 8)` | Direct function call |
| 182 | `0x593d0e` | **INDIRECT** | `(ram, 0xbb3914, 4)` | `(ram, 0xbb3914, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x593d0e` | **INDIRECT** | `(ram, 0xbb3dac, 4)` | `(ram, 0xbb3dac, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x593d0e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x593d0e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x593d0e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x593d0e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 188 | `0x593d13` | **BRANCH** | `` | `(ram, 0x593d3d, 1)` | Unconditional jump to target address |
| | | | | | |
| 189 | `0x593d15` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 190 | `0x593d18` | **CBRANCH** | `` | `(ram, 0x593d23, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 191 | `0x593d1c` | **CALL** | `` | `(ram, 0x597740, 8)` | Direct function call |
| 192 | `0x593d1c` | **INDIRECT** | `(ram, 0xbb3914, 4)` | `(ram, 0xbb3914, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x593d1c` | **INDIRECT** | `(ram, 0xbb3dac, 4)` | `(ram, 0xbb3dac, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x593d1c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x593d1c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x593d1c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x593d1c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 198 | `0x593d21` | **BRANCH** | `` | `(ram, 0x593d3d, 1)` | Unconditional jump to target address |
| | | | | | |
| 199 | `0x593d23` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 200 | `0x593d26` | **CBRANCH** | `` | `(ram, 0x593d31, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 201 | `0x593d2a` | **CALL** | `` | `(ram, 0x593fc0, 8)` | Direct function call |
| 202 | `0x593d2a` | **INDIRECT** | `(ram, 0xbb3914, 4)` | `(ram, 0xbb3914, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x593d2a` | **INDIRECT** | `(ram, 0xbb3dac, 4)` | `(ram, 0xbb3dac, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x593d2a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x593d2a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x593d2a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x593d2a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 208 | `0x593d2f` | **BRANCH** | `` | `(ram, 0x593d3d, 1)` | Unconditional jump to target address |
| | | | | | |
| 209 | `0x593d31` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 210 | `0x593d34` | **CBRANCH** | `` | `(ram, 0x593d3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 211 | `0x593d38` | **CALL** | `` | `(ram, 0x5970b0, 8)` | Direct function call |
| 212 | `0x593d38` | **INDIRECT** | `(ram, 0xbb3914, 4)` | `(ram, 0xbb3914, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x593d38` | **INDIRECT** | `(ram, 0xbb3dac, 4)` | `(ram, 0xbb3dac, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x593d38` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x593d38` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x593d38` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x593d38` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 218 | `0x593d3d` | **MULTIEQUAL** | `(ram, 0xbb3914, 4)` | `(ram, 0xbb3914, 4), (ram, 0xbb3914, 4), (ram, 0xbb3914, 4...` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x593d3d` | **MULTIEQUAL** | `(ram, 0xbb3dac, 4)` | `(ram, 0xbb3dac, 4), (ram, 0xbb3dac, 4), (ram, 0xbb3dac, 4...` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x593d3d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x593d3d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x593d3d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x593d3d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 224 | `0x593d3f` | **CALL** | `` | `(ram, 0x5924a0, 8)` | Direct function call |
| 225 | `0x593d3f` | **INDIRECT** | `(ram, 0xbb3914, 4)` | `(ram, 0xbb3914, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x593d3f` | **INDIRECT** | `(ram, 0xbb3dac, 4)` | `(ram, 0xbb3dac, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x593d3f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x593d3f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x593d3f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x593d3f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 231 | `0x593d4a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5982b0, 8), (register, 0x4, 4)` | Direct function call |
| 232 | `0x593d4a` | **INDIRECT** | `(ram, 0xbb3914, 4)` | `(ram, 0xbb3914, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x593d4a` | **INDIRECT** | `(ram, 0xbb3dac, 4)` | `(ram, 0xbb3dac, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x593d4a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x593d4a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x593d4a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x593d4a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 238 | `0x593d4f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 239 | `0x593d51` | **CBRANCH** | `` | `(ram, 0x593d6d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 240 | `0x593d5b` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(ram, 0xbb3914, 4), (const, 0x40, 4)` | Signed integer less-than (<) |
| 241 | `0x593d5b` | **CBRANCH** | `` | `(ram, 0x593d6d, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 242 | `0x593d5d` | **INT_ADD** | `(unique, 0x10000171, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 243 | `0x593d5d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 244 | `0x593d5d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000171, 4)` | Type cast without changing bit representation |
| | | | | | |
| 245 | `0x593d60` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(ram, 0xbb3914, 4), (const, 0x4, 4)` | Integer multiplication |
| 246 | `0x593d60` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000148, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 247 | `0x593d60` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000175, 4), (unique, 0x17...` | Store value to memory address |
| 248 | `0x593d60` | **INDIRECT** | `(ram, 0xbb3914, 4)` | `(ram, 0xbb3914, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x593d60` | **INDIRECT** | `(ram, 0xbb3dac, 4)` | `(ram, 0xbb3dac, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x593d60` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x593d60` | **PTRSUB** | `(unique, 0x10000148, 4)` | `(const, 0x0, 4), (const, 0xbb3918, 4)` | Pointer subtraction or struct field offset access |
| 252 | `0x593d60` | **CAST** | `(unique, 0x10000175, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x593d67` | **INT_ADD** | `(ram, 0xbb3914, 4)` | `(ram, 0xbb3914, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 254 | `0x593d6d` | **INT_ADD** | `(unique, 0x10000179, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 255 | `0x593d6d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 256 | `0x593d6d` | **MULTIEQUAL** | `(ram, 0xbb3914, 4)` | `(ram, 0xbb3914, 4), (ram, 0xbb3914, 4), (ram, 0xbb3914, 4)` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x593d6d` | **MULTIEQUAL** | `(ram, 0xbb3dac, 4)` | `(ram, 0xbb3dac, 4), (ram, 0xbb3dac, 4), (ram, 0xbb3dac, 4)` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x593d6d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x593d6d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000179, 4)` | Type cast without changing bit representation |
| | | | | | |
| 260 | `0x593d70` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 261 | `0x593d72` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 262 | `0x593d74` | **CBRANCH** | `` | `(ram, 0x593d7a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 263 | `0x593d76` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 264 | `0x593d78` | **CBRANCH** | `` | `(ram, 0x593d81, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 265 | `0x593d7c` | **CALL** | `` | `(ram, 0x591f90, 8)` | Direct function call |
| 266 | `0x593d7c` | **INDIRECT** | `(ram, 0xbb3914, 4)` | `(ram, 0xbb3914, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x593d7c` | **INDIRECT** | `(ram, 0xbb3dac, 4)` | `(ram, 0xbb3dac, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x593d7c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x593d7c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x593d7c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x593d7c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 272 | `0x593d81` | **MULTIEQUAL** | `(ram, 0xbb3914, 4)` | `(ram, 0xbb3914, 4), (ram, 0xbb3914, 4)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x593d81` | **MULTIEQUAL** | `(ram, 0xbb3dac, 4)` | `(ram, 0xbb3dac, 4), (ram, 0xbb3dac, 4)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x593d81` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x593d81` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x593d81` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 277 | `0x593d85` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 278 | `0x593d8d` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 279 | `0x593d8d` | **INDIRECT** | `(ram, 0xbb3914, 4)` | `(ram, 0xbb3914, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x593d8d` | **INDIRECT** | `(ram, 0xbb3dac, 4)` | `(ram, 0xbb3dac, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x593d8d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x593d8d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x593d8d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x593d8d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 285 | `0x593d97` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 286 | `0x593d9d` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 287 | `0x593da7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 288 | `0x593da7` | **COPY** | `(ram, 0xbb3914, 4)` | `(ram, 0xbb3914, 4)` | Direct copy/assignment of a value |
| 289 | `0x593da7` | **COPY** | `(ram, 0xbb3dac, 4)` | `(ram, 0xbb3dac, 4)` | Direct copy/assignment of a value |
| 290 | `0x593da7` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **BRANCH** | Unconditional jump to target address |
| **STORE** | Store value to memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |