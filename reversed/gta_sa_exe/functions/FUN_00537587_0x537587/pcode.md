# P-code Listing: `FUN_00537587`

> **Function:** `FUN_00537587` | **Entry:** `0x537587` | **Total ops:** 497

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
| `FUN_0040f030` | `0x40f030` | — | [method.md](../FUN_0040f030_0x40f030/method.md) | No |
| `FUN_0072f420` | `0x72f420` | — | [method.md](../FUN_0072f420_0x72f420/method.md) | No |
| `FUN_0040fd10` | `0x40fd10` | — | [method.md](../FUN_0040fd10_0x40fd10/method.md) | No |
| `thunk_FUN_01567850` | `0x40ee70` | — | [method.md](../thunk_FUN_01567850_0x40ee70/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| short * | short | — |
| char * | char | — |
| undefined2 * | undefined2 | — |
| undefined4 | undefined4 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53758d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 1 | `0x53758d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x5375a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 3 | `0x5375a6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 4 | `0x5375a6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000031a, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x5375a6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 6 | `0x5375a6` | **COPY** | `(unique, 0x1000031a, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x5375a9` | **PTRADD** | `(register, 0x18, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x5375ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 9 | `0x5375b0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x5375b3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 11 | `0x5375b3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x5375b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x5375b5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x5375b8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 15 | `0x5375b8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x5375b8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x5375bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x5375bb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x5375be` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 20 | `0x5375be` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5375be` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x5375c1` | **PTRADD** | `(register, 0x18, 4)` | `(stack, 0xc, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x5375c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 24 | `0x5375ca` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 25 | `0x5375ca` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x5375cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x5375cc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x5375cf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 29 | `0x5375cf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x5375cf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x5375d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x5375d2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x5375d5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 34 | `0x5375d5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5375d5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x5375d8` | **PTRADD** | `(register, 0x18, 4)` | `(stack, 0xc, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x5375dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 38 | `0x5375df` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x5375e2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 40 | `0x5375e2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x5375e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x5375e4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x5375e7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 44 | `0x5375e7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5375e7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x5375ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x5375ea` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x5375ef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 49 | `0x5375ef` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x5375ef` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x5375f2` | **PTRADD** | `(register, 0x18, 4)` | `(stack, 0xc, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x5375f5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x30, 4)` | Direct function call |
| 53 | `0x5375f5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x5375f5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x537603` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 56 | `0x537609` | **CBRANCH** | `` | `(ram, 0x537616, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x53760d` | **CALL** | `(unique, 0x10000326, 4)` | `(ram, 0x40f030, 8)` | Direct function call |
| 58 | `0x53760d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x53760d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x53760d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000326, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x537614` | **BRANCH** | `` | `(ram, 0x537618, 1)` | Unconditional jump to target address |
| | | | | | |
| 62 | `0x537616` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x537618` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1c, 4)` | Store value to memory address |
| 64 | `0x537618` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x537618` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x537618` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x537618` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x537618` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x53761b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x1000032a, 4)` | Load value from memory address |
| 70 | `0x53761b` | **CAST** | `(unique, 0x1000032a, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x53761e` | **PTRADD** | `(unique, 0x1000032e, 4)` | `(stack, 0xc, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 72 | `0x53761e` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x1000032e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x53762c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 74 | `0x53762c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 75 | `0x53762f` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 76 | `0x53762f` | **CBRANCH** | `` | `(ram, 0x537685, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x537631` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 78 | `0x537637` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 79 | `0x53763c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x72f420, 8), (register, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| 80 | `0x53763c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x53763c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x537644` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x537646` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 84 | `0x537649` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000332, 4), (register, 0x...` | Store value to memory address |
| 85 | `0x537649` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x537649` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 87 | `0x537649` | **CAST** | `(unique, 0x10000332, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x53764c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 89 | `0x53764c` | **CBRANCH** | `` | `(ram, 0x537688, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x537650` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x537650` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x537650` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x537650` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 94 | `0x537652` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x13, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 95 | `0x537652` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 96 | `0x537657` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x11, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 97 | `0x537657` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 98 | `0x53765c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 99 | `0x53765c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 100 | `0x537660` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 101 | `0x537664` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000336, 4)` | Load value from memory address |
| 102 | `0x537664` | **CAST** | `(unique, 0x10000336, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x53766e` | **CALL** | `` | `(ram, 0x40fd10, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| 104 | `0x53766e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x53766e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 106 | `0x537673` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 107 | `0x537673` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 108 | `0x537676` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 109 | `0x537679` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 110 | `0x53767f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 111 | `0x53767f` | **CBRANCH** | `` | `(ram, 0x537650, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x537685` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002ca, 4), (const, 0x0, 2)` | Store value to memory address |
| 113 | `0x537685` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x537685` | **PTRADD** | `(unique, 0x100002ca, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 115 | `0x537685` | **PTRADD** | `(unique, 0x100002ce, 4)` | `(register, 0x1c, 4), (const, 0x5, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 116 | `0x537685` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002ce, 4), (const, 0x0, 2)` | Store value to memory address |
| | | | | | |
| 117 | `0x537688` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 118 | `0x537688` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x537688` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x537688` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 121 | `0x53768c` | **PTRADD** | `(unique, 0x1000033a, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 122 | `0x53768c` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x1000033a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x537691` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000033e, 4), (unique, 0x17...` | Store value to memory address |
| 124 | `0x537691` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x537691` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 126 | `0x537691` | **CAST** | `(unique, 0x1000033e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x537694` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Signed integer less-than (<) |
| 128 | `0x537694` | **CBRANCH** | `` | `(ram, 0x5376a1, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x537696` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 130 | `0x53769c` | **INT_MULT** | `(unique, 0x100001f2, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 131 | `0x53769c` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x18, 4), (unique, 0x100001f2, 4), (const, 0x2...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 132 | `0x53769f` | **BRANCH** | `` | `(ram, 0x5376a4, 1)` | Unconditional jump to target address |
| | | | | | |
| 133 | `0x5376a1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002d2, 4), (const, 0x0, 2)` | Store value to memory address |
| 134 | `0x5376a1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x5376a1` | **PTRADD** | `(unique, 0x100002d2, 4)` | `(register, 0x1c, 4), (const, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 136 | `0x5376a1` | **PTRADD** | `(unique, 0x100002d6, 4)` | `(register, 0x1c, 4), (const, 0x9, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 137 | `0x5376a1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002d6, 4), (const, 0x0, 2)` | Store value to memory address |
| | | | | | |
| 138 | `0x5376a4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000342, 4), (const, 0x0, 1)` | Store value to memory address |
| 139 | `0x5376a4` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6c00, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x5376a4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x5376a4` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x5376a4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 143 | `0x5376a4` | **CAST** | `(unique, 0x10000342, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x5376a8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002da, 4), (const, 0x0, 2)` | Store value to memory address |
| 145 | `0x5376a8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x5376a8` | **PTRADD** | `(unique, 0x100002da, 4)` | `(register, 0x1c, 4), (const, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 147 | `0x5376a8` | **PTRADD** | `(unique, 0x100002de, 4)` | `(register, 0x1c, 4), (const, 0x9, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 148 | `0x5376a8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002de, 4), (const, 0x0, 2)` | Store value to memory address |
| | | | | | |
| 149 | `0x5376ab` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 150 | `0x5376b1` | **PTRADD** | `(unique, 0x10000346, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 151 | `0x5376b1` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000346, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x5376b7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 153 | `0x5376b7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x5376b7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 155 | `0x5376bb` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 156 | `0x5376bb` | **CBRANCH** | `` | `(ram, 0x53770c, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x5376bd` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 158 | `0x5376c0` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 159 | `0x5376c5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x72f420, 8), (register, 0x8, 4), (const, 0x0, 4)` | Direct function call |
| 160 | `0x5376c5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x5376c5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 162 | `0x5376cd` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 163 | `0x5376cf` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 164 | `0x5376cf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 165 | `0x5376d3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000034a, 4), (register, 0x...` | Store value to memory address |
| 166 | `0x5376d3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x5376d3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x6, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 168 | `0x5376d3` | **CAST** | `(unique, 0x1000034a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x5376d6` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 170 | `0x5376d6` | **CBRANCH** | `` | `(ram, 0x53770f, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 171 | `0x5376d8` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x5376d8` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x5376d8` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x5376d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 175 | `0x5376da` | **INT_ADD** | `(unique, 0x10000352, 4)` | `(unique, 0x1000034e, 4), (const, 0x1b, 4)` | Integer addition |
| 176 | `0x5376da` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 177 | `0x5376da` | **CAST** | `(unique, 0x1000034e, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 178 | `0x5376da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000352, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x5376df` | **INT_ADD** | `(unique, 0x1000035a, 4)` | `(unique, 0x10000356, 4), (const, 0x19, 4)` | Integer addition |
| 180 | `0x5376df` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 181 | `0x5376df` | **CAST** | `(unique, 0x10000356, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 182 | `0x5376df` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000035a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x5376e4` | **LOAD** | `(unique, 0x100002e2, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 184 | `0x5376e4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 185 | `0x5376e4` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100002e2, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 186 | `0x5376e8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 187 | `0x5376f4` | **CALL** | `` | `(ram, 0x40ee70, 8), (register, 0x18, 4), (unique, 0x6600,...` | Direct function call |
| 188 | `0x5376f4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x5376f4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 190 | `0x5376f9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 191 | `0x5376f9` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 192 | `0x5376f9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 193 | `0x5376fd` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 194 | `0x537700` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 195 | `0x537706` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 196 | `0x537706` | **CBRANCH** | `` | `(ram, 0x5376d8, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 197 | `0x53770c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002e6, 4), (const, 0x0, 2)` | Store value to memory address |
| 198 | `0x53770c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x53770c` | **PTRADD** | `(unique, 0x100002e6, 4)` | `(register, 0x1c, 4), (const, 0x6, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 200 | `0x53770c` | **PTRADD** | `(unique, 0x100002ea, 4)` | `(register, 0x1c, 4), (const, 0x7, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 201 | `0x53770c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002ea, 4), (const, 0x0, 2)` | Store value to memory address |
| | | | | | |
| 202 | `0x53770f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 203 | `0x53770f` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 204 | `0x53770f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x53770f` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x53770f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 207 | `0x537711` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 208 | `0x53771a` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 209 | `0x53771a` | **CBRANCH** | `` | `(ram, 0x5378cf, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 210 | `0x537724` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer multiplication |
| | | | | | |
| 211 | `0x537728` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x72f420, 8), (register, 0x8, 4), (const, 0x0, 4)` | Direct function call |
| 212 | `0x537728` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x537728` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 214 | `0x53772d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000035e, 4), (register, 0x...` | Store value to memory address |
| 215 | `0x53772d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x53772d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xa, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 217 | `0x53772d` | **CAST** | `(unique, 0x1000035e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x537730` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 219 | `0x537738` | **COPY** | `(stack, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 220 | `0x53773c` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x3, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 221 | `0x53773c` | **CBRANCH** | `` | `(ram, 0x53786c, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 222 | `0x537742` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 223 | `0x537742` | **COPY** | `(unique, 0x1000031e, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 224 | `0x53774a` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x53774a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x53774a` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x53774a` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x1000031e, 4), (unique, 0x10000322, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x53774a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x53774a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 230 | `0x53774c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000362, 4)` | Load value from memory address |
| 231 | `0x53774c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xa, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 232 | `0x53774c` | **CAST** | `(unique, 0x10000362, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 233 | `0x537755` | **INT_ADD** | `(unique, 0x10000366, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer addition |
| 234 | `0x537755` | **CAST** | `(register, 0x14, 4)` | `(unique, 0x10000366, 4)` | Type cast without changing bit representation |
| | | | | | |
| 235 | `0x537757` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 236 | `0x537757` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x537757` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 238 | `0x53775c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x14, 4), (register, 0x0, 2)` | Store value to memory address |
| 239 | `0x53775c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 240 | `0x537769` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 241 | `0x537769` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x537769` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 243 | `0x53776e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 2)` | Store value to memory address |
| 244 | `0x53776e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x53776e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 246 | `0x53777b` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 247 | `0x53777b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x53777b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 249 | `0x537780` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 2)` | Store value to memory address |
| 250 | `0x537780` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x537780` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 252 | `0x537787` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000036a, 4)` | Load value from memory address |
| 253 | `0x537787` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xa, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 254 | `0x537787` | **CAST** | `(unique, 0x1000036a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x537790` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer addition |
| 256 | `0x537790` | **INT_ADD** | `(unique, 0x1000036e, 4)` | `(unique, 0x7100, 4), (register, 0xc, 4)` | Integer addition |
| 257 | `0x537790` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000036e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 258 | `0x537794` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 259 | `0x537794` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x537794` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 261 | `0x537799` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 2)` | Store value to memory address |
| 262 | `0x537799` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 263 | `0x5377a6` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 264 | `0x5377a6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x5377a6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 266 | `0x5377ab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 2)` | Store value to memory address |
| 267 | `0x5377ab` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x5377ab` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 269 | `0x5377b8` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 270 | `0x5377b8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x5377b8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 272 | `0x5377bd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 2)` | Store value to memory address |
| 273 | `0x5377bd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x5377bd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 275 | `0x5377c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000372, 4)` | Load value from memory address |
| 276 | `0x5377c4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xa, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 277 | `0x5377c4` | **CAST** | `(unique, 0x10000372, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 278 | `0x5377cd` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 279 | `0x5377cd` | **INT_ADD** | `(unique, 0x10000376, 4)` | `(unique, 0x7100, 4), (register, 0xc, 4)` | Integer addition |
| 280 | `0x5377cd` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000376, 4)` | Type cast without changing bit representation |
| | | | | | |
| 281 | `0x5377d1` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 282 | `0x5377d1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x5377d1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 284 | `0x5377d6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 2)` | Store value to memory address |
| 285 | `0x5377d6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 286 | `0x5377e3` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 287 | `0x5377e3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x5377e3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 289 | `0x5377e8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 2)` | Store value to memory address |
| 290 | `0x5377e8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x5377e8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 292 | `0x5377f5` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 293 | `0x5377f5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x5377f5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 295 | `0x5377fa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 2)` | Store value to memory address |
| 296 | `0x5377fa` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x5377fa` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 298 | `0x537807` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000037a, 4)` | Load value from memory address |
| 299 | `0x537807` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xa, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 300 | `0x537807` | **CAST** | `(unique, 0x1000037a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 301 | `0x53780a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x12, 4)` | Integer addition |
| | | | | | |
| 302 | `0x53780d` | **INT_ADD** | `(unique, 0x1000037e, 4)` | `(unique, 0x17200, 4), (unique, 0x6600, 4)` | Integer addition |
| 303 | `0x53780d` | **CAST** | `(register, 0x14, 4)` | `(unique, 0x1000037e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 304 | `0x53780f` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 305 | `0x53780f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x53780f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 307 | `0x537814` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x14, 4), (register, 0x0, 2)` | Store value to memory address |
| 308 | `0x537814` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 309 | `0x537821` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 310 | `0x537821` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x537821` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 312 | `0x537826` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 2)` | Store value to memory address |
| 313 | `0x537826` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x537826` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 315 | `0x537833` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 316 | `0x537833` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x537833` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 318 | `0x53783c` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x10000382, 4), (const, 0x4, 4)` | Integer addition |
| 319 | `0x53783c` | **CAST** | `(unique, 0x10000382, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 320 | `0x53783f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 2)` | Store value to memory address |
| 321 | `0x53783f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x53783f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 323 | `0x53784f` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 324 | `0x537852` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x18, 4)` | Integer addition |
| | | | | | |
| 325 | `0x537855` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 326 | `0x53785e` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 327 | `0x53785e` | **CBRANCH** | `` | `(ram, 0x53774a, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 328 | `0x53785e` | **COPY** | `(unique, 0x10000322, 4)` | `(unique, 0x10000386, 4)` | Direct copy/assignment of a value |
| 329 | `0x53785e` | **CAST** | `(unique, 0x10000386, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 330 | `0x53786c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x53786c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x53786c` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x53786c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 334 | `0x53786e` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 335 | `0x53786e` | **CBRANCH** | `` | `(ram, 0x5378d2, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 336 | `0x537873` | **INT_MULT** | `(register, 0xc, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer multiplication |
| | | | | | |
| 337 | `0x537875` | **INT_SUB** | `(unique, 0x1000038a, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer subtraction |
| 338 | `0x537875` | **CAST** | `(register, 0x14, 4)` | `(unique, 0x1000038a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 339 | `0x53787b` | **BRANCH** | `` | `(ram, 0x537880, 1)` | Unconditional jump to target address |
| | | | | | |
| 340 | `0x537880` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x537880` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x537880` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x537880` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(register, 0x14, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x537880` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 345 | `0x537882` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000038e, 4)` | Load value from memory address |
| 346 | `0x537882` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xa, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 347 | `0x537882` | **CAST** | `(unique, 0x1000038e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 348 | `0x53788b` | **INT_ADD** | `(unique, 0x10000392, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer addition |
| 349 | `0x53788b` | **CAST** | `(register, 0x14, 4)` | `(unique, 0x10000392, 4)` | Type cast without changing bit representation |
| | | | | | |
| 350 | `0x53788d` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 351 | `0x53788d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x53788d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 353 | `0x537892` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x14, 4), (register, 0x0, 2)` | Store value to memory address |
| 354 | `0x537892` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 355 | `0x53789f` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 356 | `0x53789f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x53789f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 358 | `0x5378a4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 2)` | Store value to memory address |
| 359 | `0x5378a4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x5378a4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 361 | `0x5378b1` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 362 | `0x5378b1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x5378b1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 364 | `0x5378b6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 2)` | Store value to memory address |
| 365 | `0x5378b6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x5378b6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 367 | `0x5378be` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 368 | `0x5378c1` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x6, 4)` | Integer addition |
| | | | | | |
| 369 | `0x5378c4` | **INT_ADD** | `(unique, 0x1000039a, 4)` | `(unique, 0x10000396, 4), (const, 0xffffffff, 4)` | Integer addition |
| 370 | `0x5378c4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 371 | `0x5378c4` | **CAST** | `(unique, 0x10000396, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 372 | `0x5378c4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000039a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 373 | `0x5378c9` | **CBRANCH** | `` | `(ram, 0x537880, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 374 | `0x5378cf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002ee, 4), (const, 0x0, 2)` | Store value to memory address |
| 375 | `0x5378cf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x5378cf` | **PTRADD** | `(unique, 0x100002ee, 4)` | `(register, 0x1c, 4), (const, 0xa, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 377 | `0x5378cf` | **PTRADD** | `(unique, 0x100002f2, 4)` | `(register, 0x1c, 4), (const, 0xb, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 378 | `0x5378cf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002f2, 4), (const, 0x0, 2)` | Store value to memory address |
| | | | | | |
| 379 | `0x5378d2` | **LOAD** | `(unique, 0x100002f6, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 380 | `0x5378d2` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x5378d2` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x5378d2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x5378d2` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x100002f6, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 384 | `0x5378d8` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 385 | `0x5378de` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 386 | `0x5378de` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x5378de` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 388 | `0x5378e2` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 389 | `0x5378e2` | **CBRANCH** | `` | `(ram, 0x53794c, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 390 | `0x5378e4` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 391 | `0x5378e7` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Left bit shift |
| | | | | | |
| 392 | `0x5378ec` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x72f420, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 393 | `0x5378ec` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x5378ec` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 395 | `0x5378f4` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 396 | `0x5378f6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 397 | `0x5378f6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 398 | `0x5378fa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000039e, 4), (register, 0x...` | Store value to memory address |
| 399 | `0x5378fa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xc, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 400 | `0x5378fa` | **CAST** | `(unique, 0x1000039e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 401 | `0x5378fd` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 402 | `0x5378fd` | **CBRANCH** | `` | `(ram, 0x537946, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 403 | `0x537900` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 404 | `0x537900` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x537900` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x537900` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 407 | `0x537903` | **LOAD** | `(unique, 0x100002fa, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 408 | `0x537903` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x100002fa, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 409 | `0x537906` | **INT_ADD** | `(unique, 0x100003a6, 4)` | `(unique, 0x100003a2, 4), (const, 0xf, 4)` | Integer addition |
| 410 | `0x537906` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 411 | `0x537906` | **CAST** | `(unique, 0x100003a2, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 412 | `0x537906` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 413 | `0x537909` | **LOAD** | `(unique, 0x100002fe, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 414 | `0x537909` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 415 | `0x537909` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100002fe, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 416 | `0x537910` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 417 | `0x537910` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 418 | `0x537917` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100003aa, 4)` | Load value from memory address |
| 419 | `0x537917` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xc, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 420 | `0x537917` | **CAST** | `(unique, 0x100003aa, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 421 | `0x53791a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 422 | `0x53791a` | **INT_ADD** | `(unique, 0x100003ae, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 423 | `0x53791a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 424 | `0x53791d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17100, 2)` | Store value to memory address |
| | | | | | |
| 425 | `0x537920` | **SUBPIECE** | `(stack, 0xc, 2)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 426 | `0x537925` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 2)` | Store value to memory address |
| 427 | `0x537925` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 428 | `0x537929` | **SUBPIECE** | `(stack, 0xfffffffffffffff8, 2)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 429 | `0x53792e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 430 | `0x53792e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 431 | `0x537932` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003b2, 4), (unique, 0x17...` | Store value to memory address |
| 432 | `0x537932` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 433 | `0x537932` | **CAST** | `(unique, 0x100003b2, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 434 | `0x537935` | **INT_ADD** | `(unique, 0x100003ba, 4)` | `(unique, 0x100003b6, 4), (const, 0x7, 4)` | Integer addition |
| 435 | `0x537935` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 436 | `0x537935` | **CAST** | `(unique, 0x100003b6, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| 437 | `0x537935` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 438 | `0x537938` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 439 | `0x537938` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 440 | `0x537938` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 441 | `0x53793c` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 442 | `0x53793d` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 443 | `0x537942` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 444 | `0x537942` | **CBRANCH** | `` | `(ram, 0x537900, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 445 | `0x537946` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 2)` | Store value to memory address |
| 446 | `0x537946` | **SUBPIECE** | `(register, 0x4, 2)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 447 | `0x537946` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x537946` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 449 | `0x53794a` | **BRANCH** | `` | `(ram, 0x53794f, 1)` | Unconditional jump to target address |
| | | | | | |
| 450 | `0x53794c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000302, 4), (const, 0x0, 2)` | Store value to memory address |
| 451 | `0x53794c` | **PTRADD** | `(unique, 0x10000302, 4)` | `(register, 0x1c, 4), (const, 0xc, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 452 | `0x53794c` | **PTRADD** | `(unique, 0x10000306, 4)` | `(register, 0x1c, 4), (const, 0xd, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 453 | `0x53794c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000306, 4), (const, 0x0, 2)` | Store value to memory address |
| | | | | | |
| 454 | `0x53794f` | **INT_ADD** | `(unique, 0x100003c2, 4)` | `(unique, 0x100003be, 4), (const, 0x7, 4)` | Integer addition |
| 455 | `0x53794f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 456 | `0x53794f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x53794f` | **CAST** | `(unique, 0x100003be, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 458 | `0x53794f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 459 | `0x537956` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xfb, 1)` | Bitwise AND |
| | | | | | |
| 460 | `0x537959` | **INT_ADD** | `(unique, 0x100003ca, 4)` | `(unique, 0x100003c6, 4), (const, 0x7, 4)` | Integer addition |
| 461 | `0x537959` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| 462 | `0x537959` | **CAST** | `(unique, 0x100003c6, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 463 | `0x537959` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 464 | `0x53795c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000030a, 4), (const, 0x0, 2)` | Store value to memory address |
| 465 | `0x53795c` | **PTRADD** | `(unique, 0x1000030a, 4)` | `(register, 0x1c, 4), (const, 0x16, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 466 | `0x53795c` | **PTRADD** | `(unique, 0x1000030e, 4)` | `(register, 0x1c, 4), (const, 0x17, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 467 | `0x53795c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000030e, 4), (const, 0x0, 2)` | Store value to memory address |
| | | | | | |
| 468 | `0x53795f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000312, 4), (const, 0x0, 2)` | Store value to memory address |
| 469 | `0x53795f` | **PTRADD** | `(unique, 0x10000312, 4)` | `(register, 0x1c, 4), (const, 0x14, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 470 | `0x53795f` | **PTRADD** | `(unique, 0x10000316, 4)` | `(register, 0x1c, 4), (const, 0x15, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 471 | `0x53795f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000316, 4), (const, 0x0, 2)` | Store value to memory address |
| | | | | | |
| 472 | `0x537962` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 473 | `0x537962` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 474 | `0x537965` | **INT_ADD** | `(unique, 0x100003ce, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 475 | `0x537965` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 476 | `0x537965` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 477 | `0x537968` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 478 | `0x537968` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 479 | `0x53796b` | **CBRANCH** | `` | `(ram, 0x537979, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 480 | `0x53796d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 481 | `0x53796d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 482 | `0x53796d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 483 | `0x537971` | **CBRANCH** | `` | `(ram, 0x537979, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 484 | `0x537973` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 485 | `0x537973` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 486 | `0x537973` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 487 | `0x537977` | **CBRANCH** | `` | `(ram, 0x53797d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 488 | `0x537979` | **INT_ADD** | `(unique, 0x100003d6, 4)` | `(unique, 0x100003d2, 4), (const, 0x29, 4)` | Integer addition |
| 489 | `0x537979` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 490 | `0x537979` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x1, 1)` | Bitwise OR |
| 491 | `0x537979` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 492 | `0x537979` | **CAST** | `(unique, 0x100003d2, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| 493 | `0x537979` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 494 | `0x537985` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 495 | `0x53798f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 496 | `0x53798f` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SUB** | Integer subtraction |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_LEFT** | Left bit shift |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |