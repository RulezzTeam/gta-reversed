# P-code Listing: `FUN_0082f36b`

> **Function:** `FUN_0082f36b` | **Entry:** `0x82f36b` | **Total ops:** 635

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(register, 0x4, 4)` | — | — | Yes |
| `_malloc` | `0x824257` | — | [method.md](../malloc_0x824257/method.md) | No |
| `?` | `(stack, 0xffffffffffffffdc, 4)` | — | — | Yes |
| `_free` | `0x82413f` | — | [method.md](../free_0x82413f/method.md) | No |
| `___ascii_stricmp` | `0x82abc0` | — | [method.md](../ascii_stricmp_0x82abc0/method.md) | No |
| `FUN_0082f12b` | `0x82f12b` | — | [method.md](../FUN_0082f12b_0x82f12b/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined2 * | undefined2 | — |
| int * | int | — |
| uint * | uint | — |
| undefined1 * | undefined1 | — |
| byte | byte | — |
| bool | bool | — |
| typedef size_t uint | typedef size_t uint | — |
| undefined * | undefined | — |
| undefined4 | undefined4 | — |
| char | char | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x82f36d` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x88c3e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x82f372` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x82f377, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x82f37c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x82f37e` | **CBRANCH** | `` | `(ram, 0x82f396, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x82f380` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x82f384` | **CBRANCH** | `` | `(ram, 0x82f38e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x82f386` | **INT_ADD** | `(unique, 0x100002e0, 4)` | `(stack, 0x18, 4), (const, 0xa8, 4)` | Integer addition |
| 7 | `0x82f386` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8 | `0x82f386` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x82f38c` | **BRANCH** | `` | `(ram, 0x82f39f, 1)` | Unconditional jump to target address |
| | | | | | |
| 10 | `0x82f38e` | **INT_ADD** | `(unique, 0x100002dc, 4)` | `(stack, 0x18, 4), (const, 0xa4, 4)` | Integer addition |
| 11 | `0x82f38e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 12 | `0x82f38e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x82f394` | **BRANCH** | `` | `(ram, 0x82f39f, 1)` | Unconditional jump to target address |
| | | | | | |
| 14 | `0x82f399` | **INT_ADD** | `(unique, 0x100002d8, 4)` | `(stack, 0x18, 4), (const, 0xa0, 4)` | Integer addition |
| 15 | `0x82f399` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 16 | `0x82f399` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x82f39f` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x82f3a5` | **INT_ADD** | `(unique, 0x100002e4, 4)` | `(stack, 0x18, 4), (const, 0xb0, 4)` | Integer addition |
| 19 | `0x82f3a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 20 | `0x82f3a5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 21 | `0x82f3a5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x82f3ac` | **CBRANCH** | `` | `(ram, 0x82f4c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 23 | `0x82f3ac` | **COPY** | `(unique, 0x100002bc, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x82f3b2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x82f3bc` | **CBRANCH** | `` | `(ram, 0x82f3c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 26 | `0x82f3bc` | **COPY** | `(unique, 0x100002a8, 4)` | `(ram, 0x85805c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x82f3be` | **COPY** | `(unique, 0x100002a4, 4)` | `(ram, 0x858228, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x82f3c4` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100002a8, 4), (unique, 0x100002a4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x82f3ca` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x82f3ca` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0xa, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x82f3ce` | **INT_ADD** | `(register, 0x1c, 2)` | `(unique, 0x17100, 2), (const, 0x76c, 2)` | Integer addition |
| | | | | | |
| 32 | `0x82f3d7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x82f3d7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x82f3db` | **INT_ADD** | `(register, 0x1c, 2)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 35 | `0x82f3e1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x82f3e1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x6, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x82f3e9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x82f3e9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x82f3f1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x82f3f1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x82f3f9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 42 | `0x82f400` | **COPY** | `(stack, 0xffffffffffffffda, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x82f407` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 44 | `0x82f40c` | **INT_ADD** | `(unique, 0x100002e8, 4)` | `(stack, 0x18, 4), (const, 0xac, 4)` | Integer addition |
| 45 | `0x82f40c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 46 | `0x82f40c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x82f412` | **CALLIND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4), (const, 0x0, 4)...` | Indirect (virtual/computed) function call |
| 48 | `0x82f412` | **INDIRECT** | `(ram, 0x85805c, 4)` | `(ram, 0x85805c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x82f412` | **INDIRECT** | `(ram, 0x858228, 4)` | `(ram, 0x858228, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x82f412` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 2)` | `(register, 0x1c, 2), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x82f412` | **INDIRECT** | `(stack, 0xffffffffffffffce, 2)` | `(register, 0x1c, 2), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x82f412` | **INDIRECT** | `(stack, 0xffffffffffffffd2, 2)` | `(unique, 0x17100, 2), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x82f412` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(unique, 0x17100, 2), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x82f412` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(unique, 0x17100, 2), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x82f412` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 2)` | `(unique, 0x17100, 2), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x82f412` | **INDIRECT** | `(stack, 0xffffffffffffffda, 2)` | `(stack, 0xffffffffffffffda, 2), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x82f412` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x82f412` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100002bc, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x82f412` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x82f412` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x82f412` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x82f417` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 63 | `0x82f419` | **CBRANCH** | `` | `(ram, 0x82f4c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x82f41f` | **COPY** | `(unique, 0x10000209, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x82f42b` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| 66 | `0x82f42b` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| 67 | `0x82f42b` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 68 | `0x82f438` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x82f455` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000021c, 4), (const, 0x5c, 4)` | Integer equality comparison (==) |
| 70 | `0x82f455` | **PTRSUB** | `(unique, 0x1000021c, 4)` | `(register, 0x10, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 71 | `0x82f457` | **CBRANCH** | `` | `(ram, 0x82f46f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 72 | `0x82f457` | **COPY** | `(unique, 0x100002c0, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x82f45c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x824257, 8), (register, 0x0, 4)` | Direct function call |
| 74 | `0x82f45c` | **INDIRECT** | `(ram, 0x85805c, 4)` | `(ram, 0x85805c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x82f45c` | **INDIRECT** | `(ram, 0x858228, 4)` | `(ram, 0x858228, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x82f45c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 2)` | `(stack, 0xffffffffffffffcc, 2), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x82f45c` | **INDIRECT** | `(stack, 0xffffffffffffffce, 2)` | `(stack, 0xffffffffffffffce, 2), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x82f45c` | **INDIRECT** | `(stack, 0xffffffffffffffd2, 2)` | `(stack, 0xffffffffffffffd2, 2), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x82f45c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x82f45c` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x82f45c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x82f45c` | **INDIRECT** | `(stack, 0xffffffffffffffda, 2)` | `(stack, 0xffffffffffffffda, 2), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x82f45c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x82f45c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x82f45c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x10, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x82f45c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x82f45c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 88 | `0x82f464` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 89 | `0x82f466` | **CBRANCH** | `` | `(ram, 0x82f4c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x82f468` | **COPY** | `(unique, 0x10000208, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 91 | `0x82f468` | **COPY** | `(unique, 0x100002c4, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x82f46f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x10, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x82f46f` | **MULTIEQUAL** | `(ram, 0x85805c, 4)` | `(ram, 0x85805c, 4), (ram, 0x85805c, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x82f46f` | **MULTIEQUAL** | `(ram, 0x858228, 4)` | `(ram, 0x858228, 4), (ram, 0x858228, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x82f46f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 2)` | `(stack, 0xffffffffffffffcc, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x82f46f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffce, 2)` | `(stack, 0xffffffffffffffce, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x82f46f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd2, 2)` | `(stack, 0xffffffffffffffd2, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x82f46f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x82f46f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x82f46f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x82f46f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffda, 2)` | `(stack, 0xffffffffffffffda, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x82f46f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x82f46f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x82f46f` | **MULTIEQUAL** | `(unique, 0x100002c8, 4)` | `(unique, 0x100002c0, 4), (unique, 0x100002c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x82f46f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x82f46f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x82f46f` | **MULTIEQUAL** | `(unique, 0x10000207, 1)` | `(unique, 0x10000209, 1), (unique, 0x10000208, 1)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x82f46f` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100002c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x82f477` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 110 | `0x82f47f` | **INT_ADD** | `(unique, 0x100002ec, 4)` | `(stack, 0x18, 4), (const, 0xac, 4)` | Integer addition |
| 111 | `0x82f47f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 112 | `0x82f47f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x82f485` | **CALLIND** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x17200, 4), (co...` | Indirect (virtual/computed) function call |
| 114 | `0x82f485` | **INDIRECT** | `(ram, 0x85805c, 4)` | `(ram, 0x85805c, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x82f485` | **INDIRECT** | `(ram, 0x858228, 4)` | `(ram, 0x858228, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x82f485` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 2)` | `(stack, 0xffffffffffffffcc, 2), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x82f485` | **INDIRECT** | `(stack, 0xffffffffffffffce, 2)` | `(stack, 0xffffffffffffffce, 2), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x82f485` | **INDIRECT** | `(stack, 0xffffffffffffffd2, 2)` | `(stack, 0xffffffffffffffd2, 2), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x82f485` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x82f485` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x82f485` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x82f485` | **INDIRECT** | `(stack, 0xffffffffffffffda, 2)` | `(stack, 0xffffffffffffffda, 2), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x82f485` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x82f485` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x82f485` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x82f485` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x82f485` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 128 | `0x82f488` | **INT_ADD** | `(unique, 0x10000254, 4)` | `(unique, 0x10000297, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 129 | `0x82f48b` | **INT_SLESS** | `(unique, 0x10000258, 1)` | `(const, 0x0, 4), (unique, 0x10000254, 4)` | Signed integer less-than (<) |
| 130 | `0x82f48b` | **CBRANCH** | `` | `(ram, 0x82f4ad, 1), (unique, 0x10000258, 1)` | Conditional branch based on boolean condition |
| 131 | `0x82f48b` | **MULTIEQUAL** | `(unique, 0x10000259, 4)` | `(unique, 0x100002cc, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x82f48b` | **MULTIEQUAL** | `(unique, 0x1000025d, 4)` | `(ram, 0x85805c, 4), (ram, 0x85805c, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x82f48b` | **MULTIEQUAL** | `(unique, 0x10000261, 4)` | `(ram, 0x858228, 4), (ram, 0x858228, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x82f48b` | **MULTIEQUAL** | `(unique, 0x10000297, 4)` | `(register, 0x0, 4), (unique, 0x10000254, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x82f48b` | **COPY** | `(unique, 0x100002cc, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 136 | `0x82f493` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| 137 | `0x82f493` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 138 | `0x82f496` | **CBRANCH** | `` | `(ram, 0x82f4ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x82f498` | **LOAD** | `(unique, 0x100002f0, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 140 | `0x82f498` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x82f49d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000259, 4)` | Load value from memory address |
| | | | | | |
| 142 | `0x82f49f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x17000...` | Store value to memory address |
| 143 | `0x82f49f` | **INDIRECT** | `(ram, 0x85805c, 4)` | `(unique, 0x1000025d, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x82f49f` | **INDIRECT** | `(ram, 0x858228, 4)` | `(unique, 0x10000261, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 145 | `0x82f4a1` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 146 | `0x82f4a1` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 147 | `0x82f4a1` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 148 | `0x82f4a1` | **INDIRECT** | `(ram, 0x85805c, 4)` | `(ram, 0x85805c, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x82f4a1` | **INDIRECT** | `(ram, 0x858228, 4)` | `(ram, 0x858228, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 150 | `0x82f4a3` | **PTRADD** | `(unique, 0xa300, 4)` | `(unique, 0x10000259, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 151 | `0x82f4a6` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| 152 | `0x82f4a6` | **INT_SUB** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer subtraction |
| 153 | `0x82f4a6` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 154 | `0x82f4a6` | **INDIRECT** | `(ram, 0x85805c, 4)` | `(ram, 0x85805c, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x82f4a6` | **INDIRECT** | `(ram, 0x858228, 4)` | `(ram, 0x858228, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 156 | `0x82f4b1` | **CBRANCH** | `` | `(ram, 0x82f774, 1), (unique, 0x1000029d, 1)` | Conditional branch based on boolean condition |
| 157 | `0x82f4b1` | **BOOL_NEGATE** | `(unique, 0x1000029d, 1)` | `(unique, 0x10000207, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 158 | `0x82f4b8` | **CALL** | `` | `(ram, 0x82413f, 8), (register, 0x1c, 4)` | Direct function call |
| 159 | `0x82f4b8` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 160 | `0x82f4b8` | **INDIRECT** | `(ram, 0x85805c, 4)` | `(unique, 0x1000025d, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x82f4b8` | **COPY** | `(ram, 0x85805c, 4)` | `(ram, 0x85805c, 4)` | Direct copy/assignment of a value |
| 162 | `0x82f4b8` | **INDIRECT** | `(ram, 0x858228, 4)` | `(unique, 0x10000261, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x82f4b8` | **COPY** | `(ram, 0x858228, 4)` | `(ram, 0x858228, 4)` | Direct copy/assignment of a value |
| 164 | `0x82f4b8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 2)` | `(stack, 0xffffffffffffffcc, 2), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x82f4b8` | **INDIRECT** | `(stack, 0xffffffffffffffce, 2)` | `(stack, 0xffffffffffffffce, 2), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x82f4b8` | **INDIRECT** | `(stack, 0xffffffffffffffd2, 2)` | `(stack, 0xffffffffffffffd2, 2), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x82f4b8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x82f4b8` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x82f4b8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x82f4b8` | **INDIRECT** | `(stack, 0xffffffffffffffda, 2)` | `(stack, 0xffffffffffffffda, 2), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x82f4b8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x82f4b8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x82f4b8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x82f4b8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x82f4b8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 176 | `0x82f4c3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 177 | `0x82f4c3` | **MULTIEQUAL** | `(ram, 0x85805c, 4)` | `(ram, 0x85805c, 4), (ram, 0x85805c, 4), (ram, 0x85805c, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x82f4c3` | **MULTIEQUAL** | `(ram, 0x858228, 4)` | `(ram, 0x858228, 4), (ram, 0x858228, 4), (ram, 0x858228, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x82f4c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 2)` | `(stack, 0xffffffffffffffcc, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x82f4c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffce, 2)` | `(stack, 0xffffffffffffffce, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x82f4c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd2, 2)` | `(stack, 0xffffffffffffffd2, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x82f4c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x82f4c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x82f4c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x82f4c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffda, 2)` | `(stack, 0xffffffffffffffda, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x82f4c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x82f4c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100002bc, 4), (stack, 0xffffffffffffffe0, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x82f4c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x82f4c3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x82f4c3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 191 | `0x82f4c5` | **INT_EQUAL** | `(unique, 0x10000266, 1)` | `(unique, 0x10000265, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 192 | `0x82f4c7` | **CBRANCH** | `` | `(ram, 0x82f774, 1), (unique, 0x10000266, 1)` | Conditional branch based on boolean condition |
| 193 | `0x82f4c7` | **MULTIEQUAL** | `(unique, 0x10000265, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x82f4c7` | **MULTIEQUAL** | `(unique, 0x10000267, 4)` | `(unique, 0x100002d0, 4), (unique, 0x100002d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x82f4c7` | **MULTIEQUAL** | `(unique, 0x1000026b, 4)` | `(ram, 0x85805c, 4), (ram, 0x85805c, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x82f4c7` | **MULTIEQUAL** | `(unique, 0x1000026f, 4)` | `(ram, 0x858228, 4), (ram, 0x858228, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x82f4c7` | **MULTIEQUAL** | `(unique, 0x10000273, 2)` | `(stack, 0xffffffffffffffcc, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x82f4c7` | **MULTIEQUAL** | `(unique, 0x10000275, 2)` | `(stack, 0xffffffffffffffce, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x82f4c7` | **MULTIEQUAL** | `(unique, 0x10000277, 2)` | `(stack, 0xffffffffffffffd2, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x82f4c7` | **MULTIEQUAL** | `(unique, 0x10000279, 2)` | `(stack, 0xffffffffffffffd4, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x82f4c7` | **MULTIEQUAL** | `(unique, 0x1000027b, 2)` | `(stack, 0xffffffffffffffd6, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x82f4c7` | **MULTIEQUAL** | `(unique, 0x1000027d, 2)` | `(stack, 0xffffffffffffffd8, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x82f4c7` | **MULTIEQUAL** | `(unique, 0x1000027f, 2)` | `(stack, 0xffffffffffffffda, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x82f4c7` | **MULTIEQUAL** | `(unique, 0x10000281, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x82f4c7` | **MULTIEQUAL** | `(unique, 0x10000285, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x82f4c7` | **MULTIEQUAL** | `(unique, 0x10000289, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x82f4c7` | **MULTIEQUAL** | `(unique, 0x1000028d, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x82f4c7` | **MULTIEQUAL** | `(unique, 0x10000291, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x82f4c7` | **COPY** | `(unique, 0x100002d0, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 210 | `0x82f4d3` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 211 | `0x82f4d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| 212 | `0x82f4d5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 213 | `0x82f4d7` | **CBRANCH** | `` | `(ram, 0x82f774, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 214 | `0x82f4dd` | **COPY** | `(stack, 0xffffffffffffffbb, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 215 | `0x82f4e0` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 216 | `0x82f4e3` | **COPY** | `(unique, 0x100002a0, 4)` | `(unique, 0x10000267, 4)` | Direct copy/assignment of a value |
| 217 | `0x82f4e3` | **COPY** | `(unique, 0x100002ac, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 218 | `0x82f4e5` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 219 | `0x82f4e5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100002a0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x82f4e5` | **MULTIEQUAL** | `(unique, 0x100002b4, 4)` | `(unique, 0x100002ac, 4), (unique, 0x100002b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x82f4e5` | **COPY** | `(register, 0x8, 4)` | `(unique, 0x100002b4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 222 | `0x82f4e6` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 223 | `0x82f4e7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 224 | `0x82f4e7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x10000265, 1)` | Integer equality comparison (==) |
| | | | | | |
| 225 | `0x82f4e9` | **CBRANCH** | `` | `(ram, 0x82f4e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 226 | `0x82f4e9` | **COPY** | `(unique, 0x100002b0, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 227 | `0x82f4f4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000265, 1), (const, 0x64, 1)` | Integer equality comparison (==) |
| | | | | | |
| 228 | `0x82f4f7` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x100002f4, 1), (const, 0x65, 1)` | Signed integer less-than (<) |
| 229 | `0x82f4f7` | **CBRANCH** | `` | `(ram, 0x82f633, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 230 | `0x82f4f7` | **CAST** | `(unique, 0x100002f4, 1)` | `(unique, 0x10000265, 1)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x82f4fd` | **CBRANCH** | `` | `(ram, 0x82f5ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 232 | `0x82f503` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000265, 1), (const, 0x27, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 233 | `0x82f506` | **CBRANCH** | `` | `(ram, 0x82f5a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 234 | `0x82f50c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000265, 1), (const, 0x41, 1)` | Integer equality comparison (==) |
| | | | | | |
| 235 | `0x82f50f` | **CBRANCH** | `` | `(ram, 0x82f524, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 236 | `0x82f511` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000265, 1), (const, 0x48, 1)` | Integer equality comparison (==) |
| | | | | | |
| 237 | `0x82f514` | **CBRANCH** | `` | `(ram, 0x82f56e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 238 | `0x82f516` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000265, 1), (const, 0x4d, 1)` | Integer equality comparison (==) |
| | | | | | |
| 239 | `0x82f519` | **CBRANCH** | `` | `(ram, 0x82f53a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 240 | `0x82f51b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000265, 1), (const, 0x61, 1)` | Integer equality comparison (==) |
| | | | | | |
| 241 | `0x82f51e` | **CBRANCH** | `` | `(ram, 0x82f71e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 242 | `0x82f52a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82abc0, 8), (unique, 0x10000315, 4), (unique, 0x1...` | Direct function call |
| 243 | `0x82f52a` | **INDIRECT** | `(ram, 0x85805c, 4)` | `(unique, 0x1000026b, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x82f52a` | **INDIRECT** | `(ram, 0x858228, 4)` | `(unique, 0x1000026f, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x82f52a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 2)` | `(unique, 0x10000273, 2), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x82f52a` | **INDIRECT** | `(stack, 0xffffffffffffffce, 2)` | `(unique, 0x10000275, 2), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x82f52a` | **INDIRECT** | `(stack, 0xffffffffffffffd2, 2)` | `(unique, 0x10000277, 2), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x82f52a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(unique, 0x10000279, 2), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x82f52a` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(unique, 0x1000027b, 2), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x82f52a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 2)` | `(unique, 0x1000027d, 2), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x82f52a` | **INDIRECT** | `(stack, 0xffffffffffffffda, 2)` | `(unique, 0x1000027f, 2), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x82f52a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000281, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x82f52a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000285, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x82f52a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000289, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x82f52a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000028d, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x82f52a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000291, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x82f52a` | **COPY** | `(unique, 0x10000224, 4)` | `(const, 0x88c3dc, 4)` | Direct copy/assignment of a value |
| 258 | `0x82f52a` | **CAST** | `(unique, 0x10000315, 4)` | `(unique, 0x10000267, 4)` | Type cast without changing bit representation |
| | | | | | |
| 259 | `0x82f531` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 260 | `0x82f533` | **CBRANCH** | `` | `(ram, 0x82f589, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 261 | `0x82f535` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000267, 4), (const, 0x5, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 262 | `0x82f538` | **BRANCH** | `` | `(ram, 0x82f59d, 1)` | Unconditional jump to target address |
| | | | | | |
| 263 | `0x82f53c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 264 | `0x82f53d` | **CBRANCH** | `` | `(ram, 0x82f55e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 265 | `0x82f53f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 266 | `0x82f540` | **CBRANCH** | `` | `(ram, 0x82f565, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 267 | `0x82f542` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 268 | `0x82f543` | **CBRANCH** | `` | `(ram, 0x82f555, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 269 | `0x82f545` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 270 | `0x82f546` | **CBRANCH** | `` | `(ram, 0x82f71e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 271 | `0x82f54c` | **COPY** | `(stack, 0xffffffffffffffbb, 1)` | `(const, 0x42, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 272 | `0x82f550` | **BRANCH** | `` | `(ram, 0x82f71e, 1)` | Unconditional jump to target address |
| | | | | | |
| 273 | `0x82f555` | **COPY** | `(stack, 0xffffffffffffffbb, 1)` | `(const, 0x62, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 274 | `0x82f559` | **BRANCH** | `` | `(ram, 0x82f71e, 1)` | Unconditional jump to target address |
| | | | | | |
| 275 | `0x82f55e` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 276 | `0x82f565` | **COPY** | `(stack, 0xffffffffffffffbb, 1)` | `(const, 0x6d, 1)` | Direct copy/assignment of a value |
| 277 | `0x82f565` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 278 | `0x82f569` | **BRANCH** | `` | `(ram, 0x82f71e, 1)` | Unconditional jump to target address |
| | | | | | |
| 279 | `0x82f56e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 280 | `0x82f56f` | **CBRANCH** | `` | `(ram, 0x82f579, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 281 | `0x82f571` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 282 | `0x82f572` | **CBRANCH** | `` | `(ram, 0x82f580, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 283 | `0x82f579` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 284 | `0x82f580` | **COPY** | `(stack, 0xffffffffffffffbb, 1)` | `(const, 0x48, 1)` | Direct copy/assignment of a value |
| 285 | `0x82f580` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 286 | `0x82f584` | **BRANCH** | `` | `(ram, 0x82f71e, 1)` | Unconditional jump to target address |
| | | | | | |
| 287 | `0x82f58f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82abc0, 8), (unique, 0x10000319, 4), (unique, 0x1...` | Direct function call |
| 288 | `0x82f58f` | **INDIRECT** | `(ram, 0x85805c, 4)` | `(ram, 0x85805c, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x82f58f` | **INDIRECT** | `(ram, 0x858228, 4)` | `(ram, 0x858228, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x82f58f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 2)` | `(stack, 0xffffffffffffffcc, 2), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x82f58f` | **INDIRECT** | `(stack, 0xffffffffffffffce, 2)` | `(stack, 0xffffffffffffffce, 2), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x82f58f` | **INDIRECT** | `(stack, 0xffffffffffffffd2, 2)` | `(stack, 0xffffffffffffffd2, 2), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x82f58f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x82f58f` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x82f58f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x82f58f` | **INDIRECT** | `(stack, 0xffffffffffffffda, 2)` | `(stack, 0xffffffffffffffda, 2), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x82f58f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x82f58f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x82f58f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x82f58f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x82f58f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x82f58f` | **PTRSUB** | `(unique, 0x10000220, 4)` | `(const, 0x0, 4), (const, 0x88c3d8, 4)` | Pointer subtraction or struct field offset access |
| 303 | `0x82f58f` | **CAST** | `(unique, 0x10000319, 4)` | `(unique, 0x10000267, 4)` | Type cast without changing bit representation |
| 304 | `0x82f58f` | **CAST** | `(unique, 0x1000031d, 4)` | `(unique, 0x10000220, 4)` | Type cast without changing bit representation |
| | | | | | |
| 305 | `0x82f596` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 306 | `0x82f598` | **CBRANCH** | `` | `(ram, 0x82f5a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 307 | `0x82f59a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000267, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 308 | `0x82f5a0` | **COPY** | `(stack, 0xffffffffffffffbb, 1)` | `(const, 0x70, 1)` | Direct copy/assignment of a value |
| 309 | `0x82f5a0` | **MULTIEQUAL** | `(ram, 0x85805c, 4)` | `(ram, 0x85805c, 4), (ram, 0x85805c, 4), (ram, 0x85805c, 4)` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x82f5a0` | **MULTIEQUAL** | `(ram, 0x858228, 4)` | `(ram, 0x858228, 4), (ram, 0x858228, 4), (ram, 0x858228, 4)` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x82f5a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x82f5a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 2)` | `(stack, 0xffffffffffffffcc, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x82f5a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffce, 2)` | `(stack, 0xffffffffffffffce, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x82f5a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd2, 2)` | `(stack, 0xffffffffffffffd2, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x82f5a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x82f5a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x82f5a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x82f5a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffda, 2)` | `(stack, 0xffffffffffffffda, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x82f5a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x82f5a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x82f5a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x82f5a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x82f5a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 324 | `0x82f5a4` | **BRANCH** | `` | `(ram, 0x82f71e, 1)` | Unconditional jump to target address |
| | | | | | |
| 325 | `0x82f5a9` | **PTRADD** | `(register, 0xc, 4)` | `(unique, 0x10000267, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 326 | `0x82f5ab` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000124, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 327 | `0x82f5ab` | **INT_AND** | `(unique, 0x10000124, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 328 | `0x82f5ae` | **CBRANCH** | `` | `(ram, 0x82f76a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 329 | `0x82f5b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| 330 | `0x82f5b6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 331 | `0x82f5b9` | **CBRANCH** | `` | `(ram, 0x82f76a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 332 | `0x82f5bf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x27, 1)` | Integer equality comparison (==) |
| | | | | | |
| 333 | `0x82f5c1` | **CBRANCH** | `` | `(ram, 0x82f5f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 334 | `0x82f5c3` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 335 | `0x82f5c9` | **INT_ADD** | `(unique, 0x10000331, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 336 | `0x82f5c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 337 | `0x82f5c9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000331, 4)` | Type cast without changing bit representation |
| | | | | | |
| 338 | `0x82f5cc` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| 339 | `0x82f5cc` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 340 | `0x82f5cc` | **INT_ADD** | `(unique, 0x10000335, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 341 | `0x82f5cc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 342 | `0x82f5cc` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 343 | `0x82f5cc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 344 | `0x82f5cc` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000335, 4)` | Type cast without changing bit representation |
| | | | | | |
| 345 | `0x82f5d1` | **CBRANCH** | `` | `(ram, 0x82f5e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 346 | `0x82f5d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 347 | `0x82f5d8` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 348 | `0x82f5d8` | **CBRANCH** | `` | `(ram, 0x82f5e3, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 349 | `0x82f5da` | **LOAD** | `(unique, 0x10000339, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 350 | `0x82f5da` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000339, 4)` | Type cast without changing bit representation |
| | | | | | |
| 351 | `0x82f5dc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x17000...` | Store value to memory address |
| 352 | `0x82f5dc` | **INDIRECT** | `(ram, 0x85805c, 4)` | `(ram, 0x85805c, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x82f5dc` | **INDIRECT** | `(ram, 0x858228, 4)` | `(ram, 0x858228, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 354 | `0x82f5de` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 355 | `0x82f5de` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 356 | `0x82f5de` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 357 | `0x82f5de` | **INDIRECT** | `(ram, 0x85805c, 4)` | `(ram, 0x85805c, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x82f5de` | **INDIRECT** | `(ram, 0x858228, 4)` | `(ram, 0x858228, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 359 | `0x82f5e0` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 360 | `0x82f5e1` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| 361 | `0x82f5e1` | **INT_SUB** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer subtraction |
| 362 | `0x82f5e1` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 363 | `0x82f5e1` | **INDIRECT** | `(ram, 0x85805c, 4)` | `(ram, 0x85805c, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x82f5e1` | **INDIRECT** | `(ram, 0x858228, 4)` | `(ram, 0x858228, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 365 | `0x82f5e3` | **LOAD** | `(unique, 0x1000033d, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 366 | `0x82f5e3` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x82f5e3` | **MULTIEQUAL** | `(ram, 0x85805c, 4)` | `(ram, 0x85805c, 4), (ram, 0x85805c, 4), (ram, 0x85805c, 4)` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x82f5e3` | **MULTIEQUAL** | `(ram, 0x858228, 4)` | `(ram, 0x858228, 4), (ram, 0x858228, 4), (ram, 0x858228, 4)` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x82f5e3` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000033d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 370 | `0x82f5e5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 371 | `0x82f5e7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x17000...` | Store value to memory address |
| 372 | `0x82f5e7` | **INDIRECT** | `(ram, 0x85805c, 4)` | `(ram, 0x85805c, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x82f5e7` | **INDIRECT** | `(ram, 0x858228, 4)` | `(ram, 0x858228, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 374 | `0x82f5e9` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 375 | `0x82f5e9` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 376 | `0x82f5e9` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 377 | `0x82f5e9` | **INDIRECT** | `(ram, 0x85805c, 4)` | `(ram, 0x85805c, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x82f5e9` | **INDIRECT** | `(ram, 0x858228, 4)` | `(ram, 0x858228, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 379 | `0x82f5eb` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 380 | `0x82f5ec` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| 381 | `0x82f5ec` | **INT_SUB** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer subtraction |
| 382 | `0x82f5ec` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 383 | `0x82f5ec` | **INDIRECT** | `(ram, 0x85805c, 4)` | `(ram, 0x85805c, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x82f5ec` | **INDIRECT** | `(ram, 0x858228, 4)` | `(ram, 0x858228, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 385 | `0x82f5ee` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 386 | `0x82f5ee` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x82f5ee` | **MULTIEQUAL** | `(ram, 0x85805c, 4)` | `(ram, 0x85805c, 4), (unique, 0x1000026b, 4)` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x82f5ee` | **MULTIEQUAL** | `(ram, 0x858228, 4)` | `(ram, 0x858228, 4), (unique, 0x1000026f, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 389 | `0x82f5f0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 390 | `0x82f5f2` | **CBRANCH** | `` | `(ram, 0x82f5b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 391 | `0x82f5f9` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 392 | `0x82f5fa` | **BRANCH** | `` | `(ram, 0x82f76a, 1)` | Unconditional jump to target address |
| | | | | | |
| 393 | `0x82f601` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 394 | `0x82f602` | **CBRANCH** | `` | `(ram, 0x82f623, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 395 | `0x82f604` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 396 | `0x82f605` | **CBRANCH** | `` | `(ram, 0x82f62a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 397 | `0x82f607` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 398 | `0x82f608` | **CBRANCH** | `` | `(ram, 0x82f61a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 399 | `0x82f60a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 400 | `0x82f60b` | **CBRANCH** | `` | `(ram, 0x82f71e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 401 | `0x82f611` | **COPY** | `(stack, 0xffffffffffffffbb, 1)` | `(const, 0x41, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 402 | `0x82f615` | **BRANCH** | `` | `(ram, 0x82f71e, 1)` | Unconditional jump to target address |
| | | | | | |
| 403 | `0x82f61a` | **COPY** | `(stack, 0xffffffffffffffbb, 1)` | `(const, 0x61, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 404 | `0x82f61e` | **BRANCH** | `` | `(ram, 0x82f71e, 1)` | Unconditional jump to target address |
| | | | | | |
| 405 | `0x82f623` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 406 | `0x82f62a` | **COPY** | `(stack, 0xffffffffffffffbb, 1)` | `(const, 0x64, 1)` | Direct copy/assignment of a value |
| 407 | `0x82f62a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 408 | `0x82f62e` | **BRANCH** | `` | `(ram, 0x82f71e, 1)` | Unconditional jump to target address |
| | | | | | |
| 409 | `0x82f633` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000265, 1), (const, 0x68, 1)` | Integer equality comparison (==) |
| | | | | | |
| 410 | `0x82f636` | **CBRANCH** | `` | `(ram, 0x82f709, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 411 | `0x82f63c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000265, 1), (const, 0x6d, 1)` | Integer equality comparison (==) |
| | | | | | |
| 412 | `0x82f63f` | **CBRANCH** | `` | `(ram, 0x82f6f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 413 | `0x82f645` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000265, 1), (const, 0x73, 1)` | Integer equality comparison (==) |
| | | | | | |
| 414 | `0x82f648` | **CBRANCH** | `` | `(ram, 0x82f6db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 415 | `0x82f64e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000265, 1), (const, 0x74, 1)` | Integer equality comparison (==) |
| | | | | | |
| 416 | `0x82f64f` | **CBRANCH** | `` | `(ram, 0x82f67a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 417 | `0x82f651` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000265, 1), (const, 0x79, 1)` | Integer equality comparison (==) |
| | | | | | |
| 418 | `0x82f654` | **CBRANCH** | `` | `(ram, 0x82f71e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 419 | `0x82f65d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 420 | `0x82f65e` | **CBRANCH** | `` | `(ram, 0x82f671, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 421 | `0x82f661` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 422 | `0x82f662` | **CBRANCH** | `` | `(ram, 0x82f71e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 423 | `0x82f668` | **COPY** | `(stack, 0xffffffffffffffbb, 1)` | `(const, 0x59, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 424 | `0x82f66c` | **BRANCH** | `` | `(ram, 0x82f71e, 1)` | Unconditional jump to target address |
| | | | | | |
| 425 | `0x82f671` | **COPY** | `(stack, 0xffffffffffffffbb, 1)` | `(const, 0x79, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 426 | `0x82f675` | **BRANCH** | `` | `(ram, 0x82f71e, 1)` | Unconditional jump to target address |
| | | | | | |
| 427 | `0x82f67d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002f5, 4)` | Load value from memory address |
| 428 | `0x82f67d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 429 | `0x82f67d` | **CAST** | `(unique, 0x100002f5, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 430 | `0x82f684` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Signed integer less-than (<) |
| 431 | `0x82f684` | **CBRANCH** | `` | `(ram, 0x82f68e, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 432 | `0x82f686` | **INT_ADD** | `(unique, 0x100002fd, 4)` | `(stack, 0x18, 4), (const, 0x98, 4)` | Integer addition |
| 433 | `0x82f686` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 434 | `0x82f686` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 435 | `0x82f68c` | **BRANCH** | `` | `(ram, 0x82f694, 1)` | Unconditional jump to target address |
| | | | | | |
| 436 | `0x82f68e` | **INT_ADD** | `(unique, 0x100002f9, 4)` | `(stack, 0x18, 4), (const, 0x9c, 4)` | Integer addition |
| 437 | `0x82f68e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 438 | `0x82f68e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 439 | `0x82f696` | **INT_SLESS** | `(unique, 0x1000020e, 1)` | `(const, 0x0, 4), (unique, 0x10000301, 4)` | Signed integer less-than (<) |
| 440 | `0x82f696` | **CBRANCH** | `` | `(ram, 0x82f6d3, 1), (unique, 0x1000020e, 1)` | Conditional branch based on boolean condition |
| 441 | `0x82f696` | **MULTIEQUAL** | `(unique, 0x1000020a, 4)` | `(unique, 0xa300, 4), (register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x82f696` | **MULTIEQUAL** | `(unique, 0x1000020f, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4), (unique, 0x1720...` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x82f696` | **MULTIEQUAL** | `(unique, 0x10000213, 4)` | `(ram, 0x85805c, 4), (unique, 0x1000026b, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x82f696` | **MULTIEQUAL** | `(unique, 0x10000217, 4)` | `(ram, 0x858228, 4), (unique, 0x1000026f, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x82f696` | **CAST** | `(unique, 0x10000301, 4)` | `(unique, 0x1000020a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 446 | `0x82f698` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| 447 | `0x82f698` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 448 | `0x82f69b` | **CBRANCH** | `` | `(ram, 0x82f6d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 449 | `0x82f69d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000020f, 4)` | Load value from memory address |
| | | | | | |
| 450 | `0x82f69f` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 451 | `0x82f6a5` | **INT_ADD** | `(unique, 0x10000305, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 452 | `0x82f6a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 453 | `0x82f6a5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000305, 4)` | Type cast without changing bit representation |
| | | | | | |
| 454 | `0x82f6a8` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| 455 | `0x82f6a8` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Integer multiplication |
| 456 | `0x82f6a8` | **INT_ADD** | `(unique, 0x10000309, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 457 | `0x82f6a8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 458 | `0x82f6a8` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 459 | `0x82f6a8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 460 | `0x82f6a8` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000309, 4)` | Type cast without changing bit representation |
| | | | | | |
| 461 | `0x82f6ad` | **CBRANCH** | `` | `(ram, 0x82f6bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 462 | `0x82f6af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 463 | `0x82f6b4` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 464 | `0x82f6b4` | **CBRANCH** | `` | `(ram, 0x82f6bf, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 465 | `0x82f6b6` | **LOAD** | `(unique, 0x1000030d, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 466 | `0x82f6b6` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000030d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 467 | `0x82f6b8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x17000...` | Store value to memory address |
| 468 | `0x82f6b8` | **INDIRECT** | `(ram, 0x85805c, 4)` | `(unique, 0x10000213, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x82f6b8` | **INDIRECT** | `(ram, 0x858228, 4)` | `(unique, 0x10000217, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 470 | `0x82f6ba` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 471 | `0x82f6ba` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 472 | `0x82f6ba` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 473 | `0x82f6ba` | **INDIRECT** | `(ram, 0x85805c, 4)` | `(ram, 0x85805c, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x82f6ba` | **INDIRECT** | `(ram, 0x858228, 4)` | `(ram, 0x858228, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 475 | `0x82f6bc` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000020f, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 476 | `0x82f6bd` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| 477 | `0x82f6bd` | **INT_SUB** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer subtraction |
| 478 | `0x82f6bd` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 479 | `0x82f6bd` | **INDIRECT** | `(ram, 0x85805c, 4)` | `(ram, 0x85805c, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x82f6bd` | **INDIRECT** | `(ram, 0x858228, 4)` | `(ram, 0x858228, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 481 | `0x82f6bf` | **LOAD** | `(unique, 0x10000311, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 482 | `0x82f6bf` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000020f, 4), (unique, 0x1000020f, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x82f6bf` | **MULTIEQUAL** | `(ram, 0x85805c, 4)` | `(unique, 0x10000213, 4), (unique, 0x10000213, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x82f6bf` | **MULTIEQUAL** | `(ram, 0x858228, 4)` | `(unique, 0x10000217, 4), (unique, 0x10000217, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x82f6bf` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000311, 4)` | Type cast without changing bit representation |
| | | | | | |
| 486 | `0x82f6c1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 487 | `0x82f6c3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x17000...` | Store value to memory address |
| 488 | `0x82f6c3` | **INDIRECT** | `(ram, 0x85805c, 4)` | `(ram, 0x85805c, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x82f6c3` | **INDIRECT** | `(ram, 0x858228, 4)` | `(ram, 0x858228, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 490 | `0x82f6c5` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 491 | `0x82f6c5` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 492 | `0x82f6c5` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 493 | `0x82f6c5` | **INDIRECT** | `(ram, 0x85805c, 4)` | `(ram, 0x85805c, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x82f6c5` | **INDIRECT** | `(ram, 0x858228, 4)` | `(ram, 0x858228, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 495 | `0x82f6c7` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 496 | `0x82f6c8` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| 497 | `0x82f6c8` | **INT_SUB** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer subtraction |
| 498 | `0x82f6c8` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 499 | `0x82f6c8` | **INDIRECT** | `(ram, 0x85805c, 4)` | `(ram, 0x85805c, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x82f6c8` | **INDIRECT** | `(ram, 0x858228, 4)` | `(ram, 0x858228, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 501 | `0x82f6ca` | **INT_SUB** | `(unique, 0xa300, 4)` | `(unique, 0x1000020a, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 502 | `0x82f6dd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 503 | `0x82f6de` | **CBRANCH** | `` | `(ram, 0x82f6e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 504 | `0x82f6e0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 505 | `0x82f6e1` | **CBRANCH** | `` | `(ram, 0x82f6ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 506 | `0x82f6e5` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 507 | `0x82f6ec` | **COPY** | `(stack, 0xffffffffffffffbb, 1)` | `(const, 0x53, 1)` | Direct copy/assignment of a value |
| 508 | `0x82f6ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 509 | `0x82f6f0` | **BRANCH** | `` | `(ram, 0x82f71e, 1)` | Unconditional jump to target address |
| | | | | | |
| 510 | `0x82f6f4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 511 | `0x82f6f5` | **CBRANCH** | `` | `(ram, 0x82f6fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 512 | `0x82f6f7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 513 | `0x82f6f8` | **CBRANCH** | `` | `(ram, 0x82f703, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 514 | `0x82f6fc` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 515 | `0x82f703` | **COPY** | `(stack, 0xffffffffffffffbb, 1)` | `(const, 0x4d, 1)` | Direct copy/assignment of a value |
| 516 | `0x82f703` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 517 | `0x82f707` | **BRANCH** | `` | `(ram, 0x82f71e, 1)` | Unconditional jump to target address |
| | | | | | |
| 518 | `0x82f70b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 519 | `0x82f70c` | **CBRANCH** | `` | `(ram, 0x82f713, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 520 | `0x82f70e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 521 | `0x82f70f` | **CBRANCH** | `` | `(ram, 0x82f71a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 522 | `0x82f713` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 523 | `0x82f71a` | **COPY** | `(stack, 0xffffffffffffffbb, 1)` | `(const, 0x49, 1)` | Direct copy/assignment of a value |
| 524 | `0x82f71a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 525 | `0x82f71e` | **MULTIEQUAL** | `(ram, 0x85805c, 4)` | `(unique, 0x1000026b, 4), (ram, 0x85805c, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x82f71e` | **MULTIEQUAL** | `(ram, 0x858228, 4)` | `(unique, 0x1000026f, 4), (ram, 0x858228, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x82f71e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x82f71e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x82f71e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffbc, 4), (regi...` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x82f71e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 2)` | `(unique, 0x10000273, 2), (stack, 0xffffffffffffffcc, 2), ...` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x82f71e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffce, 2)` | `(unique, 0x10000275, 2), (stack, 0xffffffffffffffce, 2), ...` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x82f71e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd2, 2)` | `(unique, 0x10000277, 2), (stack, 0xffffffffffffffd2, 2), ...` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x82f71e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 2)` | `(unique, 0x10000279, 2), (stack, 0xffffffffffffffd4, 2), ...` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x82f71e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd6, 2)` | `(unique, 0x1000027b, 2), (stack, 0xffffffffffffffd6, 2), ...` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x82f71e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 2)` | `(unique, 0x1000027d, 2), (stack, 0xffffffffffffffd8, 2), ...` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x82f71e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffda, 2)` | `(unique, 0x1000027f, 2), (stack, 0xffffffffffffffda, 2), ...` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x82f71e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000281, 4), (stack, 0xffffffffffffffdc, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x82f71e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000285, 4), (stack, 0xffffffffffffffe0, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x82f71e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000289, 4), (stack, 0xffffffffffffffe4, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x82f71e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000028d, 4), (stack, 0xfffffffffffffff4, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x82f71e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000291, 4), (stack, 0xfffffffffffffff8, 4), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 542 | `0x82f721` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 543 | `0x82f723` | **CBRANCH** | `` | `(ram, 0x82f73f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 544 | `0x82f735` | **CALL** | `` | `(ram, 0x82f12b, 8), (stack, 0x4, 4), (stack, 0x18, 4), (s...` | Direct function call |
| 545 | `0x82f735` | **INDIRECT** | `(ram, 0x85805c, 4)` | `(ram, 0x85805c, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x82f735` | **INDIRECT** | `(ram, 0x858228, 4)` | `(ram, 0x858228, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x82f735` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 2)` | `(stack, 0xffffffffffffffcc, 2), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x82f735` | **INDIRECT** | `(stack, 0xffffffffffffffce, 2)` | `(stack, 0xffffffffffffffce, 2), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x82f735` | **INDIRECT** | `(stack, 0xffffffffffffffd2, 2)` | `(stack, 0xffffffffffffffd2, 2), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x82f735` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x82f735` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x82f735` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x82f735` | **INDIRECT** | `(stack, 0xffffffffffffffda, 2)` | `(stack, 0xffffffffffffffda, 2), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x82f735` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x82f735` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x82f735` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x82f735` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x82f735` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 559 | `0x82f73d` | **BRANCH** | `` | `(ram, 0x82f6d3, 1)` | Unconditional jump to target address |
| | | | | | |
| 560 | `0x82f73f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000267, 4)` | Load value from memory address |
| | | | | | |
| 561 | `0x82f741` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 562 | `0x82f747` | **INT_ADD** | `(unique, 0x10000321, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 563 | `0x82f747` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 564 | `0x82f747` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000321, 4)` | Type cast without changing bit representation |
| | | | | | |
| 565 | `0x82f74a` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| 566 | `0x82f74a` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 567 | `0x82f74a` | **INT_ADD** | `(unique, 0x10000325, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 568 | `0x82f74a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 569 | `0x82f74a` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 570 | `0x82f74a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 571 | `0x82f74a` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000325, 4)` | Type cast without changing bit representation |
| | | | | | |
| 572 | `0x82f74f` | **CBRANCH** | `` | `(ram, 0x82f75f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 573 | `0x82f751` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 574 | `0x82f754` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 575 | `0x82f754` | **CBRANCH** | `` | `(ram, 0x82f75f, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 576 | `0x82f756` | **LOAD** | `(unique, 0x10000329, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 577 | `0x82f756` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000329, 4)` | Type cast without changing bit representation |
| | | | | | |
| 578 | `0x82f758` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x17000...` | Store value to memory address |
| 579 | `0x82f758` | **INDIRECT** | `(ram, 0x85805c, 4)` | `(ram, 0x85805c, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x82f758` | **INDIRECT** | `(ram, 0x858228, 4)` | `(ram, 0x858228, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 581 | `0x82f75a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 582 | `0x82f75a` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 583 | `0x82f75a` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 584 | `0x82f75a` | **INDIRECT** | `(ram, 0x85805c, 4)` | `(ram, 0x85805c, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x82f75a` | **INDIRECT** | `(ram, 0x858228, 4)` | `(ram, 0x858228, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 586 | `0x82f75c` | **PTRADD** | `(register, 0xc, 4)` | `(unique, 0x10000267, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 587 | `0x82f75d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| 588 | `0x82f75d` | **INT_SUB** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer subtraction |
| 589 | `0x82f75d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 590 | `0x82f75d` | **INDIRECT** | `(ram, 0x85805c, 4)` | `(ram, 0x85805c, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x82f75d` | **INDIRECT** | `(ram, 0x858228, 4)` | `(ram, 0x858228, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 592 | `0x82f75f` | **LOAD** | `(unique, 0x1000032d, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 593 | `0x82f75f` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000267, 4), (unique, 0x10000267, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| 594 | `0x82f75f` | **MULTIEQUAL** | `(ram, 0x85805c, 4)` | `(ram, 0x85805c, 4), (ram, 0x85805c, 4), (ram, 0x85805c, 4)` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x82f75f` | **MULTIEQUAL** | `(ram, 0x858228, 4)` | `(ram, 0x858228, 4), (ram, 0x858228, 4), (ram, 0x858228, 4)` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x82f75f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000032d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 597 | `0x82f761` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 598 | `0x82f763` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x17000...` | Store value to memory address |
| 599 | `0x82f763` | **INDIRECT** | `(ram, 0x85805c, 4)` | `(ram, 0x85805c, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x82f763` | **INDIRECT** | `(ram, 0x858228, 4)` | `(ram, 0x858228, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 601 | `0x82f765` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 602 | `0x82f765` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 603 | `0x82f765` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 604 | `0x82f765` | **INDIRECT** | `(ram, 0x85805c, 4)` | `(ram, 0x85805c, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x82f765` | **INDIRECT** | `(ram, 0x858228, 4)` | `(ram, 0x858228, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 606 | `0x82f767` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 607 | `0x82f768` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| 608 | `0x82f768` | **INT_SUB** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer subtraction |
| 609 | `0x82f768` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 610 | `0x82f768` | **INDIRECT** | `(ram, 0x85805c, 4)` | `(ram, 0x85805c, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x82f768` | **INDIRECT** | `(ram, 0x858228, 4)` | `(ram, 0x858228, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 612 | `0x82f76a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 613 | `0x82f76a` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| 614 | `0x82f76a` | **MULTIEQUAL** | `(ram, 0x85805c, 4)` | `(ram, 0x85805c, 4), (unique, 0x1000026b, 4), (ram, 0x8580...` | SSA phi-node: merge values from multiple contro... |
| 615 | `0x82f76a` | **MULTIEQUAL** | `(ram, 0x858228, 4)` | `(ram, 0x858228, 4), (unique, 0x1000026f, 4), (ram, 0x8582...` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x82f76a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 2)` | `(stack, 0xffffffffffffffcc, 2), (unique, 0x10000273, 2), ...` | SSA phi-node: merge values from multiple contro... |
| 617 | `0x82f76a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffce, 2)` | `(stack, 0xffffffffffffffce, 2), (unique, 0x10000275, 2), ...` | SSA phi-node: merge values from multiple contro... |
| 618 | `0x82f76a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd2, 2)` | `(stack, 0xffffffffffffffd2, 2), (unique, 0x10000277, 2), ...` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x82f76a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (unique, 0x10000279, 2), ...` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x82f76a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (unique, 0x1000027b, 2), ...` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x82f76a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (unique, 0x1000027d, 2), ...` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x82f76a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffda, 2)` | `(stack, 0xffffffffffffffda, 2), (unique, 0x1000027f, 2), ...` | SSA phi-node: merge values from multiple contro... |
| 623 | `0x82f76a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x10000281, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 624 | `0x82f76a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x10000285, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 625 | `0x82f76a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x10000289, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 626 | `0x82f76a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x1000028d, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 627 | `0x82f76a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x10000291, 4), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 628 | `0x82f76e` | **COPY** | `(unique, 0x100002d4, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 629 | `0x82f77c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 630 | `0x82f77c` | **COPY** | `(ram, 0x85805c, 4)` | `(unique, 0x1000026b, 4)` | Direct copy/assignment of a value |
| 631 | `0x82f77c` | **COPY** | `(ram, 0x858228, 4)` | `(unique, 0x1000026f, 4)` | Direct copy/assignment of a value |
| 632 | `0x82f77c` | **COPY** | `(ram, 0x85805c, 4)` | `(unique, 0x1000025d, 4)` | Direct copy/assignment of a value |
| 633 | `0x82f77c` | **COPY** | `(ram, 0x858228, 4)` | `(unique, 0x10000261, 4)` | Direct copy/assignment of a value |
| 634 | `0x82f77c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **STORE** | Store value to memory address |
| **INT_SUB** | Integer subtraction |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **RETURN** | Return from current function |
| **INT_AND** | Bitwise AND |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_LESS** | Unsigned integer less-than (<) |