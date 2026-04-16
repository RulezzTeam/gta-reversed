# P-code Listing: `FUN_00603570`

> **Function:** `FUN_00603570` | **Entry:** `0x603570` | **Total ops:** 217

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00681720` | `0x681720` | — | [method.md](../FUN_00681720_0x681720/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_006f9f60` | `0x6f9f60` | — | [method.md](../FUN_006f9f60_0x6f9f60/method.md) | No |
| `FUN_0059aed0` | `0x59aed0` | — | [method.md](../FUN_0059aed0_0x59aed0/method.md) | No |
| `FUN_005ea220` | `0x5ea220` | — | [method.md](../FUN_005ea220_0x5ea220/method.md) | No |
| `FUN_0059acd0` | `0x59acd0` | — | [method.md](../FUN_0059acd0_0x59acd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| undefined4 | undefined4 | — |
| void * | void | — |
| undefined1 * | undefined1 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x603570` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 1 | `0x603570` | **COPY** | `(unique, 0x100001ac, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x603572` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83e878, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x60357d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 4 | `0x60357d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x603590` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x603590` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74490, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x603595` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x603597` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x603599` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x60359d` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x6035a9` | **CBRANCH** | `` | `(ram, 0x603705, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6035a9` | **COPY** | `(unique, 0x100001b0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x6035b3` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x7c4, 4)` | Integer multiplication |
| | | | | | |
| 14 | `0x6035bd` | **BRANCH** | `` | `(ram, 0x6035c7, 1)` | Unconditional jump to target address |
| 15 | `0x6035bd` | **COPY** | `(unique, 0x100001b8, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x6035c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x6035c7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x6035c7` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x6035c7` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x6035c7` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001b8, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x6035c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x6035c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x6035c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x6035c7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x6035c7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x6035c7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x6035c7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x6035c7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001ac, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x6035ca` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 30 | `0x6035cb` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffff83c, 4)` | Integer addition |
| | | | | | |
| 31 | `0x6035d0` | **INT_ADD** | `(unique, 0x100001cc, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer addition |
| 32 | `0x6035d0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 33 | `0x6035d0` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 34 | `0x6035d0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 35 | `0x6035d0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x6035d8` | **CBRANCH** | `` | `(ram, 0x6036f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x6035de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001ac, 4)` | Load value from memory address |
| | | | | | |
| 38 | `0x6035e0` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| 39 | `0x6035e0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 40 | `0x6035e2` | **CBRANCH** | `` | `(ram, 0x6036f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x6035f1` | **CALL** | `(unique, 0x100001d0, 4)` | `(ram, 0x681720, 8)` | Direct function call |
| 42 | `0x6035f1` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x6035f1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x6035f1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x6035f1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x6035f1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x6035f1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x6035f1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x6035f1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x6035f6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 51 | `0x6035f8` | **CBRANCH** | `` | `(ram, 0x60360c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x6035fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 53 | `0x6035fe` | **INT_ADD** | `(unique, 0x100001d4, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 54 | `0x6035fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x6035fe` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 56 | `0x6035fe` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x6035fe` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x6035fe` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x6035fe` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x6035fe` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x6035fe` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x6035fe` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x6035fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x603601` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xe9, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 65 | `0x603606` | **CBRANCH** | `` | `(ram, 0x6036f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x60360c` | **INT_ADD** | `(unique, 0x100001d8, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 67 | `0x60360c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x60360c` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x60360c` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x60360c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x60360c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x60360c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x60360c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x60360c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x60360c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x60360f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 77 | `0x603611` | **CBRANCH** | `` | `(ram, 0x603618, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x603613` | **INT_ADD** | `(unique, 0x100001e0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 79 | `0x603613` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x603616` | **BRANCH** | `` | `(ram, 0x60361b, 1)` | Unconditional jump to target address |
| | | | | | |
| 81 | `0x603618` | **INT_ADD** | `(unique, 0x100001dc, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 82 | `0x603618` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x60361b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 84 | `0x60361b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 85 | `0x60361d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 86 | `0x60361d` | **FLOAT_SUB** | `(unique, 0x1000006a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 87 | `0x60361f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x60361f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 89 | `0x603622` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x603622` | **FLOAT_SUB** | `(unique, 0x100000d6, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 91 | `0x603622` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x603625` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 93 | `0x603625` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 94 | `0x603628` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x603628` | **FLOAT_SUB** | `(unique, 0x100000ae, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 96 | `0x603628` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x60362d` | **FLOAT_MULT** | `(unique, 0x100000a6, 4)` | `(unique, 0x100000ae, 4), (unique, 0x100000ae, 4)` | Floating-point multiplication |
| | | | | | |
| 98 | `0x603631` | **FLOAT_MULT** | `(unique, 0x100000c2, 4)` | `(unique, 0x100000d6, 4), (unique, 0x100000d6, 4)` | Floating-point multiplication |
| | | | | | |
| 99 | `0x603633` | **FLOAT_ADD** | `(unique, 0x1000009e, 4)` | `(unique, 0x100000c2, 4), (unique, 0x100000a6, 4)` | Floating-point addition |
| | | | | | |
| 100 | `0x603637` | **FLOAT_MULT** | `(unique, 0x1000008a, 4)` | `(unique, 0x1000006a, 4), (unique, 0x1000006a, 4)` | Floating-point multiplication |
| | | | | | |
| 101 | `0x603639` | **FLOAT_ADD** | `(unique, 0x1000008e, 4)` | `(unique, 0x1000008a, 4), (unique, 0x1000009e, 4)` | Floating-point addition |
| | | | | | |
| 102 | `0x603649` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000008e, 4), (stack, 0xffffffffffffff9c, 4)` | Floating-point less-than |
| | | | | | |
| 103 | `0x603652` | **CBRANCH** | `` | `(ram, 0x6036f7, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x603659` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6f9f60, 8), (stack, 0x4, 4)` | Direct function call |
| 105 | `0x603659` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x603659` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x603659` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x603659` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x603659` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x603659` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x603659` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 112 | `0x603661` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x24, 4)` | Integer multiplication |
| 113 | `0x603661` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000151, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 114 | `0x603661` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 115 | `0x603661` | **PTRSUB** | `(unique, 0x10000151, 4)` | `(const, 0x0, 4), (const, 0xc3a220, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 116 | `0x603668` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x24, 4)` | Integer multiplication |
| 117 | `0x603668` | **PTRSUB** | `(unique, 0x10000149, 4)` | `(const, 0x0, 4), (const, 0xc3a200, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 118 | `0x603672` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 119 | `0x603674` | **CBRANCH** | `` | `(ram, 0x6036ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x603676` | **INT_ADD** | `(unique, 0x100001e4, 4)` | `(register, 0x18, 4), (const, 0x22, 4)` | Integer addition |
| 121 | `0x603676` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 122 | `0x603676` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 123 | `0x603676` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x60367a` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 125 | `0x603680` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 126 | `0x603680` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 127 | `0x603680` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x603680` | **INT_MULT** | `(unique, 0x1000017d, 4)` | `(register, 0x0, 4), (const, 0x9, 4)` | Integer multiplication |
| 129 | `0x603680` | **INT_ADD** | `(unique, 0x10000181, 4)` | `(unique, 0x1000017d, 4), (register, 0x4, 4)` | Integer addition |
| 130 | `0x603680` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x10000149, 4), (unique, 0x10000181, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 131 | `0x603683` | **CBRANCH** | `` | `(ram, 0x6036ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x603685` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 133 | `0x603689` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 134 | `0x603689` | **CBRANCH** | `` | `(ram, 0x603680, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x60368b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000155, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 136 | `0x60368b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 137 | `0x60368b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 138 | `0x60368b` | **PTRSUB** | `(unique, 0x10000155, 4)` | `(const, 0x0, 4), (const, 0xc3a220, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 139 | `0x60368e` | **INT_ADD** | `(unique, 0x100001e8, 4)` | `(register, 0x18, 4), (const, 0x598, 4)` | Integer addition |
| 140 | `0x60368e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 141 | `0x60368e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x603694` | **CBRANCH** | `` | `(ram, 0x6036ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x603696` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 144 | `0x603698` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 145 | `0x603698` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xfffffffe, 4)` | Integer equality comparison (==) |
| 146 | `0x603698` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x603698` | **INT_MULT** | `(unique, 0x10000189, 4)` | `(register, 0x0, 4), (const, 0x9, 4)` | Integer multiplication |
| 148 | `0x603698` | **INT_ADD** | `(unique, 0x1000018d, 4)` | `(unique, 0x10000189, 4), (register, 0x4, 4)` | Integer addition |
| 149 | `0x603698` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x10000149, 4), (unique, 0x1000018d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 150 | `0x60369c` | **CBRANCH** | `` | `(ram, 0x6036a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x60369e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 152 | `0x60369e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 153 | `0x60369e` | **PTRSUB** | `(unique, 0x1000014d, 4)` | `(const, 0x0, 4), (const, 0xc3a210, 4)` | Pointer subtraction or struct field offset access |
| 154 | `0x60369e` | **INT_MULT** | `(unique, 0x10000199, 4)` | `(register, 0x0, 4), (const, 0x9, 4)` | Integer multiplication |
| 155 | `0x60369e` | **INT_ADD** | `(unique, 0x1000019d, 4)` | `(unique, 0x10000199, 4), (register, 0x4, 4)` | Integer addition |
| 156 | `0x60369e` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000014d, 4), (unique, 0x1000019d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 157 | `0x6036a2` | **CBRANCH** | `` | `(ram, 0x6036ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 158 | `0x6036a4` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 159 | `0x6036a8` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 160 | `0x6036a8` | **CBRANCH** | `` | `(ram, 0x603698, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 161 | `0x6036ac` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 162 | `0x6036b0` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 163 | `0x6036bd` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 164 | `0x6036c1` | **CALL** | `` | `(ram, 0x59aed0, 8), (const, 0x3f800000, 4)` | Direct function call |
| 165 | `0x6036c1` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x6036c1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x6036c1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x6036c1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x6036c1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x6036c1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x6036c1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 172 | `0x6036c8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 173 | `0x6036ce` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5ea220, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 174 | `0x6036ce` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x6036ce` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x6036ce` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x6036ce` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x6036ce` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x6036ce` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x6036ce` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 181 | `0x6036d6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 182 | `0x6036d8` | **CBRANCH** | `` | `(ram, 0x6036e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 183 | `0x6036d8` | **COPY** | `(unique, 0x100001bc, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Direct copy/assignment of a value |
| 184 | `0x6036d8` | **COPY** | `(unique, 0x100001c4, 4)` | `(stack, 0xffffffffffffffa0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 185 | `0x6036e2` | **COPY** | `(unique, 0x100001c0, 4)` | `(unique, 0x1000008e, 4)` | Direct copy/assignment of a value |
| 186 | `0x6036e2` | **COPY** | `(unique, 0x100001c8, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 187 | `0x6036e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x100001bc, 4), (unique, 0x100001c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x6036e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x100001c4, 4), (unique, 0x100001c8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 189 | `0x6036ea` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 190 | `0x6036f2` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 191 | `0x6036f2` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x6036f2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x6036f2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x6036f2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x6036f2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x6036f2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x6036f2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 198 | `0x6036f7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 199 | `0x6036f7` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4...` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x6036f7` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x6036f7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x6036f7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x6036f7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x6036f7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x6036f7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x6036f7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x6036f7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 208 | `0x6036f9` | **CBRANCH** | `` | `(ram, 0x6035bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 209 | `0x6036f9` | **COPY** | `(unique, 0x100001b4, 4)` | `(stack, 0xffffffffffffffa0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 210 | `0x603705` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100001b0, 4), (unique, 0x100001b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x603705` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x603705` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 213 | `0x60370b` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 214 | `0x603715` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 215 | `0x603715` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 216 | `0x603715` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALLIND** | Indirect (virtual/computed) function call |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |