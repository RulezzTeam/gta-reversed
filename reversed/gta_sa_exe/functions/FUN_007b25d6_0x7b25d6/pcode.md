_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_007b25d6`

> **Function:** `FUN_007b25d6` | **Entry:** `0x7b25d6` | **Total ops:** 1396

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007839b5` | `0x7839b5` | — | [method.md](../FUN_007839b5_0x7839b5/method.md) | No |
| `FUN_00783a03` | `0x783a03` | — | [method.md](../FUN_00783a03_0x783a03/method.md) | No |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00825c29` | `0x825c29` | — | [method.md](../FUN_00825c29_0x825c29/method.md) | No |
| `FUN_007af4cf` | `0x7af4cf` | — | [method.md](../FUN_007af4cf_0x7af4cf/method.md) | No |
| `FUN_00783b3a` | `0x783b3a` | — | [method.md](../FUN_00783b3a_0x783b3a/method.md) | No |
| `FUN_007af7a1` | `0x7af7a1` | — | [method.md](../FUN_007af7a1_0x7af7a1/method.md) | No |
| `_memmove` | `0x822a20` | — | [method.md](../memmove_0x822a20/method.md) | No |
| `FUN_00783b46` | `0x783b46` | — | [method.md](../FUN_00783b46_0x783b46/method.md) | No |
| `FUN_007899a1` | `0x7899a1` | — | [method.md](../FUN_007899a1_0x7899a1/method.md) | No |
| `_free` | `0x8214bd` | — | [method.md](../free_0x8214bd/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| uint | uint | — |
| byte * | byte | — |
| void * | void | — |
| int * | int | — |
| undefined1 | undefined1 | — |
| float | float | — |
| bool | bool | — |
| short * | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b25e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1 | `0x7b25e3` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x3b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x7b25e9` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x7b25eb` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 4 | `0x7b25eb` | **INT_2COMP** | `(unique, 0x1000009f, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 5 | `0x7b25ed` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x1000009f, 4), (const, 0x40cf503, 4)` | Bitwise AND |
| | | | | | |
| 6 | `0x7b25f3` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x42415443, 4)` | Integer addition |
| | | | | | |
| 7 | `0x7b25fc` | **CALL** | `` | `(ram, 0x7839b5, 8), (register, 0x0, 4)` | Direct function call |
| 8 | `0x7b25fc` | **INDIRECT** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x7b25fc` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x7b25fc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x7b25fc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x7b25fc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x7b25fc` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x7b25fc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x7b25fc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x7b25fc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x7b25fc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x7b25fc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x7b2601` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x7b2601` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x7b260a` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x7b260c` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x7b260f` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x7b2617` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x7b261a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 26 | `0x7b2624` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x7b2627` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x7b262a` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x7b262d` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x7b2630` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x783a03, 8), (unique, 0x6600, 4), (const, 0x14, 4)...` | Direct function call |
| 31 | `0x7b2630` | **INDIRECT** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x7b2630` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x7b2630` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x7b2630` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x7b2630` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x17200, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x7b2630` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x7b2630` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x7b2630` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x7b2630` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x7b2630` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x7b2630` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x7b2630` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x7b2630` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x7b2630` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x7b2630` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x7b2630` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x7b2630` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x7b2630` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x7b2630` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x7b2630` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x7b2637` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 52 | `0x7b2639` | **CBRANCH** | `` | `(ram, 0x7b2c49, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x7b2641` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x7b2641` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x7b2644` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x7b2647` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x7b264a` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 58 | `0x7b264a` | **CBRANCH** | `` | `(ram, 0x7b2694, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x7b264c` | **LOAD** | `(unique, 0x1000051e, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x7b264c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 61 | `0x7b264c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000051e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x7b264f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x7b264f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x7b2652` | **LOAD** | `(unique, 0x10000522, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x7b2652` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 66 | `0x7b2652` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000522, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x7b2658` | **LOAD** | `(unique, 0x10000526, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 68 | `0x7b2658` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x7b2658` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x7b2658` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x7b2658` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x7b2658` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000526, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x7b265a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 74 | `0x7b265c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 75 | `0x7b265c` | **INT_ADD** | `(unique, 0x1000052a, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 76 | `0x7b265c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 77 | `0x7b265c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000052a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x7b265f` | **INT_ADD** | `(unique, 0x1000052e, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 79 | `0x7b265f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x7b265f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000052e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x7b2662` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000df, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 82 | `0x7b2662` | **INT_AND** | `(unique, 0x100000df, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 83 | `0x7b2665` | **CBRANCH** | `` | `(ram, 0x7b268c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 84 | `0x7b2665` | **COPY** | `(unique, 0x1000050a, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x7b2667` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (register, 0x4, 1)` | Signed integer less-than (<) |
| 86 | `0x7b2667` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 87 | `0x7b2669` | **CBRANCH** | `` | `(ram, 0x7b268c, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 88 | `0x7b2669` | **COPY** | `(unique, 0x1000050e, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x7b266b` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Bitwise AND |
| 90 | `0x7b266b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 91 | `0x7b266e` | **CBRANCH** | `` | `(ram, 0x7b267c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 92 | `0x7b266e` | **COPY** | `(unique, 0x100004ee, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x7b2670` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x7b2670` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 95 | `0x7b2673` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 96 | `0x7b2677` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(stack, 0xffffffffffffffec, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| 97 | `0x7b2677` | **CBRANCH** | `` | `(ram, 0x7b267c, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 98 | `0x7b2677` | **COPY** | `(unique, 0x100004f2, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x7b2679` | **COPY** | `(unique, 0x100004f6, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x7b267c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 101 | `0x7b267c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100004ee, 4), (unique, 0x100004f2, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 102 | `0x7b267e` | **CBRANCH** | `` | `(ram, 0x7b268c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 103 | `0x7b267e` | **COPY** | `(unique, 0x10000512, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x7b2680` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x7b2680` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 106 | `0x7b2683` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 107 | `0x7b2687` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 108 | `0x7b2687` | **CBRANCH** | `` | `(ram, 0x7b268c, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 109 | `0x7b2687` | **COPY** | `(unique, 0x10000516, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x7b2689` | **COPY** | `(unique, 0x1000051a, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x7b268c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x7b268c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000050a, 4), (unique, 0x1000050e, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x7b268c` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 114 | `0x7b268f` | **INT_ADD** | `(unique, 0x10000536, 4)` | `(unique, 0x10000532, 4), (const, 0xffffffff, 4)` | Integer addition |
| 115 | `0x7b268f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 116 | `0x7b268f` | **CAST** | `(unique, 0x10000532, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| 117 | `0x7b268f` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000536, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x7b2692` | **CBRANCH** | `` | `(ram, 0x7b2658, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x7b2694` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x7b2694` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 121 | `0x7b269a` | **INT_ADD** | `(unique, 0x1000053a, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xffffffffffffffe...` | Integer addition |
| 122 | `0x7b269a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000053a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x7b269e` | **INT_MULT** | `(register, 0x1c, 4)` | `(unique, 0x1000053e, 4), (const, 0x4, 4)` | Integer multiplication |
| 124 | `0x7b269e` | **CAST** | `(unique, 0x1000053e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x7b26a5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (register, 0x1c, 4)` | Direct function call |
| 126 | `0x7b26a5` | **INDIRECT** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x7b26a5` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x7b26a5` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x7b26a5` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x7b26a5` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x7b26a5` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x7b26a5` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x7b26a5` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x7b26a5` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x7b26a5` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x7b26a5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x7b26a5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x7b26a5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x7b26a5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x7b26a5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x7b26a5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x7b26a5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x7b26a5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x7b26a5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000502, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x7b26a5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x7b26a5` | **COPY** | `(unique, 0x10000502, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 147 | `0x7b26aa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 148 | `0x7b26b0` | **CBRANCH** | `` | `(ram, 0x7b2c28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x7b26b7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (register, 0x1c, 4)` | Direct function call |
| 150 | `0x7b26b7` | **INDIRECT** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x7b26b7` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x7b26b7` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x7b26b7` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x7b26b7` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x7b26b7` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x7b26b7` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x7b26b7` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x7b26b7` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x7b26b7` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x7b26b7` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x7b26b7` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x7b26b7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x7b26b7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x0, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x7b26b7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x7b26b7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x7b26b7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x7b26b7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x7b26b7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x7b26b7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 170 | `0x7b26bc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 171 | `0x7b26c2` | **CBRANCH** | `` | `(ram, 0x7b2c28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 172 | `0x7b26cb` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 173 | `0x7b26d3` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000542, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| 174 | `0x7b26d3` | **CAST** | `(unique, 0x10000542, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x7b26d8` | **COPY** | `(unique, 0x100004be, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 176 | `0x7b26da` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 177 | `0x7b26da` | **CBRANCH** | `` | `(ram, 0x7b26dc, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 178 | `0x7b26da` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 179 | `0x7b26da` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 180 | `0x7b26da` | **BRANCH** | `` | `(ram, 0x7b26da, 1)` | Unconditional jump to target address |
| 181 | `0x7b26da` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x7b26da` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100004be, 4), (unique, 0x100004c2, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x7b26da` | **INDIRECT** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x7b26da` | **MULTIEQUAL** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (ram, 0x8de0e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x7b26da` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 186 | `0x7b26da` | **COPY** | `(unique, 0x100004c2, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 187 | `0x7b26de` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 188 | `0x7b26de` | **COPY** | `(unique, 0x100004b6, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 189 | `0x7b26e1` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 190 | `0x7b26e1` | **CBRANCH** | `` | `(ram, 0x7b26e3, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 191 | `0x7b26e1` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 192 | `0x7b26e1` | **INT_ADD** | `(unique, 0x1000054a, 4)` | `(unique, 0x10000546, 4), (const, 0x1, 4)` | Integer addition |
| 193 | `0x7b26e1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000054e, 4), (const, 0x0, 1)` | Store value to memory address |
| 194 | `0x7b26e1` | **BRANCH** | `` | `(ram, 0x7b26e1, 1)` | Unconditional jump to target address |
| 195 | `0x7b26e1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x7b26e1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100004b6, 4), (unique, 0x100004ba, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x7b26e1` | **INDIRECT** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x7b26e1` | **MULTIEQUAL** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (ram, 0x8de0e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x7b26e1` | **COPY** | `(unique, 0x100004ba, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 200 | `0x7b26e1` | **CAST** | `(unique, 0x10000546, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 201 | `0x7b26e1` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x1000054a, 4)` | Type cast without changing bit representation |
| 202 | `0x7b26e1` | **CAST** | `(unique, 0x1000054e, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x7b26e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 204 | `0x7b26e3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 205 | `0x7b26e3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 206 | `0x7b26e7` | **CBRANCH** | `` | `(ram, 0x7b2743, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 207 | `0x7b26e9` | **MULTIEQUAL** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (ram, 0x8de0e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x7b26e9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 209 | `0x7b26ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 210 | `0x7b26ec` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 211 | `0x7b26ef` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4, 4)` | Integer multiplication |
| 212 | `0x7b26ef` | **INT_ADD** | `(unique, 0x10000552, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 213 | `0x7b26ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 214 | `0x7b26ef` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000552, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x7b26f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 216 | `0x7b26f2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 217 | `0x7b26f2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 218 | `0x7b26f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 219 | `0x7b26f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 220 | `0x7b26f8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 221 | `0x7b26fb` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 222 | `0x7b26fb` | **INT_ADD** | `(unique, 0x10000556, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 223 | `0x7b26fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 224 | `0x7b26fb` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000556, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x7b26fe` | **CBRANCH** | `` | `(ram, 0x7b2738, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 226 | `0x7b2700` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 227 | `0x7b2700` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 228 | `0x7b2700` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 229 | `0x7b2704` | **CBRANCH** | `` | `(ram, 0x7b2738, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 230 | `0x7b2706` | **INT_ADD** | `(unique, 0x1000055a, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 231 | `0x7b2706` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 232 | `0x7b2706` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000055a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 233 | `0x7b2709` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000011b, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 234 | `0x7b2709` | **INT_AND** | `(unique, 0x1000011b, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 235 | `0x7b270c` | **CBRANCH** | `` | `(ram, 0x7b2738, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 236 | `0x7b270e` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (register, 0x8, 1)` | Signed integer less-than (<) |
| 237 | `0x7b270e` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 238 | `0x7b2710` | **CBRANCH** | `` | `(ram, 0x7b2738, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 239 | `0x7b2712` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000011f, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 240 | `0x7b2712` | **INT_AND** | `(unique, 0x1000011f, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Bitwise AND |
| | | | | | |
| 241 | `0x7b2715` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 242 | `0x7b2715` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 243 | `0x7b2718` | **CBRANCH** | `` | `(ram, 0x7b271d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 244 | `0x7b271a` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffec, 4)` | Integer addition |
| | | | | | |
| 245 | `0x7b271d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 246 | `0x7b271d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x7b271d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 248 | `0x7b2720` | **INT_RIGHT** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 249 | `0x7b2725` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x4, 4), (register, 0x1c, 4)` | Integer subtraction |
| | | | | | |
| 250 | `0x7b2727` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 251 | `0x7b2728` | **BRANCH** | `` | `(ram, 0x7b2734, 1)` | Unconditional jump to target address |
| | | | | | |
| 252 | `0x7b272a` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 253 | `0x7b272b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 254 | `0x7b272b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 255 | `0x7b272b` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0xffffffffffffffe0, 4), (register, 0x4, 4), (cons...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 256 | `0x7b272f` | **CBRANCH** | `` | `(ram, 0x7b2738, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 257 | `0x7b2731` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 258 | `0x7b2731` | **INDIRECT** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (const, 0xd12, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x7b2731` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0xffffffffffffffe0, 4), (register, 0x4, 4), (cons...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 260 | `0x7b2734` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x7b2734` | **MULTIEQUAL** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (ram, 0x8de0e8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 262 | `0x7b2736` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x8, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| 263 | `0x7b2736` | **CBRANCH** | `` | `(ram, 0x7b272a, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 264 | `0x7b2738` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4)` | Integer addition |
| 265 | `0x7b2738` | **MULTIEQUAL** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (ram, 0x8de0e8, 4), (ram, 0x8de0e8, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 266 | `0x7b273e` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 267 | `0x7b273e` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0x1000055e, 4)` | Unsigned integer less-than (<) |
| 268 | `0x7b273e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 269 | `0x7b273e` | **CAST** | `(unique, 0x1000055e, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 270 | `0x7b2741` | **CBRANCH** | `` | `(ram, 0x7b26e9, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 271 | `0x7b2743` | **MULTIEQUAL** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (ram, 0x8de0e8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 272 | `0x7b2745` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 273 | `0x7b274a` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 274 | `0x7b274d` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 275 | `0x7b274d` | **CBRANCH** | `` | `(ram, 0x7b2765, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 276 | `0x7b274f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 277 | `0x7b274f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x7b274f` | **MULTIEQUAL** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (ram, 0x8de0e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x7b274f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x7b274f` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x10000562, 4), ...` | Pointer arithmetic with element-size scaling |
| 281 | `0x7b274f` | **CAST** | `(unique, 0x10000562, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 282 | `0x7b2752` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 283 | `0x7b2754` | **CBRANCH** | `` | `(ram, 0x7b275f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 284 | `0x7b2754` | **COPY** | `(unique, 0x100004fa, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 285 | `0x7b2759` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 286 | `0x7b275c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 287 | `0x7b275c` | **INDIRECT** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x7b275c` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xfffffffffffffff...` | Pointer arithmetic with element-size scaling |
| 289 | `0x7b275c` | **COPY** | `(unique, 0x100004fe, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 290 | `0x7b275f` | **INT_ADD** | `(unique, 0x1000056a, 4)` | `(unique, 0x10000566, 4), (const, 0x1, 4)` | Integer addition |
| 291 | `0x7b275f` | **MULTIEQUAL** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (ram, 0x8de0e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x7b275f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100004fa, 4), (unique, 0x100004fe, 4)` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x7b275f` | **CAST** | `(unique, 0x10000566, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 294 | `0x7b275f` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000056a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 295 | `0x7b2760` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (stack, 0xfffffffffffffff4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 296 | `0x7b2763` | **CBRANCH** | `` | `(ram, 0x7b274f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 297 | `0x7b2765` | **MULTIEQUAL** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (ram, 0x8de0e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x7b2765` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 299 | `0x7b2767` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 300 | `0x7b276c` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 301 | `0x7b276f` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 302 | `0x7b2772` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 303 | `0x7b2772` | **CBRANCH** | `` | `(ram, 0x7b27f8, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 304 | `0x7b2778` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 305 | `0x7b2778` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x7b2778` | **MULTIEQUAL** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (ram, 0x8de0e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x7b2778` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x7b2778` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 309 | `0x7b277a` | **CBRANCH** | `` | `(ram, 0x7b27a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 310 | `0x7b277c` | **LOAD** | `(unique, 0x1000056e, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 311 | `0x7b277c` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xfffffffffffffff...` | Pointer arithmetic with element-size scaling |
| 312 | `0x7b277c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000056e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 313 | `0x7b277f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 314 | `0x7b2781` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 315 | `0x7b2781` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 316 | `0x7b2783` | **CBRANCH** | `` | `(ram, 0x7b27a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 317 | `0x7b2785` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 318 | `0x7b2785` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 319 | `0x7b2788` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 320 | `0x7b2788` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 321 | `0x7b2788` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 322 | `0x7b278b` | **CBRANCH** | `` | `(ram, 0x7b27a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 323 | `0x7b278d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 324 | `0x7b278d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 325 | `0x7b2790` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 326 | `0x7b2790` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 327 | `0x7b2793` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 328 | `0x7b2793` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 329 | `0x7b2796` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x10000572, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 330 | `0x7b2796` | **CAST** | `(unique, 0x10000572, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 331 | `0x7b2799` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 332 | `0x7b279b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 333 | `0x7b279b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 334 | `0x7b279e` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x10000576, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 335 | `0x7b279e` | **CAST** | `(unique, 0x10000576, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 336 | `0x7b27a1` | **INT_SUB** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 337 | `0x7b27a3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (register, 0x1c, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 338 | `0x7b27a5` | **CBRANCH** | `` | `(ram, 0x7b27ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 339 | `0x7b27a5` | **COPY** | `(unique, 0x100004c6, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 340 | `0x7b27aa` | **LOAD** | `(unique, 0x1000057a, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 341 | `0x7b27aa` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xfffffffffffffff...` | Pointer arithmetic with element-size scaling |
| 342 | `0x7b27aa` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000057a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 343 | `0x7b27ad` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 344 | `0x7b27af` | **CBRANCH** | `` | `(ram, 0x7b27ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 345 | `0x7b27af` | **COPY** | `(unique, 0x100004ca, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 346 | `0x7b27b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 347 | `0x7b27b1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 348 | `0x7b27b4` | **INT_ADD** | `(unique, 0x1000057e, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 349 | `0x7b27b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 350 | `0x7b27b4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 351 | `0x7b27b4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000057e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 352 | `0x7b27b8` | **CBRANCH** | `` | `(ram, 0x7b27ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 353 | `0x7b27b8` | **COPY** | `(unique, 0x100004ce, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 354 | `0x7b27ba` | **INT_ADD** | `(unique, 0x10000582, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 355 | `0x7b27ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 356 | `0x7b27ba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000582, 4)` | Type cast without changing bit representation |
| | | | | | |
| 357 | `0x7b27bd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 358 | `0x7b27bf` | **CBRANCH** | `` | `(ram, 0x7b27ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 359 | `0x7b27bf` | **COPY** | `(unique, 0x100004d2, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 360 | `0x7b27c1` | **INT_ADD** | `(unique, 0x10000586, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 361 | `0x7b27c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 362 | `0x7b27c1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 363 | `0x7b27c1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000586, 4)` | Type cast without changing bit representation |
| | | | | | |
| 364 | `0x7b27c5` | **CBRANCH** | `` | `(ram, 0x7b27ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 365 | `0x7b27c5` | **COPY** | `(unique, 0x100004d6, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 366 | `0x7b27c7` | **INT_ADD** | `(unique, 0x1000058a, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 367 | `0x7b27c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 368 | `0x7b27c7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000058a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 369 | `0x7b27ca` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 370 | `0x7b27cc` | **CBRANCH** | `` | `(ram, 0x7b27ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 371 | `0x7b27cc` | **COPY** | `(unique, 0x100004da, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 372 | `0x7b27ce` | **INT_ADD** | `(unique, 0x1000058e, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 373 | `0x7b27ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 374 | `0x7b27ce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| 375 | `0x7b27ce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000058e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 376 | `0x7b27d2` | **CBRANCH** | `` | `(ram, 0x7b27ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 377 | `0x7b27d2` | **COPY** | `(unique, 0x100004de, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 378 | `0x7b27d4` | **INT_ADD** | `(unique, 0x10000592, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 379 | `0x7b27d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 380 | `0x7b27d4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 381 | `0x7b27d4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000592, 4)` | Type cast without changing bit representation |
| | | | | | |
| 382 | `0x7b27d8` | **CBRANCH** | `` | `(ram, 0x7b27ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 383 | `0x7b27d8` | **COPY** | `(unique, 0x100004e2, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 384 | `0x7b27da` | **INT_ADD** | `(unique, 0x10000596, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 385 | `0x7b27da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 386 | `0x7b27da` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 387 | `0x7b27da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000596, 4)` | Type cast without changing bit representation |
| | | | | | |
| 388 | `0x7b27de` | **CBRANCH** | `` | `(ram, 0x7b27ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 389 | `0x7b27de` | **COPY** | `(unique, 0x100004e6, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 390 | `0x7b27e6` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 391 | `0x7b27e9` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4, 4)` | Integer multiplication |
| 392 | `0x7b27e9` | **INT_ADD** | `(unique, 0x1000059e, 4)` | `(unique, 0x1000059a, 4), (unique, 0x6a00, 4)` | Integer addition |
| 393 | `0x7b27e9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (stack, 0xfffffff...` | Store value to memory address |
| 394 | `0x7b27e9` | **INDIRECT** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x7b27e9` | **COPY** | `(unique, 0x100004ea, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 396 | `0x7b27e9` | **CAST** | `(unique, 0x1000059a, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 397 | `0x7b27e9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000059e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 398 | `0x7b27ec` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4), (unique, 0x1720...` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x7b27ec` | **MULTIEQUAL** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (ram, 0x8de0e8, 4), (ram, 0x8de0e8, 4...` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x7b27ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100004c6, 4), (unique, 0x100004ca, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 401 | `0x7b27ef` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 402 | `0x7b27f0` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (stack, 0xfffffffffffffff0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 403 | `0x7b27f6` | **CBRANCH** | `` | `(ram, 0x7b2778, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 404 | `0x7b27f8` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 405 | `0x7b27f8` | **MULTIEQUAL** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (ram, 0x8de0e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x7b27f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x7b27f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 408 | `0x7b27fc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 409 | `0x7b2800` | **CBRANCH** | `` | `(ram, 0x7b28b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 410 | `0x7b2806` | **MULTIEQUAL** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (ram, 0x8de0e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x7b2806` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x7b2806` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 413 | `0x7b280c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4, 4)` | Integer multiplication |
| 414 | `0x7b280c` | **INT_ADD** | `(unique, 0x100005a6, 4)` | `(unique, 0x100005a2, 4), (unique, 0x6a00, 4)` | Integer addition |
| 415 | `0x7b280c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 416 | `0x7b280c` | **CAST** | `(unique, 0x100005a2, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 417 | `0x7b280c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 418 | `0x7b2812` | **LOAD** | `(unique, 0x100005aa, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 419 | `0x7b2812` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x17200, 4), (co...` | Pointer arithmetic with element-size scaling |
| 420 | `0x7b2812` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100005aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 421 | `0x7b2818` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 422 | `0x7b2818` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 423 | `0x7b281b` | **INT_ADD** | `(unique, 0x100005ae, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 424 | `0x7b281b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 425 | `0x7b281b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 426 | `0x7b281e` | **INT_ADD** | `(unique, 0x100005b2, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 427 | `0x7b281e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 428 | `0x7b281e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 429 | `0x7b2821` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 430 | `0x7b2823` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 431 | `0x7b2828` | **CBRANCH** | `` | `(ram, 0x7b28a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 432 | `0x7b282f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 433 | `0x7b2832` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 434 | `0x7b2832` | **INT_ADD** | `(unique, 0x100005ba, 4)` | `(unique, 0x100005b6, 4), (unique, 0x6a00, 4)` | Integer addition |
| 435 | `0x7b2832` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 436 | `0x7b2832` | **CAST** | `(unique, 0x100005b6, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 437 | `0x7b2832` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 438 | `0x7b2835` | **LOAD** | `(unique, 0x100005be, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 439 | `0x7b2835` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x17200, 4), (co...` | Pointer arithmetic with element-size scaling |
| 440 | `0x7b2835` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100005be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 441 | `0x7b283e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 442 | `0x7b283e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 443 | `0x7b2841` | **INT_ADD** | `(unique, 0x100005c2, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 444 | `0x7b2841` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 445 | `0x7b2841` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 446 | `0x7b2844` | **INT_ADD** | `(unique, 0x100005c6, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 447 | `0x7b2844` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 448 | `0x7b2844` | **COPY** | `(unique, 0x10000492, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 449 | `0x7b2844` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 450 | `0x7b2847` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 451 | `0x7b2847` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x7b2847` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000492, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 453 | `0x7b284b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 454 | `0x7b284b` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 455 | `0x7b284b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 456 | `0x7b284d` | **CBRANCH** | `` | `(ram, 0x7b2869, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 457 | `0x7b284f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 458 | `0x7b2851` | **CBRANCH** | `` | `(ram, 0x7b2865, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 459 | `0x7b2853` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 460 | `0x7b2853` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 461 | `0x7b2858` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 462 | `0x7b2858` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 463 | `0x7b2858` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 464 | `0x7b2858` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 465 | `0x7b285b` | **CBRANCH** | `` | `(ram, 0x7b2869, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 466 | `0x7b285e` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 467 | `0x7b2860` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 468 | `0x7b2861` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 469 | `0x7b2863` | **CBRANCH** | `` | `(ram, 0x7b2847, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 470 | `0x7b2865` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 471 | `0x7b2867` | **BRANCH** | `` | `(ram, 0x7b286e, 1)` | Unconditional jump to target address |
| | | | | | |
| 472 | `0x7b2869` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 473 | `0x7b2869` | **INT_NOTEQUAL** | `(unique, 0x49100, 1)` | `(unique, 0x48c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 474 | `0x7b2869` | **MULTIEQUAL** | `(register, 0x200, 1)` | `(register, 0x200, 1), (register, 0x200, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 475 | `0x7b286b` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(unique, 0x49100, 1)` | Zero-extend integer to a larger bit-width |
| 476 | `0x7b286b` | **INT_SUB** | `(unique, 0x49000, 4)` | `(const, 0x1, 4), (unique, 0x48c00, 4)` | Integer subtraction |
| 477 | `0x7b286b` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x49000, 4), (unique, 0x48c00, 4)` | Integer subtraction |
| | | | | | |
| 478 | `0x7b286e` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 479 | `0x7b286e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 480 | `0x7b2870` | **CBRANCH** | `` | `(ram, 0x7b2886, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 481 | `0x7b2872` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 482 | `0x7b2872` | **CBRANCH** | `` | `(ram, 0x7b2880, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 483 | `0x7b2877` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 484 | `0x7b287c` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 485 | `0x7b287c` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0x17200, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 486 | `0x7b287e` | **CBRANCH** | `` | `(ram, 0x7b2886, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 487 | `0x7b2880` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 488 | `0x7b2881` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (stack, 0xffffffffffffffe8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 489 | `0x7b2884` | **CBRANCH** | `` | `(ram, 0x7b282c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 490 | `0x7b2886` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 491 | `0x7b288b` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x1c, 4), (stack, 0xffffffffffffffe8, 4)` | Unsigned integer less-than (<) |
| 492 | `0x7b288b` | **CBRANCH** | `` | `(ram, 0x7b28a2, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 493 | `0x7b288b` | **COPY** | `(unique, 0x1000048e, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 494 | `0x7b288d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000048e, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x7b288d` | **MULTIEQUAL** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (ram, 0x8de0e8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 496 | `0x7b2890` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 497 | `0x7b2890` | **INT_ADD** | `(unique, 0x100005ce, 4)` | `(unique, 0x100005ca, 4), (unique, 0x100003dc, 4)` | Integer addition |
| 498 | `0x7b2890` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 499 | `0x7b2890` | **INT_ADD** | `(unique, 0x100003dc, 4)` | `(unique, 0x7200, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 500 | `0x7b2890` | **CAST** | `(unique, 0x100005ca, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 501 | `0x7b2890` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100005ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 502 | `0x7b2894` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 503 | `0x7b2894` | **INT_ADD** | `(unique, 0x100005d6, 4)` | `(unique, 0x100005d2, 4), (unique, 0x6a00, 4)` | Integer addition |
| 504 | `0x7b2894` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 505 | `0x7b2894` | **INDIRECT** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x7b2894` | **CAST** | `(unique, 0x100005d2, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 507 | `0x7b2894` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 508 | `0x7b2897` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 509 | `0x7b289a` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 510 | `0x7b289a` | **CBRANCH** | `` | `(ram, 0x7b288d, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 511 | `0x7b289f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 512 | `0x7b289f` | **INT_ADD** | `(unique, 0x100005de, 4)` | `(unique, 0x100005da, 4), (unique, 0x6a00, 4)` | Integer addition |
| 513 | `0x7b289f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 514 | `0x7b289f` | **INDIRECT** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x7b289f` | **CAST** | `(unique, 0x100005da, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 516 | `0x7b289f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 517 | `0x7b28a5` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1, 4)` | Integer addition |
| 518 | `0x7b28a5` | **MULTIEQUAL** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (ram, 0x8de0e8, 4), (ram, 0x8de0e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x7b28a5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x17200, 4), (un...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 520 | `0x7b28ab` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffffe4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 521 | `0x7b28ae` | **CBRANCH** | `` | `(ram, 0x7b2806, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 522 | `0x7b28b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 523 | `0x7b28b4` | **MULTIEQUAL** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (ram, 0x8de0e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x7b28b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x7b28b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x7b28b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x7b28b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x7b28b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 529 | `0x7b28b8` | **INT_ADD** | `(unique, 0x100005e2, 4)` | `(unique, 0x17200, 4), (const, 0x78, 4)` | Integer addition |
| 530 | `0x7b28b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 531 | `0x7b28b8` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 532 | `0x7b28b8` | **INDIRECT** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x7b28b8` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0x63c, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x7b28b8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x7b28b8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x7b28b8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x7b28b8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x7b28b8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x7b28b8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x7b28b8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x7b28b8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x7b28b8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x7b28b8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x7b28b8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x0, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x7b28b8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x7b28b8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x7b28b8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x7b28b8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x7b28b8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x7b28b8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x7b28b8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x7b28b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 553 | `0x7b28bb` | **INT_ADD** | `(unique, 0x100005e6, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffe4, 4)` | Integer addition |
| 554 | `0x7b28bb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 555 | `0x7b28bb` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100005e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 556 | `0x7b28c1` | **CBRANCH** | `` | `(ram, 0x7b2b75, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 557 | `0x7b28c9` | **INT_MULT** | `(unique, 0x1000030b, 4)` | `(unique, 0x100005ea, 4), (const, 0x5, 4)` | Integer multiplication |
| 558 | `0x7b28c9` | **CAST** | `(unique, 0x100005ea, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 559 | `0x7b28cc` | **INT_MULT** | `(register, 0xc, 4)` | `(unique, 0x100005ee, 4), (const, 0x14, 4)` | Integer multiplication |
| 560 | `0x7b28cc` | **CAST** | `(unique, 0x100005ee, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 561 | `0x7b28d0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (register, 0xc, 4)` | Direct function call |
| 562 | `0x7b28d0` | **INDIRECT** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x7b28d0` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0x67c, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x7b28d0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x7b28d0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x7b28d0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x7b28d0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x7b28d0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x7b28d0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x7b28d0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x7b28d0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x7b28d0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x7b28d0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x7b28d0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x7b28d0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x7b28d0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x7b28d0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x7b28d0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x7b28d0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x7b28d0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x7b28d0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 582 | `0x7b28d5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 583 | `0x7b28db` | **CBRANCH** | `` | `(ram, 0x7b2c28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 584 | `0x7b28e8` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x1000030b, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| | | | | | |
| 585 | `0x7b28eb` | **COPY** | `(unique, 0x100004ae, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 586 | `0x7b28ed` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 587 | `0x7b28ed` | **CBRANCH** | `` | `(ram, 0x7b28ef, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 588 | `0x7b28ed` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 589 | `0x7b28ed` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 590 | `0x7b28ed` | **BRANCH** | `` | `(ram, 0x7b28ed, 1)` | Unconditional jump to target address |
| 591 | `0x7b28ed` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x7b28ed` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100004ae, 4), (unique, 0x100004b2, 4)` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x7b28ed` | **INDIRECT** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (const, 0x6ca, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x7b28ed` | **MULTIEQUAL** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (ram, 0x8de0e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x7b28ed` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 596 | `0x7b28ed` | **COPY** | `(unique, 0x100004b2, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 597 | `0x7b28f1` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 598 | `0x7b28f1` | **COPY** | `(unique, 0x100004a6, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 599 | `0x7b28f4` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 600 | `0x7b28f4` | **CBRANCH** | `` | `(ram, 0x7b28f6, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 601 | `0x7b28f4` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 602 | `0x7b28f4` | **INT_ADD** | `(unique, 0x100005f6, 4)` | `(unique, 0x100005f2, 4), (const, 0x1, 4)` | Integer addition |
| 603 | `0x7b28f4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005fa, 4), (const, 0x0, 1)` | Store value to memory address |
| 604 | `0x7b28f4` | **BRANCH** | `` | `(ram, 0x7b28f4, 1)` | Unconditional jump to target address |
| 605 | `0x7b28f4` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x7b28f4` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100004a6, 4), (unique, 0x100004aa, 4)` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x7b28f4` | **INDIRECT** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x7b28f4` | **MULTIEQUAL** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (ram, 0x8de0e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 609 | `0x7b28f4` | **COPY** | `(unique, 0x100004aa, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 610 | `0x7b28f4` | **CAST** | `(unique, 0x100005f2, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 611 | `0x7b28f4` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100005f6, 4)` | Type cast without changing bit representation |
| 612 | `0x7b28f4` | **CAST** | `(unique, 0x100005fa, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 613 | `0x7b28f6` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 614 | `0x7b2903` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x783a03, 8), (register, 0x0, 4), (register, 0xc, 4...` | Direct function call |
| 615 | `0x7b2903` | **INDIRECT** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x7b2903` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x7b2903` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x7b2903` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x7b2903` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x7b2903` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x7b2903` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x7b2903` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x7b2903` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x7b2903` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x0, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x7b2903` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x7b2903` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x7b2903` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x7b2903` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x7b2903` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x7b2903` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x7b2903` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x7b2903` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x7b2903` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x7b2903` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 635 | `0x7b290a` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 636 | `0x7b290c` | **CBRANCH** | `` | `(ram, 0x7b2c49, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 637 | `0x7b2915` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 638 | `0x7b2919` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 639 | `0x7b291d` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 640 | `0x7b2920` | **CBRANCH** | `` | `(ram, 0x7b2b75, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 641 | `0x7b2929` | **INT_ADD** | `(unique, 0x10000602, 4)` | `(unique, 0x100005fe, 4), (const, 0x6, 4)` | Integer addition |
| 642 | `0x7b2929` | **CAST** | `(unique, 0x100005fe, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Type cast without changing bit representation |
| 643 | `0x7b2929` | **CAST** | `(register, 0xc, 4)` | `(unique, 0x10000602, 4)` | Type cast without changing bit representation |
| | | | | | |
| 644 | `0x7b292c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 645 | `0x7b292c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 646 | `0x7b292c` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 647 | `0x7b292c` | **MULTIEQUAL** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (ram, 0x8de0e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 648 | `0x7b292c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 649 | `0x7b292c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 650 | `0x7b292c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 651 | `0x7b292c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 652 | `0x7b292c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 653 | `0x7b292c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 654 | `0x7b292c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x7b292c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 656 | `0x7b292c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 657 | `0x7b292c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 658 | `0x7b292c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 659 | `0x7b292c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 660 | `0x7b292c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 661 | `0x7b292c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 662 | `0x7b292c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 663 | `0x7b292c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 664 | `0x7b292c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 665 | `0x7b292c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x3b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 666 | `0x7b2939` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4, 4)` | Integer multiplication |
| 667 | `0x7b2939` | **INT_ADD** | `(unique, 0x1000060a, 4)` | `(unique, 0x10000606, 4), (unique, 0x6a00, 4)` | Integer addition |
| 668 | `0x7b2939` | **CAST** | `(unique, 0x10000606, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Type cast without changing bit representation |
| 669 | `0x7b2939` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000060a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 670 | `0x7b2942` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000060e, 4)` | Load value from memory address |
| 671 | `0x7b2942` | **CAST** | `(unique, 0x1000060e, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 672 | `0x7b2944` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 673 | `0x7b2944` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x17200, 4), (co...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 674 | `0x7b2947` | **INT_ADD** | `(unique, 0x10000612, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 675 | `0x7b2947` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 676 | `0x7b2947` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000612, 4)` | Type cast without changing bit representation |
| | | | | | |
| 677 | `0x7b294a` | **INT_ADD** | `(unique, 0x10000616, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 678 | `0x7b294a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 679 | `0x7b294a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000616, 4)` | Type cast without changing bit representation |
| | | | | | |
| 680 | `0x7b294d` | **INT_ADD** | `(unique, 0x1000061a, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 681 | `0x7b294d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 682 | `0x7b294d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000061a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 683 | `0x7b2950` | **INT_ADD** | `(unique, 0x1000061e, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 684 | `0x7b2950` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 685 | `0x7b2950` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000061e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 686 | `0x7b2956` | **CBRANCH** | `` | `(ram, 0x7b2960, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 687 | `0x7b2958` | **PTRADD** | `(stack, 0xfffffffffffffe94, 4)` | `(register, 0xc, 4), (const, 0xfffffffd, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 688 | `0x7b295c` | **COPY** | `(stack, 0xfffffffffffffe90, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 689 | `0x7b295e` | **BRANCH** | `` | `(ram, 0x7b298a, 1)` | Unconditional jump to target address |
| | | | | | |
| 690 | `0x7b2966` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffea4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 691 | `0x7b2972` | **CALL** | `` | `(ram, 0x825c29, 8), (unique, 0x6800, 4), (const, 0xff, 4)...` | Direct function call |
| 692 | `0x7b2972` | **INDIRECT** | `(ram, 0x8de0e8, 4)` | `(ram, 0x8de0e8, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x7b2972` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x7b2972` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x7b2972` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x7b2972` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x7b2972` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x7b2972` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x7b2972` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x7b2972` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)