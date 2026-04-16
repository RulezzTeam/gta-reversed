_Part 1 of 4_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00793567`

> **Function:** `FUN_00793567` | **Entry:** `0x793567` | **Total ops:** 2510

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00782811` | `0x782811` | — | [method.md](../FUN_00782811_0x782811/method.md) | No |
| `FUN_00792cd0` | `0x792cd0` | — | [method.md](../FUN_00792cd0_0x792cd0/method.md) | No |
| `FUN_0079270f` | `0x79270f` | — | [method.md](../FUN_0079270f_0x79270f/method.md) | No |
| `FUN_00782878` | `0x782878` | — | [method.md](../FUN_00782878_0x782878/method.md) | No |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `FUN_00782904` | `0x782904` | — | [method.md](../FUN_00782904_0x782904/method.md) | No |
| `FUN_0079353d` | `0x79353d` | — | [method.md](../FUN_0079353d_0x79353d/method.md) | No |
| `FUN_007828c3` | `0x7828c3` | — | [method.md](../FUN_007828c3_0x7828c3/method.md) | No |
| `FUN_00781fab` | `0x781fab` | — | [method.md](../FUN_00781fab_0x781fab/method.md) | No |
| `FUN_0078249a` | `0x78249a` | — | [method.md](../FUN_0078249a_0x78249a/method.md) | No |
| `FUN_0078219e` | `0x78219e` | — | [method.md](../FUN_0078219e_0x78219e/method.md) | No |
| `FUN_00782b9f` | `0x782b9f` | — | [method.md](../FUN_00782b9f_0x782b9f/method.md) | No |
| `FUN_00783256` | `0x783256` | — | [method.md](../FUN_00783256_0x783256/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| byte * | byte | — |
| bool | bool | — |
| undefined4 * | undefined4 | — |
| void * | void | — |
| uint[16] | uint[16 | — |
| undefined * * | undefined | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x793578` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x79357d` | **CBRANCH** | `` | `(ram, 0x793581, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x79357f` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 3 | `0x793584` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x793586` | **CBRANCH** | `` | `(ram, 0x79358a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x793588` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 6 | `0x79358d` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x79358f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x793591` | **CBRANCH** | `` | `(ram, 0x7935c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 9 | `0x793591` | **COPY** | `(unique, 0x10000635, 4)` | `(unique, 0x10000669, 4)` | Direct copy/assignment of a value |
| 10 | `0x793591` | **CAST** | `(unique, 0x10000669, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x793593` | **INT_ADD** | `(unique, 0x1000066d, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 12 | `0x793593` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x793593` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000635, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x793593` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x793593` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000066d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x793596` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x793598` | **CBRANCH** | `` | `(ram, 0x7935b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x79359a` | **INT_ADD** | `(unique, 0x10000671, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 19 | `0x79359a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x79359a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer inequality comparison (!=) |
| 21 | `0x79359a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000671, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x79359e` | **CBRANCH** | `` | `(ram, 0x7935b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x7935a0` | **INT_ADD** | `(unique, 0x10000675, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 24 | `0x7935a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x7935a0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000675, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x7935a3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x7935a5` | **CBRANCH** | `` | `(ram, 0x7935b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x7935a7` | **INT_ADD** | `(unique, 0x10000679, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 29 | `0x7935a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x7935a7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| 31 | `0x7935a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000679, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x7935ab` | **CBRANCH** | `` | `(ram, 0x7935b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x7935ad` | **INT_ADD** | `(unique, 0x1000067d, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 34 | `0x7935ad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x7935ad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000067d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x7935b0` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 37 | `0x7935b1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 38 | `0x7935b3` | **CBRANCH** | `` | `(ram, 0x793593, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x7935b5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 40 | `0x7935b5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x7935b5` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 42 | `0x7935b7` | **CBRANCH** | `` | `(ram, 0x7935be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x7935bc` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x4, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| 44 | `0x7935bc` | **CBRANCH** | `` | `(ram, 0x7935c6, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x7935c7` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x7935ca` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x87b45c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 47 | `0x7935d1` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x7935d4` | **COPY** | `(unique, 0x10000655, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x7935d5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x7935d5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x7935d5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x7935d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x7935d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x7935d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x7935d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x7935d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x7935d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x7935d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x7935d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x7935d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x7935d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x7935d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x7935d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x7935d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x7935d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x7935d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x7935d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x7935d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x7935d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000655, 4), (stack, 0xffffffffffffffe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x7935d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x7935d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x7935d5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x7935d5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x7935d5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 75 | `0x7935d8` | **LOAD** | `(unique, 0x10000681, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x7935d8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfffffff6, 4), (...` | Pointer arithmetic with element-size scaling |
| 77 | `0x7935d8` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000681, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x7935de` | **INT_ADD** | `(unique, 0x10000685, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 79 | `0x7935de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x7935de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000685, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x7935e1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 82 | `0x7935e1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x7935e1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 84 | `0x7935e5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 85 | `0x7935e5` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 86 | `0x7935e5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 87 | `0x7935e7` | **CBRANCH** | `` | `(ram, 0x793603, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x7935e9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 89 | `0x7935eb` | **CBRANCH** | `` | `(ram, 0x7935ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x7935ed` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 91 | `0x7935ed` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 92 | `0x7935f2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 93 | `0x7935f2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x7935f2` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 95 | `0x7935f2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 96 | `0x7935f5` | **CBRANCH** | `` | `(ram, 0x793603, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x7935f8` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 98 | `0x7935fa` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 99 | `0x7935fb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 100 | `0x7935fd` | **CBRANCH** | `` | `(ram, 0x7935e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x7935ff` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x793601` | **BRANCH** | `` | `(ram, 0x793608, 1)` | Unconditional jump to target address |
| | | | | | |
| 103 | `0x793603` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 104 | `0x793603` | **INT_NOTEQUAL** | `(unique, 0x49100, 1)` | `(unique, 0x48c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 105 | `0x793603` | **MULTIEQUAL** | `(register, 0x200, 1)` | `(register, 0x200, 1), (register, 0x200, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 106 | `0x793605` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(unique, 0x49100, 1)` | Zero-extend integer to a larger bit-width |
| 107 | `0x793605` | **INT_SUB** | `(unique, 0x49000, 4)` | `(const, 0x1, 4), (unique, 0x48c00, 4)` | Integer subtraction |
| 108 | `0x793605` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x49000, 4), (unique, 0x48c00, 4)` | Integer subtraction |
| | | | | | |
| 109 | `0x793608` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 110 | `0x793608` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 111 | `0x79360a` | **CBRANCH** | `` | `(ram, 0x79388b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x793616` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x793617` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x793618` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x793619` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x79361a` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x793621` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x1d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x793622` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x1d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x793623` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x1d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x793624` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x1d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x793625` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x1d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 122 | `0x79362c` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x79362d` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x79362e` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 125 | `0x79362f` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x793633` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x793634` | **CALL** | `` | `(ram, 0x782811, 8)` | Direct function call |
| 128 | `0x793634` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x793634` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x793634` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x793634` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x793634` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x793634` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x793634` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x793634` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x793634` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x793634` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x793634` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x793634` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x793634` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x793634` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x793634` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x793634` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x793634` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x793634` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x793634` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x793634` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x793634` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x793634` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x793634` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x793634` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x793634` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x793634` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 154 | `0x79363c` | **CALL** | `` | `(ram, 0x782811, 8)` | Direct function call |
| 155 | `0x79363c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x79363c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x79363c` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x79363c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x79363c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x79363c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x79363c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x79363c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x79363c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x79363c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x79363c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x79363c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x79363c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x79363c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x79363c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x79363c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x79363c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x79363c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x79363c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x79363c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x79363c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x79363c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x79363c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x79363c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x79363c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x79363c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 181 | `0x793644` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 182 | `0x793646` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 183 | `0x79364d` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000689, 4)` | Direct copy/assignment of a value |
| 184 | `0x79364d` | **CAST** | `(unique, 0x10000689, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x793650` | **CBRANCH** | `` | `(ram, 0x7936db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 186 | `0x793650` | **COPY** | `(unique, 0x10000631, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 187 | `0x793650` | **COPY** | `(unique, 0x1000063d, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 188 | `0x793659` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 189 | `0x793659` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 190 | `0x793659` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000062d, 4), (unique, 0x10000631, 4)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x793659` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000639, 4), (unique, 0x1000063d, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x793659` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x793659` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x793659` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x793659` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x793659` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x793659` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x793659` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x793659` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x793659` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x793659` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x793659` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x793659` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x793659` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x793659` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x793659` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x793659` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x793659` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x793659` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x793659` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x793659` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x793659` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x793659` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x793659` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x793659` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x793659` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x793659` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 218 | `0x79365d` | **CBRANCH** | `` | `(ram, 0x7936ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 219 | `0x79365f` | **INT_ADD** | `(unique, 0x1000068d, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 220 | `0x79365f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 221 | `0x79365f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000068d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x793662` | **INT_ADD** | `(unique, 0x10000691, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 223 | `0x793662` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 224 | `0x793662` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000691, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x793665` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 226 | `0x79366a` | **PTRSUB** | `(unique, 0x10000347, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| 227 | `0x79366a` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000347, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 228 | `0x79366e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 229 | `0x793670` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 230 | `0x793673` | **CBRANCH** | `` | `(ram, 0x79374a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 231 | `0x793679` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 232 | `0x79367b` | **CBRANCH** | `` | `(ram, 0x793692, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 233 | `0x79367d` | **INT_ADD** | `(unique, 0x10000695, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 234 | `0x79367d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 235 | `0x79367d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000695, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x793680` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 237 | `0x793683` | **CBRANCH** | `` | `(ram, 0x79374a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 238 | `0x793689` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 239 | `0x79368c` | **CBRANCH** | `` | `(ram, 0x79374a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 240 | `0x793692` | **INT_ADD** | `(unique, 0x1000069d, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 241 | `0x793692` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 242 | `0x793692` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000069d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 243 | `0x793695` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 244 | `0x793697` | **CBRANCH** | `` | `(ram, 0x7936af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 245 | `0x793699` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 246 | `0x79369b` | **CBRANCH** | `` | `(ram, 0x793756, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 247 | `0x7936a1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 248 | `0x7936a4` | **CBRANCH** | `` | `(ram, 0x793756, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 249 | `0x7936aa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 250 | `0x7936ad` | **BRANCH** | `` | `(ram, 0x7936b1, 1)` | Unconditional jump to target address |
| | | | | | |
| 251 | `0x7936af` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 252 | `0x7936b1` | **CBRANCH** | `` | `(ram, 0x793756, 1), (unique, 0x1000050f, 1)` | Conditional branch based on boolean condition |
| 253 | `0x7936b1` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x7936b1` | **BOOL_NEGATE** | `(unique, 0x1000050f, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 255 | `0x7936ba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 256 | `0x7936ba` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x7936ba` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x7936ba` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x7936ba` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x7936ba` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x7936ba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x7936ba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x7936ba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x7936ba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x7936ba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x7936ba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x7936ba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x7936ba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x7936ba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x7936ba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x7936ba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x7936ba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x7936ba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x7936ba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x7936ba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x7936ba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x7936ba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x7936ba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x7936ba` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x7936ba` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x7936ba` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (stack, 0xfffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 282 | `0x7936bc` | **CBRANCH** | `` | `(ram, 0x79387b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 283 | `0x7936c5` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x10000313, 4), (stack, 0xffffffffffffffec, 4)` | Unsigned integer less-than (<) |
| 284 | `0x7936c5` | **PTRSUB** | `(unique, 0x10000313, 4)` | `(const, 0x0, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 285 | `0x7936c8` | **CBRANCH** | `` | `(ram, 0x7936db, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 286 | `0x7936d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 287 | `0x7936d0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 288 | `0x7936d0` | **INT_MULT** | `(unique, 0x1000034f, 4)` | `(unique, 0x100006d5, 4), (const, 0x8, 4)` | Integer multiplication |
| 289 | `0x7936d0` | **INT_ADD** | `(unique, 0x10000353, 4)` | `(unique, 0x1000034f, 4), (const, 0xfffffff6, 4)` | Integer addition |
| 290 | `0x7936d0` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x10000353, 4), ...` | Pointer arithmetic with element-size scaling |
| 291 | `0x7936d0` | **CAST** | `(unique, 0x100006d5, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 292 | `0x7936d5` | **CBRANCH** | `` | `(ram, 0x79387b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 293 | `0x7936db` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x7936db` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x7936db` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x7936db` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x7936db` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x7936db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x7936db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x7936db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x7936db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x7936db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x7936db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x7936db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x7936db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x7936db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x7936db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x7936db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x7936db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x7936db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x7936db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x7936db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x7936db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x7936db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x7936db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x7936db` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x7936db` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x7936db` | **COPY** | `(unique, 0x10000625, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 319 | `0x7936de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 320 | `0x7936de` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 321 | `0x7936de` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfffffff7, 4), (...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 322 | `0x7936e2` | **CBRANCH** | `` | `(ram, 0x79370a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 323 | `0x7936e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 324 | `0x7936e4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfffffff8, 4), (...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 325 | `0x7936e7` | **PTRSUB** | `(unique, 0x1000036b, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| 326 | `0x7936e7` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000036b, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 327 | `0x7936eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 328 | `0x7936eb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 329 | `0x7936ee` | **CBRANCH** | `` | `(ram, 0x7936f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 330 | `0x7936f0` | **LOAD** | `(unique, 0x100006d9, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 331 | `0x7936f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfffffff9, 4), (...` | Pointer arithmetic with element-size scaling |
| 332 | `0x7936f0` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100006d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 333 | `0x7936f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 334 | `0x7936f5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 335 | `0x7936f5` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x7936f5` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x7936f5` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x7936f5` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x7936f5` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x7936f5` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x7936f5` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x7936f5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x7936f5` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x7936f5` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x7936f5` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x7936f5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x7936f5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x7936f5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x7936f5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x7936f5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x7936f5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x7936f5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x7936f5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x7936f5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 355 | `0x7936f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 356 | `0x7936f7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x7936f7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x7936f7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x7936f7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x7936f7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x7936f7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x7936f7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x7936f7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x7936f7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x7936f7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x7936f7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x7936f7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x7936f7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x7936f7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x7936f7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x7936f7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x7936f7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x7936f7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x7936f7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x7936f7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x7936f7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000625, 4), (const, 0xfffffffa, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 377 | `0x7936fa` | **PTRSUB** | `(unique, 0x10000521, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| 378 | `0x7936fa` | **INT_ADD** | `(unique, 0x100005c9, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer addition |
| 379 | `0x7936fa` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000521, 4), (unique, 0x100005c9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 380 | `0x7936fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 381 | `0x7936fe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1d, 4)` | Integer equality comparison (==) |
| | | | | | |
| 382 | `0x793701` | **CBRANCH** | `` | `(ram, 0x79370a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 383 | `0x793703` | **LOAD** | `(unique, 0x100006dd, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 384 | `0x793703` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000625, 4), (const, 0xfffffffb, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 385 | `0x793703` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100006dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 386 | `0x793706` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 387 | `0x793708` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 388 | `0x793708` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x793708` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x793708` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x793708` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x793708` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x793708` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x793708` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x793708` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x793708` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x793708` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 398 | `0x79370a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x79370a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x79370a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x79370a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x79370a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x79370a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x79370a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x79370a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x79370a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x79370a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x79370a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x79370a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x79370a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x79370a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x79370a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x79370a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x79370a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x79370a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x79370a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x79370a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 418 | `0x79370d` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 419 | `0x793711` | **PTRADD** | `(register, 0xc, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfffffffb, 4), (...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 420 | `0x793714` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x793714` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x793714` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x793714` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x793714` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x793714` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x793714` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x793714` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x793714` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x793714` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x793714` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x793714` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x793714` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x793714` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x793714` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x793714` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x793714` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 437 | `0x793717` | **LOAD** | `(unique, 0x100006e1, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 438 | `0x793717` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 439 | `0x793717` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100006e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 440 | `0x79371a` | **PTRSUB** | `(unique, 0x1000039f, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| 441 | `0x79371a` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000039f, 4), (stack, 0xfffffffffffffff8, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 442 | `0x79371e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 443 | `0x793723` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 444 | `0x793725` | **CBRANCH** | `` | `(ram, 0x793831, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 445 | `0x79372b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 446 | `0x79372d` | **CBRANCH** | `` | `(ram, 0x793825, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 447 | `0x793733` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 448 | `0x793735` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 449 | `0x793738` | **CBRANCH** | `` | `(ram, 0x793743, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 450 | `0x79373a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 451 | `0x79373d` | **CBRANCH** | `` | `(ram, 0x793825, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 452 | `0x793743` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 453 | `0x793743` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x793743` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x793743` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x793743` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x793743` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 458 | `0x793745` | **BRANCH** | `` | `(ram, 0x79382b, 1)` | Unconditional jump to target address |
| | | | | | |
| 459 | `0x79374a` | **INT_ADD** | `(unique, 0x10000699, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 460 | `0x79374a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 461 | `0x79374a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000699, 4)` | Type cast without changing bit representation |
| | | | | | |
| 462 | `0x79374d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 463 | `0x79374d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xa52, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x79374d` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xa52, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x79374d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xa52, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x79374d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xa52, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x79374d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xa52, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x79374d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xa52, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x79374d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xa52, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x79374d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xa52, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x79374d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xa52, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x79374d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xa52, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x79374d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xa52, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x79374d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xa52, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x79374d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa52, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x79374d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa52, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x79374d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xa52, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x79374d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xa52, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x79374d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xa52, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x79374d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa52, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x79374d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa52, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x79374d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa52, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x79374d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0xa52, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 484 | `0x79374f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 485 | `0x79374f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 486 | `0x793752` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 487 | `0x793752` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xa5a, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x793752` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xa5a, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x793752` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xa5a, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x793752` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xa5a, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x793752` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xa5a, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x793752` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xa5a, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x793752` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xa5a, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x793752` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xa5a, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x793752` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xa5a, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x793752` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xa5a, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x793752` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xa5a, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x793752` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xa5a, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x793752` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xa5a, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x793752` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xa5a, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x793752` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa5a, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x793752` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa5a, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x793752` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xa5a, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x793752` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xa5a, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x793752` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xa5a, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x793752` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa5a, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x793752` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa5a, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x793752` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa5a, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x793752` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa5a, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x793752` | **PTRSUB** | `(unique, 0x100003b3, 4)` | `(register, 0x10, 4), (const, 0xffffff4c, 4)` | Pointer subtraction or struct field offset access |
| 511 | `0x793752` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100003b3, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 512 | `0x793756` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 513 | `0x793756` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x793756` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x793756` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x793756` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x793756` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x793756` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x793756` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x793756` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x793756` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x793756` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x793756` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x793756` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x793756` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x793756` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x793756` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x793756` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x793756` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x793756` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x793756` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x793756` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x793756` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x793756` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x793756` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x793756` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 537 | `0x79375c` | **PTRSUB** | `(unique, 0x10000539, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| 538 | `0x79375c` | **INT_ADD** | `(unique, 0x100005d1, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer addition |
| 539 | `0x79375c` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000539, 4), (unique, 0x100005d1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 540 | `0x793760` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 541 | `0x793762` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1d, 4)` | Integer equality comparison (==) |
| | | | | | |
| 542 | `0x793765` | **CBRANCH** | `` | `(ram, 0x793775, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 543 | `0x793767` | **INT_ADD** | `(unique, 0x100006a5, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 544 | `0x793767` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 545 | `0x793767` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 546 | `0x79376a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 547 | `0x79376a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x942, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x79376a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x942, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x79376a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x942, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x79376a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x942, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x79376a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x942, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x79376a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x942, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x79376a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x942, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x79376a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x942, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x79376a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x942, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x79376a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x942, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x79376a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x942, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 558 | `0x79376c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 559 | `0x79376c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 560 | `0x79376f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 561 | `0x79376f` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x79376f` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x79376f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x79376f` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x79376f` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x79376f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x79376f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x79376f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x79376f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x79376f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x79376f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x79376f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x79376f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x79376f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x79376f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x79376f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x79376f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x79376f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x79376f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x79376f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x79376f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x79376f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x79376f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x79376f` | **PTRSUB** | `(unique, 0x100003db, 4)` | `(register, 0x10, 4), (const, 0xffffff4c, 4)` | Pointer subtraction or struct field offset access |
| 585 | `0x79376f` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100003db, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 586 | `0x793773` | **BRANCH** | `` | `(ram, 0x79379e, 1)` | Unconditional jump to target address |
| | | | | | |
| 587 | `0x79377b` | **INT_ADD** | `(unique, 0x100006a1, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 588 | `0x79377b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 589 | `0x79377b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 590 | `0x793781` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 591 | `0x793781` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 592 | `0x793784` | **PTRSUB** | `(unique, 0x1000054d, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| 593 | `0x793784` | **INT_ADD** | `(unique, 0x100005d9, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer addition |
| 594 | `0x793784` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000054d, 4), (unique, 0x100005d9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 595 | `0x793789` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 596 | `0x79378d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 597 | `0x793791` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x792cd0, 8), (unique, 0x6600, 4), (unique, 0x6600,...` | Direct function call |
| 598 | `0x793791` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xa38, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x793791` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xa38, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x793791` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xa38, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x793791` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x17200, 4), (const, 0xa38, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x793791` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000641, 4), (const, 0xa38, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x793791` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xa38, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x793791` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xa38, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x793791` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xa38, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x793791` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xa38, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x793791` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xa38, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x793791` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xa38, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x793791` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xa38, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x793791` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xa38, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x793791` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xa38, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x793791` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xa38, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x793791` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xa38, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x793791` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xa38, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x793791` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa38, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x793791` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa38, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x793791` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xa38, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x793791` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xa38, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x793791` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xa38, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x793791` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa38, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x793791` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa38, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x793791` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa38, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x793791` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa38, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x793791` | **COPY** | `(unique, 0x10000641, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 625 | `0x793796` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 626 | `0x793798` | **CBRANCH** | `` | `(ram, 0x7936b7, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 627 | `0x79379e` | **INT_ADD** | `(unique, 0x100006a9, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 628 | `0x79379e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 629 | `0x79379e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x79379e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x79379e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x79379e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x79379e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x79379e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x79379e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x79379e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x79379e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x79379e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x79379e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x79379e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x79379e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 642 | `0x79379e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 643 | `0x79379e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 644 | `0x79379e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x79379e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x79379e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 647 | `0x79379e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 648 | `0x79379e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 649 | `0x79379e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 650 | `0x79379e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 651 | `0x79379e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 652 | `0x79379e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 653 | `0x79379e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 654 | `0x79379e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x79379e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 656 | `0x7937a1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 657 | `0x7937a3` | **CBRANCH** | `` | `(ram, 0x7937eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 658 | `0x7937a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 659 | `0x7937a5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 660 | `0x7937a8` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100006ad, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 661 | `0x7937a8` | **CAST** | `(unique, 0x100006ad, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 662 | `0x7937aa` | **CBRANCH** | `` | `(ram, 0x7937bd, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 663 | `0x7937ac` | **INT_ADD** | `(unique, 0x100006b5, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 664 | `0x7937ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 665 | `0x7937ac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 666 | `0x7937af` | **INT_NEGATE** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 667 | `0x7937b1` | **PTRSUB** | `(unique, 0x1000055d, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| 668 | `0x7937b1` | **INT_ADD** | `(unique, 0x100005e1, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer addition |
| 669 | `0x7937b1` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000055d, 4), (unique, 0x100005e1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 670 | `0x7937b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 671 | `0x7937b7` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 672 | `0x7937b7` | **CBRANCH** | `` | `(ram, 0x7937c6, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 673 | `0x7937b9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 674 | `0x7937b9` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x7937b9` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x7937b9` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x7937b9` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x7937b9` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x7937b9` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x7937b9` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x7937b9` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x7937b9` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x7937b9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x7937b9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x7937b9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x7937b9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x7937b9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x7937b9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x7937b9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 690 | `0x7937bb` | **BRANCH** | `` | `(ram, 0x7937c6, 1)` | Unconditional jump to target address |
| | | | | | |
| 691 | `0x7937bd` | **INT_ADD** | `(unique, 0x100006b1, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 692 | `0x7937bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 693 | `0x7937bd` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 694 | `0x7937bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 695 | `0x7937c0` | **CBRANCH** | `` | `(ram, 0x7936b7, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 696 | `0x7937c6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 697 | `0x7937c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 698 | `0x7937c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 699 | `0x7937c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 700 | `0x7937c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 701 | `0x7937c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x7937c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x7937c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x7937c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x7937c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 706 | `0x7937c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 707 | `0x7937c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 708 | `0x7937c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 709 | `0x7937c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 710 | `0x7937c6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 711 | `0x7937c6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 712 | `0x7937c6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 713 | `0x7937c8` | **CBRANCH** | `` | `(ram, 0x7937eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 714 | `0x7937ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 715 | `0x7937ca` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 716 | `0x7937cd` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100006b9, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 717 | `0x7937cd` | **CAST** | `(unique, 0x100006b9, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 718 | `0x7937cf` | **CBRANCH** | `` | `(ram, 0x7937e2, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 719 | `0x7937d1` | **INT_ADD** | `(unique, 0x100006c1, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 720 | `0x7937d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 721 | `0x7937d1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 722 | `0x7937d4` | **INT_NEGATE** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 723 | `0x7937d6` | **PTRSUB** | `(unique, 0x1000056d, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| 724 | `0x7937d6` | **INT_ADD** | `(unique, 0x100005e9, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer addition |
| 725 | `0x7937d6` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000056d, 4), (unique, 0x100005e9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 726 | `0x7937da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 727 | `0x7937dc` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 728 | `0x7937dc` | **CBRANCH** | `` | `(ram, 0x7937eb, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 729 | `0x7937de` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 730 | `0x7937de` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x9ad, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x7937de` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x9ad, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x7937de` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x9ad, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x7937de` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x9ad, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x7937de` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x9ad, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x7937de` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x9ad, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x7937de` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x9ad, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x7937de` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x9ad, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x7937de` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x9ad, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x7937de` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x9ad, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x7937de` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x9ad, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x7937de` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x9ad, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x7937de` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x9ad, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x7937de` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9ad, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x7937de` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9ad, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x7937de` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9ad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 746 | `0x7937e0` | **BRANCH** | `` | `(ram, 0x7937eb, 1)` | Unconditional jump to target address |
| | | | | | |
| 747 | `0x7937e2` | **INT_ADD** | `(unique, 0x100006bd, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 748 | `0x7937e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 749 | `0x7937e2` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 750 | `0x7937e2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 751 | `0x7937e5` | **CBRANCH** | `` | `(ram, 0x7936b7, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 752 | `0x7937eb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100006c5, 4)` | Load value from memory address |
| 753 | `0x7937eb` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 754 | `0x7937eb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 755 | `0x7937eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 756 | `0x7937eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 757 | `0x7937eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 758 | `0x7937eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 759 | `0x7937eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_2.md)