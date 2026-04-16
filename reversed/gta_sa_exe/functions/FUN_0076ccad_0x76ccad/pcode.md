_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0076ccad`

> **Function:** `FUN_0076ccad` | **Entry:** `0x76ccad` | **Total ops:** 1349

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
| `FUN_0078219e` | `0x78219e` | — | [method.md](../FUN_0078219e_0x78219e/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0076f59e` | `0x76f59e` | — | [method.md](../FUN_0076f59e_0x76f59e/method.md) | No |
| `FUN_00781fab` | `0x781fab` | — | [method.md](../FUN_00781fab_0x781fab/method.md) | No |
| `FUN_0076eb84` | `0x76eb84` | — | [method.md](../FUN_0076eb84_0x76eb84/method.md) | No |
| `FUN_0076c859` | `0x76c859` | — | [method.md](../FUN_0076c859_0x76c859/method.md) | No |
| `FUN_0076e3b3` | `0x76e3b3` | — | [method.md](../FUN_0076e3b3_0x76e3b3/method.md) | No |
| `FUN_0076e66c` | `0x76e66c` | — | [method.md](../FUN_0076e66c_0x76e66c/method.md) | No |
| `FUN_0076e687` | `0x76e687` | — | [method.md](../FUN_0076e687_0x76e687/method.md) | No |
| `FUN_0076e686` | `0x76e686` | — | [method.md](../FUN_0076e686_0x76e686/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| bool | bool | — |
| int * | int | — |
| byte * | byte | — |
| void * | void | — |
| char * | char | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76ccb9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x76ccc0` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x76ccc3` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x76ccc6` | **CBRANCH** | `` | `(ram, 0x76cd14, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x76cccb` | **INT_EQUAL** | `(unique, 0x1000040a, 1)` | `(unique, 0x1000042b, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x76cccd` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x76ccd0` | **CBRANCH** | `` | `(ram, 0x76cd01, 1), (unique, 0x1000040a, 1)` | Conditional branch based on boolean condition |
| 7 | `0x76ccd0` | **MULTIEQUAL** | `(unique, 0x1000040b, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x76ccd0` | **MULTIEQUAL** | `(unique, 0x1000040f, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x76ccd0` | **MULTIEQUAL** | `(unique, 0x10000413, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x76ccd0` | **MULTIEQUAL** | `(unique, 0x10000417, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x76ccd0` | **MULTIEQUAL** | `(unique, 0x1000041b, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x76ccd0` | **MULTIEQUAL** | `(unique, 0x1000041f, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x76ccd0` | **MULTIEQUAL** | `(unique, 0x10000423, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x76ccd0` | **MULTIEQUAL** | `(unique, 0x10000427, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x76ccd0` | **MULTIEQUAL** | `(unique, 0x1000042b, 4)` | `(stack, 0xc, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x76ccd4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x30, 4)` | Direct function call |
| 17 | `0x76ccd4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000427, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x76ccd4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000423, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x76ccd4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x1000041f, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x76ccd4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x1000040f, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x76ccd4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x1000041b, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x76ccd4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000417, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x76ccd4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000413, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x76ccd9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x76ccdc` | **CBRANCH** | `` | `(ram, 0x76cceb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x76ccde` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000042b, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x76cce4` | **CALL** | `(unique, 0x1000070c, 4)` | `(ram, 0x78219e, 8), (unique, 0x6600, 4)` | Direct function call |
| 28 | `0x76cce4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x76cce4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x76cce4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x76cce4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x76cce4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x76cce4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x76cce4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x76cce4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000070c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x76cce9` | **BRANCH** | `` | `(ram, 0x76cced, 1)` | Unconditional jump to target address |
| | | | | | |
| 37 | `0x76cceb` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x76cced` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 39 | `0x76cced` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x76cced` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x76cced` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x76cced` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x76cced` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x76cced` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x76cced` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x76cced` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x76ccef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000040b, 4), (register, 0x...` | Store value to memory address |
| 48 | `0x76ccef` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x76ccf1` | **CBRANCH** | `` | `(ram, 0x76d357, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x76ccf7` | **LOAD** | `(unique, 0x10000710, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x76ccf7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000042b, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 52 | `0x76ccf7` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000710, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x76ccfc` | **PTRADD** | `(unique, 0x10000714, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 54 | `0x76ccfc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000714, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x76cd01` | **INT_ADD** | `(unique, 0x10000718, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 56 | `0x76cd01` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x76cd01` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000718, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x76cd04` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000040b, 4), (unique, 0x17...` | Store value to memory address |
| 59 | `0x76cd04` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000413, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x76cd09` | **INT_ADD** | `(unique, 0x1000071c, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 61 | `0x76cd09` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 62 | `0x76cd09` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000071c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x76cd14` | **INT_ADD** | `(unique, 0x10000720, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 64 | `0x76cd14` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x76cd14` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000720, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x76cd17` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 67 | `0x76cd19` | **CBRANCH** | `` | `(ram, 0x76cd66, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 68 | `0x76cd19` | **COPY** | `(unique, 0x10000708, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x76cd1b` | **INT_ADD** | `(unique, 0x10000748, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 70 | `0x76cd1b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000748, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x76cd20` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x76cd23` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x76cd24` | **COPY** | `(unique, 0x10000644, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 74 | `0x76cd24` | **COPY** | `(unique, 0x100006a8, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x76cd26` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 76 | `0x76cd26` | **CBRANCH** | `` | `(ram, 0x76cd28, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 77 | `0x76cd26` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 78 | `0x76cd26` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 79 | `0x76cd26` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 80 | `0x76cd26` | **BRANCH** | `` | `(ram, 0x76cd26, 1)` | Unconditional jump to target address |
| 81 | `0x76cd26` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x76cd26` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000644, 4), (unique, 0x10000648, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x76cd26` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100006a8, 4), (unique, 0x100006ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x76cd26` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 85 | `0x76cd26` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 86 | `0x76cd26` | **COPY** | `(unique, 0x10000648, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 87 | `0x76cd26` | **COPY** | `(unique, 0x100006ac, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x76cd28` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 89 | `0x76cd28` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 90 | `0x76cd2e` | **CBRANCH** | `` | `(ram, 0x76d357, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x76cd37` | **INT_ADD** | `(unique, 0x1000074c, 4)` | `(register, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 92 | `0x76cd37` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x1000074c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x76cd3c` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x877928, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x76cd41` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x76cd42` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x76cd44` | **COPY** | `(unique, 0x10000634, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 97 | `0x76cd44` | **COPY** | `(unique, 0x10000698, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x76cd47` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 99 | `0x76cd47` | **CBRANCH** | `` | `(ram, 0x76cd49, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 100 | `0x76cd47` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 101 | `0x76cd47` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 102 | `0x76cd47` | **INT_ADD** | `(unique, 0x10000754, 4)` | `(unique, 0x10000750, 4), (const, 0x1, 4)` | Integer addition |
| 103 | `0x76cd47` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 104 | `0x76cd47` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x10000758, 4)` | Load value from memory address |
| 105 | `0x76cd47` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 106 | `0x76cd47` | **CBRANCH** | `` | `(ram, 0x76cd47, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 107 | `0x76cd47` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x76cd47` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000634, 4), (unique, 0x10000638, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x76cd47` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000698, 4), (unique, 0x1000069c, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x76cd47` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x76cd47` | **COPY** | `(unique, 0x10000638, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 112 | `0x76cd47` | **COPY** | `(unique, 0x1000069c, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 113 | `0x76cd47` | **CAST** | `(unique, 0x10000750, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 114 | `0x76cd47` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000754, 4)` | Type cast without changing bit representation |
| 115 | `0x76cd47` | **CAST** | `(unique, 0x10000758, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x76cd49` | **CBRANCH** | `` | `(ram, 0x76d357, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 117 | `0x76cd49` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 118 | `0x76cd4f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 119 | `0x76cd4f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 120 | `0x76cd55` | **INT_ADD** | `(unique, 0x1000075c, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 121 | `0x76cd55` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 122 | `0x76cd55` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000075c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x76cd58` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 124 | `0x76cd58` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 125 | `0x76cd5c` | **LOAD** | `(unique, 0x10000760, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 126 | `0x76cd5c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000760, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x76cd62` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 128 | `0x76cd62` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 129 | `0x76cd62` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x18, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x76cd62` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x76cd62` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x6600, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x76cd62` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x76cd62` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000708, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 134 | `0x76cd64` | **BRANCH** | `` | `(ram, 0x76cdba, 1)` | Unconditional jump to target address |
| | | | | | |
| 135 | `0x76cd66` | **INT_ADD** | `(unique, 0x10000724, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 136 | `0x76cd66` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 137 | `0x76cd66` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000724, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x76cd69` | **LOAD** | `(unique, 0x10000728, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 139 | `0x76cd69` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000728, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x76cd6b` | **LOAD** | `(unique, 0x1000072c, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 141 | `0x76cd6b` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0x17200, 4)` | Unsigned integer less-than-or-equal (<=) |
| 142 | `0x76cd6b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 143 | `0x76cd6b` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x1000072c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x76cd6e` | **CBRANCH** | `` | `(ram, 0x76cd7c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 145 | `0x76cd70` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 146 | `0x76cd70` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x28, 1)` | Integer equality comparison (==) |
| | | | | | |
| 147 | `0x76cd73` | **CBRANCH** | `` | `(ram, 0x76d357, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 148 | `0x76cd7c` | **INT_ADD** | `(unique, 0x10000730, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 149 | `0x76cd7c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000730, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x76cd80` | **INT_ADD** | `(unique, 0x10000734, 4)` | `(register, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| 151 | `0x76cd80` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 152 | `0x76cd80` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000734, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x76cd89` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x76f59e, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| 154 | `0x76cd89` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x76cd89` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x76cd89` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x76cd89` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x76cd89` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100006d8, 4), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x76cd89` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x76cd89` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x76cd89` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000708, 4), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x76cd89` | **COPY** | `(unique, 0x100006d8, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 163 | `0x76cd8e` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 164 | `0x76cd90` | **CBRANCH** | `` | `(ram, 0x76d357, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 165 | `0x76cd96` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 166 | `0x76cd96` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 167 | `0x76cd99` | **CBRANCH** | `` | `(ram, 0x76d357, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x76cda2` | **INT_ADD** | `(unique, 0x10000738, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x68, 4)` | Integer addition |
| 169 | `0x76cda2` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000738, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x76cda7` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x877928, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 171 | `0x76cdac` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 172 | `0x76cdad` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 173 | `0x76cdaf` | **COPY** | `(unique, 0x1000062c, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 174 | `0x76cdaf` | **COPY** | `(unique, 0x10000690, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 175 | `0x76cdb2` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 176 | `0x76cdb2` | **CBRANCH** | `` | `(ram, 0x76cdb4, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 177 | `0x76cdb2` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 178 | `0x76cdb2` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 179 | `0x76cdb2` | **INT_ADD** | `(unique, 0x10000740, 4)` | `(unique, 0x1000073c, 4), (const, 0x1, 4)` | Integer addition |
| 180 | `0x76cdb2` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 181 | `0x76cdb2` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x10000744, 4)` | Load value from memory address |
| 182 | `0x76cdb2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 183 | `0x76cdb2` | **CBRANCH** | `` | `(ram, 0x76cdb2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 184 | `0x76cdb2` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x76cdb2` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000062c, 4), (unique, 0x10000630, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x76cdb2` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000690, 4), (unique, 0x10000694, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x76cdb2` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x76cdb2` | **COPY** | `(unique, 0x10000630, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 189 | `0x76cdb2` | **COPY** | `(unique, 0x10000694, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 190 | `0x76cdb2` | **CAST** | `(unique, 0x1000073c, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 191 | `0x76cdb2` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000740, 4)` | Type cast without changing bit representation |
| 192 | `0x76cdb2` | **CAST** | `(unique, 0x10000744, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x76cdb4` | **CBRANCH** | `` | `(ram, 0x76d357, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 194 | `0x76cdb4` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 195 | `0x76cdba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x76cdba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x76cdba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x76cdba` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x76cdba` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 200 | `0x76cdbd` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 201 | `0x76cdc4` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 202 | `0x76cdc7` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 203 | `0x76cdce` | **COPY** | `(unique, 0x100005e4, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 204 | `0x76cdce` | **COPY** | `(unique, 0x1000068c, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 205 | `0x76cdd1` | **INT_ADD** | `(unique, 0x10000764, 4)` | `(register, 0xc, 4), (const, 0x44, 4)` | Integer addition |
| 206 | `0x76cdd1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 207 | `0x76cdd1` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100005e4, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x76cdd1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000068c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x76cdd1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x6600, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x76cdd1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x76cdd1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x76cdd1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x76cdd1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x76cdd1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x76cdd1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x76cdd1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x76cdd1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000764, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x76cdd4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 219 | `0x76cdd6` | **CBRANCH** | `` | `(ram, 0x76cdf7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 220 | `0x76cddd` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 221 | `0x76cdde` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 222 | `0x76cdde` | **COPY** | `(unique, 0x1000063c, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 223 | `0x76cdde` | **COPY** | `(unique, 0x100006a0, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 224 | `0x76cde1` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 225 | `0x76cde1` | **CBRANCH** | `` | `(ram, 0x76cde3, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 226 | `0x76cde1` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 227 | `0x76cde1` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 228 | `0x76cde1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 229 | `0x76cde1` | **BRANCH** | `` | `(ram, 0x76cde1, 1)` | Unconditional jump to target address |
| 230 | `0x76cde1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x76cde1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000063c, 4), (unique, 0x10000640, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x76cde1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100006a0, 4), (unique, 0x100006a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x76cde1` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 234 | `0x76cde1` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 235 | `0x76cde1` | **COPY** | `(unique, 0x10000640, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 236 | `0x76cde1` | **COPY** | `(unique, 0x100006a4, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 237 | `0x76cde3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 238 | `0x76cde3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 239 | `0x76cde6` | **INT_ADD** | `(unique, 0x1000076c, 4)` | `(register, 0xc, 4), (const, 0x44, 4)` | Integer addition |
| 240 | `0x76cde6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 241 | `0x76cde6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000076c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x76cde9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 243 | `0x76cde9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 244 | `0x76cded` | **LOAD** | `(unique, 0x10000770, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 245 | `0x76cded` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000770, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x76cdf3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 247 | `0x76cdf3` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 248 | `0x76cdf3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x76cdf3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x76cdf3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x76cdf3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x76cdf3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x76cdf3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x76cdf3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x76cdf3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 256 | `0x76cdf5` | **BRANCH** | `` | `(ram, 0x76ce11, 1)` | Unconditional jump to target address |
| 257 | `0x76cdf5` | **COPY** | `(unique, 0x100005e8, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 258 | `0x76cdfb` | **INT_ADD** | `(unique, 0x10000768, 4)` | `(register, 0xc, 4), (const, 0x80, 4)` | Integer addition |
| 259 | `0x76cdfb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 260 | `0x76cdfb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000768, 4)` | Type cast without changing bit representation |
| | | | | | |
| 261 | `0x76ce01` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x76f59e, 8), (unique, 0x17200, 4), (register, 0x1c...` | Direct function call |
| 262 | `0x76ce01` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xb91, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x76ce01` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xb91, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x76ce01` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xb91, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x76ce01` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xb91, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x76ce01` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xb91, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x76ce01` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb91, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x76ce01` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb91, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x76ce01` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb91, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 270 | `0x76ce06` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 271 | `0x76ce08` | **CBRANCH** | `` | `(ram, 0x76d357, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 272 | `0x76ce08` | **COPY** | `(unique, 0x100005ec, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 273 | `0x76ce11` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100005e8, 4), (unique, 0x100005ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x76ce11` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x76ce11` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x76ce11` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x76ce11` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x76ce11` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x76ce11` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x76ce11` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x76ce11` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x76ce11` | **COPY** | `(unique, 0x100005b4, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| 283 | `0x76ce11` | **COPY** | `(unique, 0x100005bc, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 284 | `0x76ce14` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffec, 4)` | Load value from memory address |
| 285 | `0x76ce14` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xd, 4)` | Integer equality comparison (==) |
| | | | | | |
| 286 | `0x76ce17` | **CBRANCH** | `` | `(ram, 0x76cf6f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 287 | `0x76ce20` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffdc, 4)` | Load value from memory address |
| 288 | `0x76ce20` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 289 | `0x76ce23` | **CBRANCH** | `` | `(ram, 0x76ce55, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 290 | `0x76ce27` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x14, 4)` | Direct function call |
| 291 | `0x76ce27` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x76ce27` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x76ce27` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x76ce27` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x76ce27` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x76ce27` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x76ce27` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x76ce27` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 299 | `0x76ce2c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 300 | `0x76ce2f` | **CBRANCH** | `` | `(ram, 0x76ce43, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 301 | `0x76ce3c` | **CALL** | `(unique, 0x10000774, 4)` | `(ram, 0x781fab, 8), (const, 0x0, 4), (const, 0x0, 4), (un...` | Direct function call |
| 302 | `0x76ce3c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x76ce3c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x76ce3c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x76ce3c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x76ce3c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x76ce3c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x76ce3c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x76ce3c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x76ce3c` | **PTRSUB** | `(unique, 0x10000437, 4)` | `(const, 0x0, 4), (const, 0x877a4c, 4)` | Pointer subtraction or struct field offset access |
| 311 | `0x76ce3c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000774, 4)` | Type cast without changing bit representation |
| | | | | | |
| 312 | `0x76ce41` | **BRANCH** | `` | `(ram, 0x76ce45, 1)` | Unconditional jump to target address |
| | | | | | |
| 313 | `0x76ce43` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 314 | `0x76ce45` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 315 | `0x76ce45` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x76ce45` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x76ce45` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x76ce45` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x76ce45` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x76ce45` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x76ce45` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x76ce45` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x76ce45` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 324 | `0x76ce47` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005b4, 4), (register, 0x...` | Store value to memory address |
| 325 | `0x76ce47` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x76ce47` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x76ce47` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x76ce47` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x76ce47` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 330 | `0x76ce49` | **CBRANCH** | `` | `(ram, 0x76d357, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 331 | `0x76ce4f` | **PTRADD** | `(unique, 0x10000778, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 332 | `0x76ce4f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000778, 4)` | Type cast without changing bit representation |
| | | | | | |
| 333 | `0x76ce55` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 334 | `0x76ce55` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x76ce55` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x76ce55` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x76ce55` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x76ce55` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x76ce55` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x76ce55` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x76ce55` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 342 | `0x76ce59` | **CBRANCH** | `` | `(ram, 0x76ce7d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 343 | `0x76ce5b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100005bc, 4)` | Load value from memory address |
| 344 | `0x76ce5b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 345 | `0x76ce5e` | **CBRANCH** | `` | `(ram, 0x76ce7d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 346 | `0x76ce63` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000077c, 4)` | Load value from memory address |
| 347 | `0x76ce63` | **CAST** | `(unique, 0x1000077c, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 348 | `0x76ce65` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2c, 1)` | Integer equality comparison (==) |
| | | | | | |
| 349 | `0x76ce67` | **CBRANCH** | `` | `(ram, 0x76ce6d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 350 | `0x76ce69` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x29, 1)` | Integer equality comparison (==) |
| | | | | | |
| 351 | `0x76ce6b` | **CBRANCH** | `` | `(ram, 0x76ce7d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 352 | `0x76ce6d` | **INT_ADD** | `(unique, 0x10000780, 4)` | `(register, 0xc, 4), (const, 0x69, 4)` | Integer addition |
| 353 | `0x76ce6d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 354 | `0x76ce6d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 355 | `0x76ce6d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000780, 4)` | Type cast without changing bit representation |
| | | | | | |
| 356 | `0x76ce71` | **CBRANCH** | `` | `(ram, 0x76ce7d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 357 | `0x76ce73` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100005b4, 4)` | Load value from memory address |
| | | | | | |
| 358 | `0x76ce75` | **PTRADD** | `(unique, 0x1000078c, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 359 | `0x76ce75` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000078c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 360 | `0x76ce7b` | **BRANCH** | `` | `(ram, 0x76ceae, 1)` | Unconditional jump to target address |
| 361 | `0x76ce7b` | **COPY** | `(unique, 0x100005dc, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 362 | `0x76ce7b` | **COPY** | `(unique, 0x10000684, 4)` | `(unique, 0x100005bc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 363 | `0x76ce7f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x30, 4)` | Direct function call |
| 364 | `0x76ce7f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xb16, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x76ce7f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xb16, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x76ce7f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xb16, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x76ce7f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xb16, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x76ce7f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xb16, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x76ce7f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb16, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x76ce7f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb16, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x76ce7f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb16, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 372 | `0x76ce84` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 373 | `0x76ce87` | **CBRANCH** | `` | `(ram, 0x76ce93, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 374 | `0x76ce8c` | **CALL** | `(unique, 0x10000784, 4)` | `(ram, 0x78219e, 8), (unique, 0x100005bc, 4)` | Direct function call |
| 375 | `0x76ce8c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x76ce8c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x76ce8c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x76ce8c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x76ce8c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x76ce8c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x76ce8c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x76ce8c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x76ce8c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000784, 4)` | Type cast without changing bit representation |
| | | | | | |
| 384 | `0x76ce91` | **BRANCH** | `` | `(ram, 0x76ce95, 1)` | Unconditional jump to target address |
| | | | | | |
| 385 | `0x76ce93` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 386 | `0x76ce95` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 387 | `0x76ce95` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x76ce95` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x76ce95` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x76ce95` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x76ce95` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x76ce95` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x76ce95` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x76ce95` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x76ce95` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 396 | `0x76ce9a` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe4, 4), (regis...` | Store value to memory address |
| | | | | | |
| 397 | `0x76ce9c` | **CBRANCH** | `` | `(ram, 0x76d357, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 398 | `0x76cea8` | **PTRADD** | `(unique, 0x10000788, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 399 | `0x76cea8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000788, 4)` | Type cast without changing bit representation |
| | | | | | |
| 400 | `0x76ceab` | **COPY** | `(unique, 0x100005e0, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 401 | `0x76ceab` | **COPY** | `(unique, 0x10000688, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 402 | `0x76ceae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 403 | `0x76ceae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 404 | `0x76ceae` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100005dc, 4), (unique, 0x100005e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x76ceae` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000684, 4), (unique, 0x10000688, 4)` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x76ceae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x76ceae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x76ceae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x76ceae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x76ceae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x76ceae` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x76ceae` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x76ceae` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 414 | `0x76ceb1` | **CBRANCH** | `` | `(ram, 0x76cee1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 415 | `0x76ceb3` | **INT_ADD** | `(unique, 0x10000790, 4)` | `(register, 0xc, 4), (const, 0x69, 4)` | Integer addition |
| 416 | `0x76ceb3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 417 | `0x76ceb3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 418 | `0x76ceb3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000790, 4)` | Type cast without changing bit representation |
| | | | | | |
| 419 | `0x76ceb7` | **CBRANCH** | `` | `(ram, 0x76cee1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 420 | `0x76cebc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000794, 4)` | Load value from memory address |
| 421 | `0x76cebc` | **CAST** | `(unique, 0x10000794, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 422 | `0x76cebf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x28, 1)` | Integer equality comparison (==) |
| | | | | | |
| 423 | `0x76cec2` | **CBRANCH** | `` | `(ram, 0x76cede, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 424 | `0x76cec4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x29, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 425 | `0x76cec5` | **CBRANCH** | `` | `(ram, 0x76ced9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 426 | `0x76cec7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5b, 1)` | Integer equality comparison (==) |
| | | | | | |
| 427 | `0x76ceca` | **CBRANCH** | `` | `(ram, 0x76cede, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 428 | `0x76cecd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5d, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 429 | `0x76cece` | **CBRANCH** | `` | `(ram, 0x76ced9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 430 | `0x76ced0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x7b, 1)` | Integer equality comparison (==) |
| | | | | | |
| 431 | `0x76ced3` | **CBRANCH** | `` | `(ram, 0x76cede, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 432 | `0x76ced6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x7d, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 433 | `0x76ced7` | **CBRANCH** | `` | `(ram, 0x76cee1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 434 | `0x76ced9` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 435 | `0x76cedc` | **BRANCH** | `` | `(ram, 0x76cee1, 1)` | Unconditional jump to target address |
| | | | | | |
| 436 | `0x76cede` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 437 | `0x76cee1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 438 | `0x76cee1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 439 | `0x76cee5` | **CBRANCH** | `` | `(ram, 0x76cdd1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 440 | `0x76cee5` | **COPY** | `(unique, 0x100005d0, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| 441 | `0x76cee5` | **COPY** | `(unique, 0x100005d8, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 442 | `0x76cef1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100005cc, 4), (unique, 0x100005d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x76cef1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100005d4, 4), (unique, 0x100005d8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 444 | `0x76cef3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 445 | `0x76cef5` | **CBRANCH** | `` | `(ram, 0x76cf06, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 446 | `0x76cef7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 447 | `0x76cef7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 448 | `0x76cef7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 449 | `0x76cefa` | **CBRANCH** | `` | `(ram, 0x76cf06, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 450 | `0x76cefc` | **INT_ADD** | `(unique, 0x10000798, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 451 | `0x76cefc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 452 | `0x76cefc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000798, 4)` | Type cast without changing bit representation |
| | | | | | |
| 453 | `0x76ceff` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 454 | `0x76cf01` | **LOAD** | `(unique, 0x1000079c, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 455 | `0x76cf01` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 456 | `0x76cf01` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000079c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 457 | `0x76cf04` | **CBRANCH** | `` | `(ram, 0x76cef1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 458 | `0x76cf04` | **COPY** | `(unique, 0x100005cc, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 459 | `0x76cf04` | **COPY** | `(unique, 0x100005d4, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 460 | `0x76cf06` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 461 | `0x76cf06` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x76cf06` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 463 | `0x76cf08` | **CBRANCH** | `` | `(ram, 0x76d33a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 464 | `0x76cf0e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 465 | `0x76cf10` | **CBRANCH** | `` | `(ram, 0x76d33a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 466 | `0x76cf16` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 467 | `0x76cf1f` | **INT_NOTEQUAL** | `(unique, 0x100004df, 1)` | `(unique, 0x100004f0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 468 | `0x76cf21` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 469 | `0x76cf24` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 470 | `0x76cf27` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 471 | `0x76cf2d` | **CBRANCH** | `` | `(ram, 0x76d1ca, 1), (unique, 0x100004df, 1)` | Conditional branch based on boolean condition |
| 472 | `0x76cf2d` | **MULTIEQUAL** | `(unique, 0x100004db, 4)` | `(unique, 0x6600, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x76cf2d` | **MULTIEQUAL** | `(unique, 0x100004e0, 4)` | `(unique, 0x100006e8, 4), (unique, 0x100006ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x76cf2d` | **MULTIEQUAL** | `(unique, 0x100004e4, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x76cf2d` | **MULTIEQUAL** | `(unique, 0x100004e8, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x76cf2d` | **MULTIEQUAL** | `(unique, 0x100004ec, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x76cf2d` | **MULTIEQUAL** | `(unique, 0x100004f0, 4)` | `(unique, 0x100006f0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x76cf2d` | **MULTIEQUAL** | `(unique, 0x100004f4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x76cf2d` | **MULTIEQUAL** | `(unique, 0x100004f8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x76cf2d` | **MULTIEQUAL** | `(unique, 0x100004fc, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x76cf2d` | **MULTIEQUAL** | `(unique, 0x10000500, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x76cf2d` | **COPY** | `(unique, 0x100006e8, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 483 | `0x76cf2d` | **COPY** | `(unique, 0x100006f0, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 484 | `0x76cf38` | **PTRADD** | `(register, 0xc, 4)` | `(unique, 0x100004f0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 485 | `0x76cf3b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100004e4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 486 | `0x76cf42` | **CBRANCH** | `` | `(ram, 0x76cfad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 487 | `0x76cf42` | **COPY** | `(unique, 0x10000704, 4)` | `(unique, 0x100004db, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 488 | `0x76cf44` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100004e8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 489 | `0x76cf48` | **CBRANCH** | `` | `(ram, 0x76cfad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 490 | `0x76cf4a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 491 | `0x76cf4f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 492 | `0x76cf51` | **CBRANCH** | `` | `(ram, 0x76cf8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 493 | `0x76cf55` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x872aa8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 494 | `0x76cf5a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100004f0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 495 | `0x76cf5d` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 496 | `0x76cf5e` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 497 | `0x76cf5e` | **COPY** | `(unique, 0x10000620, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 498 | `0x76cf5e` | **COPY** | `(unique, 0x1000067c, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 499 | `0x76cf60` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 500 | `0x76cf60` | **CBRANCH** | `` | `(ram, 0x76cf62, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 501 | `0x76cf60` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 502 | `0x76cf60` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 503 | `0x76cf60` | **INT_ADD** | `(unique, 0x100007ac, 4)` | `(unique, 0x100007a8, 4), (const, 0x1, 4)` | Integer addition |
| 504 | `0x76cf60` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 505 | `0x76cf60` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x100007b0, 4)` | Load value from memory address |
| 506 | `0x76cf60` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 507 | `0x76cf60` | **CBRANCH** | `` | `(ram, 0x76cf60, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 508 | `0x76cf60` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x76cf60` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000620, 4), (unique, 0x10000624, 4)` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x76cf60` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000067c, 4), (unique, 0x10000680, 4)` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x76cf60` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x76cf60` | **COPY** | `(unique, 0x10000624, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 513 | `0x76cf60` | **COPY** | `(unique, 0x10000680, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 514 | `0x76cf60` | **CAST** | `(unique, 0x100007a8, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 515 | `0x76cf60` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x100007ac, 4)` | Type cast without changing bit representation |
| 516 | `0x76cf60` | **CAST** | `(unique, 0x100007b0, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 517 | `0x76cf62` | **BOOL_NEGATE** | `(unique, 0x17c00, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| 518 | `0x76cf62` | **CBRANCH** | `` | `(ram, 0x76cf8d, 1), (unique, 0x17c00, 1)` | Conditional branch based on boolean condition |
| 519 | `0x76cf62` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 520 | `0x76cf67` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 521 | `0x76cf6a` | **BRANCH** | `` | `(ram, 0x76d1b6, 1)` | Unconditional jump to target address |
| 522 | `0x76cf6a` | **COPY** | `(unique, 0x100006c0, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 523 | `0x76cf7c` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 524 | `0x76cf80` | **CALL** | `` | `(ram, 0x76eb84, 8), (register, 0xc, 4), (stack, 0x4, 4), ...` | Direct function call |
| 525 | `0x76cf80` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xb79, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x76cf80` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xb79, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x76cf80` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xb79, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x76cf80` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xb79, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x76cf80` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xb79, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x76cf80` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb79, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x76cf80` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb79, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x76cf80` | **COPY** | `(unique, 0x10000433, 4)` | `(const, 0x877a20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 533 | `0x76cf88` | **BRANCH** | `` | `(ram, 0x76d357, 1)` | Unconditional jump to target address |
| | | | | | |
| 534 | `0x76cf8d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 535 | `0x76cf8d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 536 | `0x76cf8f` | **CBRANCH** | `` | `(ram, 0x76cfad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 537 | `0x76cf93` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x877a1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 538 | `0x76cf98` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100004f0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 539 | `0x76cf9b` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 540 | `0x76cf9c` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 541 | `0x76cf9c` | **COPY** | `(unique, 0x10000618, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 542 | `0x76cf9c` | **COPY** | `(unique, 0x10000674, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 543 | `0x76cf9e` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 544 | `0x76cf9e` | **CBRANCH** | `` | `(ram, 0x76cfa0, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 545 | `0x76cf9e` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 546 | `0x76cf9e` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 547 | `0x76cf9e` | **INT_ADD** | `(unique, 0x100007b8, 4)` | `(unique, 0x100007b4, 4), (const, 0x1, 4)` | Integer addition |
| 548 | `0x76cf9e` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 549 | `0x76cf9e` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x100007bc, 4)` | Load value from memory address |
| 550 | `0x76cf9e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 551 | `0x76cf9e` | **CBRANCH** | `` | `(ram, 0x76cf9e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 552 | `0x76cf9e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x76cf9e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000618, 4), (unique, 0x1000061c, 4)` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x76cf9e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000674, 4), (unique, 0x10000678, 4)` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x76cf9e` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x76cf9e` | **COPY** | `(unique, 0x1000061c, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 557 | `0x76cf9e` | **COPY** | `(unique, 0x10000678, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 558 | `0x76cf9e` | **CAST** | `(unique, 0x100007b4, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 559 | `0x76cf9e` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x100007b8, 4)` | Type cast without changing bit representation |
| 560 | `0x76cf9e` | **CAST** | `(unique, 0x100007bc, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 561 | `0x76cfa0` | **CBRANCH** | `` | `(ram, 0x76cfad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 562 | `0x76cfa0` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 563 | `0x76cfa5` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 564 | `0x76cfa8` | **BRANCH** | `` | `(ram, 0x76d1b6, 1)` | Unconditional jump to target address |
| 565 | `0x76cfa8` | **COPY** | `(unique, 0x100006c4, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 566 | `0x76cfad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 567 | `0x76cfad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 568 | `0x76cfb0` | **CBRANCH** | `` | `(ram, 0x76d043, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 569 | `0x76cfb0` | **COPY** | `(unique, 0x100005c8, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 570 | `0x76cfb0` | **COPY** | `(unique, 0x100006bc, 4)` | `(unique, 0x100007c0, 4)` | Direct copy/assignment of a value |
| 571 | `0x76cfb0` | **CAST** | `(unique, 0x100007c0, 4)` | `(unique, 0x100004f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 572 | `0x76cfbf` | **LOAD** | `(unique, 0x100007c4, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 573 | `0x76cfbf` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100005c4, 4), (unique, 0x100005c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x76cfbf` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x100006b8, 4), (unique, 0x100006bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 575 | `0x76cfbf` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100004f0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 576 | `0x76cfbf` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100007c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 577 | `0x76cfc2` | **INT_ADD** | `(unique, 0x100007c8, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 578 | `0x76cfc2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 579 | `0x76cfc2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 580 | `0x76cfc5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 581 | `0x76cfc5` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x76cfc5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 583 | `0x76cfc9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 584 | `0x76cfc9` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 585 | `0x76cfc9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 586 | `0x76cfcb` | **CBRANCH** | `` | `(ram, 0x76cfe7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 587 | `0x76cfcd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 588 | `0x76cfcf` | **CBRANCH** | `` | `(ram, 0x76cfe3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 589 | `0x76cfd1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 590 | `0x76cfd1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 591 | `0x76cfd6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 592 | `0x76cfd6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 593 | `0x76cfd6` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 594 | `0x76cfd6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 595 | `0x76cfd9` | **CBRANCH** | `` | `(ram, 0x76cfe7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 596 | `0x76cfdc` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 597 | `0x76cfde` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 598 | `0x76cfdf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 599 | `0x76cfe1` | **CBRANCH** | `` | `(ram, 0x76cfc5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 600 | `0x76cfe3` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 601 | `0x76cfe5` | **BRANCH** | `` | `(ram, 0x76cfec, 1)` | Unconditional jump to target address |
| | | | | | |
| 602 | `0x76cfe7` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 603 | `0x76cfe7` | **INT_NOTEQUAL** | `(unique, 0x49100, 1)` | `(unique, 0x48c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 604 | `0x76cfe7` | **MULTIEQUAL** | `(register, 0x200, 1)` | `(register, 0x200, 1), (register, 0x200, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 605 | `0x76cfe9` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(unique, 0x49100, 1)` | Zero-extend integer to a larger bit-width |
| 606 | `0x76cfe9` | **INT_SUB** | `(unique, 0x49000, 4)` | `(const, 0x1, 4), (unique, 0x48c00, 4)` | Integer subtraction |
| 607 | `0x76cfe9` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x49000, 4), (unique, 0x48c00, 4)` | Integer subtraction |
| | | | | | |
| 608 | `0x76cfec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 609 | `0x76cfec` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 610 | `0x76cfee` | **CBRANCH** | `` | `(ram, 0x76d000, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 611 | `0x76cff3` | **INT_ADD** | `(unique, 0x100007cc, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 612 | `0x76cff3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 613 | `0x76cff3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 614 | `0x76cff6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 615 | `0x76cff8` | **LOAD** | `(unique, 0x100007d0, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 616 | `0x76cff8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 617 | `0x76cff8` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100007d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 618 | `0x76cffe` | **CBRANCH** | `` | `(ram, 0x76cfbf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 619 | `0x76cffe` | **COPY** | `(unique, 0x100005c4, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 620 | `0x76cffe` | **COPY** | `(unique, 0x100006b8, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 621 | `0x76d000` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 622 | `0x76d000` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 623 | `0x76d000` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 624 | `0x76d002` | **CBRANCH** | `` | `(ram, 0x76d043, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 625 | `0x76d007` | **LOAD** | `(unique, 0x100007dc, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 626 | `0x76d007` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 627 | `0x76d007` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100007dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 628 | `0x76d00a` | **BRANCH** | `` | `(ram, 0x76d03d, 1)` | Unconditional jump to target address |
| | | | | | |
| 629 | `0x76d00e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x30, 4)` | Direct function call |
| 630 | `0x76d00e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x76d00e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x76d00e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x76d00e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x76d00e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x76d00e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x76d00e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x76d00e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 638 | `0x76d013` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 639 | `0x76d016` | **CBRANCH** | `` | `(ram, 0x76d025, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 640 | `0x76d018` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 641 | `0x76d01e` | **CALL** | `(unique, 0x100007e0, 4)` | `(ram, 0x78219e, 8), (unique, 0x6600, 4)` | Direct function call |
| 642 | `0x76d01e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa52, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x76d01e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xa52, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x76d01e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xa52, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x76d01e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xa52, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x76d01e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa52, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x76d01e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa52, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x76d01e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa52, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x76d01e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa52, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x76d01e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 651 | `0x76d023` | **BRANCH** | `` | `(ram, 0x76d027, 1)` | Unconditional jump to target address |
| | | | | | |
| 652 | `0x76d025` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 653 | `0x76d027` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 654 | `0x76d027` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x76d027` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 656 | `0x76d027` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 657 | `0x76d027` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 658 | `0x76d027` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 659 | `0x76d027` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 660 | `0x76d027` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 661 | `0x76d027` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 662 | `0x76d027` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 663 | `0x76d02c` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x0, 4)` | Store value to memory address |
| 664 | `0x76d02c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa61, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x76d02c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa61, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 666 | `0x76d02e` | **CBRANCH** | `` | `(ram, 0x76d357, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 667 | `0x76d034` | **INT_ADD** | `(unique, 0x100007e4, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer addition |
| 668 | `0x76d034` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 669 | `0x76d034` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 670 | `0x76d037` | **PTRADD** | `(unique, 0x100007e8, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 671 | `0x76d037` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 672 | `0x76d03d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 673 | `0x76d03d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 674 | `0x76d03d` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x100004db, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 675 | `0x76d03d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100004f0, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 676 | `0x76d03d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100004ec, 4), (stack, 0xffffffffffffffe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 677 | `0x76d03d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000704, 4), (stack, 0xffffffffffffffe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 678 | `0x76d03d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100004f8, 4), (stack, 0xffffffffffffffe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 679 | `0x76d03d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100004e4, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 680 | `0x76d03d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100004e8, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 681 | `0x76d03d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100004fc, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x76d03d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000500, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 683 | `0x76d03f` | **CBRANCH** | `` | `(ram, 0x76d00c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 684 | `0x76d045` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x30, 4)` | Direct function call |
| 685 | `0x76d045` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100004f0, 4), (const, 0xa80, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x76d045` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100004ec, 4), (const, 0xa80, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x76d045` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000704, 4), (const, 0xa80, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x76d045` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100004f8, 4), (const, 0xa80, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x76d045` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100004e4, 4), (const, 0xa80, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x76d045` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100004e8, 4), (const, 0xa80, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x76d045` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100004fc, 4), (const, 0xa80, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x76d045` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000500, 4), (const, 0xa80, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 693 | `0x76d04a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 694 | `0x76d04d` | **CBRANCH** | `` | `(ram, 0x76d059, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 695 | `0x76d052` | **CALL** | `(unique, 0x100007d4, 4)` | `(ram, 0x78219e, 8), (register, 0xc, 4)` | Direct function call |
| 696 | `0x76d052` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa95, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x76d052` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xa95, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x76d052` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xa95, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x76d052` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xa95, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x76d052` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa95, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x76d052` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa95, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x76d052` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa95, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x76d052` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa95, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x76d052` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 705 | `0x76d057` | **BRANCH** | `` | `(ram, 0x76d05b, 1)` | Unconditional jump to target address |
| | | | | | |
| 706 | `0x76d059` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 707 | `0x76d05b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 708 | `0x76d05b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_2.md)