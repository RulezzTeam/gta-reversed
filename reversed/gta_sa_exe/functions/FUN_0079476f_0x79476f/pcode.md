# P-code Listing: `FUN_0079476f`

> **Function:** `FUN_0079476f` | **Entry:** `0x79476f` | **Total ops:** 459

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
| `FUN_0079280e` | `0x79280e` | — | [method.md](../FUN_0079280e_0x79280e/method.md) | No |
| `FUN_007921dc` | `0x7921dc` | — | [method.md](../FUN_007921dc_0x7921dc/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00783256` | `0x783256` | — | [method.md](../FUN_00783256_0x783256/method.md) | No |
| `FUN_00781fab` | `0x781fab` | — | [method.md](../FUN_00781fab_0x781fab/method.md) | No |
| `FUN_0078283c` | `0x78283c` | — | [method.md](../FUN_0078283c_0x78283c/method.md) | No |
| `FUN_007931f4` | `0x7931f4` | — | [method.md](../FUN_007931f4_0x7931f4/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| char * | char | — |
| int | int | — |
| uint | uint | — |
| byte | byte | — |
| void * | void | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x79476f` | **COPY** | `(unique, 0x10000258, 4)` | `(unique, 0x1000028c, 4)` | Direct copy/assignment of a value |
| 1 | `0x79476f` | **CAST** | `(unique, 0x1000028c, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x79477c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x794782` | **CBRANCH** | `` | `(ram, 0x79487e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x794788` | **INT_ADD** | `(unique, 0x10000294, 4)` | `(unique, 0x10000290, 4), (const, 0x4, 4)` | Integer addition |
| 5 | `0x794788` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x794788` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 7 | `0x794788` | **CAST** | `(unique, 0x10000290, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 8 | `0x794788` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000294, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x79478c` | **CBRANCH** | `` | `(ram, 0x79487e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x794795` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x794797` | **CBRANCH** | `` | `(ram, 0x79487e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x79479d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x79479d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer inequality comparison (!=) |
| 14 | `0x79479d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x7947a1` | **CBRANCH** | `` | `(ram, 0x79487e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x7947a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x7947a7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x7947aa` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000298, 4), (const, 0x10, 4)` | Integer addition |
| 19 | `0x7947aa` | **CAST** | `(unique, 0x10000298, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x7947b5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x50, 4)` | Direct function call |
| | | | | | |
| 21 | `0x7947ba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x7947bd` | **CBRANCH** | `` | `(ram, 0x7947d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x7947c9` | **CALL** | `(unique, 0x1000029c, 4)` | `(ram, 0x783021, 8), (const, 0x0, 4), (const, 0x17, 4), (c...` | Direct function call |
| 24 | `0x7947c9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000029c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x7947d1` | **BRANCH** | `` | `(ram, 0x7947d6, 1)` | Unconditional jump to target address |
| | | | | | |
| 26 | `0x7947d3` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x7947d6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 28 | `0x7947d6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x7947d9` | **CBRANCH** | `` | `(ram, 0x79487e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x7947df` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x7947e1` | **CBRANCH** | `` | `(ram, 0x794859, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x7947e3` | **INT_ADD** | `(unique, 0x100002a0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 33 | `0x7947e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x7947e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x7947e6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x7947e9` | **CBRANCH** | `` | `(ram, 0x7948c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x7947ef` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x7947f2` | **COPY** | `(unique, 0x10000288, 4)` | `(unique, 0x100002a4, 4)` | Direct copy/assignment of a value |
| 39 | `0x7947f2` | **CAST** | `(unique, 0x100002a4, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x7947f5` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x10000288, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x7947f5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 42 | `0x7947f8` | **INT_ADD** | `(unique, 0x100002ac, 4)` | `(unique, 0x100002a8, 4), (const, 0x8, 4)` | Integer addition |
| 43 | `0x7947f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x7947f8` | **CAST** | `(unique, 0x100002a8, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 45 | `0x7947f8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x7947fb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 47 | `0x7947fd` | **CBRANCH** | `` | `(ram, 0x79484c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x7947ff` | **INT_ADD** | `(unique, 0x100002b0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 49 | `0x7947ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x7947ff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 51 | `0x7947ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x794803` | **CBRANCH** | `` | `(ram, 0x79484c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x794805` | **INT_ADD** | `(unique, 0x100002b4, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 54 | `0x794805` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x794805` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x794808` | **INT_ADD** | `(unique, 0x100002b8, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 57 | `0x794808` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x794808` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x79480b` | **INT_ADD** | `(unique, 0x100002bc, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 60 | `0x79480b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x79480b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x79480e` | **INT_ADD** | `(unique, 0x100002c0, 4)` | `(unique, 0x10000258, 4), (const, 0x18, 4)` | Integer addition |
| 63 | `0x79480e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x79480e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x794811` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 66 | `0x794811` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x794811` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 68 | `0x794815` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 69 | `0x794815` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 70 | `0x794815` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 71 | `0x794817` | **CBRANCH** | `` | `(ram, 0x794833, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x794819` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 73 | `0x79481b` | **CBRANCH** | `` | `(ram, 0x79482f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x79481d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 75 | `0x79481d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 76 | `0x794822` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 77 | `0x794822` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x794822` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 79 | `0x794822` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 80 | `0x794825` | **CBRANCH** | `` | `(ram, 0x794833, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x794828` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 82 | `0x79482a` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x79482b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 84 | `0x79482d` | **CBRANCH** | `` | `(ram, 0x794811, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x79482f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x794831` | **BRANCH** | `` | `(ram, 0x794838, 1)` | Unconditional jump to target address |
| | | | | | |
| 87 | `0x794833` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 88 | `0x794833` | **INT_NOTEQUAL** | `(unique, 0x49100, 1)` | `(unique, 0x48c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 89 | `0x794833` | **MULTIEQUAL** | `(register, 0x200, 1)` | `(register, 0x200, 1), (register, 0x200, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 90 | `0x794835` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(unique, 0x49100, 1)` | Zero-extend integer to a larger bit-width |
| 91 | `0x794835` | **INT_SUB** | `(unique, 0x49000, 4)` | `(const, 0x1, 4), (unique, 0x48c00, 4)` | Integer subtraction |
| 92 | `0x794835` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x49000, 4), (unique, 0x48c00, 4)` | Integer subtraction |
| | | | | | |
| 93 | `0x794838` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 94 | `0x794838` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 95 | `0x79483a` | **CBRANCH** | `` | `(ram, 0x794887, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x79483c` | **INT_ADD** | `(unique, 0x100002cc, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 97 | `0x79483c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x79483c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x794842` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x79280e, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 100 | `0x794847` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffe4, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 101 | `0x79484c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 102 | `0x79484f` | **INT_ADD** | `(unique, 0x100002d4, 4)` | `(unique, 0x100002d0, 4), (const, 0xc, 4)` | Integer addition |
| 103 | `0x79484f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x79484f` | **CAST** | `(unique, 0x100002d0, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 105 | `0x79484f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x794852` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 107 | `0x794857` | **CBRANCH** | `` | `(ram, 0x7947f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x79485c` | **INT_ADD** | `(unique, 0x10000340, 4)` | `(unique, 0x10000258, 4), (const, 0x18, 4)` | Integer addition |
| 109 | `0x79485c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 110 | `0x79485c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000340, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x79486d` | **CALL** | `` | `(ram, 0x7921dc, 8), (register, 0x4, 4), (unique, 0x6600, ...` | Direct function call |
| 112 | `0x79486d` | **COPY** | `(unique, 0x10000222, 4)` | `(const, 0x87ec88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x794878` | **LOAD** | `(unique, 0x10000344, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff4, 4)` | Load value from memory address |
| 114 | `0x794878` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000344, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x79487c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 116 | `0x79487c` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 117 | `0x794880` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 118 | `0x794880` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 119 | `0x794880` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 120 | `0x794880` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 121 | `0x794880` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 122 | `0x794880` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 123 | `0x794880` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x794884` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 125 | `0x794884` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 126 | `0x794884` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 127 | `0x794884` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 128 | `0x794884` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 129 | `0x794884` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 130 | `0x794884` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 131 | `0x794887` | **INT_ADD** | `(unique, 0x100002c4, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 132 | `0x794887` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 133 | `0x794887` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x79488a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 135 | `0x79488c` | **CBRANCH** | `` | `(ram, 0x79489d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x79488e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 137 | `0x794890` | **INT_ADD** | `(unique, 0x100002c8, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 138 | `0x794890` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 139 | `0x794890` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 140 | `0x794890` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x794893` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 142 | `0x794898` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 143 | `0x794898` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 144 | `0x79489b` | **CBRANCH** | `` | `(ram, 0x794875, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 145 | `0x79489f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x40, 4)` | Direct function call |
| | | | | | |
| 146 | `0x7948a4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 147 | `0x7948a7` | **CBRANCH** | `` | `(ram, 0x7948b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 148 | `0x7948b1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x783256, 8), (const, 0x2, 4), (stack, 0xffffffffff...` | Direct function call |
| | | | | | |
| 149 | `0x7948b6` | **BRANCH** | `` | `(ram, 0x7948ba, 1)` | Unconditional jump to target address |
| | | | | | |
| 150 | `0x7948b8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 151 | `0x7948ba` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 152 | `0x7948bd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 153 | `0x7948bd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 154 | `0x7948c0` | **BRANCH** | `` | `(ram, 0x794be2, 1)` | Unconditional jump to target address |
| | | | | | |
| 155 | `0x7948c5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 156 | `0x7948c8` | **CBRANCH** | `` | `(ram, 0x794859, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x7948ca` | **INT_ADD** | `(unique, 0x100002d8, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 158 | `0x7948ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 159 | `0x7948ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x7948cd` | **INT_ADD** | `(unique, 0x100002dc, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 161 | `0x7948cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 162 | `0x7948cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x7948d0` | **INT_ADD** | `(unique, 0x100002e4, 4)` | `(unique, 0x100002e0, 4), (const, 0x18, 4)` | Integer addition |
| 164 | `0x7948d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 165 | `0x7948d0` | **CAST** | `(unique, 0x100002e0, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 166 | `0x7948d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x7948d6` | **INT_ADD** | `(unique, 0x100002e8, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 168 | `0x7948d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 169 | `0x7948d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x7948dc` | **INT_AND** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0x200, 4)` | Bitwise AND |
| | | | | | |
| 171 | `0x7948e7` | **COPY** | `(unique, 0x10000270, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 172 | `0x7948ea` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 173 | `0x7948ea` | **MULTIEQUAL** | `(unique, 0x10000278, 4)` | `(unique, 0x10000270, 4), (unique, 0x10000274, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x7948ea` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x10000278, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 175 | `0x7948ec` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 176 | `0x7948ed` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 177 | `0x7948ef` | **CBRANCH** | `` | `(ram, 0x7948ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 178 | `0x7948ef` | **COPY** | `(unique, 0x10000274, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 179 | `0x7948f6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 180 | `0x7948f8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5f, 1)` | Integer equality comparison (==) |
| | | | | | |
| 181 | `0x7948fd` | **CBRANCH** | `` | `(ram, 0x794952, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x794901` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x60, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 183 | `0x794901` | **CBRANCH** | `` | `(ram, 0x794859, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 184 | `0x794909` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17000, 1), (const, 0x63, 1)` | Signed integer less-than (<) |
| 185 | `0x794909` | **CBRANCH** | `` | `(ram, 0x794939, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 186 | `0x79490b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x67, 1)` | Integer equality comparison (==) |
| | | | | | |
| 187 | `0x79490d` | **CBRANCH** | `` | `(ram, 0x794939, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 188 | `0x79490f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x72, 1)` | Integer equality comparison (==) |
| | | | | | |
| 189 | `0x794911` | **CBRANCH** | `` | `(ram, 0x794939, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 190 | `0x794915` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x76, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 191 | `0x794915` | **CBRANCH** | `` | `(ram, 0x794859, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 192 | `0x79491d` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17000, 1), (const, 0x7b, 1)` | Signed integer less-than (<) |
| 193 | `0x79491d` | **CBRANCH** | `` | `(ram, 0x794859, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x794923` | **INT_ADD** | `(unique, 0x100002f4, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 195 | `0x794923` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 196 | `0x794923` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x794926` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 198 | `0x794928` | **CBRANCH** | `` | `(ram, 0x794933, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 199 | `0x79492a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 200 | `0x79492d` | **CBRANCH** | `` | `(ram, 0x794859, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 201 | `0x794933` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 202 | `0x794937` | **BRANCH** | `` | `(ram, 0x794974, 1)` | Unconditional jump to target address |
| | | | | | |
| 203 | `0x794939` | **INT_ADD** | `(unique, 0x100002f0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 204 | `0x794939` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 205 | `0x794939` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x79493c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 207 | `0x79493e` | **CBRANCH** | `` | `(ram, 0x794949, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 208 | `0x794940` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 209 | `0x794943` | **CBRANCH** | `` | `(ram, 0x794859, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 210 | `0x794949` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 211 | `0x794950` | **BRANCH** | `` | `(ram, 0x794974, 1)` | Unconditional jump to target address |
| | | | | | |
| 212 | `0x794955` | **INT_ADD** | `(unique, 0x100002ec, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 213 | `0x794955` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 214 | `0x794955` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 215 | `0x794955` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x794958` | **CBRANCH** | `` | `(ram, 0x794859, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 217 | `0x79495e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 218 | `0x794961` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 219 | `0x794963` | **CBRANCH** | `` | `(ram, 0x794971, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 220 | `0x794965` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 221 | `0x794965` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x6d, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 222 | `0x794968` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 223 | `0x79496f` | **CBRANCH** | `` | `(ram, 0x794974, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 224 | `0x794971` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 225 | `0x794974` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 226 | `0x794977` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 227 | `0x79497b` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 228 | `0x79497e` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 229 | `0x794983` | **CBRANCH** | `` | `(ram, 0x794b71, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 230 | `0x79498f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 231 | `0x794995` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 232 | `0x794998` | **COPY** | `(unique, 0x10000280, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 233 | `0x794998` | **COPY** | `(unique, 0x10000284, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 234 | `0x79499b` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x3, 4), (stack, 0xfffffffffffffff0, 4)` | Unsigned integer less-than (<) |
| 235 | `0x79499b` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x79499b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000280, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x79499b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000284, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x79499b` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x6600, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x79499b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x79499b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x79499b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x6600, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 242 | `0x79499f` | **CBRANCH** | `` | `(ram, 0x794b58, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 243 | `0x7949a8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 244 | `0x7949ab` | **CBRANCH** | `` | `(ram, 0x794aa3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 245 | `0x7949b1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 246 | `0x7949b2` | **CBRANCH** | `` | `(ram, 0x794a81, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 247 | `0x7949b8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 248 | `0x7949b9` | **CBRANCH** | `` | `(ram, 0x794a29, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 249 | `0x7949bb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 250 | `0x7949bc` | **CBRANCH** | `` | `(ram, 0x794ac8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 251 | `0x7949c5` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff8, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 252 | `0x7949c8` | **CBRANCH** | `` | `(ram, 0x794859, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 253 | `0x7949ce` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 254 | `0x7949ce` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5f, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 255 | `0x7949d1` | **CBRANCH** | `` | `(ram, 0x794859, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 256 | `0x7949d7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 257 | `0x7949d7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 258 | `0x7949d7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x6d, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 259 | `0x7949db` | **CBRANCH** | `` | `(ram, 0x794859, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 260 | `0x7949e4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 261 | `0x7949e9` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x17000, 1), (const, 0x30, 1)` | Signed integer less-than (<) |
| 262 | `0x7949e9` | **CBRANCH** | `` | `(ram, 0x794859, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 263 | `0x7949f2` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x39, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 264 | `0x7949f2` | **CBRANCH** | `` | `(ram, 0x794859, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 265 | `0x7949fb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff8, 4)` | Load value from memory address |
| | | | | | |
| 266 | `0x7949ff` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x17000, 1), (const, 0x30, 1)` | Signed integer less-than (<) |
| 267 | `0x7949ff` | **CBRANCH** | `` | `(ram, 0x794859, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 268 | `0x794a07` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x39, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 269 | `0x794a07` | **CBRANCH** | `` | `(ram, 0x794859, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 270 | `0x794a0d` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 271 | `0x794a11` | **INT_SEXT** | `(register, 0x18, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 272 | `0x794a14` | **INT_SEXT** | `(register, 0x1c, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 273 | `0x794a17` | **INT_ADD** | `(unique, 0x10000300, 4)` | `(register, 0x18, 4), (const, 0xffffffd0, 4)` | Integer addition |
| 274 | `0x794a17` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 275 | `0x794a1a` | **INT_ADD** | `(unique, 0x10000304, 4)` | `(register, 0x1c, 4), (const, 0xffffffd0, 4)` | Integer addition |
| 276 | `0x794a1a` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000304, 4)` | Type cast without changing bit representation |
| | | | | | |
| 277 | `0x794a1d` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 278 | `0x794a20` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 279 | `0x794a24` | **BRANCH** | `` | `(ram, 0x794ac8, 1)` | Unconditional jump to target address |
| | | | | | |
| 280 | `0x794a2c` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 281 | `0x794a2f` | **CBRANCH** | `` | `(ram, 0x794859, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 282 | `0x794a35` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 283 | `0x794a35` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5f, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 284 | `0x794a38` | **CBRANCH** | `` | `(ram, 0x794859, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 285 | `0x794a3e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 286 | `0x794a3e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 287 | `0x794a44` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x17000, 1), (const, 0x31, 1)` | Signed integer less-than (<) |
| 288 | `0x794a44` | **CBRANCH** | `` | `(ram, 0x794859, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 289 | `0x794a4d` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x39, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 290 | `0x794a4d` | **CBRANCH** | `` | `(ram, 0x794859, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 291 | `0x794a56` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 292 | `0x794a5a` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x17000, 1), (const, 0x31, 1)` | Signed integer less-than (<) |
| 293 | `0x794a5a` | **CBRANCH** | `` | `(ram, 0x794859, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 294 | `0x794a62` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x39, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 295 | `0x794a62` | **CBRANCH** | `` | `(ram, 0x794859, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 296 | `0x794a68` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 297 | `0x794a6c` | **INT_SEXT** | `(register, 0x18, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 298 | `0x794a6f` | **INT_SEXT** | `(register, 0x1c, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 299 | `0x794a72` | **INT_ADD** | `(unique, 0x100002f8, 4)` | `(register, 0x18, 4), (const, 0xffffffcf, 4)` | Integer addition |
| 300 | `0x794a72` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100002f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 301 | `0x794a75` | **INT_ADD** | `(unique, 0x100002fc, 4)` | `(register, 0x1c, 4), (const, 0xffffffcf, 4)` | Integer addition |
| 302 | `0x794a75` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100002fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 303 | `0x794a78` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 304 | `0x794a7b` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 305 | `0x794a7f` | **BRANCH** | `` | `(ram, 0x794ac8, 1)` | Unconditional jump to target address |
| | | | | | |
| 306 | `0x794a81` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 307 | `0x794a84` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x61, 1)` | Integer equality comparison (==) |
| | | | | | |
| 308 | `0x794a87` | **CBRANCH** | `` | `(ram, 0x794abc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 309 | `0x794a89` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x62, 1)` | Integer equality comparison (==) |
| | | | | | |
| 310 | `0x794a8a` | **CBRANCH** | `` | `(ram, 0x794ab8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 311 | `0x794a8c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x67, 1)` | Integer equality comparison (==) |
| | | | | | |
| 312 | `0x794a8f` | **CBRANCH** | `` | `(ram, 0x794a9e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 313 | `0x794a91` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x72, 1)` | Integer equality comparison (==) |
| | | | | | |
| 314 | `0x794a94` | **CBRANCH** | `` | `(ram, 0x794859, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 315 | `0x794a9a` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 316 | `0x794a9c` | **BRANCH** | `` | `(ram, 0x794abf, 1)` | Unconditional jump to target address |
| | | | | | |
| 317 | `0x794aa0` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 318 | `0x794aa1` | **BRANCH** | `` | `(ram, 0x794abf, 1)` | Unconditional jump to target address |
| | | | | | |
| 319 | `0x794aa3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 320 | `0x794aa6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x77, 1)` | Integer equality comparison (==) |
| | | | | | |
| 321 | `0x794aa9` | **CBRANCH** | `` | `(ram, 0x794abc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 322 | `0x794aab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x78, 1)` | Integer equality comparison (==) |
| | | | | | |
| 323 | `0x794aac` | **CBRANCH** | `` | `(ram, 0x794a9a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 324 | `0x794aae` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x79, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 325 | `0x794aaf` | **CBRANCH** | `` | `(ram, 0x794a9e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 326 | `0x794ab1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x7a, 1)` | Integer equality comparison (==) |
| | | | | | |
| 327 | `0x794ab2` | **CBRANCH** | `` | `(ram, 0x794859, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 328 | `0x794ab8` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 329 | `0x794aba` | **BRANCH** | `` | `(ram, 0x794abe, 1)` | Unconditional jump to target address |
| | | | | | |
| 330 | `0x794abc` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 331 | `0x794abf` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 332 | `0x794abf` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (stack, 0xfffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 333 | `0x794ac1` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 334 | `0x794ac2` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 335 | `0x794ac5` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 336 | `0x794ac8` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Unsigned integer less-than-or-equal (<=) |
| 337 | `0x794ac8` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x794ac8` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x794ac8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x794ac8` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (unique, 0xa300, 4), (unique, 0xa300, 4)...` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x794ac8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4), (uni...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 342 | `0x794acb` | **CBRANCH** | `` | `(ram, 0x794859, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 343 | `0x794ad1` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 344 | `0x794ad4` | **CBRANCH** | `` | `(ram, 0x794859, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 345 | `0x794adc` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x10000308, 4), (unique, 0x1000030c, 4)` | Integer multiplication |
| 346 | `0x794adc` | **CAST** | `(unique, 0x10000308, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 347 | `0x794adc` | **CAST** | `(unique, 0x1000030c, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 348 | `0x794ae0` | **INT_ADD** | `(unique, 0x10000314, 4)` | `(register, 0x0, 4), (unique, 0x10000310, 4)` | Integer addition |
| 349 | `0x794ae0` | **CAST** | `(unique, 0x10000310, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 350 | `0x794ae0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000314, 4)` | Type cast without changing bit representation |
| | | | | | |
| 351 | `0x794ae7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x14, 4)` | Direct function call |
| | | | | | |
| 352 | `0x794aec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 353 | `0x794aef` | **CBRANCH** | `` | `(ram, 0x794b03, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 354 | `0x794afc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x781fab, 8), (const, 0x0, 4), (const, 0x0, 4), (un...` | Direct function call |
| 355 | `0x794afc` | **COPY** | `(unique, 0x1000021e, 4)` | `(const, 0x87ec80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 356 | `0x794b01` | **BRANCH** | `` | `(ram, 0x794b05, 1)` | Unconditional jump to target address |
| | | | | | |
| 357 | `0x794b03` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 358 | `0x794b05` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 359 | `0x794b05` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 360 | `0x794b0a` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe8, 4), (regis...` | Store value to memory address |
| | | | | | |
| 361 | `0x794b0c` | **CBRANCH** | `` | `(ram, 0x794875, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 362 | `0x794b14` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x40, 4)` | Direct function call |
| | | | | | |
| 363 | `0x794b19` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 364 | `0x794b1c` | **CBRANCH** | `` | `(ram, 0x794b2f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 365 | `0x794b28` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x783256, 8), (const, 0x2, 4), (register, 0x0, 4), ...` | Direct function call |
| | | | | | |
| 366 | `0x794b2d` | **BRANCH** | `` | `(ram, 0x794b31, 1)` | Unconditional jump to target address |
| | | | | | |
| 367 | `0x794b2f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 368 | `0x794b31` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 369 | `0x794b31` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 370 | `0x794b36` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe8, 4)` | Load value from memory address |
| | | | | | |
| 371 | `0x794b38` | **INT_ADD** | `(unique, 0x10000318, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 372 | `0x794b38` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 373 | `0x794b38` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000318, 4)` | Type cast without changing bit representation |
| | | | | | |
| 374 | `0x794b3b` | **CBRANCH** | `` | `(ram, 0x794875, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 375 | `0x794b44` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe8, 4)` | Load value from memory address |
| | | | | | |
| 376 | `0x794b46` | **INT_ADD** | `(unique, 0x1000031c, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 377 | `0x794b46` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000031c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 378 | `0x794b49` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 379 | `0x794b4c` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 380 | `0x794b52` | **CBRANCH** | `` | `(ram, 0x79499b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 381 | `0x794b58` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (register, 0xc, 4)` | Unsigned integer less-than-or-equal (<=) |
| 382 | `0x794b58` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x794b58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 384 | `0x794b5b` | **CBRANCH** | `` | `(ram, 0x794859, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 385 | `0x794b65` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 386 | `0x794b65` | **CBRANCH** | `` | `(ram, 0x794859, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 387 | `0x794b71` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 388 | `0x794b74` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 389 | `0x794b77` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 390 | `0x794b79` | **BRANCH** | `` | `(ram, 0x794ba4, 1)` | Unconditional jump to target address |
| 391 | `0x794b79` | **COPY** | `(unique, 0x1000025c, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 392 | `0x794b7b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 393 | `0x794b7d` | **CBRANCH** | `` | `(ram, 0x794ba8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 394 | `0x794b7f` | **INT_ADD** | `(unique, 0x10000328, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 395 | `0x794b7f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 396 | `0x794b7f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000328, 4)` | Type cast without changing bit representation |
| | | | | | |
| 397 | `0x794b84` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 398 | `0x794b86` | **CBRANCH** | `` | `(ram, 0x794ba2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 399 | `0x794b86` | **COPY** | `(unique, 0x10000260, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 400 | `0x794b88` | **INT_ADD** | `(unique, 0x1000032c, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 401 | `0x794b88` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 402 | `0x794b88` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000032c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 403 | `0x794b8b` | **INT_ADD** | `(unique, 0x10000330, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 404 | `0x794b8b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 405 | `0x794b8b` | **COPY** | `(unique, 0x1000027c, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 406 | `0x794b8b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000330, 4)` | Type cast without changing bit representation |
| | | | | | |
| 407 | `0x794b8e` | **INT_ADD** | `(unique, 0x10000334, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 408 | `0x794b8e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 409 | `0x794b8e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000027c, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x794b8e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000334, 4)` | Type cast without changing bit representation |
| | | | | | |
| 411 | `0x794b91` | **INT_ADD** | `(unique, 0x10000338, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 412 | `0x794b91` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 413 | `0x794b91` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 414 | `0x794b91` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000338, 4)` | Type cast without changing bit representation |
| | | | | | |
| 415 | `0x794b94` | **CBRANCH** | `` | `(ram, 0x794b9f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 416 | `0x794b96` | **INT_ADD** | `(unique, 0x1000033c, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 417 | `0x794b96` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 418 | `0x794b96` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000033c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 419 | `0x794b99` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 420 | `0x794b9b` | **CBRANCH** | `` | `(ram, 0x794b8e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 421 | `0x794b9b` | **COPY** | `(unique, 0x10000268, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 422 | `0x794ba1` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 423 | `0x794ba1` | **COPY** | `(unique, 0x10000264, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 424 | `0x794ba4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 425 | `0x794ba4` | **MULTIEQUAL** | `(unique, 0x1000026c, 4)` | `(unique, 0x1000025c, 4), (unique, 0x10000260, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x794ba4` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x794ba4` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x1000026c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 428 | `0x794ba6` | **CBRANCH** | `` | `(ram, 0x794b7b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 429 | `0x794baa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x24, 4)` | Direct function call |
| | | | | | |
| 430 | `0x794baf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 431 | `0x794bb2` | **CBRANCH** | `` | `(ram, 0x794bda, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 432 | `0x794bb4` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 433 | `0x794bb6` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 434 | `0x794bb6` | **INT_2COMP** | `(unique, 0x100001d8, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 435 | `0x794bba` | **INT_AND** | `(register, 0x18, 4)` | `(unique, 0x100001d8, 4), (const, 0x200, 4)` | Bitwise AND |
| | | | | | |
| 436 | `0x794bc0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 437 | `0x794bcd` | **INT_ADD** | `(unique, 0x10000320, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 438 | `0x794bcd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 439 | `0x794bcd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000320, 4)` | Type cast without changing bit representation |
| | | | | | |
| 440 | `0x794bd3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x78283c, 8), (register, 0x206, 1), (unique, 0x1720...` | Direct function call |
| | | | | | |
| 441 | `0x794bd8` | **BRANCH** | `` | `(ram, 0x794bdc, 1)` | Unconditional jump to target address |
| | | | | | |
| 442 | `0x794bda` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 443 | `0x794bdc` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 444 | `0x794bdf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 445 | `0x794bdf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 446 | `0x794be2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 447 | `0x794be2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 448 | `0x794be4` | **CBRANCH** | `` | `(ram, 0x794875, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 449 | `0x794bed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 450 | `0x794bef` | **INT_ADD** | `(unique, 0x10000324, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 451 | `0x794bef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 452 | `0x794bef` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 453 | `0x794bef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000324, 4)` | Type cast without changing bit representation |
| | | | | | |
| 454 | `0x794bf2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 455 | `0x794bf7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 456 | `0x794bf7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 457 | `0x794bfa` | **CBRANCH** | `` | `(ram, 0x794859, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 458 | `0x794c04` | **CALL** | `` | `(ram, 0x7931f4, 8), (stack, 0xfffffffffffffff4, 4)` | Direct function call |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |
| **STORE** | Store value to memory address |
| **INT_AND** | Bitwise AND |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_2COMP** | Two's complement negation (unary minus) |