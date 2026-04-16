_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_007994a6`

> **Function:** `FUN_007994a6` | **Entry:** `0x7994a6` | **Total ops:** 625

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
| `FUN_00783021` | `0x783021` | — | [method.md](../FUN_00783021_0x783021/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_007994a6` | `0x7994a6` | — | [method.md](../FUN_007994a6_0x7994a6/method.md) | No |
| `FUN_0079279c` | `0x79279c` | — | [method.md](../FUN_0079279c_0x79279c/method.md) | No |
| `FUN_0079270f` | `0x79270f` | — | [method.md](../FUN_0079270f_0x79270f/method.md) | No |
| `FUN_00793067` | `0x793067` | — | [method.md](../FUN_00793067_0x793067/method.md) | No |
| `FUN_00794287` | `0x794287` | — | [method.md](../FUN_00794287_0x794287/method.md) | No |
| `FUN_007925f1` | `0x7925f1` | — | [method.md](../FUN_007925f1_0x7925f1/method.md) | No |
| `FUN_00793eb2` | `0x793eb2` | — | [method.md](../FUN_00793eb2_0x793eb2/method.md) | No |
| `FUN_007941e0` | `0x7941e0` | — | [method.md](../FUN_007941e0_0x7941e0/method.md) | No |
| `FUN_00792897` | `0x792897` | — | [method.md](../FUN_00792897_0x792897/method.md) | No |
| `FUN_00796f1a` | `0x796f1a` | — | [method.md](../FUN_00796f1a_0x796f1a/method.md) | No |
| `FUN_007931f4` | `0x7931f4` | — | [method.md](../FUN_007931f4_0x7931f4/method.md) | No |
| `FUN_007930de` | `0x7930de` | — | [method.md](../FUN_007930de_0x7930de/method.md) | No |
| `FUN_00798d2f` | `0x798d2f` | — | [method.md](../FUN_00798d2f_0x798d2f/method.md) | No |
| `FUN_007921dc` | `0x7921dc` | — | [method.md](../FUN_007921dc_0x7921dc/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| void * | void | — |
| undefined4 | undefined4 | — |
| char * | char | — |
| undefined8 | undefined8 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7994a6` | **COPY** | `(unique, 0x10000404, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7994b3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x7994b8` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x7994bb` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x7994be` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x7994c1` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x7994c4` | **CBRANCH** | `` | `(ram, 0x7994cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x7994c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x7994c6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer inequality comparison (!=) |
| 9 | `0x7994c6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x7994ca` | **CBRANCH** | `` | `(ram, 0x7994d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x7994cf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x7994d1` | **CBRANCH** | `` | `(ram, 0x7994e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x7994d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x7994d3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer inequality comparison (!=) |
| 15 | `0x7994d3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x7994d7` | **CBRANCH** | `` | `(ram, 0x7994e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 17 | `0x7994d7` | **COPY** | `(unique, 0x1000045c, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x7994e0` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x7994e3` | **MULTIEQUAL** | `(unique, 0x17200, 4)` | `(stack, 0x8, 4), (unique, 0x1000045c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x7994e6` | **BRANCH** | `` | `(ram, 0x7994f7, 1)` | Unconditional jump to target address |
| | | | | | |
| 21 | `0x7994e8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x7994ea` | **CBRANCH** | `` | `(ram, 0x7994f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x7994f1` | **INT_ADD** | `(unique, 0x1000046c, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 24 | `0x7994f1` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000046c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x7994f7` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x7994fa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x50, 4)` | Direct function call |
| 27 | `0x7994fa` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x7994fa` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x7994fa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x7994fa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x7994ff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x799505` | **CBRANCH** | `` | `(ram, 0x79951e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x799515` | **CALL** | `(unique, 0x10000470, 4)` | `(ram, 0x783021, 8), (const, 0x0, 4), (stack, 0x4, 4), (co...` | Direct function call |
| 34 | `0x799515` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x799515` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x799515` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x799515` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x799515` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000470, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x79951c` | **BRANCH** | `` | `(ram, 0x799520, 1)` | Unconditional jump to target address |
| | | | | | |
| 40 | `0x79951e` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x799520` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 42 | `0x799520` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x799520` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x799520` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x799520` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x799520` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x799522` | **CBRANCH** | `` | `(ram, 0x79952b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x79952b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000404, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 49 | `0x79952d` | **CBRANCH** | `` | `(ram, 0x799541, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x79952f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000404, 4)` | Load value from memory address |
| | | | | | |
| 51 | `0x799533` | **INT_ADD** | `(unique, 0x10000474, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 52 | `0x799533` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x799533` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 54 | `0x799533` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x799533` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x799533` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x799533` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x799533` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000474, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x799536` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 60 | `0x799538` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 61 | `0x799538` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x79953b` | **CBRANCH** | `` | `(ram, 0x7998e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x799541` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer equality comparison (==) |
| 64 | `0x799541` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x799541` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x799541` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x799541` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 68 | `0x799546` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x15, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x799547` | **CBRANCH** | `` | `(ram, 0x799581, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x799549` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1d, 4)` | Integer equality comparison (==) |
| | | | | | |
| 71 | `0x79954c` | **CBRANCH** | `` | `(ram, 0x799581, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x79954e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1e, 4)` | Integer equality comparison (==) |
| | | | | | |
| 73 | `0x799551` | **CBRANCH** | `` | `(ram, 0x799581, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x799553` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1f, 4)` | Integer equality comparison (==) |
| | | | | | |
| 75 | `0x799556` | **CBRANCH** | `` | `(ram, 0x799581, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x799558` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer equality comparison (==) |
| | | | | | |
| 77 | `0x79955b` | **CBRANCH** | `` | `(ram, 0x799581, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x79955d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x21, 4)` | Integer equality comparison (==) |
| | | | | | |
| 79 | `0x799560` | **CBRANCH** | `` | `(ram, 0x799581, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x799562` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x22, 4)` | Integer equality comparison (==) |
| | | | | | |
| 81 | `0x799565` | **CBRANCH** | `` | `(ram, 0x799581, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x799567` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 83 | `0x79956b` | **CBRANCH** | `` | `(ram, 0x7995df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x799570` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 85 | `0x799572` | **INT_ADD** | `(unique, 0x10000488, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 86 | `0x799572` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x799572` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 88 | `0x799572` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x799572` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x799572` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x799572` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x799572` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000488, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x799575` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 94 | `0x799577` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 95 | `0x799577` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 96 | `0x79957a` | **CBRANCH** | `` | `(ram, 0x7995df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x799583` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer equality comparison (==) |
| | | | | | |
| 98 | `0x799586` | **CBRANCH** | `` | `(ram, 0x7995b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x799588` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1d, 4)` | Integer equality comparison (==) |
| | | | | | |
| 100 | `0x799589` | **CBRANCH** | `` | `(ram, 0x7995b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x79958b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1e, 4)` | Integer equality comparison (==) |
| | | | | | |
| 102 | `0x79958c` | **CBRANCH** | `` | `(ram, 0x7995b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x79958e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1f, 4)` | Integer equality comparison (==) |
| | | | | | |
| 104 | `0x79958f` | **CBRANCH** | `` | `(ram, 0x7995ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x799591` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer equality comparison (==) |
| | | | | | |
| 106 | `0x799592` | **CBRANCH** | `` | `(ram, 0x7995a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x799594` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x21, 4)` | Integer equality comparison (==) |
| | | | | | |
| 108 | `0x799595` | **CBRANCH** | `` | `(ram, 0x7995a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x799597` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x22, 4)` | Integer equality comparison (==) |
| | | | | | |
| 110 | `0x799598` | **CBRANCH** | `` | `(ram, 0x7995bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 111 | `0x799598` | **COPY** | `(unique, 0x1000042c, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x79959c` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x79959d` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x79959f` | **BRANCH** | `` | `(ram, 0x7995bc, 1)` | Unconditional jump to target address |
| 115 | `0x79959f` | **COPY** | `(unique, 0x10000410, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| 116 | `0x79959f` | **COPY** | `(unique, 0x10000440, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x7995a3` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x7995a4` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x7995a6` | **BRANCH** | `` | `(ram, 0x7995bc, 1)` | Unconditional jump to target address |
| 120 | `0x7995a6` | **COPY** | `(unique, 0x10000414, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| 121 | `0x7995a6` | **COPY** | `(unique, 0x10000444, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 122 | `0x7995a8` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x7995aa` | **BRANCH** | `` | `(ram, 0x7995ba, 1)` | Unconditional jump to target address |
| 124 | `0x7995aa` | **COPY** | `(unique, 0x10000418, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| 125 | `0x7995aa` | **COPY** | `(unique, 0x10000448, 4)` | `(unique, 0x87300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x7995ac` | **PTRSUB** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4), (const, 0xa, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 127 | `0x7995ae` | **BRANCH** | `` | `(ram, 0x7995ba, 1)` | Unconditional jump to target address |
| 128 | `0x7995ae` | **COPY** | `(unique, 0x1000041c, 4)` | `(unique, 0x10000484, 4)` | Direct copy/assignment of a value |
| 129 | `0x7995ae` | **COPY** | `(unique, 0x1000044c, 4)` | `(unique, 0x87300, 4)` | Direct copy/assignment of a value |
| 130 | `0x7995ae` | **CAST** | `(unique, 0x10000484, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x7995b0` | **PTRSUB** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4), (const, 0x9, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 132 | `0x7995b2` | **BRANCH** | `` | `(ram, 0x7995ba, 1)` | Unconditional jump to target address |
| 133 | `0x7995b2` | **COPY** | `(unique, 0x10000420, 4)` | `(unique, 0x10000480, 4)` | Direct copy/assignment of a value |
| 134 | `0x7995b2` | **COPY** | `(unique, 0x10000450, 4)` | `(unique, 0x87300, 4)` | Direct copy/assignment of a value |
| 135 | `0x7995b2` | **CAST** | `(unique, 0x10000480, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x7995b4` | **PTRSUB** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 137 | `0x7995b6` | **BRANCH** | `` | `(ram, 0x7995ba, 1)` | Unconditional jump to target address |
| 138 | `0x7995b6` | **COPY** | `(unique, 0x10000424, 4)` | `(unique, 0x1000047c, 4)` | Direct copy/assignment of a value |
| 139 | `0x7995b6` | **COPY** | `(unique, 0x10000454, 4)` | `(unique, 0x87300, 4)` | Direct copy/assignment of a value |
| 140 | `0x7995b6` | **CAST** | `(unique, 0x1000047c, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x7995b8` | **PTRSUB** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4), (const, 0x7, 4)` | Pointer subtraction or struct field offset access |
| 142 | `0x7995b8` | **COPY** | `(unique, 0x10000428, 4)` | `(unique, 0x10000478, 4)` | Direct copy/assignment of a value |
| 143 | `0x7995b8` | **COPY** | `(unique, 0x10000458, 4)` | `(unique, 0x87300, 4)` | Direct copy/assignment of a value |
| 144 | `0x7995b8` | **CAST** | `(unique, 0x10000478, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x7995c2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000410, 4), (unique, 0x10000414, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x7995c2` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000440, 4), (unique, 0x10000444, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 147 | `0x7995cc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7994a6, 8), (register, 0x0, 4), (unique, 0x100004...` | Direct function call |
| 148 | `0x7995cc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6ca, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x7995cc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6ca, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x7995cc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6ca, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x7995cc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6ca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 152 | `0x7995d1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 153 | `0x7995d3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 154 | `0x7995d3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 155 | `0x7995d6` | **CBRANCH** | `` | `(ram, 0x7998e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 156 | `0x7995dc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1c, 4)` | Store value to memory address |
| 157 | `0x7995dc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 158 | `0x7995df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 159 | `0x7995df` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x7995df` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x7995df` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x7995df` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x7995df` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x7995df` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 165 | `0x7995e2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 166 | `0x7995e4` | **CBRANCH** | `` | `(ram, 0x7995f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 167 | `0x7995e6` | **INT_ADD** | `(unique, 0x1000048c, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 168 | `0x7995e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 169 | `0x7995e6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000048c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x7995ef` | **BRANCH** | `` | `(ram, 0x7995f4, 1)` | Unconditional jump to target address |
| 171 | `0x7995ef` | **COPY** | `(unique, 0x10000464, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 172 | `0x7995f4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 173 | `0x7995f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x7995f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000464, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 175 | `0x7995f6` | **CBRANCH** | `` | `(ram, 0x799640, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 176 | `0x7995f8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 177 | `0x7995fb` | **CBRANCH** | `` | `(ram, 0x799640, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 178 | `0x7995fd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x14, 4)` | Integer equality comparison (==) |
| | | | | | |
| 179 | `0x799600` | **CBRANCH** | `` | `(ram, 0x799640, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x799602` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x15, 4)` | Integer equality comparison (==) |
| | | | | | |
| 181 | `0x799605` | **CBRANCH** | `` | `(ram, 0x799640, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x799607` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x10, 4)` | Integer equality comparison (==) |
| | | | | | |
| 183 | `0x79960a` | **CBRANCH** | `` | `(ram, 0x799640, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 184 | `0x79960c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x11, 4)` | Integer equality comparison (==) |
| | | | | | |
| 185 | `0x79960f` | **CBRANCH** | `` | `(ram, 0x799640, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 186 | `0x799611` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 187 | `0x799613` | **CBRANCH** | `` | `(ram, 0x79962b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 188 | `0x799618` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 189 | `0x799618` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 190 | `0x799618` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 191 | `0x79961c` | **CBRANCH** | `` | `(ram, 0x79962b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 192 | `0x799622` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x79279c, 8), (stack, 0xfffffffffffffff8, 4)` | Direct function call |
| 193 | `0x799622` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x799622` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x799622` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x799622` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 197 | `0x799627` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 198 | `0x799629` | **CBRANCH** | `` | `(ram, 0x799640, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 199 | `0x79962b` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x87f4c8, 4)` | Direct copy/assignment of a value |
| 200 | `0x79962b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x79962b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x79962b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x79962b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 204 | `0x799630` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0xbce, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 205 | `0x79963b` | **BRANCH** | `` | `(ram, 0x7998dd, 1)` | Unconditional jump to target address |
| | | | | | |
| 206 | `0x799640` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 207 | `0x799640` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x799640` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x799640` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x799640` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 211 | `0x799643` | **CBRANCH** | `` | `(ram, 0x799654, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 212 | `0x799645` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 213 | `0x799648` | **CBRANCH** | `` | `(ram, 0x799654, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 214 | `0x79964a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x14, 4)` | Integer equality comparison (==) |
| | | | | | |
| 215 | `0x79964d` | **CBRANCH** | `` | `(ram, 0x799654, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 216 | `0x79964f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x15, 4)` | Integer equality comparison (==) |
| | | | | | |
| 217 | `0x799652` | **CBRANCH** | `` | `(ram, 0x7996a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 218 | `0x79965c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x79270f, 8), (stack, 0xfffffffffffffff8, 4)` | Direct function call |
| 219 | `0x79965c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x79965c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x79965c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x79965c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 223 | `0x799661` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 224 | `0x799663` | **CBRANCH** | `` | `(ram, 0x7998cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 225 | `0x799669` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 226 | `0x799669` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 227 | `0x79966e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x793067, 8), (unique, 0x17200, 4)` | Direct function call |
| 228 | `0x79966e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x79966e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x79966e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x79966e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 232 | `0x799673` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 233 | `0x799675` | **CBRANCH** | `` | `(ram, 0x7998cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 234 | `0x79967b` | **INT_ADD** | `(unique, 0x10000490, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 235 | `0x79967b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 236 | `0x79967b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000490, 4)` | Type cast without changing bit representation |
| | | | | | |
| 237 | `0x79967e` | **INT_ADD** | `(unique, 0x10000494, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 238 | `0x79967e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 239 | `0x79967e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000494, 4)` | Type cast without changing bit representation |
| | | | | | |
| 240 | `0x799681` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 241 | `0x799684` | **CBRANCH** | `` | `(ram, 0x79968b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 242 | `0x799686` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 243 | `0x799689` | **CBRANCH** | `` | `(ram, 0x7996ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 244 | `0x799690` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x79279c, 8), (stack, 0xfffffffffffffff8, 4)` | Direct function call |
| 245 | `0x799690` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x799690` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x799690` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x799690` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 249 | `0x799695` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 250 | `0x799697` | **CBRANCH** | `` | `(ram, 0x7996ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 251 | `0x799699` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x87f494, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 252 | `0x79969e` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0xbf9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 253 | `0x7996a3` | **BRANCH** | `` | `(ram, 0x7998d9, 1)` | Unconditional jump to target address |
| | | | | | |
| 254 | `0x7996ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 255 | `0x7996ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x7996ab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x7996ab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x7996ab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x7996ab` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 260 | `0x7996ab` | **COPY** | `(unique, 0x1000040c, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 261 | `0x7996ae` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 262 | `0x7996b0` | **CBRANCH** | `` | `(ram, 0x7996bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 263 | `0x7996b2` | **INT_ADD** | `(unique, 0x10000498, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 264 | `0x7996b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 265 | `0x7996b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000498, 4)` | Type cast without changing bit representation |
| | | | | | |
| 266 | `0x7996b8` | **COPY** | `(unique, 0x10000460, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 267 | `0x7996bb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x14, 4)` | Integer inequality comparison (!=) |
| 268 | `0x7996bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x7996bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x10000460, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 270 | `0x7996be` | **CBRANCH** | `` | `(ram, 0x7997cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 271 | `0x7996c4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x15, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 272 | `0x7996c7` | **CBRANCH** | `` | `(ram, 0x7997cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 273 | `0x7996cd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 274 | `0x7996cf` | **CBRANCH** | `` | `(ram, 0x7997b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 275 | `0x7996d5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 276 | `0x7996d8` | **CBRANCH** | `` | `(ram, 0x7997b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 277 | `0x7996de` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 278 | `0x7996e1` | **CBRANCH** | `` | `(ram, 0x7997b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 279 | `0x7996e7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 280 | `0x7996ea` | **CBRANCH** | `` | `(ram, 0x7997b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 281 | `0x7996f0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 282 | `0x7996f3` | **CBRANCH** | `` | `(ram, 0x79978d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 283 | `0x7996f9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 284 | `0x7996fc` | **CBRANCH** | `` | `(ram, 0x79978d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 285 | `0x799702` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| | | | | | |
| 286 | `0x799705` | **CBRANCH** | `` | `(ram, 0x79978d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 287 | `0x79970b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0xc, 4)` | Integer equality comparison (==) |
| | | | | | |
| 288 | `0x79970e` | **CBRANCH** | `` | `(ram, 0x799756, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 289 | `0x799710` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0xd, 4)` | Integer equality comparison (==) |
| | | | | | |
| 290 | `0x799713` | **CBRANCH** | `` | `(ram, 0x799756, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 291 | `0x799715` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0xe, 4)` | Integer equality comparison (==) |
| | | | | | |
| 292 | `0x799718` | **CBRANCH** | `` | `(ram, 0x799756, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 293 | `0x79971a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0xf, 4)` | Integer equality comparison (==) |
| | | | | | |
| 294 | `0x79971d` | **CBRANCH** | `` | `(ram, 0x799756, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 295 | `0x79971f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x10, 4)` | Integer equality comparison (==) |
| | | | | | |
| 296 | `0x799722` | **CBRANCH** | `` | `(ram, 0x799756, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 297 | `0x799724` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x11, 4)` | Integer equality comparison (==) |
| | | | | | |
| 298 | `0x799727` | **CBRANCH** | `` | `(ram, 0x799756, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 299 | `0x799729` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x12, 4)` | Integer equality comparison (==) |
| | | | | | |
| 300 | `0x79972c` | **CBRANCH** | `` | `(ram, 0x799756, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 301 | `0x79972e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x13, 4)` | Integer equality comparison (==) |
| | | | | | |
| 302 | `0x799731` | **CBRANCH** | `` | `(ram, 0x799756, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 303 | `0x799733` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 304 | `0x799737` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 305 | `0x79973b` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 306 | `0x799747` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x794287, 8), (stack, 0xfffffffffffffff8, 4), (stac...` | Direct function call |
| 307 | `0x799747` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x799747` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x799747` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x799747` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 311 | `0x79974c` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 312 | `0x79974e` | **CBRANCH** | `` | `(ram, 0x799811, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 313 | `0x799756` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 314 | `0x79975a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 315 | `0x79975e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 316 | `0x79976a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x794287, 8), (stack, 0xfffffffffffffff8, 4), (stac...` | Direct function call |
| 317 | `0x79976a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x79976a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x79976a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x79976a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 321 | `0x79976f` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 322 | `0x799771` | **CBRANCH** | `` | `(ram, 0x799782, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 323 | `0x799773` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x87f484, 4)` | Direct copy/assignment of a value |
| 324 | `0x799773` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x799773` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x799773` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x799773` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 328 | `0x799778` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0xbcc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 329 | `0x79977d` | **BRANCH** | `` | `(ram, 0x7998d9, 1)` | Unconditional jump to target address |
| | | | | | |
| 330 | `0x799782` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 331 | `0x799784` | **INT_ADD** | `(unique, 0x100004a4, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 332 | `0x799784` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 333 | `0x799784` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 334 | `0x799788` | **BRANCH** | `` | `(ram, 0x799811, 1)` | Unconditional jump to target address |
| | | | | | |
| 335 | `0x79978d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 336 | `0x799791` | **CBRANCH** | `` | `(ram, 0x7997a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 337 | `0x799796` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff8, 4)` | Load value from memory address |
| | | | | | |
| 338 | `0x799798` | **INT_ADD** | `(unique, 0x100004a0, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 339 | `0x799798` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 340 | `0x799798` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 341 | `0x799798` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x799798` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x799798` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x799798` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x799798` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 346 | `0x79979b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 347 | `0x79979d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 348 | `0x79979d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 349 | `0x7997a0` | **CBRANCH** | `` | `(ram, 0x7998e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 350 | `0x7997a6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x7997a6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x7997a6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x7997a6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 354 | `0x7997a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 355 | `0x7997a8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 356 | `0x7997ad` | **CALL** | `` | `(ram, 0x7925f1, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| 357 | `0x7997ad` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x7997ad` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x7997ad` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x7997ad` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 361 | `0x7997b2` | **BRANCH** | `` | `(ram, 0x799811, 1)` | Unconditional jump to target address |
| | | | | | |
| 362 | `0x7997b4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 363 | `0x7997b8` | **CBRANCH** | `` | `(ram, 0x799811, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 364 | `0x7997bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff8, 4)` | Load value from memory address |
| | | | | | |
| 365 | `0x7997bf` | **INT_ADD** | `(unique, 0x1000049c, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 366 | `0x7997bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 367 | `0x7997bf` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 368 | `0x7997bf` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x7997bf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x7997bf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x7997bf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x7997bf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000049c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 373 | `0x7997c2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 374 | `0x7997c4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 375 | `0x7997c4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 376 | `0x7997c7` | **CBRANCH** | `` | `(ram, 0x7998e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 377 | `0x7997da` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x793eb2, 8), (stack, 0xfffffffffffffff8, 4), (stac...` | Direct function call |
| 378 | `0x7997da` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x7997da` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x7997da` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x7997da` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 382 | `0x7997df` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 383 | `0x7997e1` | **CBRANCH** | `` | `(ram, 0x7997f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 384 | `0x7997ee` | **CALL** | `` | `(ram, 0x7941e0, 8), (stack, 0x8, 4), (const, 0x0, 4), (un...` | Direct function call |
| 385 | `0x7997ee` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x7997ee` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x7997ee` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x7997ee` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 389 | `0x7997f3` | **BRANCH** | `` | `(ram, 0x7998e5, 1)` | Unconditional jump to target address |
| | | | | | |
| 390 | `0x7997f8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000040c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 391 | `0x7997fa` | **CBRANCH** | `` | `(ram, 0x79980e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 392 | `0x7997fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000040c, 4)` | Load value from memory address |
| | | | | | |
| 393 | `0x799800` | **INT_ADD** | `(unique, 0x100004a8, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 394 | `0x799800` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 395 | `0x799800` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 396 | `0x799800` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x799800` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x799800` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x799800` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x799800` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 401 | `0x799803` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 402 | `0x799805` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 403 | `0x799805` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 404 | `0x799808` | **CBRANCH** | `` | `(ram, 0x7998e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 405 | `0x79980e` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000040c, 4)` | Direct copy/assignment of a value |
| 406 | `0x79980e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x79980e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x79980e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 409 | `0x799811` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 410 | `0x799811` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x799811` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x799811` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x799811` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x799811` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 415 | `0x799814` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 416 | `0x799816` | **CBRANCH** | `` | `(ram, 0x799856, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 417 | `0x79981b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xffffffffffffffe...` | Integer inequality comparison (!=) |
| | | | | | |
| 418 | `0x79981e` | **CBRANCH** | `` | `(ram, 0x799856, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 419 | `0x799826` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x792897, 8), (stack, 0xfffffffffffffff8, 4), (stac...` | Direct function call |
| 420 | `0x799826` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x799826` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x799826` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x799826` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x799826` | **SUBPIECE** | `(register, 0x0, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 425 | `0x799826` | **SUBPIECE** | `(register, 0x8, 4)` | `(unique, 0x100003f4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 426 | `0x799826` | **INT_RIGHT** | `(unique, 0x100003f4, 8)` | `(unique, 0x100004ac, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 427 | `0x799826` | **CAST** | `(unique, 0x100004ac, 8)` | `(VARIABLE, 0x0, 8)` | Type cast without changing bit representation |
| | | | | | |
| 428 | `0x79982b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 429 | `0x79982d` | **CBRANCH** | `` | `(ram, 0x799856, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 430 | `0x799837` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x796f1a, 8), (stack, 0xffffffffffffffec, 4), (regi...` | Direct function call |
| 431 | `0x799837` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x799837` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x799837` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x799837` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 435 | `0x79983e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 436 | `0x799840` | **CBRANCH** | `` | `(ram, 0x7998e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 437 | `0x799846` | **LOAD** | `(unique, 0x100004b4, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 438 | `0x799846` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 439 | `0x799846` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100004b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 440 | `0x799849` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 441 | `0x79984b` | **CBRANCH** | `` | `(ram, 0x799853, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 442 | `0x79984d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100004b8, 4)` | Load value from memory address |
| 443 | `0x79984d` | **CAST** | `(unique, 0x100004b8, 4)` | `(unique, 0x100004b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 444 | `0x799851` | **LOAD** | `(unique, 0x100004bc, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 445 | `0x799851` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 446 | `0x799851` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x799851` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x799851` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x799851` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x799851` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100004bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 451 | `0x799853` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 452 | `0x799853` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x799853` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x799853` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x799853` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x799853` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 457 | `0x799856` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 458 | `0x799856` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x799856` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x799856` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x799856` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x799856` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 463 | `0x799859` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 464 | `0x79985b` | **CBRANCH** | `` | `(ram, 0x799897, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 465 | `0x799860` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | Integer inequality comparison (!=) |
| | | | | | |
| 466 | `0x799863` | **CBRANCH** | `` | `(ram, 0x799897, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 467 | `0x79986b` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x792897, 8), (stack, 0xfffffffffffffff4, 4), (stac...` | Direct function call |
| 468 | `0x79986b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x79986b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x79986b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x79986b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x79986b` | **SUBPIECE** | `(register, 0x0, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 473 | `0x79986b` | **SUBPIECE** | `(register, 0x8, 4)` | `(unique, 0x100003fc, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 474 | `0x79986b` | **INT_RIGHT** | `(unique, 0x100003fc, 8)` | `(unique, 0x100004c0, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 475 | `0x79986b` | **CAST** | `(unique, 0x100004c0, 8)` | `(VARIABLE, 0x0, 8)` | Type cast without changing bit representation |
| | | | | | |
| 476 | `0x799870` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 477 | `0x799872` | **CBRANCH** | `` | `(ram, 0x799897, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 478 | `0x79987c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x796f1a, 8), (stack, 0xfffffffffffffff0, 4), (regi...` | Direct function call |
| 479 | `0x79987c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x79987c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x79987c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x79987c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 483 | `0x799883` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 484 | `0x799885` | **CBRANCH** | `` | `(ram, 0x7998e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 485 | `0x799887` | **LOAD** | `(unique, 0x100004c8, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 486 | `0x799887` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 487 | `0x799887` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100004c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 488 | `0x79988a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 489 | `0x79988c` | **CBRANCH** | `` | `(ram, 0x799894, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 490 | `0x79988e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100004cc, 4)` | Load value from memory address |
| 491 | `0x79988e` | **CAST** | `(unique, 0x100004cc, 4)` | `(unique, 0x100004c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 492 | `0x799892` | **LOAD** | `(unique, 0x100004d0, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 493 | `0x799892` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 494 | `0x799892` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x50d, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x799892` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x50d, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x799892` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x50d, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x799892` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x50d, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x799892` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100004d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 499 | `0x799894` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 500 | `0x799894` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x799894` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x799894` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x799894` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x799894` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 505 | `0x799897` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 506 | `0x799897` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 507 | `0x799897` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x799897` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x799897` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x799897` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x799897` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 512 | `0x79989b` | **CBRANCH** | `` | `(ram, 0x7998a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 513 | `0x79989d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 514 | `0x79989d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 515 | `0x7998a4` | **CALL** | `` | `(ram, 0x7931f4, 8), (register, 0x18, 4)` | Direct function call |
| 516 | `0x7998a4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x7998a4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x7998a4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x7998a4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 520 | `0x7998ac` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7930de, 8), (register, 0x18, 4)` | Direct function call |
| 521 | `0x7998ac` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x7998ac` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x7998ac` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x7998ac` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 525 | `0x7998b1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 526 | `0x7998b3` | **CBRANCH** | `` | `(ram, 0x7998ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 527 | `0x7998b3` | **COPY** | `(unique, 0x10000434, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 528 | `0x7998b8` | **CALL** | `(unique, 0x100004d4, 4)` | `(ram, 0x798d2f, 8), (register, 0x18, 4)` | Direct function call |
| 529 | `0x7998b8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x7998b8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x7998b8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x7998b8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x7998b8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 534 | `0x7998bf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 535 | `0x7998c1` | **CBRANCH** | `` | `(ram, 0x7998ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 536 | `0x7998c1` | **COPY** | `(unique, 0x10000438, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 537 | `0x7998c3` | **LOAD** | `(unique, 0x100004d8, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 538 | `0x7998c3` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100004d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 539 | `0x7998c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 540 | `0x7998c9` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 541 | `0x7998c9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x7998c9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x7998c9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x7998c9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 545 | `0x7998cd` | **BRANCH** | `` | `(ram, 0x7998ef, 1)` | Unconditional jump to target address |
| 546 | `0x7998cd` | **COPY** | `(unique, 0x1000043c, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 547 | `0x7998cf` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x87f464, 4)` | Direct copy/assignment of a value |
| 548 | `0x7998cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x7998cf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x7998cf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x7998cf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 552 | `0x7998d4` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0xbd1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 553 | `0x7998dd` | **CALL** | `` | `(ram, 0x7921dc, 8), (register, 0x4, 4), (stack, 0x8, 4), ...` | Direct function call |
| 554 | `0x7998dd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x7998dd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x7998dd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x7998dd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 558 | `0x7998dd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x7998dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x7998dd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x7998dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x7998dd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x7998dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 564 | `0x7998e5` | **LOAD** | `(unique, 0x100004dc, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 565 | `0x7998e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 566 | `0x7998e5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x7998e5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x7998e5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x7998e5` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100004dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 570 | `0x7998eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 571 | `0x7998eb` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 572 | `0x7998eb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x7998eb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x7998eb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x7998eb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 576 | `0x7998ed` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 577 | `0x7998ed` | **COPY** | `(unique, 0x10000430, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 578 | `0x7998ef` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000430, 4), (unique, 0x10000434, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x7998ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x7998ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x7998ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x7998ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x7998ef` | **COPY** | `(unique, 0x10000408, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 584 | `0x7998f2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xfffffffffffffff...` | Integer inequality comparison (!=) |
| | | | | | |
| 585 | `0x7998f5` | **CBRANCH** | `` | `(ram, 0x799908, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 586 | `0x7998f7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xfffffffffffffff...` | Integer inequality comparison (!=) |
| | | | | | |
| 587 | `0x7998fa` | **CBRANCH** | `` | `(ram, 0x799908, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 588 | `0x7998fc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 589 | `0x7998fe` | **CBRANCH** | `` | `(ram, 0x799908, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 590 | `0x799900` | **LOAD** | `(unique, 0x100004e0, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffec, 4)` | Load value from memory address |
| 591 | `0x799900` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100004e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 592 | `0x799906` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 593 | `0x799906` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 594 | `0x799906` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x799906` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x799906` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x799906` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 598 | `0x799908` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 599 | `0x799908` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x799908` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x799908` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 602 | `0x79990b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | Integer inequality comparison (!=) |
| | | | | | |
| 603 | `0x79990e` | **CBRANCH** | `` | `(ram, 0x799923, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 604 | `0x799910` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | Integer inequality comparison (!=) |
| | | | | | |
| 605 | `0x799913` | **CBRANCH** | `` | `(ram, 0x799923, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 606 | `0x799915` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x10000408, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 607 | `0x799917` | **CBRANCH** | `` | `(ram, 0x799923, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 608 | `0x799919` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 609 | `0x79991b` | **CBRANCH** | `` | `(ram, 0x799923, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 610 | `0x79991d` | **LOAD** | `(unique, 0x100004e4, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff0, 4)` | Load value from memory address |
| 611 | `0x79991d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100004e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 612 | `0x799921` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 613 | `0x799921` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 614 | `0x799921` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x799921` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x799921` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x799921` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 618 | `0x799926` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 619 | `0x799926` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 620 | `0x799926` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 621 | `0x799929` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x18, 4)` | Return from current function |
| 622 | `0x799929` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 623 | `0x799929` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 624 | `0x799929` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALLIND** | Indirect (virtual/computed) function call |

---

[Next part →](pcode_2.md)