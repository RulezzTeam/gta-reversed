# P-code Listing: `FUN_007b207b`

> **Function:** `FUN_007b207b` | **Entry:** `0x7b207b` | **Total ops:** 656

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007aeeca` | `0x7aeeca` | — | [method.md](../FUN_007aeeca_0x7aeeca/method.md) | No |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `FUN_007851ab` | `0x7851ab` | — | [method.md](../FUN_007851ab_0x7851ab/method.md) | No |
| `FUN_00785202` | `0x785202` | — | [method.md](../FUN_00785202_0x785202/method.md) | No |
| `FUN_007854e4` | `0x7854e4` | — | [method.md](../FUN_007854e4_0x7854e4/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00784bd1` | `0x784bd1` | — | [method.md](../FUN_00784bd1_0x784bd1/method.md) | No |
| `FUN_00789a10` | `0x789a10` | — | [method.md](../FUN_00789a10_0x789a10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| uint * | uint | — |
| int * | int | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b2086` | **LOAD** | `(unique, 0x100002fc, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1 | `0x7b2086` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2 | `0x7b2086` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7b208c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0x7b2093` | **INT_AND** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x7b20a4` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x18, 4), (const, 0x25000000, 4)` | Bitwise OR |
| | | | | | |
| 6 | `0x7b20b7` | **CALL** | `(unique, 0x10000300, 4)` | `(ram, 0x7aeeca, 8), (register, 0x0, 4), (unique, 0x17200,...` | Direct function call |
| 7 | `0x7b20b7` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x7b20b7` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x0, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x7b20b7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100002ec, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x7b20b7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100002f0, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x7b20b7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100002f4, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x7b20b7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100002f8, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x7b20b7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x7b20b7` | **COPY** | `(unique, 0x100002ec, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 15 | `0x7b20b7` | **COPY** | `(unique, 0x100002f0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 16 | `0x7b20b7` | **COPY** | `(unique, 0x100002f4, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 17 | `0x7b20b7` | **COPY** | `(unique, 0x100002f8, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 18 | `0x7b20b7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x7b20bc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x7b20c1` | **CBRANCH** | `` | `(ram, 0x7b2329, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x7b20ce` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x7b20d2` | **INT_OR** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x24000000, 4)` | Bitwise OR |
| | | | | | |
| 23 | `0x7b20df` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7aeeca, 8), (register, 0x4, 4), (register, 0x0, 4...` | Direct function call |
| 24 | `0x7b20df` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x7b20df` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x7b20df` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x4, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x7b20df` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x0, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x7b20df` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x7b20df` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x7b20df` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x7b20df` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x7b20df` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x7b20e6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 34 | `0x7b20eb` | **CBRANCH** | `` | `(ram, 0x7b2329, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x7b20f1` | **INT_ADD** | `(unique, 0x10000304, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 36 | `0x7b20f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x7b20f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000304, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x7b20f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x7b20f4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x7b20f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 41 | `0x7b20f9` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 42 | `0x7b20f9` | **INT_ADD** | `(unique, 0x10000308, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 43 | `0x7b20f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 44 | `0x7b20f9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000308, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x7b20fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x7b20fc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x7b20ff` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 48 | `0x7b20ff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 49 | `0x7b2101` | **CBRANCH** | `` | `(ram, 0x7b2329, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x7b2107` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x7b210b` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x7b2113` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 53 | `0x7b2118` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x18, 4), (const, 0xfffffffc, 4)` | Integer multiplication |
| | | | | | |
| 54 | `0x7b2121` | **BRANCH** | `` | `(ram, 0x7b2129, 1)` | Unconditional jump to target address |
| 55 | `0x7b2121` | **COPY** | `(unique, 0x100002e0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 56 | `0x7b2121` | **COPY** | `(unique, 0x100002e8, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x7b2129` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 58 | `0x7b2129` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x7b2129` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0x4, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x7b2129` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x7b2129` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002e0, 4), (unique, 0x100002e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x7b2129` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x7b2129` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x7b2129` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x7b2129` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x7b2129` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x100002e8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x7b2129` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x7b2129` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x7b2129` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x7b2129` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x7b2129` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x7b2129` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x7b2129` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x7b2129` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 75 | `0x7b212d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 76 | `0x7b212f` | **CBRANCH** | `` | `(ram, 0x7b2195, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x7b2131` | **INT_ADD** | `(unique, 0x1000030c, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x8, 4)` | Integer addition |
| 78 | `0x7b2131` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x7b2131` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000030c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x7b2134` | **INT_ADD** | `(unique, 0x10000310, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| 81 | `0x7b2134` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000310, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x7b2136` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x7b2136` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 84 | `0x7b2139` | **INT_ADD** | `(unique, 0x10000314, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffd8, 4)` | Integer addition |
| 85 | `0x7b2139` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000314, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x7b213c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x7b213c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x7b213c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x7b213c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x7b213c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 91 | `0x7b213f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 92 | `0x7b2141` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 93 | `0x7b2141` | **INT_ADD** | `(unique, 0x10000318, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 94 | `0x7b2141` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 95 | `0x7b2141` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000318, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x7b2147` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 97 | `0x7b2149` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 98 | `0x7b2149` | **INT_ADD** | `(unique, 0x1000031c, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 99 | `0x7b2149` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 100 | `0x7b2149` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000031c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x7b214f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 102 | `0x7b2151` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 103 | `0x7b2151` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 104 | `0x7b2153` | **CBRANCH** | `` | `(ram, 0x7b2195, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x7b2158` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x7b2158` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 107 | `0x7b215b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 108 | `0x7b215b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 109 | `0x7b215b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 110 | `0x7b215e` | **CBRANCH** | `` | `(ram, 0x7b2195, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x7b2163` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x7b2163` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 113 | `0x7b2166` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 114 | `0x7b2166` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 115 | `0x7b2166` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 116 | `0x7b2169` | **CBRANCH** | `` | `(ram, 0x7b2195, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x7b216e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x7b216e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 119 | `0x7b2171` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 120 | `0x7b2171` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 121 | `0x7b2171` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 122 | `0x7b2174` | **CBRANCH** | `` | `(ram, 0x7b2195, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x7b2176` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 124 | `0x7b2176` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 125 | `0x7b217c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 126 | `0x7b217c` | **INT_XOR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 127 | `0x7b217c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 128 | `0x7b217f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x80000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 129 | `0x7b2185` | **CBRANCH** | `` | `(ram, 0x7b2195, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x7b2187` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 131 | `0x7b218a` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 132 | `0x7b218d` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 133 | `0x7b2190` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (register, 0x18, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 134 | `0x7b2193` | **CBRANCH** | `` | `(ram, 0x7b213c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x7b2195` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe8, 4), (register, 0x18, 4)` | Integer equality comparison (==) |
| 136 | `0x7b2195` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x7b2195` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x17200, 4), (un...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 138 | `0x7b2198` | **CBRANCH** | `` | `(ram, 0x7b230e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 139 | `0x7b2198` | **COPY** | `(unique, 0x10000248, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 140 | `0x7b2198` | **COPY** | `(unique, 0x10000254, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x7b21a0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x38, 4)` | Direct function call |
| 142 | `0x7b21a0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x7b21a0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x7b21a0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x7b21a0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x7b21a0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x7b21a0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x7b21a0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x7b21a0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x7b21a0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x7b21a0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x7b21a0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x7b21a0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x7b21a0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x7b21a0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 156 | `0x7b21a5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 157 | `0x7b21a8` | **CBRANCH** | `` | `(ram, 0x7b21b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 158 | `0x7b21ac` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7851ab, 8)` | Direct function call |
| 159 | `0x7b21ac` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x7b21ac` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x7b21ac` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x7b21ac` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x7b21ac` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x7b21ac` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x7b21ac` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x7b21ac` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x7b21ac` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x7b21ac` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x7b21ac` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x7b21ac` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x7b21ac` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x7b21ac` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 173 | `0x7b21b3` | **BRANCH** | `` | `(ram, 0x7b21b7, 1)` | Unconditional jump to target address |
| | | | | | |
| 174 | `0x7b21b5` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 175 | `0x7b21b7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 176 | `0x7b21b7` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0x0, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x7b21b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x7b21b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x7b21b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x7b21b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x7b21b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x7b21b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x7b21b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x7b21b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x7b21b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x7b21b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x7b21b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x7b21b7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x7b21b7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x7b21b7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 191 | `0x7b21b9` | **CBRANCH** | `` | `(ram, 0x7b2331, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 192 | `0x7b21c2` | **INT_MULT** | `(unique, 0x100000b3, 4)` | `(register, 0x18, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 193 | `0x7b21c9` | **INT_OR** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf1000000, 4)` | Bitwise OR |
| | | | | | |
| 194 | `0x7b21d1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x785202, 8), (register, 0x0, 4), (unique, 0x100000...` | Direct function call |
| 195 | `0x7b21d1` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x7b21d1` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x7b21d1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x7b21d1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x7b21d1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x7b21d1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x7b21d1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x7b21d1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x7b21d1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x7b21d1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x7b21d1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x7b21d1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x7b21d1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x7b21d1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x7b21d1` | **COPY** | `(unique, 0x10000240, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 210 | `0x7b21d6` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 211 | `0x7b21d8` | **CBRANCH** | `` | `(ram, 0x7b232c, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 212 | `0x7b21e4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7854e4, 8), (stack, 0xffffffffffffffe0, 4)` | Direct function call |
| 213 | `0x7b21e4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x7b21e4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x7b21e4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x7b21e4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x7b21e4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x7b21e4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x7b21e4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x7b21e4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x7b21e4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x7b21e4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x7b21e4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x7b21e4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x7b21e4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x7b21e4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x7b21e4` | **COPY** | `(unique, 0x10000244, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 228 | `0x7b21e9` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 229 | `0x7b21eb` | **CBRANCH** | `` | `(ram, 0x7b232c, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 230 | `0x7b21f6` | **INT_ADD** | `(unique, 0x10000320, 4)` | `(unique, 0x10000240, 4), (const, 0x10, 4)` | Integer addition |
| 231 | `0x7b21f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 232 | `0x7b21f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000320, 4)` | Type cast without changing bit representation |
| | | | | | |
| 233 | `0x7b21f9` | **INT_ADD** | `(unique, 0x10000324, 4)` | `(register, 0xc, 4), (const, 0x10, 4)` | Integer addition |
| 234 | `0x7b21f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 235 | `0x7b21f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000324, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x7b21fe` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x18, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| 237 | `0x7b21fe` | **COPY** | `(unique, 0x10000298, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 238 | `0x7b21fe` | **COPY** | `(unique, 0x100002d8, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 239 | `0x7b2201` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 240 | `0x7b2201` | **CBRANCH** | `` | `(ram, 0x7b2203, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 241 | `0x7b2201` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 242 | `0x7b2201` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 243 | `0x7b2201` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 244 | `0x7b2201` | **BRANCH** | `` | `(ram, 0x7b2201, 1)` | Unconditional jump to target address |
| 245 | `0x7b2201` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x7b2201` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000298, 4), (unique, 0x1000029c, 4)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x7b2201` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002d8, 4), (unique, 0x100002dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x7b2201` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 249 | `0x7b2201` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 250 | `0x7b2201` | **COPY** | `(unique, 0x1000029c, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 251 | `0x7b2201` | **COPY** | `(unique, 0x100002dc, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 252 | `0x7b220b` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 253 | `0x7b220b` | **COPY** | `(unique, 0x10000290, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 254 | `0x7b220b` | **COPY** | `(unique, 0x100002d0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 255 | `0x7b220e` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 256 | `0x7b220e` | **CBRANCH** | `` | `(ram, 0x7b2210, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 257 | `0x7b220e` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 258 | `0x7b220e` | **INT_ADD** | `(unique, 0x1000032c, 4)` | `(unique, 0x10000328, 4), (const, 0x1, 4)` | Integer addition |
| 259 | `0x7b220e` | **INT_ADD** | `(unique, 0x10000334, 4)` | `(unique, 0x10000330, 4), (const, 0x1, 4)` | Integer addition |
| 260 | `0x7b220e` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x10000338, 4)` | Load value from memory address |
| 261 | `0x7b220e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000033c, 4), (unique, 0x12...` | Store value to memory address |
| 262 | `0x7b220e` | **BRANCH** | `` | `(ram, 0x7b220e, 1)` | Unconditional jump to target address |
| 263 | `0x7b220e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x7b220e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000290, 4), (unique, 0x10000294, 4)` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x7b220e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002d0, 4), (unique, 0x100002d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x7b220e` | **COPY** | `(unique, 0x10000294, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 267 | `0x7b220e` | **COPY** | `(unique, 0x100002d4, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 268 | `0x7b220e` | **CAST** | `(unique, 0x10000328, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 269 | `0x7b220e` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x1000032c, 4)` | Type cast without changing bit representation |
| 270 | `0x7b220e` | **CAST** | `(unique, 0x10000330, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 271 | `0x7b220e` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000334, 4)` | Type cast without changing bit representation |
| 272 | `0x7b220e` | **CAST** | `(unique, 0x10000338, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 273 | `0x7b220e` | **CAST** | `(unique, 0x1000033c, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 274 | `0x7b2210` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 275 | `0x7b2210` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 276 | `0x7b2213` | **INT_ADD** | `(unique, 0x10000340, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| 277 | `0x7b2213` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 278 | `0x7b2213` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000340, 4)` | Type cast without changing bit representation |
| | | | | | |
| 279 | `0x7b2216` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 280 | `0x7b2219` | **INT_ADD** | `(unique, 0x10000344, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| 281 | `0x7b2219` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000344, 4)` | Type cast without changing bit representation |
| | | | | | |
| 282 | `0x7b221f` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| 283 | `0x7b221f` | **COPY** | `(unique, 0x10000288, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 284 | `0x7b221f` | **COPY** | `(unique, 0x100002c8, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 285 | `0x7b2222` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 286 | `0x7b2222` | **CBRANCH** | `` | `(ram, 0x7b2224, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 287 | `0x7b2222` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 288 | `0x7b2222` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 289 | `0x7b2222` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 290 | `0x7b2222` | **BRANCH** | `` | `(ram, 0x7b2222, 1)` | Unconditional jump to target address |
| 291 | `0x7b2222` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x7b2222` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000288, 4), (unique, 0x1000028c, 4)` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x7b2222` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002c8, 4), (unique, 0x100002cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x7b2222` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 295 | `0x7b2222` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 296 | `0x7b2222` | **COPY** | `(unique, 0x1000028c, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 297 | `0x7b2222` | **COPY** | `(unique, 0x100002cc, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 298 | `0x7b2229` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 299 | `0x7b2229` | **COPY** | `(unique, 0x10000280, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 300 | `0x7b2229` | **COPY** | `(unique, 0x100002c0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 301 | `0x7b222c` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 302 | `0x7b222c` | **CBRANCH** | `` | `(ram, 0x7b222e, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 303 | `0x7b222c` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 304 | `0x7b222c` | **INT_ADD** | `(unique, 0x1000034c, 4)` | `(unique, 0x10000348, 4), (const, 0x1, 4)` | Integer addition |
| 305 | `0x7b222c` | **INT_ADD** | `(unique, 0x10000354, 4)` | `(unique, 0x10000350, 4), (const, 0x1, 4)` | Integer addition |
| 306 | `0x7b222c` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x10000358, 4)` | Load value from memory address |
| 307 | `0x7b222c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000035c, 4), (unique, 0x12...` | Store value to memory address |
| 308 | `0x7b222c` | **BRANCH** | `` | `(ram, 0x7b222c, 1)` | Unconditional jump to target address |
| 309 | `0x7b222c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x7b222c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000280, 4), (unique, 0x10000284, 4)` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x7b222c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002c0, 4), (unique, 0x100002c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x7b222c` | **COPY** | `(unique, 0x10000284, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 313 | `0x7b222c` | **COPY** | `(unique, 0x100002c4, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 314 | `0x7b222c` | **CAST** | `(unique, 0x10000348, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 315 | `0x7b222c` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x1000034c, 4)` | Type cast without changing bit representation |
| 316 | `0x7b222c` | **CAST** | `(unique, 0x10000350, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 317 | `0x7b222c` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000354, 4)` | Type cast without changing bit representation |
| 318 | `0x7b222c` | **CAST** | `(unique, 0x10000358, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 319 | `0x7b222c` | **CAST** | `(unique, 0x1000035c, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 320 | `0x7b222e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 321 | `0x7b222e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 322 | `0x7b2231` | **INT_ADD** | `(unique, 0x10000360, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffd4, 4)` | Integer addition |
| 323 | `0x7b2231` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000360, 4)` | Type cast without changing bit representation |
| | | | | | |
| 324 | `0x7b2234` | **INT_ADD** | `(unique, 0x10000364, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| 325 | `0x7b2234` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 326 | `0x7b2234` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000364, 4)` | Type cast without changing bit representation |
| | | | | | |
| 327 | `0x7b2237` | **INT_ADD** | `(unique, 0x10000368, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| 328 | `0x7b2237` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000368, 4)` | Type cast without changing bit representation |
| | | | | | |
| 329 | `0x7b223d` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| 330 | `0x7b223d` | **COPY** | `(unique, 0x10000278, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 331 | `0x7b223d` | **COPY** | `(unique, 0x100002b8, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 332 | `0x7b2240` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 333 | `0x7b2240` | **CBRANCH** | `` | `(ram, 0x7b2242, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 334 | `0x7b2240` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 335 | `0x7b2240` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 336 | `0x7b2240` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 337 | `0x7b2240` | **BRANCH** | `` | `(ram, 0x7b2240, 1)` | Unconditional jump to target address |
| 338 | `0x7b2240` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x7b2240` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000278, 4), (unique, 0x1000027c, 4)` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x7b2240` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002b8, 4), (unique, 0x100002bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x7b2240` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 342 | `0x7b2240` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 343 | `0x7b2240` | **COPY** | `(unique, 0x1000027c, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 344 | `0x7b2240` | **COPY** | `(unique, 0x100002bc, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 345 | `0x7b2247` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 346 | `0x7b2247` | **COPY** | `(unique, 0x10000270, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 347 | `0x7b2247` | **COPY** | `(unique, 0x100002b0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 348 | `0x7b224a` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 349 | `0x7b224a` | **CBRANCH** | `` | `(ram, 0x7b224c, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 350 | `0x7b224a` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 351 | `0x7b224a` | **INT_ADD** | `(unique, 0x10000370, 4)` | `(unique, 0x1000036c, 4), (const, 0x1, 4)` | Integer addition |
| 352 | `0x7b224a` | **INT_ADD** | `(unique, 0x10000378, 4)` | `(unique, 0x10000374, 4), (const, 0x1, 4)` | Integer addition |
| 353 | `0x7b224a` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x1000037c, 4)` | Load value from memory address |
| 354 | `0x7b224a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000380, 4), (unique, 0x12...` | Store value to memory address |
| 355 | `0x7b224a` | **BRANCH** | `` | `(ram, 0x7b224a, 1)` | Unconditional jump to target address |
| 356 | `0x7b224a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x7b224a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000270, 4), (unique, 0x10000274, 4)` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x7b224a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002b0, 4), (unique, 0x100002b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x7b224a` | **COPY** | `(unique, 0x10000274, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 360 | `0x7b224a` | **COPY** | `(unique, 0x100002b4, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 361 | `0x7b224a` | **CAST** | `(unique, 0x1000036c, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 362 | `0x7b224a` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000370, 4)` | Type cast without changing bit representation |
| 363 | `0x7b224a` | **CAST** | `(unique, 0x10000374, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 364 | `0x7b224a` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000378, 4)` | Type cast without changing bit representation |
| 365 | `0x7b224a` | **CAST** | `(unique, 0x1000037c, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 366 | `0x7b224a` | **CAST** | `(unique, 0x10000380, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 367 | `0x7b224f` | **INT_ADD** | `(unique, 0x10000384, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x8, 4)` | Integer addition |
| 368 | `0x7b224f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 369 | `0x7b224f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000384, 4)` | Type cast without changing bit representation |
| | | | | | |
| 370 | `0x7b2252` | **INT_ADD** | `(unique, 0x10000388, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| 371 | `0x7b2252` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 372 | `0x7b2252` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000388, 4)` | Type cast without changing bit representation |
| | | | | | |
| 373 | `0x7b2255` | **INT_ADD** | `(unique, 0x1000038c, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| 374 | `0x7b2255` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x1000038c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 375 | `0x7b2259` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| | | | | | |
| 376 | `0x7b225c` | **INT_MULT** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 377 | `0x7b225f` | **INT_ADD** | `(unique, 0x10000390, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer addition |
| 378 | `0x7b225f` | **COPY** | `(unique, 0x10000268, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 379 | `0x7b225f` | **COPY** | `(unique, 0x100002a8, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 380 | `0x7b225f` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000390, 4)` | Type cast without changing bit representation |
| | | | | | |
| 381 | `0x7b2261` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 382 | `0x7b2261` | **CBRANCH** | `` | `(ram, 0x7b2263, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 383 | `0x7b2261` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 384 | `0x7b2261` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 385 | `0x7b2261` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 386 | `0x7b2261` | **BRANCH** | `` | `(ram, 0x7b2261, 1)` | Unconditional jump to target address |
| 387 | `0x7b2261` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x7b2261` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000268, 4), (unique, 0x1000026c, 4)` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x7b2261` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002a8, 4), (unique, 0x100002ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x7b2261` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 391 | `0x7b2261` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 392 | `0x7b2261` | **COPY** | `(unique, 0x1000026c, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 393 | `0x7b2261` | **COPY** | `(unique, 0x100002ac, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 394 | `0x7b2263` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 395 | `0x7b226c` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 396 | `0x7b226c` | **COPY** | `(unique, 0x10000260, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 397 | `0x7b226c` | **COPY** | `(unique, 0x100002a0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 398 | `0x7b226f` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 399 | `0x7b226f` | **CBRANCH** | `` | `(ram, 0x7b2271, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 400 | `0x7b226f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 401 | `0x7b226f` | **INT_ADD** | `(unique, 0x10000398, 4)` | `(unique, 0x10000394, 4), (const, 0x1, 4)` | Integer addition |
| 402 | `0x7b226f` | **INT_ADD** | `(unique, 0x100003a0, 4)` | `(unique, 0x1000039c, 4), (const, 0x1, 4)` | Integer addition |
| 403 | `0x7b226f` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x100003a4, 4)` | Load value from memory address |
| 404 | `0x7b226f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003a8, 4), (unique, 0x12...` | Store value to memory address |
| 405 | `0x7b226f` | **BRANCH** | `` | `(ram, 0x7b226f, 1)` | Unconditional jump to target address |
| 406 | `0x7b226f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x7b226f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000260, 4), (unique, 0x10000264, 4)` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x7b226f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002a0, 4), (unique, 0x100002a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x7b226f` | **COPY** | `(unique, 0x10000264, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 410 | `0x7b226f` | **COPY** | `(unique, 0x100002a4, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 411 | `0x7b226f` | **CAST** | `(unique, 0x10000394, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 412 | `0x7b226f` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000398, 4)` | Type cast without changing bit representation |
| 413 | `0x7b226f` | **CAST** | `(unique, 0x1000039c, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 414 | `0x7b226f` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x100003a0, 4)` | Type cast without changing bit representation |
| 415 | `0x7b226f` | **CAST** | `(unique, 0x100003a4, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 416 | `0x7b226f` | **CAST** | `(unique, 0x100003a8, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 417 | `0x7b2271` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 418 | `0x7b2271` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 419 | `0x7b2274` | **INT_ADD** | `(unique, 0x100003ac, 4)` | `(register, 0xc, 4), (const, 0x10, 4)` | Integer addition |
| 420 | `0x7b2274` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 421 | `0x7b2274` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 422 | `0x7b2277` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 423 | `0x7b2279` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 424 | `0x7b2279` | **INT_ADD** | `(unique, 0x100003b0, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 425 | `0x7b2279` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 426 | `0x7b2279` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 427 | `0x7b227c` | **INT_ADD** | `(unique, 0x100003b4, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| 428 | `0x7b227c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 429 | `0x7b227c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 430 | `0x7b227f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 431 | `0x7b2281` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 432 | `0x7b2281` | **INT_MULT** | `(unique, 0x10000213, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2, 4)` | Integer multiplication |
| 433 | `0x7b2281` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x10000213, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 434 | `0x7b2284` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 435 | `0x7b2284` | **INT_ADD** | `(unique, 0x100003b8, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 436 | `0x7b2284` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 437 | `0x7b2284` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 438 | `0x7b2287` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 439 | `0x7b2287` | **INT_ADD** | `(unique, 0x100003bc, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 440 | `0x7b2287` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 441 | `0x7b2287` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 442 | `0x7b228a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 443 | `0x7b228c` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 444 | `0x7b228c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 445 | `0x7b228e` | **CBRANCH** | `` | `(ram, 0x7b2298, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 446 | `0x7b2290` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 447 | `0x7b2290` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 448 | `0x7b2293` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 449 | `0x7b2293` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 450 | `0x7b2293` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 451 | `0x7b2296` | **CBRANCH** | `` | `(ram, 0x7b22ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 452 | `0x7b2298` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 453 | `0x7b2298` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 454 | `0x7b229a` | **CBRANCH** | `` | `(ram, 0x7b22a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 455 | `0x7b229c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 456 | `0x7b229c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 457 | `0x7b229f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 458 | `0x7b229f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 459 | `0x7b229f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 460 | `0x7b22a2` | **CBRANCH** | `` | `(ram, 0x7b22ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 461 | `0x7b22a7` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 462 | `0x7b22a7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 463 | `0x7b22a7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x18, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 464 | `0x7b22aa` | **CBRANCH** | `` | `(ram, 0x7b22c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 465 | `0x7b22b1` | **INT_ADD** | `(unique, 0x100003c4, 4)` | `(unique, 0x100003c0, 4), (const, 0x93, 4)` | Integer addition |
| 466 | `0x7b22b1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 467 | `0x7b22b1` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 468 | `0x7b22b1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 469 | `0x7b22b1` | **CAST** | `(unique, 0x100003c0, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| 470 | `0x7b22b1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 471 | `0x7b22b8` | **CBRANCH** | `` | `(ram, 0x7b22c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 472 | `0x7b22ba` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 473 | `0x7b22c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff0, 4)` | Load value from memory address |
| 474 | `0x7b22c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 475 | `0x7b22c8` | **INT_ADD** | `(unique, 0x100003c8, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 476 | `0x7b22c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 477 | `0x7b22c8` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 478 | `0x7b22c8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x7b22c8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x7b22c8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x7b22c8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x7b22c8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x7b22c8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x7b22c8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x7b22c8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x7b22c8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x7b22c8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x7b22c8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x7b22c8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x7b22c8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x7b22c8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x7b22c8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 493 | `0x7b22cb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 494 | `0x7b22cd` | **CBRANCH** | `` | `(ram, 0x7b22ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 495 | `0x7b22cf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 496 | `0x7b22d2` | **CBRANCH** | `` | `(ram, 0x7b22ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 497 | `0x7b22da` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffec, 4), (const...` | Store value to memory address |
| | | | | | |
| 498 | `0x7b22df` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffdc, 4), (const...` | Store value to memory address |
| | | | | | |
| 499 | `0x7b22e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000244, 4)` | Load value from memory address |
| | | | | | |
| 500 | `0x7b22e6` | **INT_ADD** | `(unique, 0x100003cc, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 501 | `0x7b22e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 502 | `0x7b22e6` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4), (stack, 0xfffff...` | Indirect (virtual/computed) function call |
| 503 | `0x7b22e6` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x7b22e6` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x7b22e6` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x7b22e6` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x7b22e6` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x7b22e6` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x7b22e6` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x7b22e6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x7b22e6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x7b22e6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x7b22e6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x7b22e6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x7b22e6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x7b22e6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x7b22e6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 518 | `0x7b22e9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 519 | `0x7b22eb` | **CBRANCH** | `` | `(ram, 0x7b2338, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 520 | `0x7b22f3` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffec, 4), (stack...` | Store value to memory address |
| | | | | | |
| 521 | `0x7b22fb` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffdc, 4), (stack...` | Store value to memory address |
| | | | | | |
| 522 | `0x7b22fd` | **BRANCH** | `` | `(ram, 0x7b2308, 1)` | Unconditional jump to target address |
| 523 | `0x7b22fd` | **COPY** | `(unique, 0x1000024c, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| 524 | `0x7b22fd` | **COPY** | `(unique, 0x10000258, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 525 | `0x7b2303` | **CALL** | `` | `(ram, 0x784bd1, 8), (const, 0x1, 4)` | Direct function call |
| 526 | `0x7b2303` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x7b2303` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x7b2303` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x7b2303` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x7b2303` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x7b2303` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x7b2303` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x7b2303` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x7b2303` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x7b2303` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x7b2303` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x7b2303` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x7b2303` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x7b2303` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x7b2303` | **COPY** | `(unique, 0x10000250, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| 541 | `0x7b2303` | **COPY** | `(unique, 0x1000025c, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 542 | `0x7b230e` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000248, 4), (unique, 0x1000024c, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x7b230e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000254, 4), (unique, 0x10000258, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x7b230e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x7b230e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x7b230e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x7b230e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x7b230e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x7b230e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x7b230e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x7b230e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x7b230e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x7b230e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x7b230e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x7b230e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x7b230e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 557 | `0x7b2311` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 558 | `0x7b2314` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffd4, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 559 | `0x7b2319` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 560 | `0x7b231c` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffd8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 561 | `0x7b231f` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 562 | `0x7b2323` | **CBRANCH** | `` | `(ram, 0x7b2123, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 563 | `0x7b2323` | **COPY** | `(unique, 0x100002e4, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 564 | `0x7b232c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 565 | `0x7b232c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| 566 | `0x7b232c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 567 | `0x7b232c` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 568 | `0x7b232c` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 569 | `0x7b232c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 570 | `0x7b2330` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 571 | `0x7b2330` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 572 | `0x7b2330` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 573 | `0x7b2330` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 574 | `0x7b2330` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 575 | `0x7b2330` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 576 | `0x7b2338` | **INT_ADD** | `(unique, 0x100003d4, 4)` | `(unique, 0x100003d0, 4), (const, 0x93, 4)` | Integer addition |
| 577 | `0x7b2338` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 578 | `0x7b2338` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 579 | `0x7b2338` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 580 | `0x7b2338` | **CAST** | `(unique, 0x100003d0, 4)` | `(unique, 0x10000244, 4)` | Type cast without changing bit representation |
| 581 | `0x7b2338` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 582 | `0x7b233f` | **CBRANCH** | `` | `(ram, 0x7b2386, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 583 | `0x7b2341` | **INT_ADD** | `(unique, 0x100003dc, 4)` | `(unique, 0x100003d8, 4), (const, 0x21, 4)` | Integer addition |
| 584 | `0x7b2341` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 585 | `0x7b2341` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 586 | `0x7b2341` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 587 | `0x7b2341` | **CAST** | `(unique, 0x100003d8, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 588 | `0x7b2341` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 589 | `0x7b2345` | **CBRANCH** | `` | `(ram, 0x7b2386, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 590 | `0x7b2347` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 591 | `0x7b2347` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 592 | `0x7b234a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000163, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 593 | `0x7b234a` | **INT_AND** | `(unique, 0x10000163, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 594 | `0x7b234c` | **CBRANCH** | `` | `(ram, 0x7b2352, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 595 | `0x7b234e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000167, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 596 | `0x7b234e` | **INT_AND** | `(unique, 0x10000167, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Bitwise AND |
| | | | | | |
| 597 | `0x7b2350` | **CBRANCH** | `` | `(ram, 0x7b2386, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 598 | `0x7b2356` | **CALL** | `` | `(ram, 0x784bd1, 8), (const, 0x1, 4)` | Direct function call |
| 599 | `0x7b2356` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x7b2356` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x7b2356` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x7b2356` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x7b2356` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x7b2356` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x7b2356` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x7b2356` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x7b2356` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x7b2356` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x7b2356` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x7b2356` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 611 | `0x7b2368` | **INT_ADD** | `(unique, 0x100003e8, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x34, 4)` | Integer addition |
| 612 | `0x7b2368` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 613 | `0x7b2368` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 614 | `0x7b236c` | **CALL** | `` | `(ram, 0x789a10, 8), (unique, 0x10000244, 4), (unique, 0x1...` | Direct function call |
| 615 | `0x7b236c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x7b236c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x7b236c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x7b236c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x7b236c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x7b236c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x7b236c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x7b236c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x7b236c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x7b236c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x7b236c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x7b236c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x7b236c` | **COPY** | `(unique, 0x100001a3, 4)` | `(const, 0x882374, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 628 | `0x7b2377` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffec, 4), (stack...` | Store value to memory address |
| | | | | | |
| 629 | `0x7b2382` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffdc, 4), (stack...` | Store value to memory address |
| | | | | | |
| 630 | `0x7b2389` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 631 | `0x7b2389` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000244, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 632 | `0x7b238c` | **INT_MULT** | `(register, 0x1c, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 633 | `0x7b238f` | **INT_ADD** | `(unique, 0x100003e0, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 634 | `0x7b238f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 635 | `0x7b238f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 636 | `0x7b2392` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 637 | `0x7b2394` | **CBRANCH** | `` | `(ram, 0x7b239d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 638 | `0x7b2398` | **CALL** | `` | `(ram, 0x784bd1, 8), (const, 0x1, 4)` | Direct function call |
| 639 | `0x7b2398` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x7b2398` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x7b2398` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x7b2398` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x7b2398` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x7b2398` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x7b2398` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x7b2398` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x7b2398` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x7b2398` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x7b2398` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x7b2398` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 651 | `0x7b239d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 652 | `0x7b239d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000244, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 653 | `0x7b23a0` | **INT_ADD** | `(unique, 0x100003e4, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 654 | `0x7b23a0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0xc, 4)` | Store value to memory address |
| 655 | `0x7b23a0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003e4, 4)` | Type cast without changing bit representation |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_LEFT** | Left bit shift |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |