_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_007a0301`

> **Function:** `FUN_007a0301` | **Entry:** `0x7a0301` | **Total ops:** 1094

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
| `FUN_0079fb55` | `0x79fb55` | — | [method.md](../FUN_0079fb55_0x79fb55/method.md) | No |
| `FUN_0079f990` | `0x79f990` | — | [method.md](../FUN_0079f990_0x79f990/method.md) | No |
| `FUN_00784bd1` | `0x784bd1` | — | [method.md](../FUN_00784bd1_0x784bd1/method.md) | No |
| `_free` | `0x8214bd` | — | [method.md](../free_0x8214bd/method.md) | No |
| `FUN_007899a1` | `0x7899a1` | — | [method.md](../FUN_007899a1_0x7899a1/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| undefined4 * | undefined4 | — |
| int * | int | — |
| byte | byte | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a0307` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7a030b` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x7a0316` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x7a031b` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x7a031b` | **COPY** | `(unique, 0x100003d5, 4)` | `(unique, 0x87300, 4)` | Direct copy/assignment of a value |
| 5 | `0x7a031b` | **COPY** | `(unique, 0x1000043d, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x7a031e` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x7a031e` | **CBRANCH** | `` | `(ram, 0x7a0320, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7a031e` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 9 | `0x7a031e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 10 | `0x7a031e` | **BRANCH** | `` | `(ram, 0x7a031e, 1)` | Unconditional jump to target address |
| 11 | `0x7a031e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100003d5, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x7a031e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000043d, 4), (unique, 0x10000441, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x7a031e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x7a031e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x7a031e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x7a031e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x7a031e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x7a031e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x7a031e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x7a031e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x7a031e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x7a031e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x7a031e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x7a031e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x7a031e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x7a031e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x7a031e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x7a031e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x7a031e` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 30 | `0x7a031e` | **COPY** | `(unique, 0x10000441, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x7a0322` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x7a0322` | **COPY** | `(unique, 0x100003d1, 4)` | `(unique, 0x87300, 4)` | Direct copy/assignment of a value |
| 33 | `0x7a0322` | **COPY** | `(unique, 0x10000435, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x7a0325` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 35 | `0x7a0325` | **CBRANCH** | `` | `(ram, 0x7a0327, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 36 | `0x7a0325` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 37 | `0x7a0325` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 38 | `0x7a0325` | **BRANCH** | `` | `(ram, 0x7a0325, 1)` | Unconditional jump to target address |
| 39 | `0x7a0325` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100003d1, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x7a0325` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000435, 4), (unique, 0x10000439, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x7a0325` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x7a0325` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x7a0325` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x7a0325` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x7a0325` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x7a0325` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x7a0325` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x7a0325` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x7a0325` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x7a0325` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x7a0325` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x7a0325` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x7a0325` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x7a0325` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x7a0325` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x7a0325` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x7a0325` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 58 | `0x7a0325` | **COPY** | `(unique, 0x10000439, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x7a0329` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x7a0329` | **COPY** | `(unique, 0x100003cd, 4)` | `(unique, 0x87300, 4)` | Direct copy/assignment of a value |
| 61 | `0x7a0329` | **COPY** | `(unique, 0x1000042d, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x7a032c` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 63 | `0x7a032c` | **CBRANCH** | `` | `(ram, 0x7a032e, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 64 | `0x7a032c` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 65 | `0x7a032c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 66 | `0x7a032c` | **BRANCH** | `` | `(ram, 0x7a032c, 1)` | Unconditional jump to target address |
| 67 | `0x7a032c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100003cd, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x7a032c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000042d, 4), (unique, 0x10000431, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x7a032c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x7a032c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x7a032c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x7a032c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x7a032c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x7a032c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x7a032c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x7a032c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x7a032c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x7a032c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x7a032c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x7a032c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x7a032c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x7a032c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x7a032c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x7a032c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x7a032c` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 86 | `0x7a032c` | **COPY** | `(unique, 0x10000431, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x7a0333` | **INT_ADD** | `(unique, 0x10000445, 4)` | `(register, 0x4, 4), (const, 0x1c8, 4)` | Integer addition |
| 88 | `0x7a0333` | **COPY** | `(unique, 0x100003c9, 4)` | `(unique, 0x87300, 4)` | Direct copy/assignment of a value |
| 89 | `0x7a0333` | **COPY** | `(unique, 0x10000425, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| 90 | `0x7a0333` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000445, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x7a0339` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 92 | `0x7a0339` | **CBRANCH** | `` | `(ram, 0x7a033b, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 93 | `0x7a0339` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 94 | `0x7a0339` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0xfffffff...` | Store value to memory address |
| 95 | `0x7a0339` | **BRANCH** | `` | `(ram, 0x7a0339, 1)` | Unconditional jump to target address |
| 96 | `0x7a0339` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100003c9, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x7a0339` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000425, 4), (unique, 0x10000429, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x7a0339` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 99 | `0x7a0339` | **COPY** | `(unique, 0x10000429, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x7a033f` | **INT_ADD** | `(unique, 0x10000449, 4)` | `(register, 0x4, 4), (const, 0x1e0, 4)` | Integer addition |
| 101 | `0x7a033f` | **COPY** | `(unique, 0x1000041d, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| 102 | `0x7a033f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000449, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x7a0345` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 104 | `0x7a0345` | **CBRANCH** | `` | `(ram, 0x7a0347, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 105 | `0x7a0345` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 106 | `0x7a0345` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0xfffffff...` | Store value to memory address |
| 107 | `0x7a0345` | **BRANCH** | `` | `(ram, 0x7a0345, 1)` | Unconditional jump to target address |
| 108 | `0x7a0345` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x7a0345` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000041d, 4), (unique, 0x10000421, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x7a0345` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 111 | `0x7a0345` | **COPY** | `(unique, 0x10000421, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x7a0347` | **INT_ADD** | `(unique, 0x1000044d, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 113 | `0x7a0347` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 114 | `0x7a0347` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000044d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x7a034a` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x7a0351` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x7a0354` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x7a0357` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 119 | `0x7a0357` | **CBRANCH** | `` | `(ram, 0x7a0515, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x7a035d` | **INT_ADD** | `(unique, 0x10000451, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 121 | `0x7a035d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 122 | `0x7a035d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000451, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x7a0362` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x7a0366` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x7a0366` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x7a0366` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x7a0366` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x7a0366` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x7a0366` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x7a0366` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x7a0366` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x7a0366` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x7a0366` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x7a0366` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 135 | `0x7a0369` | **LOAD** | `(unique, 0x10000455, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe0, 4)` | Load value from memory address |
| 136 | `0x7a0369` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000455, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x7a036b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 138 | `0x7a036f` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 139 | `0x7a0375` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x40000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 140 | `0x7a037b` | **CBRANCH** | `` | `(ram, 0x7a049b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x7a0381` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x44000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 142 | `0x7a0387` | **CBRANCH** | `` | `(ram, 0x7a049b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x7a038d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x48000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 144 | `0x7a0393` | **CBRANCH** | `` | `(ram, 0x7a049b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 145 | `0x7a0399` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x4c000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 146 | `0x7a039f` | **CBRANCH** | `` | `(ram, 0x7a049b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x7a03a5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x34000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 148 | `0x7a03ab` | **CBRANCH** | `` | `(ram, 0x7a04a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x7a03b1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0xee000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 150 | `0x7a03b7` | **CBRANCH** | `` | `(ram, 0x7a049b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x7a03bd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0xef000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 152 | `0x7a03c3` | **CBRANCH** | `` | `(ram, 0x7a049b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 153 | `0x7a03cb` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xffffff, 4)` | Bitwise AND |
| 154 | `0x7a03cb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 155 | `0x7a03d1` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 156 | `0x7a03d4` | **CBRANCH** | `` | `(ram, 0x7a04f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x7a03da` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 158 | `0x7a03dc` | **CBRANCH** | `` | `(ram, 0x7a04f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x7a03e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 160 | `0x7a03e2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 161 | `0x7a03e7` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 162 | `0x7a03ea` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 163 | `0x7a03ed` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 164 | `0x7a03ed` | **CBRANCH** | `` | `(ram, 0x7a0496, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 165 | `0x7a03f3` | **LOAD** | `(unique, 0x10000479, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 166 | `0x7a03f3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 167 | `0x7a03f3` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000479, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x7a03f6` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 169 | `0x7a03f9` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x7a03f9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x7a03f9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x7a03f9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x7a03f9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x7a03f9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x7a03f9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x7a03f9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x7a03f9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x7a03f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x7a03f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x7a03f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x7a03f9` | **COPY** | `(unique, 0x100003c1, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 182 | `0x7a03fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe4, 4)` | Load value from memory address |
| | | | | | |
| 183 | `0x7a03fe` | **INT_ADD** | `(unique, 0x1000047d, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 184 | `0x7a03fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 185 | `0x7a03fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000047d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x7a0401` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 187 | `0x7a0401` | **INT_ADD** | `(unique, 0x10000481, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 188 | `0x7a0401` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 189 | `0x7a0401` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000481, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x7a0404` | **INT_ADD** | `(unique, 0x10000485, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 191 | `0x7a0404` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 192 | `0x7a0404` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000485, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x7a0407` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 194 | `0x7a0407` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 195 | `0x7a0409` | **CBRANCH** | `` | `(ram, 0x7a047f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 196 | `0x7a0409` | **COPY** | `(unique, 0x100003d9, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 197 | `0x7a040b` | **LOAD** | `(unique, 0x100003b1, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 198 | `0x7a040b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 199 | `0x7a040b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 200 | `0x7a040b` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100003b1, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 201 | `0x7a040f` | **INT_ADD** | `(unique, 0x1000048d, 4)` | `(unique, 0x10000489, 4), (const, 0x51, 4)` | Integer addition |
| 202 | `0x7a040f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 203 | `0x7a040f` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 204 | `0x7a040f` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 205 | `0x7a040f` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 206 | `0x7a040f` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 207 | `0x7a040f` | **CAST** | `(unique, 0x10000489, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 208 | `0x7a040f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000048d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x7a0413` | **CBRANCH** | `` | `(ram, 0x7a047f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 210 | `0x7a0413` | **COPY** | `(unique, 0x100003dd, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 211 | `0x7a0418` | **PTRSUB** | `(unique, 0x100002e3, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| 212 | `0x7a0418` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100002e3, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 213 | `0x7a041c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 214 | `0x7a041c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 215 | `0x7a041e` | **CBRANCH** | `` | `(ram, 0x7a043c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 216 | `0x7a0420` | **INT_ADD** | `(unique, 0x10000491, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 217 | `0x7a0420` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 218 | `0x7a0420` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000491, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x7a0423` | **INT_AND** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 220 | `0x7a0429` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x104, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 221 | `0x7a042f` | **CBRANCH** | `` | `(ram, 0x7a043c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 222 | `0x7a0431` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 223 | `0x7a0431` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 224 | `0x7a0431` | **PTRSUB** | `(unique, 0x100002f3, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| 225 | `0x7a0431` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100002f3, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 226 | `0x7a0436` | **CBRANCH** | `` | `(ram, 0x7a043c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 227 | `0x7a0438` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 228 | `0x7a043c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 229 | `0x7a043f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x1, 4)` | Store value to memory address |
| 230 | `0x7a043f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x7a043f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x7a043f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x7a043f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x7a043f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x7a043f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x7a043f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x7a043f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x7a043f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x7a043f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x7a043f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 241 | `0x7a0441` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x100003c1, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 242 | `0x7a0444` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x100003c1, 4), (unique, 0x6c00, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 243 | `0x7a0446` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x1, 4)` | Store value to memory address |
| 244 | `0x7a0446` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x7a0446` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x7a0446` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x7a0446` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x7a0446` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x7a0446` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x7a0446` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x7a0446` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x7a0446` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x7a0446` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x7a0446` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x7a0446` | **PTRSUB** | `(unique, 0x10000303, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| 256 | `0x7a0446` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000303, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 257 | `0x7a0446` | **COPY** | `(unique, 0x100003bd, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 258 | `0x7a044a` | **CBRANCH** | `` | `(ram, 0x7a047d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 259 | `0x7a044a` | **COPY** | `(unique, 0x100003e1, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 260 | `0x7a044c` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x6c00, 4), (stack, 0xffffffffffffffec, 4)` | Integer subtraction |
| | | | | | |
| 261 | `0x7a0452` | **PTRSUB** | `(unique, 0x10000313, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| 262 | `0x7a0452` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000313, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 263 | `0x7a0456` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 264 | `0x7a0458` | **COPY** | `(unique, 0x100003e9, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 265 | `0x7a045b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 266 | `0x7a045b` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100003e9, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x7a045b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x7a045b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 269 | `0x7a045d` | **INT_ADD** | `(unique, 0x10000495, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 270 | `0x7a045d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 271 | `0x7a045d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000495, 4)` | Type cast without changing bit representation |
| | | | | | |
| 272 | `0x7a0460` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 273 | `0x7a0460` | **INT_ADD** | `(unique, 0x10000499, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 274 | `0x7a0460` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 275 | `0x7a0460` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000499, 4)` | Type cast without changing bit representation |
| | | | | | |
| 276 | `0x7a0463` | **INT_ADD** | `(unique, 0x1000049d, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 277 | `0x7a0463` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 278 | `0x7a0463` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000049d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 279 | `0x7a0466` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 280 | `0x7a0469` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x1c, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| 281 | `0x7a0469` | **CBRANCH** | `` | `(ram, 0x7a046d, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 282 | `0x7a0469` | **COPY** | `(unique, 0x100003ed, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 283 | `0x7a046b` | **COPY** | `(unique, 0x100003f1, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 284 | `0x7a046d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100003ed, 4), (unique, 0x100003f1, 4)` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x7a046d` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 286 | `0x7a0470` | **INT_SUB** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1, 4)` | Integer subtraction |
| 287 | `0x7a0470` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 288 | `0x7a0470` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 289 | `0x7a0473` | **CBRANCH** | `` | `(ram, 0x7a045b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 290 | `0x7a0478` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x1c, 4)` | Store value to memory address |
| 291 | `0x7a0478` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x7a0478` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x7a0478` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x7a0478` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x7a0478` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x7a0478` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x7a0478` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x7a0478` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x7a0478` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x7a0478` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x7a0478` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 302 | `0x7a047c` | **COPY** | `(unique, 0x100003e5, 4)` | `(unique, 0x100003bd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 303 | `0x7a047f` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffec, 4), (register, 0x8, 4)` | Integer addition |
| 304 | `0x7a047f` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 305 | `0x7a047f` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x100003d9, 4), (unique, 0x100003dd, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x7a047f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x7a047f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x7a047f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x7a047f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x7a047f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x7a047f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x7a047f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x7a047f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x7a047f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x7a047f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x7a047f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 317 | `0x7a0487` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 318 | `0x7a0487` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffe4, 4), (register, 0x8, 4), (cons...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 319 | `0x7a048d` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffffd0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 320 | `0x7a0490` | **CBRANCH** | `` | `(ram, 0x7a03f9, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 321 | `0x7a0496` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1, 4)` | Integer addition |
| 322 | `0x7a0496` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 323 | `0x7a0496` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x7a0496` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x7a0496` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x7a0496` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x7a0496` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x7a0496` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x7a0496` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x7a0496` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x7a0496` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x7a0496` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x7a0496` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 334 | `0x7a0499` | **BRANCH** | `` | `(ram, 0x7a04f9, 1)` | Unconditional jump to target address |
| | | | | | |
| 335 | `0x7a049b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x34000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 336 | `0x7a04a1` | **CBRANCH** | `` | `(ram, 0x7a04aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 337 | `0x7a04a3` | **LOAD** | `(unique, 0x1000045d, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 338 | `0x7a04a3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 339 | `0x7a04a3` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000045d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 340 | `0x7a04a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 341 | `0x7a04a8` | **BRANCH** | `` | `(ram, 0x7a04b6, 1)` | Unconditional jump to target address |
| | | | | | |
| 342 | `0x7a04aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 343 | `0x7a04aa` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 344 | `0x7a04ad` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 345 | `0x7a04b3` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 346 | `0x7a04b3` | **INT_ADD** | `(unique, 0x10000459, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 347 | `0x7a04b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 348 | `0x7a04b3` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000459, 4)` | Type cast without changing bit representation |
| | | | | | |
| 349 | `0x7a04b6` | **INT_ADD** | `(unique, 0x10000461, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 350 | `0x7a04b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 351 | `0x7a04b6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x7a04b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000461, 4)` | Type cast without changing bit representation |
| | | | | | |
| 353 | `0x7a04b9` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 354 | `0x7a04b9` | **INT_ADD** | `(unique, 0x10000465, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 355 | `0x7a04b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 356 | `0x7a04b9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000465, 4)` | Type cast without changing bit representation |
| | | | | | |
| 357 | `0x7a04bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 358 | `0x7a04be` | **INT_ADD** | `(unique, 0x10000469, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 359 | `0x7a04be` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 360 | `0x7a04be` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 361 | `0x7a04be` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000469, 4)` | Type cast without changing bit representation |
| | | | | | |
| 362 | `0x7a04c1` | **CBRANCH** | `` | `(ram, 0x7a04f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 363 | `0x7a04c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 364 | `0x7a04c3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 365 | `0x7a04c3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 366 | `0x7a04c6` | **CBRANCH** | `` | `(ram, 0x7a04f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 367 | `0x7a04c8` | **LOAD** | `(unique, 0x100003b5, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 368 | `0x7a04c8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 369 | `0x7a04c8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 370 | `0x7a04c8` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100003b5, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 371 | `0x7a04cc` | **INT_ADD** | `(unique, 0x10000471, 4)` | `(unique, 0x1000046d, 4), (const, 0x51, 4)` | Integer addition |
| 372 | `0x7a04cc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 373 | `0x7a04cc` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 374 | `0x7a04cc` | **CAST** | `(unique, 0x1000046d, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 375 | `0x7a04cc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000471, 4)` | Type cast without changing bit representation |
| | | | | | |
| 376 | `0x7a04d0` | **CBRANCH** | `` | `(ram, 0x7a0581, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 377 | `0x7a04d6` | **PTRSUB** | `(unique, 0x1000033b, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| 378 | `0x7a04d6` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000033b, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 379 | `0x7a04da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 380 | `0x7a04da` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 381 | `0x7a04dc` | **CBRANCH** | `` | `(ram, 0x7a04f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 382 | `0x7a04de` | **INT_ADD** | `(unique, 0x10000475, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 383 | `0x7a04de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 384 | `0x7a04de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000475, 4)` | Type cast without changing bit representation |
| | | | | | |
| 385 | `0x7a04e1` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 386 | `0x7a04e7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x104, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 387 | `0x7a04ed` | **CBRANCH** | `` | `(ram, 0x7a04f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 388 | `0x7a04ef` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 389 | `0x7a04f2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x1, 4)` | Store value to memory address |
| 390 | `0x7a04f2` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x842, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x7a04f2` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x842, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x7a04f2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x842, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x7a04f2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x842, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x7a04f2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x842, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x7a04f2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x842, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x7a04f2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x842, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x7a04f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x7a04f2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x842, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x7a04f2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x842, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x7a04f2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x842, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x7a04f2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x842, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 402 | `0x7a04f4` | **BRANCH** | `` | `(ram, 0x7a04f9, 1)` | Unconditional jump to target address |
| | | | | | |
| 403 | `0x7a04f6` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 404 | `0x7a04f9` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| 405 | `0x7a04f9` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 406 | `0x7a04f9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x7a04f9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x7a04f9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x7a04f9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x7a04f9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x7a04f9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x7a04f9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x7a04f9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x7a04f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x7a04f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x7a04f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 417 | `0x7a04ff` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 418 | `0x7a04ff` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 419 | `0x7a0503` | **INT_ADD** | `(unique, 0x100004a1, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 420 | `0x7a0503` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 421 | `0x7a0503` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 422 | `0x7a0503` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 423 | `0x7a0506` | **CBRANCH** | `` | `(ram, 0x7a0366, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 424 | `0x7a0510` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x10, 4), (stack, 0xffffffffffffffdc, 4)` | Unsigned integer less-than (<) |
| 425 | `0x7a0510` | **CBRANCH** | `` | `(ram, 0x7a0515, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 426 | `0x7a0512` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 427 | `0x7a0515` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 428 | `0x7a0515` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x7a0515` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x7a0515` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x7a0515` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x7a0515` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x7a0515` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x7a0515` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x7a0515` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x7a0515` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x7a0515` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x7a0515` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 439 | `0x7a0517` | **INT_ADD** | `(unique, 0x100004a5, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 440 | `0x7a0517` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 441 | `0x7a0517` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 442 | `0x7a051a` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 443 | `0x7a051a` | **CBRANCH** | `` | `(ram, 0x7a052b, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 444 | `0x7a051c` | **INT_ADD** | `(unique, 0x100004a9, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 445 | `0x7a051c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 446 | `0x7a051c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x7a051c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 448 | `0x7a051f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 449 | `0x7a051f` | **INT_ADD** | `(unique, 0x100004ad, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 450 | `0x7a051f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 451 | `0x7a051f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 452 | `0x7a0522` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 453 | `0x7a0523` | **INT_ADD** | `(unique, 0x100004b1, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 454 | `0x7a0523` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 455 | `0x7a0523` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 456 | `0x7a0526` | **INT_ADD** | `(unique, 0x100004b5, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 457 | `0x7a0526` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 458 | `0x7a0526` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 459 | `0x7a0526` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 460 | `0x7a0529` | **CBRANCH** | `` | `(ram, 0x7a051c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 461 | `0x7a052b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 462 | `0x7a052e` | **CBRANCH** | `` | `(ram, 0x7a0593, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 463 | `0x7a0535` | **INT_ADD** | `(unique, 0x10000531, 4)` | `(register, 0x4, 4), (const, 0x140, 4)` | Integer addition |
| 464 | `0x7a0535` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 465 | `0x7a0535` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000531, 4)` | Type cast without changing bit representation |
| | | | | | |
| 466 | `0x7a053b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x800, 4)` | Direct function call |
| 467 | `0x7a053b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x7a053b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x7a053b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x7a053b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x7a053b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x7a053b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x7a053b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x7a053b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x7a053b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x7a053b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x7a053b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 478 | `0x7a0542` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 479 | `0x7a0545` | **INT_ADD** | `(unique, 0x10000535, 4)` | `(register, 0x4, 4), (const, 0x144, 4)` | Integer addition |
| 480 | `0x7a0545` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 481 | `0x7a0545` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000535, 4)` | Type cast without changing bit representation |
| | | | | | |
| 482 | `0x7a054b` | **CBRANCH** | `` | `(ram, 0x7a05c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 483 | `0x7a0556` | **COPY** | `(register, 0x4, 4)` | `(const, 0x200, 4)` | Direct copy/assignment of a value |
| 484 | `0x7a0556` | **COPY** | `(unique, 0x10000415, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 485 | `0x7a0558` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 486 | `0x7a0558` | **CBRANCH** | `` | `(ram, 0x7a055a, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 487 | `0x7a0558` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 488 | `0x7a0558` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 489 | `0x7a0558` | **BRANCH** | `` | `(ram, 0x7a0558, 1)` | Unconditional jump to target address |
| 490 | `0x7a0558` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x7a0558` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000415, 4), (unique, 0x10000419, 4)` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x7a0558` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 493 | `0x7a0558` | **COPY** | `(unique, 0x10000419, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 494 | `0x7a055a` | **INT_ADD** | `(unique, 0x10000539, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 495 | `0x7a055a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 496 | `0x7a055a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000539, 4)` | Type cast without changing bit representation |
| | | | | | |
| 497 | `0x7a055d` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x138, 4)` | Integer addition |
| | | | | | |
| 498 | `0x7a0563` | **INT_ADD** | `(unique, 0x1000053d, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 499 | `0x7a0563` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 500 | `0x7a0563` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000053d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 501 | `0x7a0569` | **INT_ADD** | `(unique, 0x10000541, 4)` | `(register, 0x4, 4), (const, 0x144, 4)` | Integer addition |
| 502 | `0x7a0569` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 503 | `0x7a0569` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000541, 4)` | Type cast without changing bit representation |
| | | | | | |
| 504 | `0x7a056f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x79fb55, 8), (unique, 0x17200, 4), (unique, 0x6800...` | Direct function call |
| 505 | `0x7a056f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x7a056f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x7a056f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x7a056f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x7a056f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x7a056f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x7a056f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x7a056f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x7a056f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x7a056f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x7a056f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 516 | `0x7a0574` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 517 | `0x7a0576` | **CBRANCH** | `` | `(ram, 0x7a0780, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 518 | `0x7a0599` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x800, 4)` | Direct function call |
| 519 | `0x7a0599` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x7a0599` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x7a0599` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x7a0599` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x7a0599` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x7a0599` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x7a0599` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x7a0599` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x7a0599` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x7a0599` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x7a0599` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 530 | `0x7a059e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 531 | `0x7a05a1` | **INT_ADD** | `(unique, 0x100004b9, 4)` | `(register, 0x4, 4), (const, 0x140, 4)` | Integer addition |
| 532 | `0x7a05a1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 533 | `0x7a05a1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 534 | `0x7a05a7` | **CBRANCH** | `` | `(ram, 0x7a05c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 535 | `0x7a05aa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x800, 4)` | Direct function call |
| 536 | `0x7a05aa` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x7a05aa` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x7a05aa` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x7a05aa` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x7a05aa` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x7a05aa` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x7a05aa` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x7a05aa` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x7a05aa` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x7a05aa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x7a05aa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 547 | `0x7a05af` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 548 | `0x7a05b2` | **INT_ADD** | `(unique, 0x100004bd, 4)` | `(register, 0x4, 4), (const, 0x144, 4)` | Integer addition |
| 549 | `0x7a05b2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 550 | `0x7a05b2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 551 | `0x7a05b8` | **CBRANCH** | `` | `(ram, 0x7a05c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 552 | `0x7a05bb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x800, 4)` | Direct function call |
| 553 | `0x7a05bb` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x7a05bb` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x7a05bb` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x7a05bb` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x7a05bb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x7a05bb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x7a05bb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x7a05bb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x7a05bb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x7a05bb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x7a05bb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 564 | `0x7a05c0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 565 | `0x7a05c6` | **CBRANCH** | `` | `(ram, 0x7a05d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 566 | `0x7a05d3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x800, 4)` | Direct function call |
| 567 | `0x7a05d3` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x7a05d3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x7a05d3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x7a05d3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x7a05d3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x7a05d3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x7a05d3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x7a05d3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x7a05d3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x7a05d3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x7a05d3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 578 | `0x7a05d8` | **INT_ADD** | `(unique, 0x100004c1, 4)` | `(register, 0x4, 4), (const, 0x140, 4)` | Integer addition |
| 579 | `0x7a05d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 580 | `0x7a05d8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 581 | `0x7a05e3` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 582 | `0x7a05e9` | **COPY** | `(register, 0x4, 4)` | `(const, 0x200, 4)` | Direct copy/assignment of a value |
| 583 | `0x7a05e9` | **COPY** | `(unique, 0x1000040d, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 584 | `0x7a05eb` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 585 | `0x7a05eb` | **CBRANCH** | `` | `(ram, 0x7a05ed, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 586 | `0x7a05eb` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 587 | `0x7a05eb` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 588 | `0x7a05eb` | **BRANCH** | `` | `(ram, 0x7a05eb, 1)` | Unconditional jump to target address |
| 589 | `0x7a05eb` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 590 | `0x7a05eb` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000040d, 4), (unique, 0x10000411, 4)` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x7a05eb` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 592 | `0x7a05eb` | **COPY** | `(unique, 0x10000411, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 593 | `0x7a05ed` | **INT_ADD** | `(unique, 0x100004c5, 4)` | `(register, 0x4, 4), (const, 0x144, 4)` | Integer addition |
| 594 | `0x7a05ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 595 | `0x7a05ed` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 596 | `0x7a05f3` | **COPY** | `(register, 0x4, 4)` | `(const, 0x200, 4)` | Direct copy/assignment of a value |
| 597 | `0x7a05f3` | **COPY** | `(unique, 0x10000405, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 598 | `0x7a05f5` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 599 | `0x7a05f5` | **CBRANCH** | `` | `(ram, 0x7a05f7, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 600 | `0x7a05f5` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 601 | `0x7a05f5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 602 | `0x7a05f5` | **BRANCH** | `` | `(ram, 0x7a05f5, 1)` | Unconditional jump to target address |
| 603 | `0x7a05f5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x7a05f5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000405, 4), (unique, 0x10000409, 4)` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x7a05f5` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 606 | `0x7a05f5` | **COPY** | `(unique, 0x10000409, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 607 | `0x7a05fa` | **COPY** | `(register, 0x4, 4)` | `(const, 0x200, 4)` | Direct copy/assignment of a value |
| 608 | `0x7a05fa` | **COPY** | `(unique, 0x100003fd, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 609 | `0x7a05fc` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 610 | `0x7a05fc` | **CBRANCH** | `` | `(ram, 0x7a05fe, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 611 | `0x7a05fc` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 612 | `0x7a05fc` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 613 | `0x7a05fc` | **BRANCH** | `` | `(ram, 0x7a05fc, 1)` | Unconditional jump to target address |
| 614 | `0x7a05fc` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 615 | `0x7a05fc` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100003fd, 4), (unique, 0x10000401, 4)` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x7a05fc` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 617 | `0x7a05fc` | **COPY** | `(unique, 0x10000401, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 618 | `0x7a0601` | **COPY** | `(register, 0x4, 4)` | `(const, 0x200, 4)` | Direct copy/assignment of a value |
| 619 | `0x7a0601` | **COPY** | `(unique, 0x100003f5, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 620 | `0x7a0603` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 621 | `0x7a0603` | **CBRANCH** | `` | `(ram, 0x7a0605, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 622 | `0x7a0603` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 623 | `0x7a0603` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 624 | `0x7a0603` | **BRANCH** | `` | `(ram, 0x7a0603, 1)` | Unconditional jump to target address |
| 625 | `0x7a0603` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 626 | `0x7a0603` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100003f5, 4), (unique, 0x100003f9, 4)` | SSA phi-node: merge values from multiple contro... |
| 627 | `0x7a0603` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 628 | `0x7a0603` | **COPY** | `(unique, 0x100003f9, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 629 | `0x7a0605` | **INT_ADD** | `(unique, 0x100004c9, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 630 | `0x7a0605` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 631 | `0x7a0605` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 632 | `0x7a0608` | **INT_ADD** | `(unique, 0x100004cd, 4)` | `(register, 0x4, 4), (const, 0x134, 4)` | Integer addition |
| 633 | `0x7a0608` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 634 | `0x7a0608` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 635 | `0x7a060e` | **INT_ADD** | `(unique, 0x100004d1, 4)` | `(register, 0x4, 4), (const, 0x138, 4)` | Integer addition |
| 636 | `0x7a060e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 637 | `0x7a060e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 638 | `0x7a0614` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 639 | `0x7a0617` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 640 | `0x7a061a` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 641 | `0x7a061a` | **CBRANCH** | `` | `(ram, 0x7a0710, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 642 | `0x7a0620` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x1ff, 4), (stack, 0xfffffffffffffff8, 4)` | Unsigned integer less-than (<) |
| 643 | `0x7a0620` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 644 | `0x7a0620` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x7a0620` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x7a0620` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 647 | `0x7a0620` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 648 | `0x7a0620` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 649 | `0x7a0620` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 650 | `0x7a0620` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 651 | `0x7a0620` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 652 | `0x7a0620` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 653 | `0x7a0620` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 654 | `0x7a0623` | **CBRANCH** | `` | `(ram, 0x7a07fc, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 655 | `0x7a062c` | **INT_ADD** | `(unique, 0x100004d5, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 656 | `0x7a062c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 657 | `0x7a062c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 658 | `0x7a062f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| 659 | `0x7a062f` | **INT_ADD** | `(unique, 0x100004d9, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 660 | `0x7a062f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 661 | `0x7a062f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 662 | `0x7a0632` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 663 | `0x7a0636` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 664 | `0x7a063c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x40000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 665 | `0x7a0642` | **CBRANCH** | `` | `(ram, 0x7a0678, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 666 | `0x7a0644` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x44000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 667 | `0x7a064a` | **CBRANCH** | `` | `(ram, 0x7a0678, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 668 | `0x7a064c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x48000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 669 | `0x7a0652` | **CBRANCH** | `` | `(ram, 0x7a0678, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 670 | `0x7a0654` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x4c000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 671 | `0x7a065a` | **CBRANCH** | `` | `(ram, 0x7a0678, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 672 | `0x7a065c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x34000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 673 | `0x7a0662` | **CBRANCH** | `` | `(ram, 0x7a0678, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 674 | `0x7a0664` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0xef000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 675 | `0x7a066a` | **CBRANCH** | `` | `(ram, 0x7a0678, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 676 | `0x7a066c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0xee000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 677 | `0x7a0672` | **CBRANCH** | `` | `(ram, 0x7a0701, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 678 | `0x7a0678` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 679 | `0x7a067e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x34000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 680 | `0x7a0684` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 681 | `0x7a0687` | **CBRANCH** | `` | `(ram, 0x7a068e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 682 | `0x7a068b` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 683 | `0x7a068e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 684 | `0x7a068e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x7a068e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 686 | `0x7a0691` | **INT_ADD** | `(unique, 0x100004dd, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 687 | `0x7a0691` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 688 | `0x7a0691` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 689 | `0x7a0694` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4, 4)` | Integer multiplication |
| 690 | `0x7a0694` | **INT_ADD** | `(unique, 0x100004e1, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 691 | `0x7a0694` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 692 | `0x7a0697` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 693 | `0x7a0699` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 694 | `0x7a0699` | **INT_ADD** | `(unique, 0x100004e5, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 695 | `0x7a0699` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 696 | `0x7a0699` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 697 | `0x7a069c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 698 | `0x7a069e` | **INT_ADD** | `(unique, 0x100004e9, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 699 | `0x7a069e` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 700 | `0x7a069e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 701 | `0x7a069e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 702 | `0x7a06a1` | **CBRANCH** | `` | `(ram, 0x7a06e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 703 | `0x7a06a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 704 | `0x7a06a3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 705 | `0x7a06a3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 706 | `0x7a06a7` | **CBRANCH** | `` | `(ram, 0x7a06e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 707 | `0x7a06a9` | **INT_ADD** | `(unique, 0x100004ed, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 708 | `0x7a06a9` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 709 | `0x7a06a9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 710 | `0x7a06a9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 711 | `0x7a06ac` | **CBRANCH** | `` | `(ram, 0x7a0701, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 712 | `0x7a06ae` | **LOAD** | `(unique, 0x100003b9, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 713 | `0x7a06ae` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 714 | `0x7a06ae` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 715 | `0x7a06ae` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100003b9, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 716 | `0x7a06b2` | **CBRANCH** | `` | `(ram, 0x7a0818, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 717 | `0x7a06b8` | **INT_ADD** | `(unique, 0x100004f5, 4)` | `(unique, 0x100004f1, 4), (const, 0x51, 4)` | Integer addition |
| 718 | `0x7a06b8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 719 | `0x7a06b8` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 720 | `0x7a06b8` | **CAST** | `(unique, 0x100004f1, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 721 | `0x7a06b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 722 | `0x7a06bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 723 | `0x7a06bc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 724 | `0x7a06bc` | **PTRSUB** | `(unique, 0x1000036f, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| 725 | `0x7a06bc` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000036f, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 726 | `0x7a06c1` | **CBRANCH** | `` | `(ram, 0x7a0701, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 727 | `0x7a06c3` | **INT_ADD** | `(unique, 0x100004f9, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 728 | `0x7a06c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 729 | `0x7a06c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 730 | `0x7a06c6` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 731 | `0x7a06cb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x104, 4)` | Integer inequality comparison (!=) |

---

[Next part →](pcode_2.md)