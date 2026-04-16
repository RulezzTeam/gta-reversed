_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0079a3c0`

> **Function:** `FUN_0079a3c0` | **Entry:** `0x79a3c0` | **Total ops:** 1036

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0079665b` | `0x79665b` | — | [method.md](../FUN_0079665b_0x79665b/method.md) | No |
| `FUN_00793567` | `0x793567` | — | [method.md](../FUN_00793567_0x793567/method.md) | No |
| `FUN_007921dc` | `0x7921dc` | — | [method.md](../FUN_007921dc_0x7921dc/method.md) | No |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `FUN_00781fab` | `0x781fab` | — | [method.md](../FUN_00781fab_0x781fab/method.md) | No |
| `FUN_00793eb2` | `0x793eb2` | — | [method.md](../FUN_00793eb2_0x793eb2/method.md) | No |
| `FUN_00796f1a` | `0x796f1a` | — | [method.md](../FUN_00796f1a_0x796f1a/method.md) | No |
| `FUN_0079270f` | `0x79270f` | — | [method.md](../FUN_0079270f_0x79270f/method.md) | No |
| `FUN_00796dfa` | `0x796dfa` | — | [method.md](../FUN_00796dfa_0x796dfa/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_007994a6` | `0x7994a6` | — | [method.md](../FUN_007994a6_0x7994a6/method.md) | No |
| `FUN_00783021` | `0x783021` | — | [method.md](../FUN_00783021_0x783021/method.md) | No |
| `FUN_007941e0` | `0x7941e0` | — | [method.md](../FUN_007941e0_0x7941e0/method.md) | No |
| `FUN_007931f4` | `0x7931f4` | — | [method.md](../FUN_007931f4_0x7931f4/method.md) | No |
| `FUN_007930de` | `0x7930de` | — | [method.md](../FUN_007930de_0x7930de/method.md) | No |
| `FUN_00798d2f` | `0x798d2f` | — | [method.md](../FUN_00798d2f_0x798d2f/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |
| bool | bool | — |
| undefined1 * | undefined1 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x79a3cc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x79a3d4` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x79a3d7` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x79a3da` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x79a3dd` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x79a3e0` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x79a3e6` | **CBRANCH** | `` | `(ram, 0x79a883, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x79a3ec` | **INT_ADD** | `(unique, 0x10000481, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 8 | `0x79a3ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x79a3ec` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 10 | `0x79a3ec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000481, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x79a3f0` | **CBRANCH** | `` | `(ram, 0x79a883, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x79a3f7` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 13 | `0x79a3fa` | **INT_ADD** | `(unique, 0x10000485, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 14 | `0x79a3fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x79a3fa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000485, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x79a3fd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x79a402` | **CBRANCH** | `` | `(ram, 0x79a409, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x79a404` | **INT_ADD** | `(unique, 0x10000489, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 19 | `0x79a404` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x79a404` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000489, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x79a407` | **BRANCH** | `` | `(ram, 0x79a40b, 1)` | Unconditional jump to target address |
| | | | | | |
| 22 | `0x79a409` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x79a40b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 24 | `0x79a40b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x79a410` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x79a411` | **CBRANCH** | `` | `(ram, 0x79a416, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x79a415` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x79a416` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (unique, 0x87300, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x79a416` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 30 | `0x79a41a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 31 | `0x79a41f` | **INT_ADD** | `(unique, 0x1000048d, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 32 | `0x79a41f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x79a41f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000048d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x79a42e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x79665b, 8), (const, 0x2, 4), (unique, 0x6600, 4),...` | Direct function call |
| 35 | `0x79a42e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x79a42e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x79a42e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x79a42e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x79a42e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x79a42e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x79a42e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x79a42e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000479, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x79a42e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000047d, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x79a42e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x79a42e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x79a42e` | **COPY** | `(unique, 0x10000479, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 47 | `0x79a42e` | **COPY** | `(unique, 0x1000047d, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x79a433` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 49 | `0x79a433` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x79a435` | **CBRANCH** | `` | `(ram, 0x79a846, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x79a444` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 52 | `0x79a447` | **CBRANCH** | `` | `(ram, 0x79a476, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x79a44c` | **CBRANCH** | `` | `(ram, 0x79a4fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x79a452` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 55 | `0x79a456` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 56 | `0x79a460` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x793567, 8), (unique, 0x6600, 4), (stack, 0x8, 4),...` | Direct function call |
| 57 | `0x79a460` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x79a460` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x79a460` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x79a460` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x79a460` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x79a460` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x79a460` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x79a460` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x79a460` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x79a460` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x79a460` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 68 | `0x79a465` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 69 | `0x79a465` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 70 | `0x79a467` | **CBRANCH** | `` | `(ram, 0x79a846, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x79a46d` | **CBRANCH** | `` | `(ram, 0x79a47b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x79a46f` | **COPY** | `(unique, 0x100003ac, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x79a476` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x79a476` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x79a476` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x79a476` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x79a476` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x79a476` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x79a476` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x79a476` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x79a476` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x79a476` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x79a476` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x79a476` | **MULTIEQUAL** | `(unique, 0x100003a4, 1)` | `(register, 0x206, 1), (unique, 0x100003ac, 1)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x79a476` | **BOOL_NEGATE** | `(unique, 0x100003ab, 1)` | `(unique, 0x100003a4, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 86 | `0x79a479` | **CBRANCH** | `` | `(ram, 0x79a4a5, 1), (unique, 0x100003ab, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x79a47b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x79a47b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x79a47b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x79a47b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x79a47b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x79a47b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x79a47b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x79a47b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x79a47b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x79a47b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x79a47b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x79a47b` | **MULTIEQUAL** | `(unique, 0x100003a6, 1)` | `(register, 0x206, 1), (unique, 0x100003a4, 1)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x79a47b` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 100 | `0x79a47f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 101 | `0x79a485` | **INT_ADD** | `(unique, 0x10000491, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 102 | `0x79a485` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x79a485` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000491, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x79a48f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x79665b, 8), (const, 0x2, 4), (unique, 0x6600, 4),...` | Direct function call |
| 105 | `0x79a48f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x79a48f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x79a48f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x79a48f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x79a48f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x79a48f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x79a48f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x79a48f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x79a48f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x79a48f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x79a48f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 116 | `0x79a494` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 117 | `0x79a494` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 118 | `0x79a496` | **CBRANCH** | `` | `(ram, 0x79a846, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x79a49c` | **CBRANCH** | `` | `(ram, 0x79a4a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x79a49e` | **COPY** | `(unique, 0x100003aa, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x79a4a5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 122 | `0x79a4a5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x79a4a5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x79a4a5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x79a4a5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x79a4a5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x79a4a5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x79a4a5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x79a4a5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x79a4a5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x79a4a5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x79a4a5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x79a4a5` | **MULTIEQUAL** | `(unique, 0x100003a7, 1)` | `(unique, 0x100003a4, 1), (unique, 0x100003a6, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 134 | `0x79a4a8` | **CBRANCH** | `` | `(ram, 0x79a4d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x79a4ad` | **CBRANCH** | `` | `(ram, 0x79a4f2, 1), (unique, 0x100003a7, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x79a4af` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 137 | `0x79a4b3` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 138 | `0x79a4bb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x793567, 8), (unique, 0x6600, 4), (const, 0x0, 4),...` | Direct function call |
| 139 | `0x79a4bb` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x79a4bb` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x79a4bb` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x79a4bb` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x79a4bb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x79a4bb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x79a4bb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x79a4bb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x79a4bb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x79a4bb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x79a4bb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 150 | `0x79a4c0` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 151 | `0x79a4c0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 152 | `0x79a4c2` | **CBRANCH** | `` | `(ram, 0x79a846, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 153 | `0x79a4c8` | **CBRANCH** | `` | `(ram, 0x79a4d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 154 | `0x79a4ca` | **COPY** | `(unique, 0x100003a9, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 155 | `0x79a4d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x79a4d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x79a4d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x79a4d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x79a4d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x79a4d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x79a4d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x79a4d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x79a4d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x79a4d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x79a4d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x79a4d1` | **MULTIEQUAL** | `(unique, 0x100003a8, 1)` | `(unique, 0x100003a7, 1), (unique, 0x100003a9, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 167 | `0x79a4d4` | **CBRANCH** | `` | `(ram, 0x79a4f2, 1), (unique, 0x100003a8, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x79a4d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x79a4d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x79a4d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x79a4d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x79a4d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x79a4d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x79a4d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x79a4d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x79a4d6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x79a4d6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 178 | `0x79a4e5` | **CALL** | `` | `(ram, 0x7921dc, 8)` | Direct function call |
| 179 | `0x79a4e5` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x79a4e5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x79a4e5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x79a4e5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x79a4e5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x79a4e5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x79a4e5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x79a4e5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x79a4e5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x79a4e5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 189 | `0x79a4ed` | **BRANCH** | `` | `(ram, 0x79a846, 1)` | Unconditional jump to target address |
| | | | | | |
| 190 | `0x79a4f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x79a4f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x79a4f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x79a4f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x79a4f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x79a4f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x79a4f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x79a4f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 198 | `0x79a4f5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 199 | `0x79a4f7` | **CBRANCH** | `` | `(ram, 0x79a4fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 200 | `0x79a4f9` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 201 | `0x79a4fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x79a4fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x79a4fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x79a4fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x79a4fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x79a4fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x79a4fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x79a4fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 209 | `0x79a4ff` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 210 | `0x79a505` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 211 | `0x79a50e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 212 | `0x79a50e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x9, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 213 | `0x79a511` | **BRANCH** | `` | `(ram, 0x79a6ce, 1)` | Unconditional jump to target address |
| 214 | `0x79a511` | **COPY** | `(unique, 0x10000425, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 215 | `0x79a516` | **INT_ADD** | `(unique, 0x10000495, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 216 | `0x79a516` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 217 | `0x79a516` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000495, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x79a519` | **INT_ADD** | `(unique, 0x10000499, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 219 | `0x79a519` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 220 | `0x79a519` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000499, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x79a51c` | **COPY** | `(unique, 0x100003a2, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 222 | `0x79a520` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 223 | `0x79a525` | **CBRANCH** | `` | `(ram, 0x79a53f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 224 | `0x79a525` | **COPY** | `(unique, 0x10000449, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 225 | `0x79a525` | **COPY** | `(unique, 0x1000046d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 226 | `0x79a527` | **INT_ADD** | `(unique, 0x1000049d, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 227 | `0x79a527` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 228 | `0x79a527` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000049d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x79a52a` | **INT_ADD** | `(unique, 0x100004a1, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 230 | `0x79a52a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 231 | `0x79a52a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xb, 4)` | Integer equality comparison (==) |
| 232 | `0x79a52a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 233 | `0x79a531` | **CBRANCH** | `` | `(ram, 0x79a53f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 234 | `0x79a531` | **COPY** | `(unique, 0x1000044d, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| 235 | `0x79a531` | **COPY** | `(unique, 0x10000471, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 236 | `0x79a535` | **COPY** | `(unique, 0x100003a1, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 237 | `0x79a53c` | **COPY** | `(unique, 0x10000475, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 238 | `0x79a53f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 239 | `0x79a53f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000449, 4), (unique, 0x1000044d, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x79a53f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x1000046d, 4), (unique, 0x10000471, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x79a53f` | **MULTIEQUAL** | `(unique, 0x1000039f, 1)` | `(unique, 0x100003a2, 1), (unique, 0x100003a2, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 242 | `0x79a543` | **CBRANCH** | `` | `(ram, 0x79a552, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 243 | `0x79a545` | **INT_ADD** | `(unique, 0x100004a5, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 244 | `0x79a545` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 245 | `0x79a545` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x79a548` | **INT_ADD** | `(unique, 0x100004a9, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 247 | `0x79a548` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 248 | `0x79a548` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 249 | `0x79a548` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 250 | `0x79a548` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 251 | `0x79a54c` | **CBRANCH** | `` | `(ram, 0x79a6cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 252 | `0x79a54c` | **COPY** | `(unique, 0x10000431, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 253 | `0x79a552` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 254 | `0x79a554` | **CBRANCH** | `` | `(ram, 0x79a6c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 255 | `0x79a55d` | **INT_ADD** | `(unique, 0x100004ad, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 256 | `0x79a55d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 257 | `0x79a55d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 258 | `0x79a560` | **INT_ADD** | `(unique, 0x100004b1, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 259 | `0x79a560` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 260 | `0x79a560` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 261 | `0x79a566` | **INT_ADD** | `(unique, 0x100004b5, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| 262 | `0x79a566` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 263 | `0x79a566` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 264 | `0x79a56b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 265 | `0x79a56d` | **CBRANCH** | `` | `(ram, 0x79a577, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 266 | `0x79a56f` | **INT_ADD** | `(unique, 0x100004b9, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 267 | `0x79a56f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 268 | `0x79a56f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 269 | `0x79a575` | **BRANCH** | `` | `(ram, 0x79a57a, 1)` | Unconditional jump to target address |
| | | | | | |
| 270 | `0x79a577` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 271 | `0x79a57a` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 272 | `0x79a57c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x14, 4)` | Direct function call |
| 273 | `0x79a57c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x79a57c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x79a57c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x17200, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x79a57c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x79a57c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x79a57c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x79a57c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x79a57c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x79a57c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x79a57c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x79a57c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 284 | `0x79a581` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 285 | `0x79a584` | **CBRANCH** | `` | `(ram, 0x79a596, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 286 | `0x79a58f` | **CALL** | `(unique, 0x100004bd, 4)` | `(ram, 0x781fab, 8), (const, 0x0, 4), (const, 0x0, 4), (un...` | Direct function call |
| 287 | `0x79a58f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x4f9, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x79a58f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4f9, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x79a58f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4f9, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x79a58f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4f9, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x79a58f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4f9, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x79a58f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4f9, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x79a58f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4f9, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x79a58f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4f9, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x79a58f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4f9, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x79a58f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4f9, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x79a58f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4f9, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x79a58f` | **COPY** | `(unique, 0x100003bd, 4)` | `(const, 0x87f9f0, 4)` | Direct copy/assignment of a value |
| 299 | `0x79a58f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 300 | `0x79a594` | **BRANCH** | `` | `(ram, 0x79a598, 1)` | Unconditional jump to target address |
| | | | | | |
| 301 | `0x79a596` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 302 | `0x79a598` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 303 | `0x79a598` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x79a598` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x79a598` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x79a598` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x79a598` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x79a598` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x79a598` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x79a598` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x79a598` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x79a598` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x79a598` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x79a598` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 315 | `0x79a59d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe4, 4), (regis...` | Store value to memory address |
| 316 | `0x79a59d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x79a59d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x79a59d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x79a59d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x79a59d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x79a59d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x79a59d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x79a59d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x79a59d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x79a59d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x79a59d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 327 | `0x79a59f` | **CBRANCH** | `` | `(ram, 0x79a846, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 328 | `0x79a5a7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x14, 4)` | Direct function call |
| 329 | `0x79a5a7` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x79a5a7` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x79a5a7` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x79a5a7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x79a5a7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x79a5a7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x79a5a7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x79a5a7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x79a5a7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x79a5a7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x79a5a7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 340 | `0x79a5ac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 341 | `0x79a5af` | **CBRANCH** | `` | `(ram, 0x79a5c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 342 | `0x79a5ba` | **CALL** | `(unique, 0x100004c1, 4)` | `(ram, 0x781fab, 8), (const, 0x0, 4), (const, 0x0, 4), (un...` | Direct function call |
| 343 | `0x79a5ba` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x79a5ba` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x79a5ba` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x79a5ba` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x79a5ba` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x79a5ba` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x79a5ba` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x79a5ba` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x79a5ba` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x79a5ba` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x79a5ba` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x79a5ba` | **COPY** | `(unique, 0x100003b9, 4)` | `(const, 0x87f9e8, 4)` | Direct copy/assignment of a value |
| 355 | `0x79a5ba` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 356 | `0x79a5bf` | **BRANCH** | `` | `(ram, 0x79a5c3, 1)` | Unconditional jump to target address |
| | | | | | |
| 357 | `0x79a5c1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 358 | `0x79a5c3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 359 | `0x79a5c3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x79a5c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x79a5c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x79a5c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x79a5c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x79a5c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x79a5c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x79a5c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x79a5c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x79a5c3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x79a5c3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x79a5c3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 371 | `0x79a5c8` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe0, 4), (regis...` | Store value to memory address |
| 372 | `0x79a5c8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x79a5c8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x79a5c8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x79a5c8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x79a5c8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x79a5c8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x79a5c8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x79a5c8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x79a5c8` | **COPY** | `(unique, 0x1000041d, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 381 | `0x79a5ca` | **CBRANCH** | `` | `(ram, 0x79a846, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 382 | `0x79a5d3` | **INT_ADD** | `(unique, 0x100004c5, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1c, 4)` | Integer addition |
| 383 | `0x79a5d3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 384 | `0x79a5d3` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 385 | `0x79a5d3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 386 | `0x79a5d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 387 | `0x79a5da` | **CBRANCH** | `` | `(ram, 0x79a608, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 388 | `0x79a5e4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x793eb2, 8), (unique, 0x17200, 4), (stack, 0x4, 4)...` | Direct function call |
| 389 | `0x79a5e4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x55e, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x79a5e4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x55e, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x79a5e4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x55e, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x79a5e4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x55e, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x79a5e4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x55e, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x79a5e4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x55e, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x79a5e4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x55e, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x79a5e4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x55e, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x79a5e4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x55e, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x79a5e4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x55e, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x79a5e4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x55e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 400 | `0x79a5e9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 401 | `0x79a5ef` | **CBRANCH** | `` | `(ram, 0x79a714, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 402 | `0x79a5ef` | **COPY** | `(unique, 0x1000045d, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 403 | `0x79a5ef` | **COPY** | `(unique, 0x10000469, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 404 | `0x79a5f7` | **INT_ADD** | `(unique, 0x100004c9, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| 405 | `0x79a5f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 406 | `0x79a5f7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 407 | `0x79a5fb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x796f1a, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 408 | `0x79a5fb` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x79a5fb` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x79a5fb` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x79a5fb` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x79a5fb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x79a5fb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x79a5fb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x79a5fb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x79a5fb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x79a5fb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x79a5fb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 419 | `0x79a603` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe4, 4)` | Load value from memory address |
| | | | | | |
| 420 | `0x79a605` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 421 | `0x79a605` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 422 | `0x79a608` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x79a608` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x79a608` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x79a608` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x79a608` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x79a608` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x79a608` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x79a608` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x79a608` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x79a608` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x79a608` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 433 | `0x79a60b` | **INT_ADD** | `(unique, 0x100004cd, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1c, 4)` | Integer addition |
| 434 | `0x79a60b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 435 | `0x79a60b` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 436 | `0x79a60b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 437 | `0x79a60b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 438 | `0x79a60f` | **CBRANCH** | `` | `(ram, 0x79a6a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 439 | `0x79a60f` | **COPY** | `(unique, 0x10000429, 4)` | `(unique, 0x1000041d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 440 | `0x79a61a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x79270f, 8), (stack, 0x4, 4)` | Direct function call |
| 441 | `0x79a61a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x79a61a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x79a61a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x79a61a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x79a61a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x79a61a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x79a61a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x79a61a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x79a61a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x79a61a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x79a61a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 452 | `0x79a61f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 453 | `0x79a621` | **CBRANCH** | `` | `(ram, 0x79a71a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 454 | `0x79a621` | **COPY** | `(unique, 0x10000455, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 455 | `0x79a621` | **COPY** | `(unique, 0x10000461, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 456 | `0x79a62e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x793eb2, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 457 | `0x79a62e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x79a62e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x79a62e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x79a62e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x79a62e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x79a62e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x79a62e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x79a62e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x79a62e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x79a62e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x79a62e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 468 | `0x79a633` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 469 | `0x79a635` | **CBRANCH** | `` | `(ram, 0x79a71a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 470 | `0x79a641` | **INT_ADD** | `(unique, 0x100004d5, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 471 | `0x79a641` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 472 | `0x79a641` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 473 | `0x79a646` | **CALL** | `(unique, 0x100004d9, 4)` | `(ram, 0x796dfa, 8), (unique, 0x17200, 4), (stack, 0xfffff...` | Direct function call |
| 474 | `0x79a646` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x79a646` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x79a646` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x79a646` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x79a646` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x79a646` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x79a646` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x79a646` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x79a646` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x79a646` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x79a646` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x79a646` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 486 | `0x79a64d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 487 | `0x79a64f` | **CBRANCH** | `` | `(ram, 0x79a846, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 488 | `0x79a660` | **CALL** | `(unique, 0x100004dd, 4)` | `(ram, 0x796f1a, 8), (stack, 0x4, 4), (register, 0x0, 4), ...` | Direct function call |
| 489 | `0x79a660` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x79a660` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x79a660` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x79a660` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x79a660` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x79a660` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x79a660` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x79a660` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x79a660` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x79a660` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x79a660` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x79a660` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 501 | `0x79a667` | **LOAD** | `(unique, 0x100004e1, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 502 | `0x79a667` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100004e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 503 | `0x79a66d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 504 | `0x79a66d` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 505 | `0x79a66d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x79a66d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x79a66d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x79a66d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x79a66d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x79a66d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x79a66d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x79a66d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x79a66d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x79a66d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x79a66d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 516 | `0x79a66f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 517 | `0x79a671` | **CBRANCH** | `` | `(ram, 0x79a846, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 518 | `0x79a67d` | **INT_ADD** | `(unique, 0x100004e5, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| 519 | `0x79a67d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 520 | `0x79a67d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 521 | `0x79a682` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7994a6, 8), (const, 0x15, 4), (unique, 0x17200, 4...` | Direct function call |
| 522 | `0x79a682` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x79a682` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x79a682` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x79a682` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x79a682` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x79a682` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x79a682` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x79a682` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x79a682` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x79a682` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x79a682` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 533 | `0x79a689` | **LOAD** | `(unique, 0x100004e9, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 534 | `0x79a689` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100004e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 535 | `0x79a68f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 536 | `0x79a68f` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 537 | `0x79a68f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x79a68f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x79a68f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x79a68f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x79a68f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x79a68f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x79a68f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x79a68f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x79a68f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x79a68f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x79a68f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 548 | `0x79a691` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 549 | `0x79a693` | **CBRANCH** | `` | `(ram, 0x79a846, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 550 | `0x79a69c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe0, 4)` | Load value from memory address |
| | | | | | |
| 551 | `0x79a6a1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 552 | `0x79a6a1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 553 | `0x79a6a1` | **COPY** | `(unique, 0x1000042d, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 554 | `0x79a6a4` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000429, 4), (unique, 0x1000042d, 4)` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x79a6a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x79a6a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x79a6a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 558 | `0x79a6a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 559 | `0x79a6a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x79a6a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x79a6a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x79a6a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x79a6a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 564 | `0x79a6a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 565 | `0x79a6a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 566 | `0x79a6a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe4, 4)` | Load value from memory address |
| | | | | | |
| 567 | `0x79a6a9` | **INT_ADD** | `(unique, 0x100004ed, 4)` | `(register, 0xc, 4), (const, 0xc, 4)` | Integer addition |
| 568 | `0x79a6a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 569 | `0x79a6a9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 570 | `0x79a6af` | **PTRADD** | `(unique, 0x100004f1, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 571 | `0x79a6af` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 572 | `0x79a6b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe0, 4)` | Load value from memory address |
| | | | | | |
| 573 | `0x79a6ba` | **PTRADD** | `(unique, 0x100004f5, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 574 | `0x79a6ba` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 575 | `0x79a6c3` | **BRANCH** | `` | `(ram, 0x79a6cb, 1)` | Unconditional jump to target address |
| 576 | `0x79a6c3` | **COPY** | `(unique, 0x10000435, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 577 | `0x79a6c5` | **BOOL_NEGATE** | `(unique, 0x100003a0, 1)` | `(unique, 0x1000039f, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 578 | `0x79a6c9` | **CBRANCH** | `` | `(ram, 0x79a6e1, 1), (unique, 0x100003a0, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 579 | `0x79a6cb` | **INT_ADD** | `(unique, 0x100004f9, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 580 | `0x79a6cb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 581 | `0x79a6cb` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x79a6cb` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x79a6cb` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x79a6cb` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000431, 4), (unique, 0x10000435, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x79a6cb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 586 | `0x79a6cb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x79a6cb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 588 | `0x79a6cb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (register, 0x0, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 589 | `0x79a6cb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (register, 0x0, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 590 | `0x79a6cb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x79a6cb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x79a6cb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x79a6cb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 594 | `0x79a6cb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x79a6cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 596 | `0x79a6ce` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 597 | `0x79a6ce` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 598 | `0x79a6ce` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000425, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 599 | `0x79a6ce` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x4, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x79a6ce` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x79a6ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x79a6ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 603 | `0x79a6ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x79a6ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x6600, 4), (stack, 0xffffffffffffffe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x79a6ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x6600, 4), (stack, 0xffffffffffffffe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x79a6ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x79a6ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x79a6ce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 609 | `0x79a6ce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x79a6ce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 611 | `0x79a6d3` | **CBRANCH** | `` | `(ram, 0x79a516, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 612 | `0x79a6d9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 613 | `0x79a6db` | **CBRANCH** | `` | `(ram, 0x79a7d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 614 | `0x79a6e1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 615 | `0x79a6e1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x79a6e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 617 | `0x79a6e3` | **CBRANCH** | `` | `(ram, 0x79a7d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 618 | `0x79a6eb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x50, 4)` | Direct function call |
| 619 | `0x79a6eb` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x79a6eb` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x79a6eb` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x79a6eb` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x79a6eb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x79a6eb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x79a6eb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x79a6eb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x79a6eb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x79a6eb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 629 | `0x79a6f2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 630 | `0x79a6f5` | **CBRANCH** | `` | `(ram, 0x79a733, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 631 | `0x79a6f9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 632 | `0x79a704` | **INT_ADD** | `(register, 0x4, 1)` | `(register, 0x206, 1), (const, 0x19, 1)` | Integer addition |
| | | | | | |
| 633 | `0x79a70b` | **CALL** | `(unique, 0x10000509, 4)` | `(ram, 0x783021, 8), (const, 0x0, 4), (register, 0x4, 1), ...` | Direct function call |
| 634 | `0x79a70b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x79a70b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x79a70b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x79a70b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x79a70b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x79a70b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x79a70b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x79a70b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x79a70b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x79a70b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x79a70b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000509, 4)` | Type cast without changing bit representation |
| | | | | | |
| 645 | `0x79a712` | **BRANCH** | `` | `(ram, 0x79a735, 1)` | Unconditional jump to target address |
| | | | | | |
| 646 | `0x79a722` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x10000455, 4), (unique, 0x10000455, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 647 | `0x79a722` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000461, 4), (unique, 0x10000461, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 648 | `0x79a722` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 649 | `0x79a722` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 650 | `0x79a722` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 651 | `0x79a722` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 652 | `0x79a722` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 653 | `0x79a722` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 654 | `0x79a722` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x79a722` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 656 | `0x79a722` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 657 | `0x79a722` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 658 | `0x79a725` | **INT_ADD** | `(unique, 0x100004d1, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8, 4)` | Integer addition |
| 659 | `0x79a725` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 660 | `0x79a725` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 661 | `0x79a729` | **CALL** | `` | `(ram, 0x7941e0, 8), (stack, 0xffffffffffffffec, 4), (uniq...` | Direct function call |
| 662 | `0x79a729` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x79a729` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x79a729` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x79a729` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x79a729` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x79a729` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x79a729` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x79a729` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x79a729` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x79a729` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 672 | `0x79a72e` | **BRANCH** | `` | `(ram, 0x79a846, 1)` | Unconditional jump to target address |
| | | | | | |
| 673 | `0x79a733` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 674 | `0x79a735` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 675 | `0x79a735` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 676 | `0x79a735` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 677 | `0x79a735` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 678 | `0x79a735` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 679 | `0x79a735` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 680 | `0x79a735` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 681 | `0x79a735` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x79a735` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x79a735` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x79a735` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x79a735` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 686 | `0x79a737` | **CBRANCH** | `` | `(ram, 0x79a846, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 687 | `0x79a740` | **LOAD** | `(unique, 0x1000050d, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 688 | `0x79a740` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x8, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 689 | `0x79a740` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000050d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 690 | `0x79a743` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 691 | `0x79a745` | **CBRANCH** | `` | `(ram, 0x79a757, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 692 | `0x79a747` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 693 | `0x79a749` | **INT_ADD** | `(unique, 0x10000511, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 694 | `0x79a749` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 695 | `0x79a749` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 696 | `0x79a749` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x79a749` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x79a749` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x79a749` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x79a749` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x79a749` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x79a749` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x79a749` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x79a749` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x79a749` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x79a749` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000511, 4)` | Type cast without changing bit representation |
| | | | | | |
| 707 | `0x79a74c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 708 | `0x79a74e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 709 | `0x79a74e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 710 | `0x79a751` | **CBRANCH** | `` | `(ram, 0x79a83a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 711 | `0x79a757` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 712 | `0x79a757` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 713 | `0x79a757` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 714 | `0x79a757` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 715 | `0x79a757` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 716 | `0x79a757` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 717 | `0x79a757` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 718 | `0x79a757` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 719 | `0x79a757` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x79a757` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 721 | `0x79a75c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 722 | `0x79a75c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 723 | `0x79a75f` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 724 | `0x79a762` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x14, 4)` | Direct function call |
| 725 | `0x79a762` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x79a762` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x79a762` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x79a762` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x79a762` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x79a762` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x79a762` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x79a762` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x79a762` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x79a762` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 735 | `0x79a767` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 736 | `0x79a76a` | **CBRANCH** | `` | `(ram, 0x79a77c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 737 | `0x79a775` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x781fab, 8), (const, 0x0, 4), (const, 0x0, 4), (un...` | Direct function call |
| 738 | `0x79a775` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x79a775` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x79a775` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x79a775` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x79a775` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x79a775` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x79a775` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x79a775` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x79a775` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x79a775` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x79a775` | **COPY** | `(unique, 0x100003b5, 4)` | `(const, 0x87f9dc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 749 | `0x79a77a` | **BRANCH** | `` | `(ram, 0x79a77e, 1)` | Unconditional jump to target address |
| | | | | | |
| 750 | `0x79a77c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 751 | `0x79a77e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 752 | `0x79a77e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 753 | `0x79a77e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 754 | `0x79a77e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 755 | `0x79a77e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_2.md)