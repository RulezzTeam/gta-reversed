_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00771f9d`

> **Function:** `FUN_00771f9d` | **Entry:** `0x771f9d` | **Total ops:** 681

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0076eb84` | `0x76eb84` | — | [method.md](../FUN_0076eb84_0x76eb84/method.md) | No |
| `FUN_00781f69` | `0x781f69` | — | [method.md](../FUN_00781f69_0x781f69/method.md) | No |
| `FUN_00770859` | `0x770859` | — | [method.md](../FUN_00770859_0x770859/method.md) | No |
| `FUN_007705fa` | `0x7705fa` | — | [method.md](../FUN_007705fa_0x7705fa/method.md) | No |
| `FUN_007706ad` | `0x7706ad` | — | [method.md](../FUN_007706ad_0x7706ad/method.md) | No |
| `FUN_00771a47` | `0x771a47` | — | [method.md](../FUN_00771a47_0x771a47/method.md) | No |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `FUN_00784a6d` | `0x784a6d` | — | [method.md](../FUN_00784a6d_0x784a6d/method.md) | No |
| `FUN_0076fc31` | `0x76fc31` | — | [method.md](../FUN_0076fc31_0x76fc31/method.md) | No |
| `FUN_0078219e` | `0x78219e` | — | [method.md](../FUN_0078219e_0x78219e/method.md) | No |
| `FUN_007848de` | `0x7848de` | — | [method.md](../FUN_007848de_0x7848de/method.md) | No |
| `FUN_00781fab` | `0x781fab` | — | [method.md](../FUN_00781fab_0x781fab/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 *[16] | undefined4 *[16 | — |
| uint | uint | — |
| double | double | — |
| undefined4 * | undefined4 | — |
| void * | void | — |
| int | int | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x771fa9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x771fa9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2 | `0x771fa9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x771fac` | **CBRANCH** | `` | `(ram, 0x77252d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x771fb6` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x771fba` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x771fbd` | **INT_NOTEQUAL** | `(unique, 0x10000389, 1)` | `(unique, 0x100003a2, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x771fbd` | **CBRANCH** | `` | `(ram, 0x771fea, 1), (unique, 0x10000389, 1)` | Conditional branch based on boolean condition |
| 8 | `0x771fbd` | **MULTIEQUAL** | `(unique, 0x1000038e, 4)` | `(unique, 0x100007d3, 4), (unique, 0x100007d7, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x771fbd` | **MULTIEQUAL** | `(unique, 0x10000392, 4)` | `(unique, 0x100007db, 4), (unique, 0x100007df, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x771fbd` | **MULTIEQUAL** | `(unique, 0x100003a2, 4)` | `(unique, 0x100007e3, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x771fbd` | **COPY** | `(unique, 0x100007d3, 4)` | `(stack, 0xffffffffffffffbc, 4)` | Direct copy/assignment of a value |
| 12 | `0x771fbd` | **COPY** | `(unique, 0x100007db, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Direct copy/assignment of a value |
| 13 | `0x771fbd` | **COPY** | `(unique, 0x100007e3, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 14 | `0x771fbd` | **COPY** | `(unique, 0x100007f3, 4)` | `(unique, 0x10000392, 4)` | Direct copy/assignment of a value |
| 15 | `0x771fbd` | **COPY** | `(unique, 0x100007f7, 4)` | `(unique, 0x1000038e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x771fbf` | **LOAD** | `(unique, 0x100007fb, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x771fbf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 18 | `0x771fbf` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100007fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x771fc2` | **INT_SUB** | `(unique, 0xa300, 4)` | `(unique, 0x100003a2, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 20 | `0x771fc5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x771fc7` | **CBRANCH** | `` | `(ram, 0x772004, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x771fc9` | **LOAD** | `(unique, 0x100007ff, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x771fc9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 24 | `0x771fc9` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100007ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x771fcf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 26 | `0x771fcf` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x100007f3, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x771fcf` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100007f7, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x771fcf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa300, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x771fcf` | **PTRSUB** | `(unique, 0x1000054e, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x771fcf` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000054e, 4), (unique, 0xa300, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x771fd3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x771fd3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x771fd6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 34 | `0x771fd6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x771fd9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 36 | `0x771fd9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x771fdc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 38 | `0x771fdc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x771fdf` | **LOAD** | `(unique, 0x10000803, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 40 | `0x771fdf` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000803, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x771fe3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 42 | `0x771fe3` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 43 | `0x771fe3` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x771fe3` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x771fe3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x771fe8` | **COPY** | `(unique, 0x100007d7, 4)` | `(stack, 0xffffffffffffffbc, 4)` | Direct copy/assignment of a value |
| 47 | `0x771fe8` | **COPY** | `(unique, 0x100007df, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x771ffd` | **BRANCHIND** | `` | `(stack, 0x4, 4)` | Indirect (computed) branch; target from registe... |
| 49 | `0x771ffd` | **COPY** | `(unique, 0x100005a3, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 50 | `0x771ffd` | **COPY** | `(unique, 0x100007ef, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x77200a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x77200e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 53 | `0x772010` | **CALL** | `` | `(ram, 0x76eb84, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| 54 | `0x772010` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa300, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x772010` | **COPY** | `(unique, 0x100003ae, 4)` | `(const, 0x877adc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x772018` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 57 | `0x772018` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x772027` | **BRANCH** | `` | `(ram, 0x7720bd, 1)` | Unconditional jump to target address |
| 59 | `0x772027` | **COPY** | `(unique, 0x10000617, 4)` | `(unique, 0x10000392, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x772032` | **CALL** | `(unique, 0x1000084b, 4)` | `(ram, 0x781f69, 8), (unique, 0x1000038e, 4), (unique, 0x1...` | Direct function call |
| 61 | `0x772032` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100003a2, 4), (const, 0x704, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x772032` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000084b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x772039` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x77203c` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x77203f` | **BRANCH** | `` | `(ram, 0x7724af, 1)` | Unconditional jump to target address |
| 66 | `0x77203f` | **COPY** | `(unique, 0x1000060b, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x772044` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x772044` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 69 | `0x772044` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x772047` | **CBRANCH** | `` | `(ram, 0x772052, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x77204c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x77204c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000392, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x77204f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 74 | `0x77204f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x772052` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x772054` | **BRANCH** | `` | `(ram, 0x7724af, 1)` | Unconditional jump to target address |
| 77 | `0x772054` | **COPY** | `(unique, 0x10000607, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x77205f` | **BRANCH** | `` | `(ram, 0x77207b, 1)` | Unconditional jump to target address |
| | | | | | |
| 79 | `0x772061` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x772061` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x77206a` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x77206d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000843, 4), (const, 0x6, 4)` | Signed integer less-than (<) |
| 83 | `0x77206d` | **CBRANCH** | `` | `(ram, 0x772088, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 84 | `0x77206d` | **CAST** | `(unique, 0x10000843, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x772072` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x9, 4), (unique, 0x10000847, 4)` | Signed integer less-than (<) |
| 86 | `0x772072` | **CBRANCH** | `` | `(ram, 0x772088, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 87 | `0x772072` | **CAST** | `(unique, 0x10000847, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x772074` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 89 | `0x772074` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000392, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x77207b` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x77207e` | **CALL** | `` | `(ram, 0x770859, 8), (unique, 0x10000392, 4)` | Direct function call |
| 92 | `0x77207e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x77207e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100007f7, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x77207e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100003a2, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 95 | `0x772083` | **BRANCH** | `` | `(ram, 0x7724af, 1)` | Unconditional jump to target address |
| 96 | `0x772083` | **COPY** | `(unique, 0x10000603, 4)` | `(unique, 0x10000392, 4)` | Direct copy/assignment of a value |
| 97 | `0x772083` | **COPY** | `(unique, 0x100006e7, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Direct copy/assignment of a value |
| 98 | `0x772083` | **COPY** | `(unique, 0x1000079f, 4)` | `(stack, 0xffffffffffffffbc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x772088` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x87a6a8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x77208d` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x7eb, 4)` | Direct copy/assignment of a value |
| 101 | `0x77208d` | **COPY** | `(unique, 0x1000063f, 4)` | `(unique, 0x10000392, 4)` | Direct copy/assignment of a value |
| 102 | `0x77208d` | **COPY** | `(unique, 0x1000065f, 4)` | `(unique, 0x10000392, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x77209a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x77209a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 105 | `0x7720a3` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x7720a6` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 107 | `0x7720a6` | **CBRANCH** | `` | `(ram, 0x7720ad, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x7720ab` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x5, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 109 | `0x7720ab` | **CBRANCH** | `` | `(ram, 0x7720b7, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x7720b0` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x17200, 4), (const, 0xb, 4)` | Signed integer less-than (<) |
| 111 | `0x7720b0` | **CBRANCH** | `` | `(ram, 0x7720c5, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x7720b5` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0xe, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 113 | `0x7720b5` | **CBRANCH** | `` | `(ram, 0x7720c5, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x7720ba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 115 | `0x7720ba` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000038e, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 116 | `0x7720ba` | **COPY** | `(unique, 0x1000061f, 4)` | `(unique, 0x1000038e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x7720bd` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 118 | `0x7720bd` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000617, 4), (unique, 0x1000061b, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x7720bd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100007f7, 4), (stack, 0xffffffffffffffbc, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x7720bd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100003a2, 4), (stack, 0xfffffffffffffff8, 4), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 121 | `0x7720c0` | **BRANCH** | `` | `(ram, 0x7724af, 1)` | Unconditional jump to target address |
| 122 | `0x7720c0` | **COPY** | `(unique, 0x100005af, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 123 | `0x7720c0` | **COPY** | `(unique, 0x10000693, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Direct copy/assignment of a value |
| 124 | `0x7720c0` | **COPY** | `(unique, 0x1000074b, 4)` | `(stack, 0xffffffffffffffbc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 125 | `0x7720c5` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x87a668, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x7720ca` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x7ec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x7720cf` | **BRANCH** | `` | `(ram, 0x772092, 1)` | Unconditional jump to target address |
| 128 | `0x7720cf` | **COPY** | `(unique, 0x1000063b, 4)` | `(unique, 0x1000038e, 4)` | Direct copy/assignment of a value |
| 129 | `0x7720cf` | **COPY** | `(unique, 0x1000065b, 4)` | `(unique, 0x1000038e, 4)` | Direct copy/assignment of a value |
| 130 | `0x7720cf` | **COPY** | `(unique, 0x100007cb, 4)` | `(stack, 0xffffffffffffffbc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 131 | `0x7720d8` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 132 | `0x7720db` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| 133 | `0x7720db` | **CBRANCH** | `` | `(ram, 0x7720e6, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x7720e0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 135 | `0x7720e0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000392, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 136 | `0x7720e3` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0x7720e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100007f7, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 138 | `0x7720ec` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 139 | `0x7720ef` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x2, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| 140 | `0x7720ef` | **CBRANCH** | `` | `(ram, 0x7724af, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 141 | `0x7720ef` | **COPY** | `(unique, 0x100005ff, 4)` | `(unique, 0x10000392, 4)` | Direct copy/assignment of a value |
| 142 | `0x7720ef` | **COPY** | `(unique, 0x100006e3, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Direct copy/assignment of a value |
| 143 | `0x7720ef` | **COPY** | `(unique, 0x1000079b, 4)` | `(stack, 0xffffffffffffffbc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 144 | `0x7720f5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000392, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 145 | `0x7720f8` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x7720f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x7720f8` | **COPY** | `(unique, 0x1000059b, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x7720fb` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| 149 | `0x7720fb` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 150 | `0x7720fe` | **PTRSUB** | `(unique, 0x1000055e, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| 151 | `0x7720fe` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000055e, 4), (unique, 0x1000059b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 152 | `0x772102` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 153 | `0x772104` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 4)` | Store value to memory address |
| 154 | `0x772104` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 155 | `0x772109` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 156 | `0x77210b` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 157 | `0x77210e` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 158 | `0x772111` | **CBRANCH** | `` | `(ram, 0x7720f8, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 159 | `0x772111` | **COPY** | `(unique, 0x10000613, 4)` | `(unique, 0x10000392, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 160 | `0x772121` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 161 | `0x772124` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 162 | `0x772127` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| 163 | `0x772127` | **CBRANCH** | `` | `(ram, 0x7724af, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 164 | `0x772127` | **COPY** | `(unique, 0x100005fb, 4)` | `(unique, 0x10000392, 4)` | Direct copy/assignment of a value |
| 165 | `0x772127` | **COPY** | `(unique, 0x100006df, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 166 | `0x77212d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000392, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 167 | `0x772130` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x772130` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100007f7, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x772130` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x772130` | **COPY** | `(unique, 0x1000059f, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 171 | `0x772133` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| 172 | `0x772133` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 173 | `0x772136` | **PTRSUB** | `(unique, 0x1000056e, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| 174 | `0x772136` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000056e, 4), (unique, 0x1000059f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 175 | `0x77213a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 176 | `0x77213c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 4)` | Store value to memory address |
| 177 | `0x77213c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x77213c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 179 | `0x772141` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 180 | `0x772143` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 181 | `0x772146` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 182 | `0x772149` | **CBRANCH** | `` | `(ram, 0x772130, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 183 | `0x772149` | **COPY** | `(unique, 0x1000060f, 4)` | `(unique, 0x10000392, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 184 | `0x772153` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 185 | `0x772153` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 186 | `0x772153` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000392, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 187 | `0x772156` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 188 | `0x772159` | **CBRANCH** | `` | `(ram, 0x772186, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 189 | `0x772165` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 190 | `0x772169` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 191 | `0x77216b` | **CALL** | `` | `(ram, 0x76eb84, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| 192 | `0x77216b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x77216b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100007f7, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x77216b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100003a2, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x77216b` | **COPY** | `(unique, 0x100003b6, 4)` | `(const, 0x87a640, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 196 | `0x772170` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 197 | `0x772170` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 198 | `0x77217a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xf0000, 4)` | Store value to memory address |
| 199 | `0x77217a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000392, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 200 | `0x772181` | **BRANCH** | `` | `(ram, 0x7724af, 1)` | Unconditional jump to target address |
| 201 | `0x772181` | **COPY** | `(unique, 0x100005f3, 4)` | `(unique, 0x10000392, 4)` | Direct copy/assignment of a value |
| 202 | `0x772181` | **COPY** | `(unique, 0x100006d7, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Direct copy/assignment of a value |
| 203 | `0x772181` | **COPY** | `(unique, 0x1000078f, 4)` | `(stack, 0xffffffffffffffbc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 204 | `0x772189` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000038e, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 205 | `0x77218f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7705fa, 8), (register, 0x0, 4)` | Direct function call |
| 206 | `0x77218f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x77218f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100007f7, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x77218f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100003a2, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 209 | `0x772194` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 210 | `0x772194` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000392, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 211 | `0x772197` | **BRANCH** | `` | `(ram, 0x7724af, 1)` | Unconditional jump to target address |
| 212 | `0x772197` | **COPY** | `(unique, 0x100005f7, 4)` | `(unique, 0x10000392, 4)` | Direct copy/assignment of a value |
| 213 | `0x772197` | **COPY** | `(unique, 0x100006db, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Direct copy/assignment of a value |
| 214 | `0x772197` | **COPY** | `(unique, 0x10000793, 4)` | `(stack, 0xffffffffffffffbc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 215 | `0x77219f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 216 | `0x77219f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 217 | `0x77219f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000392, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 218 | `0x7721a2` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 219 | `0x7721a5` | **CBRANCH** | `` | `(ram, 0x7721b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 220 | `0x7721a7` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x87a618, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 221 | `0x7721ac` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x7e2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 222 | `0x7721b1` | **BRANCH** | `` | `(ram, 0x77227c, 1)` | Unconditional jump to target address |
| 223 | `0x7721b1` | **COPY** | `(unique, 0x10000637, 4)` | `(unique, 0x10000392, 4)` | Direct copy/assignment of a value |
| 224 | `0x7721b1` | **COPY** | `(unique, 0x10000703, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 225 | `0x7721b6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xd000000...` | Store value to memory address |
| 226 | `0x7721b6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000392, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 227 | `0x7721bd` | **BRANCH** | `` | `(ram, 0x7724af, 1)` | Unconditional jump to target address |
| 228 | `0x7721bd` | **COPY** | `(unique, 0x100005ef, 4)` | `(unique, 0x10000392, 4)` | Direct copy/assignment of a value |
| 229 | `0x7721bd` | **COPY** | `(unique, 0x100006d3, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 230 | `0x7721c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 231 | `0x7721c5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000392, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 232 | `0x7721c8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 233 | `0x7721ca` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 234 | `0x7721cd` | **CBRANCH** | `` | `(ram, 0x772239, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 235 | `0x7721cf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 236 | `0x7721d4` | **CBRANCH** | `` | `(ram, 0x77222d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 237 | `0x7721d6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 238 | `0x7721db` | **CBRANCH** | `` | `(ram, 0x772221, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 239 | `0x7721dd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x7000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 240 | `0x7721e2` | **CBRANCH** | `` | `(ram, 0x772215, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 241 | `0x7721e4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 242 | `0x7721e9` | **CBRANCH** | `` | `(ram, 0x772209, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 243 | `0x7721eb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xa000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 244 | `0x7721f0` | **CBRANCH** | `` | `(ram, 0x772209, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 245 | `0x7721f2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xb000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 246 | `0x7721f7` | **CBRANCH** | `` | `(ram, 0x7724af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 247 | `0x7721f7` | **COPY** | `(unique, 0x100005d7, 4)` | `(unique, 0x10000392, 4)` | Direct copy/assignment of a value |
| 248 | `0x7721f7` | **COPY** | `(unique, 0x100006bb, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 249 | `0x7721fd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xc000000...` | Store value to memory address |
| 250 | `0x7721fd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000392, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 251 | `0x772204` | **BRANCH** | `` | `(ram, 0x7724af, 1)` | Unconditional jump to target address |
| 252 | `0x772204` | **COPY** | `(unique, 0x100005db, 4)` | `(unique, 0x10000392, 4)` | Direct copy/assignment of a value |
| 253 | `0x772204` | **COPY** | `(unique, 0x100006bf, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 254 | `0x772209` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x87a5e8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 255 | `0x77220e` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x7db, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 256 | `0x772213` | **BRANCH** | `` | `(ram, 0x77227c, 1)` | Unconditional jump to target address |
| 257 | `0x772213` | **COPY** | `(unique, 0x10000633, 4)` | `(unique, 0x10000392, 4)` | Direct copy/assignment of a value |
| 258 | `0x772213` | **COPY** | `(unique, 0x100006ff, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 259 | `0x772215` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x8000000...` | Store value to memory address |
| 260 | `0x772215` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000392, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 261 | `0x77221c` | **BRANCH** | `` | `(ram, 0x7724af, 1)` | Unconditional jump to target address |
| 262 | `0x77221c` | **COPY** | `(unique, 0x100005df, 4)` | `(unique, 0x10000392, 4)` | Direct copy/assignment of a value |
| 263 | `0x77221c` | **COPY** | `(unique, 0x100006c3, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 264 | `0x772221` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x5000000...` | Store value to memory address |
| 265 | `0x772221` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000392, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 266 | `0x772228` | **BRANCH** | `` | `(ram, 0x7724af, 1)` | Unconditional jump to target address |
| 267 | `0x772228` | **COPY** | `(unique, 0x100005e3, 4)` | `(unique, 0x10000392, 4)` | Direct copy/assignment of a value |
| 268 | `0x772228` | **COPY** | `(unique, 0x100006c7, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 269 | `0x77222d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3000000...` | Store value to memory address |
| 270 | `0x77222d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000392, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 271 | `0x772234` | **BRANCH** | `` | `(ram, 0x7724af, 1)` | Unconditional jump to target address |
| 272 | `0x772234` | **COPY** | `(unique, 0x100005e7, 4)` | `(unique, 0x10000392, 4)` | Direct copy/assignment of a value |
| 273 | `0x772234` | **COPY** | `(unique, 0x100006cb, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 274 | `0x772239` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1000000...` | Store value to memory address |
| 275 | `0x772239` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000392, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 276 | `0x772240` | **BRANCH** | `` | `(ram, 0x7724af, 1)` | Unconditional jump to target address |
| 277 | `0x772240` | **COPY** | `(unique, 0x100005eb, 4)` | `(unique, 0x10000392, 4)` | Direct copy/assignment of a value |
| 278 | `0x772240` | **COPY** | `(unique, 0x100006cf, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 279 | `0x772248` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 280 | `0x772248` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 281 | `0x772248` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000392, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 282 | `0x77224f` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 283 | `0x772252` | **CBRANCH** | `` | `(ram, 0x772260, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 284 | `0x772254` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x87a5c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 285 | `0x772259` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x7da, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 286 | `0x77225e` | **BRANCH** | `` | `(ram, 0x77227c, 1)` | Unconditional jump to target address |
| 287 | `0x77225e` | **COPY** | `(unique, 0x10000627, 4)` | `(unique, 0x1000038e, 4)` | Direct copy/assignment of a value |
| 288 | `0x77225e` | **COPY** | `(unique, 0x100007b7, 4)` | `(stack, 0xffffffffffffffbc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 289 | `0x772260` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 290 | `0x772260` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 291 | `0x772266` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000083b, 4), (const, 0x6, 4)` | Signed integer less-than (<) |
| 292 | `0x772266` | **CBRANCH** | `` | `(ram, 0x7722a2, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 293 | `0x772266` | **CAST** | `(unique, 0x1000083b, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 294 | `0x77226b` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x9, 4), (unique, 0x1000083f, 4)` | Signed integer less-than (<) |
| 295 | `0x77226b` | **CBRANCH** | `` | `(ram, 0x7722a2, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 296 | `0x77226b` | **CAST** | `(unique, 0x1000083f, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 297 | `0x77226d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 298 | `0x77226d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 299 | `0x77226d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000038e, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 300 | `0x772270` | **CBRANCH** | `` | `(ram, 0x772296, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 301 | `0x772272` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x87a598, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 302 | `0x772277` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x7dc, 4)` | Direct copy/assignment of a value |
| 303 | `0x772277` | **COPY** | `(unique, 0x1000062b, 4)` | `(unique, 0x1000038e, 4)` | Direct copy/assignment of a value |
| 304 | `0x772277` | **COPY** | `(unique, 0x100007bb, 4)` | `(stack, 0xffffffffffffffbc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 305 | `0x77227c` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000376, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 306 | `0x77227f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000623, 4), (unique, 0x10000627, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x77227f` | **MULTIEQUAL** | `(unique, 0x10000376, 4)` | `(unique, 0x100007ef, 4), (unique, 0x100007ef, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x77227f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x77227f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x77227f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x100006ef, 4), (unique, 0x100007f3, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x77227f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100007f7, 4), (unique, 0x100007b7, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 312 | `0x772280` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 313 | `0x772282` | **CALL** | `` | `(ram, 0x76eb84, 8), (unique, 0x17200, 4), (register, 0x0,...` | Direct function call |
| 314 | `0x772282` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x772282` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x772282` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100003a2, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 317 | `0x77228a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 318 | `0x77228a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 319 | `0x772291` | **BRANCH** | `` | `(ram, 0x7724af, 1)` | Unconditional jump to target address |
| 320 | `0x772291` | **COPY** | `(unique, 0x100005c7, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 321 | `0x772291` | **COPY** | `(unique, 0x100006ab, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Direct copy/assignment of a value |
| 322 | `0x772291` | **COPY** | `(unique, 0x10000763, 4)` | `(stack, 0xffffffffffffffbc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 323 | `0x772296` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x6000000...` | Store value to memory address |
| 324 | `0x772296` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000038e, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 325 | `0x77229d` | **BRANCH** | `` | `(ram, 0x7724af, 1)` | Unconditional jump to target address |
| 326 | `0x77229d` | **COPY** | `(unique, 0x100005d3, 4)` | `(unique, 0x1000038e, 4)` | Direct copy/assignment of a value |
| 327 | `0x77229d` | **COPY** | `(unique, 0x1000076f, 4)` | `(stack, 0xffffffffffffffbc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 328 | `0x7722a2` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x87a564, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 329 | `0x7722a7` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x7ed, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 330 | `0x7722ac` | **BRANCH** | `` | `(ram, 0x77227c, 1)` | Unconditional jump to target address |
| 331 | `0x7722ac` | **COPY** | `(unique, 0x1000062f, 4)` | `(unique, 0x1000038e, 4)` | Direct copy/assignment of a value |
| 332 | `0x7722ac` | **COPY** | `(unique, 0x100007bf, 4)` | `(stack, 0xffffffffffffffbc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 333 | `0x7722b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 334 | `0x7722b1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 335 | `0x7722b1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000392, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 336 | `0x7722b4` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 337 | `0x7722b7` | **CBRANCH** | `` | `(ram, 0x7722e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 338 | `0x7722c3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 339 | `0x7722c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 340 | `0x7722c9` | **CALL** | `` | `(ram, 0x76eb84, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| 341 | `0x7722c9` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x7722c9` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100007f7, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x7722c9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100003a2, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x7722c9` | **COPY** | `(unique, 0x100003b2, 4)` | `(const, 0x87a540, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 345 | `0x7722ce` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 346 | `0x7722ce` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 347 | `0x7722d8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 348 | `0x7722d8` | **PTRSUB** | `(unique, 0x100003ba, 4)` | `(const, 0x0, 4), (const, 0xe40000, 4)` | Pointer subtraction or struct field offset access |
| 349 | `0x7722d8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000392, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 350 | `0x7722df` | **BRANCH** | `` | `(ram, 0x7724af, 1)` | Unconditional jump to target address |
| 351 | `0x7722df` | **COPY** | `(unique, 0x100005cb, 4)` | `(unique, 0x10000392, 4)` | Direct copy/assignment of a value |
| 352 | `0x7722df` | **COPY** | `(unique, 0x100006af, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Direct copy/assignment of a value |
| 353 | `0x7722df` | **COPY** | `(unique, 0x10000767, 4)` | `(stack, 0xffffffffffffffbc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 354 | `0x7722e7` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000038e, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 355 | `0x7722ed` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7706ad, 8), (register, 0x0, 4)` | Direct function call |
| 356 | `0x7722ed` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x7722ed` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100007f7, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x7722ed` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100003a2, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 359 | `0x7722f2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 360 | `0x7722f2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000392, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 361 | `0x7722f5` | **BRANCH** | `` | `(ram, 0x7724af, 1)` | Unconditional jump to target address |
| 362 | `0x7722f5` | **COPY** | `(unique, 0x100005cf, 4)` | `(unique, 0x10000392, 4)` | Direct copy/assignment of a value |
| 363 | `0x7722f5` | **COPY** | `(unique, 0x100006b3, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Direct copy/assignment of a value |
| 364 | `0x7722f5` | **COPY** | `(unique, 0x1000076b, 4)` | `(stack, 0xffffffffffffffbc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 365 | `0x7722fa` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 366 | `0x7722fb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000663, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 367 | `0x7722fe` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000392, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 368 | `0x772304` | **CALL** | `(unique, 0x10000837, 4)` | `(ram, 0x771a47, 8), (register, 0x0, 4), (stack, 0xfffffff...` | Direct function call |
| 369 | `0x772304` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x100007f3, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x772304` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100007f7, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x772304` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100003a2, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x772304` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000837, 4)` | Type cast without changing bit representation |
| | | | | | |
| 373 | `0x772309` | **BRANCH** | `` | `(ram, 0x772488, 1)` | Unconditional jump to target address |
| | | | | | |
| 374 | `0x772311` | **BRANCH** | `` | `(ram, 0x7722fb, 1)` | Unconditional jump to target address |
| 375 | `0x772311` | **COPY** | `(unique, 0x10000663, 4)` | `(unique, 0x1000038e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 376 | `0x772319` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 377 | `0x772319` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000038e, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 378 | `0x77231c` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 379 | `0x77231c` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (unique, 0x17200, 4)` | Integer addition |
| 380 | `0x77231c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 381 | `0x77231c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000392, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 382 | `0x77231f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 383 | `0x77231f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 384 | `0x77231f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000392, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 385 | `0x772322` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 386 | `0x772325` | **CBRANCH** | `` | `(ram, 0x772335, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 387 | `0x772327` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 388 | `0x772327` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000038e, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 389 | `0x77232a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 390 | `0x77232a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000392, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 391 | `0x77232d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 392 | `0x77232d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000038e, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 393 | `0x772330` | **BRANCH** | `` | `(ram, 0x7724af, 1)` | Unconditional jump to target address |
| 394 | `0x772330` | **COPY** | `(unique, 0x100005bf, 4)` | `(unique, 0x10000392, 4)` | Direct copy/assignment of a value |
| 395 | `0x772330` | **COPY** | `(unique, 0x100006a3, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 396 | `0x772335` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 397 | `0x772335` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 398 | `0x772335` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000038e, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 399 | `0x772338` | **CBRANCH** | `` | `(ram, 0x7724af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 400 | `0x772338` | **COPY** | `(unique, 0x100005c3, 4)` | `(unique, 0x10000392, 4)` | Direct copy/assignment of a value |
| 401 | `0x772338` | **COPY** | `(unique, 0x100006a7, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 402 | `0x77233e` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x87a4f0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 403 | `0x772343` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x7d9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 404 | `0x772348` | **BRANCH** | `` | `(ram, 0x77227c, 1)` | Unconditional jump to target address |
| 405 | `0x772348` | **COPY** | `(unique, 0x10000623, 4)` | `(unique, 0x10000392, 4)` | Direct copy/assignment of a value |
| 406 | `0x772348` | **COPY** | `(unique, 0x100006ef, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 407 | `0x77234f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x2c, 4)` | Direct function call |
| 408 | `0x77234f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x100007f3, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x77234f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100007f7, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x77234f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100003a2, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 411 | `0x772354` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 412 | `0x772357` | **CBRANCH** | `` | `(ram, 0x77236b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 413 | `0x772362` | **CALL** | `(unique, 0x10000833, 4)` | `(ram, 0x784a6d, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 414 | `0x772362` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x772362` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x772362` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000833, 4)` | Type cast without changing bit representation |
| | | | | | |
| 417 | `0x772369` | **BRANCH** | `` | `(ram, 0x77236d, 1)` | Unconditional jump to target address |
| | | | | | |
| 418 | `0x77236b` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 419 | `0x77236d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x77236d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x77236d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 422 | `0x772370` | **CALL** | `` | `(ram, 0x76fc31, 8), (register, 0x18, 4)` | Direct function call |
| 423 | `0x772370` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x772370` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 425 | `0x772375` | **BRANCH** | `` | `(ram, 0x7720bd, 1)` | Unconditional jump to target address |
| 426 | `0x772375` | **COPY** | `(unique, 0x1000061b, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 427 | `0x77237c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x2c, 4)` | Direct function call |
| 428 | `0x77237c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x100007f3, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x77237c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100007f7, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x77237c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100003a2, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 431 | `0x772381` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 432 | `0x772384` | **CBRANCH** | `` | `(ram, 0x7724a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 433 | `0x77238f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 434 | `0x77238f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x6, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 435 | `0x772396` | **CALL** | `(unique, 0x1000082f, 4)` | `(ram, 0x784a6d, 8), (const, 0x0, 4), (const, 0x0, 4), (un...` | Direct function call |
| 436 | `0x772396` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x772396` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x772396` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x772396` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000082f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 440 | `0x77239b` | **BRANCH** | `` | `(ram, 0x772488, 1)` | Unconditional jump to target address |
| | | | | | |
| 441 | `0x7723a2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x30, 4)` | Direct function call |
| 442 | `0x7723a2` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x100007f3, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x7723a2` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100007f7, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x7723a2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100003a2, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 445 | `0x7723a7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 446 | `0x7723aa` | **CBRANCH** | `` | `(ram, 0x7723bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 447 | `0x7723ac` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 448 | `0x7723b2` | **CALL** | `(unique, 0x1000082b, 4)` | `(ram, 0x78219e, 8), (unique, 0x6600, 4)` | Direct function call |
| 449 | `0x7723b2` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x7723b2` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x7723b2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x7723b2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000082b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 453 | `0x7723b9` | **BRANCH** | `` | `(ram, 0x7723bd, 1)` | Unconditional jump to target address |
| | | | | | |
| 454 | `0x7723bb` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 455 | `0x7723bd` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x7723bd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x7723bd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x7723bd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 459 | `0x7723c0` | **CALL** | `` | `(ram, 0x76fc31, 8), (register, 0x18, 4)` | Direct function call |
| 460 | `0x7723c0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x7723c0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x7723c0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 463 | `0x7723c5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 4)` | Store value to memory address |
| 464 | `0x7723c5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 465 | `0x7723cc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 466 | `0x7723cc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 467 | `0x7723d3` | **BRANCH** | `` | `(ram, 0x7724af, 1)` | Unconditional jump to target address |
| 468 | `0x7723d3` | **COPY** | `(unique, 0x100005bb, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 469 | `0x7723d3` | **COPY** | `(unique, 0x1000069f, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Direct copy/assignment of a value |
| 470 | `0x7723d3` | **COPY** | `(unique, 0x10000757, 4)` | `(stack, 0xffffffffffffffbc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 471 | `0x7723da` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x30, 4)` | Direct function call |
| 472 | `0x7723da` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x100007f3, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x7723da` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100007f7, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x7723da` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100003a2, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 475 | `0x7723df` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 476 | `0x7723e2` | **CBRANCH** | `` | `(ram, 0x7723f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 477 | `0x7723e4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 478 | `0x7723ea` | **CALL** | `(unique, 0x10000827, 4)` | `(ram, 0x78219e, 8), (unique, 0x6600, 4)` | Direct function call |
| 479 | `0x7723ea` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x7723ea` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x7723ea` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x7723ea` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000827, 4)` | Type cast without changing bit representation |
| | | | | | |
| 483 | `0x7723f1` | **BRANCH** | `` | `(ram, 0x7723f5, 1)` | Unconditional jump to target address |
| | | | | | |
| 484 | `0x7723f3` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 485 | `0x7723f5` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x7723f5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x7723f5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x7723f5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 489 | `0x7723f8` | **CALL** | `` | `(ram, 0x76fc31, 8), (register, 0x18, 4)` | Direct function call |
| 490 | `0x7723f8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x7723f8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x7723f8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 493 | `0x7723fd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 4)` | Store value to memory address |
| 494 | `0x7723fd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 495 | `0x772404` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 496 | `0x772404` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 497 | `0x772407` | **BRANCH** | `` | `(ram, 0x7724af, 1)` | Unconditional jump to target address |
| 498 | `0x772407` | **COPY** | `(unique, 0x100005b7, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 499 | `0x772407` | **COPY** | `(unique, 0x1000069b, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Direct copy/assignment of a value |
| 500 | `0x772407` | **COPY** | `(unique, 0x10000753, 4)` | `(stack, 0xffffffffffffffbc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 501 | `0x77240f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 502 | `0x77240f` | **INT_2COMP** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4)` | Two's complement negation (unary minus) |
| 503 | `0x77240f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 504 | `0x77240f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000392, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 505 | `0x772412` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 506 | `0x772415` | **BRANCH** | `` | `(ram, 0x7724af, 1)` | Unconditional jump to target address |
| 507 | `0x772415` | **COPY** | `(unique, 0x100005b3, 4)` | `(unique, 0x10000392, 4)` | Direct copy/assignment of a value |
| 508 | `0x772415` | **COPY** | `(unique, 0x10000697, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 509 | `0x77241d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 510 | `0x77241d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000392, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 511 | `0x772420` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 512 | `0x772420` | **INT2FLOAT** | `(unique, 0x100002de, 8)` | `(unique, 0x1000081b, 4)` | P-code operation |
| 513 | `0x772420` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000392, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 514 | `0x772420` | **CAST** | `(unique, 0x1000081b, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 515 | `0x772423` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x1000081f, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 516 | `0x772423` | **CAST** | `(unique, 0x1000081f, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 517 | `0x772425` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 518 | `0x772428` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x5, 4)` | Store value to memory address |
| 519 | `0x772428` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000392, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 520 | `0x77242f` | **CBRANCH** | `` | `(ram, 0x772463, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 521 | `0x772431` | **FLOAT_ADD** | `(unique, 0x1000029e, 8)` | `(unique, 0x100002de, 8), (const, 0x41f0000000000000, 8)` | Floating-point addition |
| | | | | | |
| 522 | `0x772437` | **BRANCH** | `` | `(ram, 0x772463, 1)` | Unconditional jump to target address |
| | | | | | |
| 523 | `0x77243c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 524 | `0x77243c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000392, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 525 | `0x77243f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 526 | `0x77243f` | **INT2FLOAT** | `(unique, 0x100002ce, 8)` | `(unique, 0x10000813, 4)` | P-code operation |
| 527 | `0x77243f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000392, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 528 | `0x77243f` | **CAST** | `(unique, 0x10000813, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 529 | `0x772442` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000817, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 530 | `0x772442` | **CAST** | `(unique, 0x10000817, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 531 | `0x772444` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 532 | `0x772447` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x5, 4)` | Store value to memory address |
| 533 | `0x772447` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000392, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 534 | `0x77244e` | **CBRANCH** | `` | `(ram, 0x772461, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 535 | `0x772450` | **FLOAT_ADD** | `(unique, 0x100002be, 8)` | `(unique, 0x100002ce, 8), (const, 0x41f0000000000000, 8)` | Floating-point addition |
| | | | | | |
| 536 | `0x772456` | **BRANCH** | `` | `(ram, 0x772461, 1)` | Unconditional jump to target address |
| | | | | | |
| 537 | `0x77245b` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x1000080f, 4)` | Load value from memory address |
| 538 | `0x77245b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000392, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 539 | `0x77245b` | **CAST** | `(unique, 0x1000080f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 540 | `0x77245e` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 541 | `0x772461` | **FLOAT_NEG** | `(unique, 0x100002ae, 8)` | `(unique, 0x100002b6, 8)` | Floating-point negation (unary minus) |
| 542 | `0x772461` | **MULTIEQUAL** | `(unique, 0x100002b6, 8)` | `(unique, 0xaa00, 8), (unique, 0x100002ce, 8), (unique, 0x...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 543 | `0x772463` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000823, 4), (unique, 0x10...` | Store value to memory address |
| 544 | `0x772463` | **MULTIEQUAL** | `(unique, 0x100002a6, 8)` | `(unique, 0x100002ae, 8), (unique, 0x100002de, 8), (unique...` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x772463` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 546 | `0x772463` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000392, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 547 | `0x772463` | **CAST** | `(unique, 0x10000823, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 548 | `0x772466` | **BRANCH** | `` | `(ram, 0x7724af, 1)` | Unconditional jump to target address |
| 549 | `0x772466` | **COPY** | `(unique, 0x100005ab, 4)` | `(unique, 0x10000392, 4)` | Direct copy/assignment of a value |
| 550 | `0x772466` | **COPY** | `(unique, 0x1000068f, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 551 | `0x77246a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x60, 4)` | Direct function call |
| 552 | `0x77246a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x100007f3, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x77246a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100007f7, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x77246a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100003a2, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 555 | `0x77246f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 556 | `0x772472` | **CBRANCH** | `` | `(ram, 0x7724a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 557 | `0x772474` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 558 | `0x772474` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 559 | `0x772477` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 560 | `0x77247a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 561 | `0x77247a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 562 | `0x77247d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 563 | `0x77247d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 564 | `0x772483` | **CALL** | `(unique, 0x1000080b, 4)` | `(ram, 0x7848de, 8), (unique, 0x6600, 4), (unique, 0x17200...` | Direct function call |
| 565 | `0x772483` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x772483` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x772483` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x772483` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000080b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 569 | `0x77248e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x30, 4)` | Direct function call |
| 570 | `0x77248e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x100007f3, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x77248e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100007f7, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x77248e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100003a2, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 573 | `0x772493` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 574 | `0x772496` | **CBRANCH** | `` | `(ram, 0x7724a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 575 | `0x772498` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 576 | `0x77249e` | **CALL** | `(unique, 0x10000807, 4)` | `(ram, 0x78219e, 8), (unique, 0x6600, 4)` | Direct function call |
| 577 | `0x77249e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x77249e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x77249e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x77249e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000807, 4)` | Type cast without changing bit representation |
| | | | | | |
| 581 | `0x7724a3` | **BRANCH** | `` | `(ram, 0x772488, 1)` | Unconditional jump to target address |
| | | | | | |
| 582 | `0x7724a5` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 583 | `0x7724a5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x7724a5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x7724a5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 586 | `0x7724a7` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4), (register, 0x0, ...` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x7724a7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 588 | `0x7724a7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 589 | `0x7724a7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 590 | `0x7724aa` | **CALL** | `` | `(ram, 0x76fc31, 8), (register, 0x18, 4)` | Direct function call |
| 591 | `0x7724aa` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x7724aa` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x7724aa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x7724aa` | **COPY** | `(unique, 0x100005a7, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 595 | `0x7724aa` | **COPY** | `(unique, 0x1000068b, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Direct copy/assignment of a value |
| 596 | `0x7724aa` | **COPY** | `(unique, 0x10000743, 4)` | `(stack, 0xffffffffffffffbc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 597 | `0x7724af` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100005a3, 4), (unique, 0x100005a7, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 598 | `0x7724af` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x100007f3, 4), (unique, 0x1000068b, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 599 | `0x7724af` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100007f7, 4), (unique, 0x10000743, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x7724af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100003a2, 4), (stack, 0xfffffffffffffff8, 4), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 601 | `0x7724b4` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 602 | `0x7724b7` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 603 | `0x7724b7` | **CBRANCH** | `` | `(ram, 0x7724d3, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 604 | `0x7724b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 605 | `0x7724b9` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x7724b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x7724b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x7724b9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 609 | `0x7724b9` | **PTRSUB** | `(unique, 0x1000057e, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| 610 | `0x7724b9` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000057e, 4), (stack, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 611 | `0x7724bd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 612 | `0x7724bf` | **CBRANCH** | `` | `(ram, 0x7724c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 613 | `0x7724c1` | **LOAD** | `(unique, 0x1000084f, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 614 | `0x7724c1` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000084f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 615 | `0x7724c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 616 | `0x7724c5` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 617 | `0x7724c5` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x7724c5` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x7724c5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 620 | `0x7724c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x7724c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x7724c7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 623 | `0x7724ca` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 624 | `0x7724cb` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 625 | `0x7724d1` | **CBRANCH** | `` | `(ram, 0x7724b9, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 626 | `0x7724d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 627 | `0x7724d3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 628 | `0x7724d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 629 | `0x7724d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x7724d3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x7724d3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 632 | `0x7724d6` | **CBRANCH** | `` | `(ram, 0x7724e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 633 | `0x7724d8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 634 | `0x7724da` | **CBRANCH** | `` | `(ram, 0x77252c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 635 | `0x7724dc` | **LOAD** | `(unique, 0x10000853, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 636 | `0x7724dc` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000853, 4)` | Type cast without changing bit representation |
| | | | | | |
| 637 | `0x7724e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 638 | `0x7724e2` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 639 | `0x7724e2` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x7724e2` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x7724e2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 642 | `0x7724e4` | **BRANCH** | `` | `(ram, 0x77252c, 1)` | Unconditional jump to target address |
| | | | | | |
| 643 | `0x7724e8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x14, 4)` | Direct function call |
| 644 | `0x7724e8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x7724e8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x7724e8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 647 | `0x7724ed` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 648 | `0x7724f0` | **CBRANCH** | `` | `(ram, 0x772504, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 649 | `0x7724f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 650 | `0x7724f7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 651 | `0x7724fd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x781fab, 8), (register, 0x18, 4), (unique, 0x17200...` | Direct function call |
| 652 | `0x7724fd` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x7724fd` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x7724fd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x7724fd` | **COPY** | `(unique, 0x100003aa, 4)` | `(const, 0x877aa8, 4)` | Direct copy/assignment of a value |

---

[Next part →](pcode_2.md)