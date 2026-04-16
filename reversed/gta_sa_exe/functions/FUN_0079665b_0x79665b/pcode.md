_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0079665b`

> **Function:** `FUN_0079665b` | **Entry:** `0x79665b` | **Total ops:** 1216

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00795017` | `0x795017` | — | [method.md](../FUN_00795017_0x795017/method.md) | No |
| `FUN_00793be1` | `0x793be1` | — | [method.md](../FUN_00793be1_0x793be1/method.md) | No |
| `FUN_00792230` | `0x792230` | — | [method.md](../FUN_00792230_0x792230/method.md) | No |
| `FUN_00792897` | `0x792897` | — | [method.md](../FUN_00792897_0x792897/method.md) | No |
| `FUN_007921dc` | `0x7921dc` | — | [method.md](../FUN_007921dc_0x7921dc/method.md) | No |
| `FUN_00781f55` | `0x781f55` | — | [method.md](../FUN_00781f55_0x781f55/method.md) | No |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `FUN_00781fab` | `0x781fab` | — | [method.md](../FUN_00781fab_0x781fab/method.md) | No |
| `FUN_00783256` | `0x783256` | — | [method.md](../FUN_00783256_0x783256/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `__stricmp` | `0x8229b6` | — | [method.md](../stricmp_0x8229b6/method.md) | No |
| `FUN_0078283c` | `0x78283c` | — | [method.md](../FUN_0078283c_0x78283c/method.md) | No |
| `FUN_00782b9f` | `0x782b9f` | — | [method.md](../FUN_00782b9f_0x782b9f/method.md) | No |
| `FUN_007832fe` | `0x7832fe` | — | [method.md](../FUN_007832fe_0x7832fe/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short * | short | — |
| char * | char | — |
| uint | uint | — |
| byte * | byte | — |
| int * | int | — |
| undefined4 | undefined4 | — |
| bool | bool | — |
| undefined8 | undefined8 | — |
| void * | void | — |
| int[64] | int[64 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x796669` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x79666e` | **CBRANCH** | `` | `(ram, 0x796672, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x796670` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 3 | `0x796675` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x20, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x796677` | **CBRANCH** | `` | `(ram, 0x79667b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x796679` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x20, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 6 | `0x79667e` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x796682` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x796687` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x79668a` | **CBRANCH** | `` | `(ram, 0x796a32, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 10 | `0x79668a` | **COPY** | `(unique, 0x10000689, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x796690` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 12 | `0x796690` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x796690` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x796690` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x796690` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x796690` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x796690` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x796690` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000689, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x796690` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x796693` | **CBRANCH** | `` | `(ram, 0x79688e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x796699` | **INT_ADD** | `(unique, 0x10000691, 4)` | `(stack, 0x14, 4), (const, 0x18, 4)` | Integer addition |
| 22 | `0x796699` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x796699` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000691, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x79669c` | **BRANCH** | `` | `(ram, 0x796872, 1)` | Unconditional jump to target address |
| | | | | | |
| 25 | `0x7966a1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 26 | `0x7966a4` | **CBRANCH** | `` | `(ram, 0x79687d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x7966aa` | **INT_ADD** | `(unique, 0x10000695, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 28 | `0x7966aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x7966aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000695, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x7966ad` | **INT_ADD** | `(unique, 0x10000699, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 31 | `0x7966ad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x7966ad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000699, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x7966b0` | **INT_ADD** | `(unique, 0x1000069d, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 34 | `0x7966b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x7966b0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000069d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x7966b6` | **INT_ADD** | `(unique, 0x100006a1, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 37 | `0x7966b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x7966b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x7966b9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 40 | `0x7966b9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x7966b9` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 42 | `0x7966bd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 43 | `0x7966bd` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 44 | `0x7966bd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x7966bf` | **CBRANCH** | `` | `(ram, 0x7966db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x7966c1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 47 | `0x7966c3` | **CBRANCH** | `` | `(ram, 0x7966d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x7966c5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 49 | `0x7966c5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 50 | `0x7966ca` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 51 | `0x7966ca` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x7966ca` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 53 | `0x7966ca` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 54 | `0x7966cd` | **CBRANCH** | `` | `(ram, 0x7966db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x7966d0` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x7966d2` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x7966d3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 58 | `0x7966d5` | **CBRANCH** | `` | `(ram, 0x7966b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x7966d7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x7966d9` | **BRANCH** | `` | `(ram, 0x7966e0, 1)` | Unconditional jump to target address |
| | | | | | |
| 61 | `0x7966db` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 62 | `0x7966db` | **INT_NOTEQUAL** | `(unique, 0x49100, 1)` | `(unique, 0x48c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 63 | `0x7966db` | **MULTIEQUAL** | `(register, 0x200, 1)` | `(register, 0x200, 1), (register, 0x200, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 64 | `0x7966dd` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(unique, 0x49100, 1)` | Zero-extend integer to a larger bit-width |
| 65 | `0x7966dd` | **INT_SUB** | `(unique, 0x49000, 4)` | `(const, 0x1, 4), (unique, 0x48c00, 4)` | Integer subtraction |
| 66 | `0x7966dd` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x49000, 4), (unique, 0x48c00, 4)` | Integer subtraction |
| | | | | | |
| 67 | `0x7966e0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 68 | `0x7966e0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 69 | `0x7966e2` | **CBRANCH** | `` | `(ram, 0x79686a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x7966eb` | **INT_ADD** | `(unique, 0x100006a5, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 71 | `0x7966eb` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x7966eb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 73 | `0x7966eb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x7966ee` | **CBRANCH** | `` | `(ram, 0x79691c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x7966f7` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x7966f9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000017e, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 77 | `0x7966f9` | **INT_AND** | `(unique, 0x1000017e, 4)` | `(stack, 0x18, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 78 | `0x7966fc` | **CBRANCH** | `` | `(ram, 0x796712, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x796708` | **INT_ADD** | `(unique, 0x100006b1, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 80 | `0x796708` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 81 | `0x796708` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x79670b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x795017, 8), (unique, 0x17200, 4), (stack, 0xc, 4)...` | Direct function call |
| 83 | `0x79670b` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x999, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x79670b` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x999, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x79670b` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x999, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x79670b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x999, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x79670b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x999, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x79670b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x999, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x79670b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x999, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 90 | `0x796712` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000196, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 91 | `0x796712` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x796712` | **INT_AND** | `(unique, 0x10000196, 4)` | `(stack, 0x18, 4), (const, 0x8, 4)` | Bitwise AND |
| 93 | `0x796712` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x796712` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x796712` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x796712` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x796712` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x796712` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x796712` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 100 | `0x796715` | **CBRANCH** | `` | `(ram, 0x79672b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x796721` | **INT_ADD** | `(unique, 0x100006b5, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 102 | `0x796721` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x796721` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x796724` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x793be1, 8), (unique, 0x17200, 4), (stack, 0xc, 4)...` | Direct function call |
| 105 | `0x796724` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x796724` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x796724` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x796724` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x796724` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x796724` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x796724` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 112 | `0x796729` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 113 | `0x79672b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 114 | `0x79672b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x79672b` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x79672b` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x79672b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x79672b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x79672b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x79672b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x79672b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 122 | `0x79672e` | **CBRANCH** | `` | `(ram, 0x79686a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x796734` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (stack, 0xfffffffffffffff0, 4)` | Unsigned integer less-than (<) |
| 124 | `0x796734` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (stack, 0xfffffffffffffff0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 125 | `0x796737` | **CBRANCH** | `` | `(ram, 0x796742, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x796739` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x79673d` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x796742` | **CBRANCH** | `` | `(ram, 0x796757, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 129 | `0x796742` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x796742` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x796742` | **COPY** | `(unique, 0x10000641, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 132 | `0x796744` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x40, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 133 | `0x796748` | **CBRANCH** | `` | `(ram, 0x796757, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x79674d` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| 135 | `0x79674d` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 136 | `0x796750` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 137 | `0x796750` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xa21, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x796750` | **PTRSUB** | `(unique, 0x100005a7, 4)` | `(register, 0x10, 4), (const, 0xfffffeec, 4)` | Pointer subtraction or struct field offset access |
| 139 | `0x796750` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100005a7, 4), (unique, 0x10000641, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 140 | `0x796757` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 141 | `0x796757` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x796757` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 143 | `0x79675b` | **CBRANCH** | `` | `(ram, 0x79686a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x796761` | **INT_ADD** | `(unique, 0x100006b9, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 145 | `0x796761` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 146 | `0x796761` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 147 | `0x796761` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x796765` | **CBRANCH** | `` | `(ram, 0x79686a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x79676b` | **INT_ADD** | `(unique, 0x100006bd, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 150 | `0x79676b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 151 | `0x79676b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 152 | `0x79676b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x79676f` | **CBRANCH** | `` | `(ram, 0x79686a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 154 | `0x796778` | **INT_ADD** | `(unique, 0x100006c1, 4)` | `(stack, 0x14, 4), (const, 0x1c, 4)` | Integer addition |
| 155 | `0x796778` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 156 | `0x796778` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x79677b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 158 | `0x79677d` | **CBRANCH** | `` | `(ram, 0x7967f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x79677f` | **INT_ADD** | `(unique, 0x100006c5, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 160 | `0x79677f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 161 | `0x79677f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 162 | `0x79677f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x796783` | **CBRANCH** | `` | `(ram, 0x7967f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x796785` | **INT_ADD** | `(unique, 0x100006c9, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 165 | `0x796785` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 166 | `0x796785` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x796788` | **BRANCH** | `` | `(ram, 0x7967cd, 1)` | Unconditional jump to target address |
| | | | | | |
| 168 | `0x79678a` | **INT_ADD** | `(unique, 0x100006cd, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 169 | `0x79678a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 170 | `0x79678a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x79678d` | **INT_ADD** | `(unique, 0x100006d1, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 172 | `0x79678d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 173 | `0x79678d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 174 | `0x79678d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x796791` | **CBRANCH** | `` | `(ram, 0x7967ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 176 | `0x796793` | **INT_ADD** | `(unique, 0x100006d5, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 177 | `0x796793` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 178 | `0x796793` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x796796` | **INT_ADD** | `(unique, 0x100006d9, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 180 | `0x796796` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 181 | `0x796796` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x79679c` | **INT_ADD** | `(unique, 0x100006dd, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 183 | `0x79679c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 184 | `0x79679c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x79679f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 186 | `0x79679f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x79679f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 188 | `0x7967a3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 189 | `0x7967a3` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 190 | `0x7967a3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 191 | `0x7967a5` | **CBRANCH** | `` | `(ram, 0x7967c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 192 | `0x7967a7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 193 | `0x7967a9` | **CBRANCH** | `` | `(ram, 0x7967bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x7967ab` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 195 | `0x7967ab` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 196 | `0x7967b0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 197 | `0x7967b0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 198 | `0x7967b0` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 199 | `0x7967b0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 200 | `0x7967b3` | **CBRANCH** | `` | `(ram, 0x7967c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 201 | `0x7967b6` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 202 | `0x7967b8` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 203 | `0x7967b9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 204 | `0x7967bb` | **CBRANCH** | `` | `(ram, 0x79679f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 205 | `0x7967bd` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 206 | `0x7967bf` | **BRANCH** | `` | `(ram, 0x7967c6, 1)` | Unconditional jump to target address |
| | | | | | |
| 207 | `0x7967c1` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 208 | `0x7967c1` | **INT_NOTEQUAL** | `(unique, 0x49100, 1)` | `(unique, 0x48c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 209 | `0x7967c1` | **MULTIEQUAL** | `(register, 0x200, 1)` | `(register, 0x200, 1), (register, 0x200, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 210 | `0x7967c3` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(unique, 0x49100, 1)` | Zero-extend integer to a larger bit-width |
| 211 | `0x7967c3` | **INT_SUB** | `(unique, 0x49000, 4)` | `(const, 0x1, 4), (unique, 0x48c00, 4)` | Integer subtraction |
| 212 | `0x7967c3` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x49000, 4), (unique, 0x48c00, 4)` | Integer subtraction |
| | | | | | |
| 213 | `0x7967c6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 214 | `0x7967c6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 215 | `0x7967c8` | **CBRANCH** | `` | `(ram, 0x7967d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 216 | `0x7967ca` | **INT_ADD** | `(unique, 0x100006e9, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 217 | `0x7967ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 218 | `0x7967ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x7967cd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 220 | `0x7967cd` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 221 | `0x7967cf` | **CBRANCH** | `` | `(ram, 0x79678a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 222 | `0x7967d6` | **INT_ADD** | `(unique, 0x100006e1, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 223 | `0x7967d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 224 | `0x7967d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x7967e7` | **CALL** | `` | `(ram, 0x792230, 8), (stack, 0xfffffffffffffff4, 4), (stac...` | Direct function call |
| 226 | `0x7967e7` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xc0c, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x7967e7` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xc0c, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x7967e7` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xc0c, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x7967e7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc0c, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x7967e7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc0c, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x7967e7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc0c, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x7967e7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc0c, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x7967e7` | **COPY** | `(unique, 0x10000597, 4)` | `(const, 0x87edb8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 234 | `0x7967ef` | **INT_ADD** | `(unique, 0x100006e5, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 235 | `0x7967ef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 236 | `0x7967ef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 237 | `0x7967f6` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x7967f6` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x7967f6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x7967f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x7967f6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x7967f6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x7967f6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 244 | `0x7967f9` | **INT_ADD** | `(unique, 0x100006ed, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc, 4)` | Integer addition |
| 245 | `0x7967f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 246 | `0x7967f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 247 | `0x7967fc` | **BRANCH** | `` | `(ram, 0x796841, 1)` | Unconditional jump to target address |
| | | | | | |
| 248 | `0x7967fe` | **INT_ADD** | `(unique, 0x100006f1, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 249 | `0x7967fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 250 | `0x7967fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 251 | `0x796801` | **INT_ADD** | `(unique, 0x100006f5, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 252 | `0x796801` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 253 | `0x796801` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 254 | `0x796801` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x796805` | **CBRANCH** | `` | `(ram, 0x79683e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 256 | `0x796807` | **INT_ADD** | `(unique, 0x100006f9, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 257 | `0x796807` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 258 | `0x796807` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 259 | `0x79680a` | **INT_ADD** | `(unique, 0x100006fd, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 260 | `0x79680a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 261 | `0x79680a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x796810` | **INT_ADD** | `(unique, 0x10000701, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 263 | `0x796810` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 264 | `0x796810` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000701, 4)` | Type cast without changing bit representation |
| | | | | | |
| 265 | `0x796813` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 266 | `0x796813` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x796813` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 268 | `0x796817` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 269 | `0x796817` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 270 | `0x796817` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 271 | `0x796819` | **CBRANCH** | `` | `(ram, 0x796835, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 272 | `0x79681b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 273 | `0x79681d` | **CBRANCH** | `` | `(ram, 0x796831, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 274 | `0x79681f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 275 | `0x79681f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 276 | `0x796824` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 277 | `0x796824` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 278 | `0x796824` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 279 | `0x796824` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 280 | `0x796827` | **CBRANCH** | `` | `(ram, 0x796835, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 281 | `0x79682a` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 282 | `0x79682c` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 283 | `0x79682d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 284 | `0x79682f` | **CBRANCH** | `` | `(ram, 0x796813, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 285 | `0x796831` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 286 | `0x796833` | **BRANCH** | `` | `(ram, 0x79683a, 1)` | Unconditional jump to target address |
| | | | | | |
| 287 | `0x796835` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 288 | `0x796835` | **INT_NOTEQUAL** | `(unique, 0x49100, 1)` | `(unique, 0x48c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 289 | `0x796835` | **MULTIEQUAL** | `(register, 0x200, 1)` | `(register, 0x200, 1), (register, 0x200, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 290 | `0x796837` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(unique, 0x49100, 1)` | Zero-extend integer to a larger bit-width |
| 291 | `0x796837` | **INT_SUB** | `(unique, 0x49000, 4)` | `(const, 0x1, 4), (unique, 0x48c00, 4)` | Integer subtraction |
| 292 | `0x796837` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x49000, 4), (unique, 0x48c00, 4)` | Integer subtraction |
| | | | | | |
| 293 | `0x79683a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 294 | `0x79683a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 295 | `0x79683c` | **CBRANCH** | `` | `(ram, 0x796847, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 296 | `0x79683e` | **INT_ADD** | `(unique, 0x1000070d, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 297 | `0x79683e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 298 | `0x79683e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000070d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 299 | `0x796841` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 300 | `0x796841` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 301 | `0x796843` | **CBRANCH** | `` | `(ram, 0x7967fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 302 | `0x79684a` | **INT_ADD** | `(unique, 0x10000705, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 303 | `0x79684a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 304 | `0x79684a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000705, 4)` | Type cast without changing bit representation |
| | | | | | |
| 305 | `0x79685b` | **CALL** | `` | `(ram, 0x792230, 8), (stack, 0xfffffffffffffff4, 4), (stac...` | Direct function call |
| 306 | `0x79685b` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x79685b` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x79685b` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x79685b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x79685b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x79685b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x79685b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x79685b` | **COPY** | `(unique, 0x1000059b, 4)` | `(const, 0x87edb8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 314 | `0x796863` | **INT_ADD** | `(unique, 0x10000709, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 315 | `0x796863` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 316 | `0x796863` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000709, 4)` | Type cast without changing bit representation |
| | | | | | |
| 317 | `0x79686a` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x79686a` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x79686a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x79686a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x79686a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x79686a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x79686a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 324 | `0x79686d` | **INT_ADD** | `(unique, 0x10000711, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc, 4)` | Integer addition |
| 325 | `0x79686d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 326 | `0x79686d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000711, 4)` | Type cast without changing bit representation |
| | | | | | |
| 327 | `0x796872` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 328 | `0x796872` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x796872` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x796872` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x796872` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x796872` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x796872` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x796872` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 335 | `0x796874` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 336 | `0x796877` | **CBRANCH** | `` | `(ram, 0x7966a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 337 | `0x796880` | **INT_ADD** | `(unique, 0x10000715, 4)` | `(stack, 0x14, 4), (const, 0x1c, 4)` | Integer addition |
| 338 | `0x796880` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 339 | `0x796880` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000715, 4)` | Type cast without changing bit representation |
| | | | | | |
| 340 | `0x796883` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 341 | `0x796888` | **CBRANCH** | `` | `(ram, 0x796690, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 342 | `0x79688e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 343 | `0x79688e` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x79688e` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x79688e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x79688e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x79688e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x79688e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x79688e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 350 | `0x796892` | **CBRANCH** | `` | `(ram, 0x796a32, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 351 | `0x796898` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000524, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 352 | `0x796898` | **INT_AND** | `(unique, 0x10000524, 4)` | `(stack, 0x18, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 353 | `0x7968a2` | **CBRANCH** | `` | `(ram, 0x796908, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 354 | `0x7968a4` | **INT_ADD** | `(unique, 0x10000719, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x18, 4)` | Integer addition |
| 355 | `0x7968a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 356 | `0x7968a4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000719, 4)` | Type cast without changing bit representation |
| | | | | | |
| 357 | `0x7968a9` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 358 | `0x7968ad` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1, 4), (stack, 0xfffffffffffffff8, 4)` | Unsigned integer less-than (<) |
| 359 | `0x7968ad` | **CBRANCH** | `` | `(ram, 0x796908, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 360 | `0x7968af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 361 | `0x7968af` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x7968af` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x7968af` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x7968af` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x7968af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x7968af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x7968af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x7968af` | **PTRSUB** | `(unique, 0x100005b7, 4)` | `(register, 0x10, 4), (const, 0xfffffeec, 4)` | Pointer subtraction or struct field offset access |
| 369 | `0x7968af` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100005b7, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 370 | `0x7968b6` | **INT_ADD** | `(unique, 0x1000071d, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 371 | `0x7968b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 372 | `0x7968b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000071d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 373 | `0x7968b9` | **INT_ADD** | `(unique, 0x10000721, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 374 | `0x7968b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 375 | `0x7968b9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000721, 4)` | Type cast without changing bit representation |
| | | | | | |
| 376 | `0x7968bf` | **INT_ADD** | `(unique, 0x10000725, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 377 | `0x7968bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 378 | `0x7968bf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000725, 4)` | Type cast without changing bit representation |
| | | | | | |
| 379 | `0x7968c2` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x792897, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 380 | `0x7968c2` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x7968c2` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x7968c2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x7968c2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x7968c2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x7968c2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x7968c2` | **SUBPIECE** | `(register, 0x0, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 387 | `0x7968c2` | **SUBPIECE** | `(register, 0x8, 4)` | `(unique, 0x10000601, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 388 | `0x7968c2` | **INT_RIGHT** | `(unique, 0x10000601, 8)` | `(unique, 0x10000729, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 389 | `0x7968c2` | **CAST** | `(unique, 0x10000729, 8)` | `(VARIABLE, 0x0, 8)` | Type cast without changing bit representation |
| | | | | | |
| 390 | `0x7968c7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 391 | `0x7968c9` | **CBRANCH** | `` | `(ram, 0x7968e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 392 | `0x7968d0` | **INT_ADD** | `(unique, 0x10000731, 4)` | `(register, 0x8, 4), (const, 0x24, 4)` | Integer addition |
| 393 | `0x7968d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 394 | `0x7968d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000731, 4)` | Type cast without changing bit representation |
| | | | | | |
| 395 | `0x7968d3` | **INT_ADD** | `(unique, 0x10000735, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 396 | `0x7968d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 397 | `0x7968d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000735, 4)` | Type cast without changing bit representation |
| | | | | | |
| 398 | `0x7968d7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x793be1, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 399 | `0x7968d7` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x7968d7` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x7968d7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x7968d7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x7968d7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x7968d7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 405 | `0x7968dc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 406 | `0x7968df` | **CBRANCH** | `` | `(ram, 0x7968e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 407 | `0x7968e1` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 408 | `0x7968e2` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (stack, 0xfffffffffffffff8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 409 | `0x7968e5` | **CBRANCH** | `` | `(ram, 0x7968af, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 410 | `0x7968e7` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (stack, 0xfffffffffffffff8, 4)` | Unsigned integer less-than (<) |
| 411 | `0x7968e7` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x7968e7` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x7968e7` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x7968e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x7968e7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x7968e7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x7968e7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 418 | `0x7968ea` | **CBRANCH** | `` | `(ram, 0x796908, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 419 | `0x7968ef` | **INT_ADD** | `(unique, 0x10000739, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 420 | `0x7968ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 421 | `0x7968ef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000739, 4)` | Type cast without changing bit representation |
| | | | | | |
| 422 | `0x796900` | **CALL** | `` | `(ram, 0x7921dc, 8), (stack, 0xfffffffffffffff4, 4), (stac...` | Direct function call |
| 423 | `0x796900` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x796900` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x796900` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x796900` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x796900` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x796900` | **COPY** | `(unique, 0x10000593, 4)` | `(const, 0x87ed98, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 429 | `0x796908` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x796908` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x796908` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x796908` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x796908` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x796908` | **COPY** | `(unique, 0x10000629, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 435 | `0x79690b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 436 | `0x79690d` | **CBRANCH** | `` | `(ram, 0x79697a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 437 | `0x79690f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000052d, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 438 | `0x79690f` | **INT_AND** | `(unique, 0x1000052d, 4)` | `(stack, 0x18, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 439 | `0x796913` | **INT_ADD** | `(unique, 0x1000073d, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x18, 4)` | Integer addition |
| 440 | `0x796913` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 441 | `0x796913` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000073d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 442 | `0x796916` | **CBRANCH** | `` | `(ram, 0x796966, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 443 | `0x796918` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x1c, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 444 | `0x79691a` | **BRANCH** | `` | `(ram, 0x79697a, 1)` | Unconditional jump to target address |
| | | | | | |
| 445 | `0x79691c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000532, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 446 | `0x79691c` | **INT_AND** | `(unique, 0x10000532, 4)` | `(stack, 0x18, 4), (const, 0x5, 4)` | Bitwise AND |
| | | | | | |
| 447 | `0x796920` | **CBRANCH** | `` | `(ram, 0x796952, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 448 | `0x796925` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 449 | `0x796925` | **PTRSUB** | `(unique, 0x1000058b, 4)` | `(const, 0x0, 4), (const, 0x87ed84, 4)` | Pointer subtraction or struct field offset access |
| 450 | `0x796925` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000058b, 4), (stack, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 451 | `0x79692c` | **INT_ADD** | `(unique, 0x100006a9, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 452 | `0x79692c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 453 | `0x79692c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 454 | `0x79692f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 455 | `0x79692f` | **PTRSUB** | `(unique, 0x1000058f, 4)` | `(const, 0x0, 4), (const, 0x87ed84, 4)` | Pointer subtraction or struct field offset access |
| 456 | `0x79692f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000058f, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 457 | `0x796939` | **INT_ADD** | `(unique, 0x100006ad, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 458 | `0x796939` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 459 | `0x796939` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 460 | `0x79694a` | **CALL** | `` | `(ram, 0x7921dc, 8), (stack, 0xfffffffffffffff4, 4), (stac...` | Direct function call |
| 461 | `0x79694a` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xc6d, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x79694a` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xc6d, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x79694a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc6d, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x79694a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc6d, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x79694a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc6d, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x79694a` | **COPY** | `(unique, 0x10000587, 4)` | `(const, 0x87ed58, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 467 | `0x796952` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 468 | `0x796955` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 469 | `0x796957` | **CBRANCH** | `` | `(ram, 0x79695c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 470 | `0x796959` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 471 | `0x796966` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 472 | `0x796968` | **CBRANCH** | `` | `(ram, 0x79697a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 473 | `0x79696b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x781f55, 8), (unique, 0x17200, 4)` | Direct function call |
| 474 | `0x79696b` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x79696b` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x79696b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x79696b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x79696b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 479 | `0x796970` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 480 | `0x796972` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000629, 4), (register, 0x...` | Store value to memory address |
| | | | | | |
| 481 | `0x796974` | **CBRANCH** | `` | `(ram, 0x796dc1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 482 | `0x79697a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x20, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 483 | `0x79697a` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x79697a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x79697a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x79697a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 487 | `0x79697e` | **CBRANCH** | `` | `(ram, 0x796dca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 488 | `0x796984` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 489 | `0x796989` | **COPY** | `(stack, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 490 | `0x79698c` | **PTRSUB** | `(unique, 0x10000741, 4)` | `(register, 0x10, 4), (const, 0x1c, 4)` | Pointer subtraction or struct field offset access |
| 491 | `0x79698c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000741, 4)` | Type cast without changing bit representation |
| | | | | | |
| 492 | `0x79698f` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 493 | `0x79698f` | **CBRANCH** | `` | `(ram, 0x7969f1, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 494 | `0x796991` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x796991` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x796991` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x796991` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x796991` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x796991` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x796991` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 501 | `0x796993` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x14, 4)` | Direct function call |
| 502 | `0x796993` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x796993` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x796993` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x796993` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x796993` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 507 | `0x796998` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 508 | `0x79699b` | **CBRANCH** | `` | `(ram, 0x7969af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 509 | `0x7969a8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x781fab, 8), (const, 0x0, 4), (const, 0x0, 4), (un...` | Direct function call |
| 510 | `0x7969a8` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x7969a8` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x7969a8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x7969a8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x7969a8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x7969a8` | **COPY** | `(unique, 0x10000573, 4)` | `(const, 0x87ebc0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 516 | `0x7969ad` | **BRANCH** | `` | `(ram, 0x7969b1, 1)` | Unconditional jump to target address |
| | | | | | |
| 517 | `0x7969af` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 518 | `0x7969b1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 519 | `0x7969b1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x7969b1` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x7969b1` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x7969b1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x7969b1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x7969b1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 525 | `0x7969b3` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (register, 0x0, 4)` | Store value to memory address |
| 526 | `0x7969b3` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x7969b3` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 528 | `0x7969b5` | **CBRANCH** | `` | `(ram, 0x7969fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 529 | `0x7969b9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x40, 4)` | Direct function call |
| 530 | `0x7969b9` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x7969b9` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x7969b9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x7969b9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x7969b9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 535 | `0x7969be` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 536 | `0x7969c1` | **CBRANCH** | `` | `(ram, 0x7969db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 537 | `0x7969c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 538 | `0x7969c6` | **PTRSUB** | `(unique, 0x100005d3, 4)` | `(register, 0x10, 4), (const, 0xfffffeec, 4)` | Pointer subtraction or struct field offset access |
| 539 | `0x7969c6` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100005d3, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 540 | `0x7969cd` | **INT_ADD** | `(unique, 0x10000745, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 541 | `0x7969cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 542 | `0x7969cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000745, 4)` | Type cast without changing bit representation |
| | | | | | |
| 543 | `0x7969d4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x783256, 8), (const, 0x2, 4), (unique, 0x17200, 4)...` | Direct function call |
| 544 | `0x7969d4` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x7969d4` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x7969d4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x7969d4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x7969d4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 549 | `0x7969d9` | **BRANCH** | `` | `(ram, 0x7969dd, 1)` | Unconditional jump to target address |
| | | | | | |
| 550 | `0x7969db` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 551 | `0x7969dd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 552 | `0x7969dd` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x7969dd` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x7969dd` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x7969dd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x7969dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x7969dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 558 | `0x7969df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 559 | `0x7969e1` | **INT_ADD** | `(unique, 0x10000749, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 560 | `0x7969e1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 561 | `0x7969e1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000749, 4)` | Type cast without changing bit representation |
| | | | | | |
| 562 | `0x7969e4` | **CBRANCH** | `` | `(ram, 0x7969fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 563 | `0x7969e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 564 | `0x7969e8` | **INT_ADD** | `(unique, 0x1000075d, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 565 | `0x7969e8` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x1000075d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 566 | `0x7969eb` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 567 | `0x7969ec` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (stack, 0xfffffffffffffff8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 568 | `0x7969ef` | **CBRANCH** | `` | `(ram, 0x796991, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 569 | `0x7969f1` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 570 | `0x7969f1` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 571 | `0x7969f7` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x20, 4), (stack, 0x1c, 4)` | Store value to memory address |
| | | | | | |
| 572 | `0x7969f9` | **BRANCH** | `` | `(ram, 0x796dca, 1)` | Unconditional jump to target address |
| | | | | | |
| 573 | `0x7969fe` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x7969fe` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 575 | `0x7969fe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 576 | `0x7969fe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 577 | `0x7969fe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 578 | `0x796a01` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 579 | `0x796a03` | **CBRANCH** | `` | `(ram, 0x796a0b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 580 | `0x796a05` | **LOAD** | `(unique, 0x1000074d, 4)` | `(const, 0x1a1, 4), (stack, 0x1c, 4)` | Load value from memory address |
| 581 | `0x796a05` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000074d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 582 | `0x796a09` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 583 | `0x796a09` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 584 | `0x796a09` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x796a09` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x796a09` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x796a09` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x796a09` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 589 | `0x796a0b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000629, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 590 | `0x796a0b` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x796a0b` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x796a0b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x796a0b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 594 | `0x796a0b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 595 | `0x796a0d` | **CBRANCH** | `` | `(ram, 0x796dc1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 596 | `0x796a13` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000053d, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 597 | `0x796a13` | **INT_AND** | `(unique, 0x1000053d, 4)` | `(stack, 0x18, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 598 | `0x796a17` | **CBRANCH** | `` | `(ram, 0x796dc1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 599 | `0x796a1d` | **LOAD** | `(unique, 0x10000751, 4)` | `(const, 0x1a1, 4), (unique, 0x10000629, 4)` | Load value from memory address |
| 600 | `0x796a1d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000751, 4)` | Type cast without changing bit representation |
| | | | | | |
| 601 | `0x796a1f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 602 | `0x796a21` | **CBRANCH** | `` | `(ram, 0x796dc1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 603 | `0x796a27` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000755, 4)` | Load value from memory address |
| 604 | `0x796a27` | **CAST** | `(unique, 0x10000755, 4)` | `(unique, 0x10000751, 4)` | Type cast without changing bit representation |
| | | | | | |
| 605 | `0x796a2b` | **LOAD** | `(unique, 0x10000759, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 606 | `0x796a2b` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 607 | `0x796a2b` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x796a2b` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x796a2b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x796a2b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x796a2b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x796a2b` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000759, 4)` | Type cast without changing bit representation |
| | | | | | |
| 613 | `0x796a2d` | **BRANCH** | `` | `(ram, 0x796dc1, 1)` | Unconditional jump to target address |
| | | | | | |
| 614 | `0x796a32` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000543, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 615 | `0x796a32` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x796a32` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 617 | `0x796a32` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 618 | `0x796a32` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x796a32` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000689, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x796a32` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x796a32` | **INT_AND** | `(unique, 0x10000543, 4)` | `(stack, 0x18, 4), (const, 0x2, 4)` | Bitwise AND |
| 622 | `0x796a32` | **COPY** | `(unique, 0x1000062d, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 623 | `0x796a36` | **CBRANCH** | `` | `(ram, 0x796dce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 624 | `0x796a3c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x20, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 625 | `0x796a3f` | **CBRANCH** | `` | `(ram, 0x796dce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 626 | `0x796a45` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 627 | `0x796a48` | **CBRANCH** | `` | `(ram, 0x796d18, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 628 | `0x796a56` | **INT_ADD** | `(unique, 0x10000779, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 629 | `0x796a56` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 630 | `0x796a56` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000779, 4)` | Type cast without changing bit representation |
| | | | | | |
| 631 | `0x796a59` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 632 | `0x796a59` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x796a59` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x796a59` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x796a59` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x796a59` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x796a59` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x796a59` | **COPY** | `(unique, 0x10000583, 4)` | `(const, 0x87ed50, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 639 | `0x796a5e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 640 | `0x796a62` | **CBRANCH** | `` | `(ram, 0x796a68, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 641 | `0x796a64` | **COPY** | `(stack, 0xfffffffffffffedc, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 642 | `0x796a66` | **BRANCH** | `` | `(ram, 0x796a7d, 1)` | Unconditional jump to target address |
| | | | | | |
| 643 | `0x796a6d` | **INT_ADD** | `(unique, 0x1000077d, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 644 | `0x796a6d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 645 | `0x796a6d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000077d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 646 | `0x796a70` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 647 | `0x796a70` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x796a70` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x796a70` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x796a70` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x796a70` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x796a70` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x796a70` | **COPY** | `(unique, 0x1000056f, 4)` | `(const, 0x87ea54, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 654 | `0x796a75` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 655 | `0x796a79` | **CBRANCH** | `` | `(ram, 0x796ab4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 656 | `0x796a7b` | **COPY** | `(stack, 0xfffffffffffffedc, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 657 | `0x796a7d` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 658 | `0x796a7d` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 659 | `0x796a7d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 660 | `0x796a7d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 661 | `0x796a7d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 662 | `0x796a7d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 663 | `0x796a7d` | **COPY** | `(unique, 0x10000631, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 664 | `0x796a80` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 665 | `0x796a83` | **CBRANCH** | `` | `(ram, 0x796dca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 666 | `0x796a8b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x24, 4)` | Direct function call |
| 667 | `0x796a8b` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x796a8b` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x796a8b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x796a8b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x796a8b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 672 | `0x796a90` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 673 | `0x796a93` | **CBRANCH** | `` | `(ram, 0x796aa3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 674 | `0x796a9c` | **COPY** | `(stack, 0xfffffffffffffecc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 675 | `0x796a9e` | **BRANCH** | `` | `(ram, 0x796baf, 1)` | Unconditional jump to target address |
| | | | | | |
| 676 | `0x796aa3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |

---

[Next part →](pcode_2.md)