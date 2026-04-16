# P-code Listing: `FUN_005ed750`

> **Function:** `FUN_005ed750` | **Entry:** `0x5ed750` | **Total ops:** 413

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005ecc30` | `0x5ecc30` | — | [method.md](../FUN_005ecc30_0x5ecc30/method.md) | No |
| `FUN_005e9850` | `0x5e9850` | — | [method.md](../FUN_005e9850_0x5e9850/method.md) | No |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `FUN_005eaea0` | `0x5eaea0` | — | [method.md](../FUN_005eaea0_0x5eaea0/method.md) | No |
| `FUN_005eb340` | `0x5eb340` | — | [method.md](../FUN_005eb340_0x5eb340/method.md) | No |
| `_free` | `0x8214bd` | — | [method.md](../free_0x8214bd/method.md) | No |
| `FUN_005eb9d0` | `0x5eb9d0` | — | [method.md](../FUN_005eb9d0_0x5eb9d0/method.md) | No |
| `FUN_005ec140` | `0x5ec140` | — | [method.md](../FUN_005ec140_0x5ec140/method.md) | No |
| `FUN_005eb220` | `0x5eb220` | — | [method.md](../FUN_005eb220_0x5eb220/method.md) | No |
| `FUN_005eb1e0` | `0x5eb1e0` | — | [method.md](../FUN_005eb1e0_0x5eb1e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| undefined1 * | undefined1 | — |
| void * | void | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ed750` | **COPY** | `(unique, 0x10000227, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 1 | `0x5ed750` | **COPY** | `(unique, 0x1000022b, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x5ed753` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x5ed755` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x83db90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x5ed760` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 5 | `0x5ed760` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x5ed760` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x5ed760` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x5ed760` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x5ed760` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x5ed772` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 11 | `0x5ed774` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x5ed774` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x5ed777` | **INT_ADD** | `(unique, 0x10000277, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 14 | `0x5ed777` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x5ed777` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000277, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x5ed77a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x5ed77c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x5ed77c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x5ed77f` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x5ed77f` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x5ed77f` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x5ed77f` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| 23 | `0x5ed77f` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x5ed78c` | **CBRANCH** | `` | `(ram, 0x5ed792, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x5ed78e` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x5ed790` | **BRANCH** | `` | `(ram, 0x5ed7a9, 1)` | Unconditional jump to target address |
| 27 | `0x5ed790` | **COPY** | `(unique, 0x1000022f, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x5ed792` | **INT_ADD** | `(unique, 0x1000027b, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 29 | `0x5ed792` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x5ed792` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x5ed795` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 32 | `0x5ed79c` | **INT_MULT** | `(unique, 0x1000027f, 4)` | `(register, 0x4, 4), (const, 0x2aaaaaab, 4)` | Integer multiplication |
| 33 | `0x5ed79c` | **CAST** | `(unique, 0x78500, 4)` | `(unique, 0x1000027f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x5ed79e` | **INT_SDIV** | `(unique, 0x10000283, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Signed integer division |
| 35 | `0x5ed79e` | **CAST** | `(unique, 0x10000162, 4)` | `(unique, 0x10000283, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x5ed7a9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000022f, 4), (unique, 0x78500, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x5ed7a9` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x10000162, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 38 | `0x5ed7ac` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 39 | `0x5ed7ae` | **CBRANCH** | `` | `(ram, 0x5eda38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x5ed7b4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 41 | `0x5ed7b6` | **CBRANCH** | `` | `(ram, 0x5ed7bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x5ed7b8` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x5ed7ba` | **BRANCH** | `` | `(ram, 0x5ed7d1, 1)` | Unconditional jump to target address |
| | | | | | |
| 44 | `0x5ed7bc` | **INT_ADD** | `(unique, 0x10000287, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 45 | `0x5ed7bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x5ed7bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000287, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x5ed7bf` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 48 | `0x5ed7c8` | **INT_SDIV** | `(unique, 0x1000016e, 4)` | `(register, 0x8, 4), (const, 0xc, 4)` | Signed integer division |
| | | | | | |
| 49 | `0x5ed7d1` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x1000016e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 50 | `0x5ed7d6` | **INT_SUB** | `(unique, 0x1000028b, 4)` | `(const, 0x15555555, 4), (register, 0x8, 4)` | Integer subtraction |
| 51 | `0x5ed7d6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000028b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x5ed7d8` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 53 | `0x5ed7da` | **CBRANCH** | `` | `(ram, 0x5ed7f6, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x5ed7de` | **CALL** | `(unique, 0x1000032b, 4)` | `(ram, 0x5ecc30, 8)` | Direct function call |
| 55 | `0x5ed7de` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000023f, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x5ed7de` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x5ed7de` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x5ed7de` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x5ed7de` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x5ed7de` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x5ed7de` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x5ed7de` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x1000026b, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x5ed7de` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x5ed7de` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5ed7de` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5ed7de` | **COPY** | `(unique, 0x1000023f, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 67 | `0x5ed7de` | **COPY** | `(unique, 0x1000026b, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 68 | `0x5ed7de` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000032b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x5ed7e6` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x5ed7f3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 71 | `0x5ed7f3` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x5ed7f6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 73 | `0x5ed7f8` | **CBRANCH** | `` | `(ram, 0x5ed7fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x5ed7fa` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x5ed7fc` | **BRANCH** | `` | `(ram, 0x5ed813, 1)` | Unconditional jump to target address |
| | | | | | |
| 76 | `0x5ed7fe` | **INT_ADD** | `(unique, 0x1000028f, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 77 | `0x5ed7fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x5ed7fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x5ed801` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 80 | `0x5ed80a` | **INT_SDIV** | `(unique, 0x1000017a, 4)` | `(register, 0x8, 4), (const, 0xc, 4)` | Signed integer division |
| | | | | | |
| 81 | `0x5ed813` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 82 | `0x5ed813` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x1000017a, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 83 | `0x5ed815` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 84 | `0x5ed817` | **CBRANCH** | `` | `(ram, 0x5ed93f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x5ed81f` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x100002df, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 86 | `0x5ed81f` | **CAST** | `(unique, 0x100002df, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x5ed826` | **INT_SUB** | `(unique, 0x100002e3, 4)` | `(const, 0x15555555, 4), (register, 0x0, 4)` | Integer subtraction |
| 88 | `0x5ed826` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100002e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x5ed828` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 90 | `0x5ed82a` | **CBRANCH** | `` | `(ram, 0x5ed830, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x5ed82c` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x5ed82e` | **BRANCH** | `` | `(ram, 0x5ed832, 1)` | Unconditional jump to target address |
| | | | | | |
| 93 | `0x5ed830` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 94 | `0x5ed832` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 95 | `0x5ed832` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 96 | `0x5ed834` | **CBRANCH** | `` | `(ram, 0x5ed83a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x5ed836` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x5ed838` | **BRANCH** | `` | `(ram, 0x5ed84f, 1)` | Unconditional jump to target address |
| | | | | | |
| 99 | `0x5ed83a` | **INT_ADD** | `(unique, 0x100002e7, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 100 | `0x5ed83a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x5ed83a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x5ed83d` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 103 | `0x5ed846` | **INT_SDIV** | `(unique, 0x10000186, 4)` | `(register, 0x8, 4), (const, 0xc, 4)` | Signed integer division |
| | | | | | |
| 104 | `0x5ed84f` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 105 | `0x5ed84f` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x10000186, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 106 | `0x5ed851` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 107 | `0x5ed853` | **CBRANCH** | `` | `(ram, 0x5ed860, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 108 | `0x5ed853` | **COPY** | `(unique, 0x10000243, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 109 | `0x5ed853` | **COPY** | `(unique, 0x1000026f, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x5ed857` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5e9850, 8)` | Direct function call |
| 111 | `0x5ed857` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000023b, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x5ed857` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x5ed857` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x5ed857` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x5ed857` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x5ed857` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x5ed857` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x5ed857` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000267, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x5ed857` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x5ed857` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x5ed857` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x5ed857` | **COPY** | `(unique, 0x1000023b, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 123 | `0x5ed857` | **COPY** | `(unique, 0x10000267, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x5ed85e` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x1000022b, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 125 | `0x5ed860` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x5ed860` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000243, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x5ed860` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x5ed860` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x5ed860` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x5ed860` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x5ed860` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x5ed860` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x5ed860` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x1000026f, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x5ed860` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x5ed860` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x5ed860` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 137 | `0x5ed863` | **INT_MULT** | `(register, 0xc, 4)` | `(unique, 0x100002eb, 4), (const, 0xc, 4)` | Integer multiplication |
| 138 | `0x5ed863` | **CAST** | `(unique, 0x100002eb, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x5ed867` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x5ed86c, 4)` | Direct copy/assignment of a value |
| 140 | `0x5ed867` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (register, 0xc, 4)` | Direct function call |
| 141 | `0x5ed867` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x5ed867` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x5ed867` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x5ed867` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x5ed867` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x5ed867` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x5ed867` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x5ed867` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x5ed867` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x5ed867` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x5ed867` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x5ed867` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 153 | `0x5ed86f` | **INT_ADD** | `(unique, 0x100002ef, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 154 | `0x5ed86f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 155 | `0x5ed86f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x5ed886` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x5ed88f` | **CALL** | `(unique, 0x100002f3, 4)` | `(ram, 0x5eaea0, 8), (unique, 0x17200, 4), (stack, 0x4, 4)` | Direct function call |
| 158 | `0x5ed88f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x5ed88f` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x5ed88f` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x5ed88f` | **INDIRECT** | `(stack, 0xc, 4)` | `(register, 0x0, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x5ed88f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x1000025b, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x5ed88f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x5ed88f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x5ed88f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x5ed88f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x5ed88f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x5ed88f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x5ed88f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x5ed88f` | **COPY** | `(unique, 0x1000025b, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 171 | `0x5ed88f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x5ed89c` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 173 | `0x5ed8a5` | **CALL** | `` | `(ram, 0x5eb340, 8), (register, 0x0, 4), (unique, 0x100002...` | Direct function call |
| 174 | `0x5ed8a5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x5ed8a5` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x5ed8a5` | **INDIRECT** | `(stack, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x5ed8a5` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x5ed8a5` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x6600, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x5ed8a5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x5ed8a5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x5ed8a5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x5ed8a5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x5ed8a5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x5ed8a5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x5ed8a5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 186 | `0x5ed8b7` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x100002f7, 4), (const, 0xc, 4)` | Integer multiplication |
| 187 | `0x5ed8b7` | **INT_ADD** | `(unique, 0x100002ff, 4)` | `(unique, 0x100002fb, 4), (unique, 0x6a00, 4)` | Integer addition |
| 188 | `0x5ed8b7` | **CAST** | `(unique, 0x100002f7, 4)` | `(unique, 0x1000022b, 4)` | Type cast without changing bit representation |
| 189 | `0x5ed8b7` | **CAST** | `(unique, 0x100002fb, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 190 | `0x5ed8b7` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x5ed8ba` | **INT_ADD** | `(unique, 0x10000303, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 192 | `0x5ed8ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 193 | `0x5ed8ba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000303, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x5ed8cc` | **CALL** | `` | `(ram, 0x5eaea0, 8), (stack, 0x4, 4), (unique, 0x17200, 4)` | Direct function call |
| 195 | `0x5ed8cc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x5ed8cc` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x5ed8cc` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x5ed8cc` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x5ed8cc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x6c00, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x5ed8cc` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x5ed8cc` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x5ed8cc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x5ed8cc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x5ed8cc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x5ed8cc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x5ed8cc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 207 | `0x5ed8d1` | **INT_ADD** | `(unique, 0x10000307, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 208 | `0x5ed8d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 209 | `0x5ed8d1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000307, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x5ed8d7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 211 | `0x5ed8d9` | **CBRANCH** | `` | `(ram, 0x5ed8df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 212 | `0x5ed8db` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 213 | `0x5ed8dd` | **BRANCH** | `` | `(ram, 0x5ed8f4, 1)` | Unconditional jump to target address |
| | | | | | |
| 214 | `0x5ed8df` | **INT_ADD** | `(unique, 0x1000030b, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 215 | `0x5ed8df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 216 | `0x5ed8df` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000030b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x5ed8e2` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x1000030f, 4)` | Integer subtraction |
| 218 | `0x5ed8e2` | **CAST** | `(unique, 0x1000030f, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x5ed8eb` | **INT_SDIV** | `(unique, 0x10000192, 4)` | `(register, 0x8, 4), (const, 0xc, 4)` | Signed integer division |
| | | | | | |
| 220 | `0x5ed8f4` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x1000022b, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 221 | `0x5ed8f4` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x10000192, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 222 | `0x5ed8f6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 223 | `0x5ed8f8` | **CBRANCH** | `` | `(ram, 0x5ed903, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 224 | `0x5ed8fb` | **PTRSUB** | `(unique, 0x10000327, 4)` | `(const, 0x0, 4), (const, 0x5ed900, 4)` | Pointer subtraction or struct field offset access |
| 225 | `0x5ed8fb` | **CALL** | `` | `(ram, 0x8214bd, 8), (unique, 0x17200, 4)` | Direct function call |
| 226 | `0x5ed8fb` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 227 | `0x5ed8fb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x5ed8fb` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 229 | `0x5ed8fb` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x5ed8fb` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x5ed8fb` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x5ed8fb` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x5ed8fb` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x5ed8fb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x5ed8fb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x5ed8fb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x5ed8fb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x5ed8fb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x5ed8fb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x5ed8fb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x5ed8fb` | **CAST** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000327, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x5ed903` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 243 | `0x5ed909` | **INT_MULT** | `(unique, 0x10000207, 4)` | `(unique, 0x10000313, 4), (const, 0x3, 4)` | Integer multiplication |
| 244 | `0x5ed909` | **PTRADD** | `(register, 0xc, 4)` | `(stack, 0xc, 4), (unique, 0x10000207, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 245 | `0x5ed909` | **CAST** | `(unique, 0x10000313, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x5ed90b` | **INT_MULT** | `(unique, 0x1000020f, 4)` | `(unique, 0x10000317, 4), (const, 0x3, 4)` | Integer multiplication |
| 247 | `0x5ed90b` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0xc, 4), (unique, 0x1000020f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 248 | `0x5ed90b` | **CAST** | `(unique, 0x10000317, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x5ed90e` | **INT_ADD** | `(unique, 0x1000031b, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 250 | `0x5ed90e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 4)` | Store value to memory address |
| 251 | `0x5ed90e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000031b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 252 | `0x5ed911` | **INT_ADD** | `(unique, 0x1000031f, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 253 | `0x5ed911` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6c00, 4)` | Store value to memory address |
| 254 | `0x5ed911` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000031f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x5ed914` | **INT_ADD** | `(unique, 0x10000323, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 256 | `0x5ed914` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 4)` | Store value to memory address |
| 257 | `0x5ed914` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000323, 4)` | Type cast without changing bit representation |
| | | | | | |
| 258 | `0x5ed91a` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 259 | `0x5ed927` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 260 | `0x5ed927` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 261 | `0x5ed93f` | **INT_ADD** | `(unique, 0x10000293, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 262 | `0x5ed93f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 263 | `0x5ed93f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000293, 4)` | Type cast without changing bit representation |
| | | | | | |
| 264 | `0x5ed947` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x10000297, 4), (unique, 0x1000029b, 4)` | Integer subtraction |
| 265 | `0x5ed947` | **CAST** | `(unique, 0x10000297, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 266 | `0x5ed947` | **CAST** | `(unique, 0x1000029b, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 267 | `0x5ed950` | **INT_SDIV** | `(unique, 0x1000029f, 4)` | `(register, 0x8, 4), (const, 0xc, 4)` | Signed integer division |
| 268 | `0x5ed950` | **CAST** | `(unique, 0x1000019e, 4)` | `(unique, 0x1000029f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 269 | `0x5ed959` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x1000019e, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 270 | `0x5ed95e` | **CBRANCH** | `` | `(ram, 0x5ed9ca, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 271 | `0x5ed95e` | **COPY** | `(unique, 0x10000273, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 272 | `0x5ed963` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x100002af, 4), (const, 0xc, 4)` | Integer multiplication |
| 273 | `0x5ed963` | **CAST** | `(unique, 0x100002af, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 274 | `0x5ed972` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 275 | `0x5ed97c` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 276 | `0x5ed97e` | **CALL** | `` | `(ram, 0x5eb9d0, 8)` | Direct function call |
| 277 | `0x5ed97e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000237, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x5ed97e` | **INDIRECT** | `(stack, 0x4, 4)` | `(unique, 0x1000024b, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x5ed97e` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x5ed97e` | **INDIRECT** | `(stack, 0xc, 4)` | `(unique, 0x10000253, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x5ed97e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x5ed97e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000273, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x5ed97e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x5ed97e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x5ed97e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x5ed97e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000263, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x5ed97e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x5ed97e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x5ed97e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x5ed97e` | **COPY** | `(unique, 0x10000237, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 291 | `0x5ed97e` | **COPY** | `(unique, 0x1000024b, 4)` | `(unique, 0x100002b3, 4)` | Direct copy/assignment of a value |
| 292 | `0x5ed97e` | **COPY** | `(unique, 0x10000253, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 293 | `0x5ed97e` | **COPY** | `(unique, 0x10000263, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 294 | `0x5ed97e` | **CAST** | `(unique, 0x100002b3, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 295 | `0x5ed983` | **INT_ADD** | `(unique, 0x100002b7, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 296 | `0x5ed983` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 297 | `0x5ed983` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 298 | `0x5ed98c` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x100002bb, 4), (unique, 0x100002bf, 4)` | Integer subtraction |
| 299 | `0x5ed98c` | **CAST** | `(unique, 0x100002bb, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 300 | `0x5ed98c` | **CAST** | `(unique, 0x100002bf, 4)` | `(unique, 0x10000227, 4)` | Type cast without changing bit representation |
| | | | | | |
| 301 | `0x5ed995` | **INT_SDIV** | `(unique, 0x100001aa, 4)` | `(register, 0x8, 4), (const, 0xc, 4)` | Signed integer division |
| | | | | | |
| 302 | `0x5ed99e` | **PTRADD** | `(unique, 0x100002c3, 4)` | `(unique, 0x1000022b, 4), (unique, 0x10000102, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 303 | `0x5ed99e` | **INT_2COMP** | `(unique, 0x10000102, 4)` | `(unique, 0x100001aa, 4)` | Two's complement negation (unary minus) |
| 304 | `0x5ed99e` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100002c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 305 | `0x5ed9a4` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 306 | `0x5ed9ab` | **CALL** | `` | `(ram, 0x5ec140, 8)` | Direct function call |
| 307 | `0x5ed9ab` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x5ed9ab` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x5ed9ab` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x5ed9ab` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x5ed9ab` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x17200, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x5ed9ab` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x1c, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x5ed9ab` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x5ed9ab` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x5ed9ab` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x5ed9ab` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x5ed9ab` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x5ed9ab` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x5ed9ab` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 320 | `0x5ed9b0` | **INT_ADD** | `(unique, 0x100002c7, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 321 | `0x5ed9b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 322 | `0x5ed9b0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 323 | `0x5ed9b6` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x100002cb, 4)` | Integer addition |
| 324 | `0x5ed9b6` | **CAST** | `(unique, 0x100002cb, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 325 | `0x5ed9b8` | **INT_ADD** | `(unique, 0x100002cf, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 326 | `0x5ed9b8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 327 | `0x5ed9b8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x5ed9b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 329 | `0x5ed9c4` | **INT_SUB** | `(unique, 0x100002d7, 4)` | `(register, 0x8, 4), (unique, 0x100002d3, 4)` | Integer subtraction |
| 330 | `0x5ed9c4` | **CAST** | `(unique, 0x100002d3, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 331 | `0x5ed9c4` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100002d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 332 | `0x5ed9c8` | **BRANCH** | `` | `(ram, 0x5eda25, 1)` | Unconditional jump to target address |
| | | | | | |
| 333 | `0x5ed9da` | **INT_MULT** | `(unique, 0x1000021f, 4)` | `(unique, 0x100002a3, 4), (const, 0xfffffffd, 4)` | Integer multiplication |
| 334 | `0x5ed9da` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x1000021f, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 335 | `0x5ed9da` | **CAST** | `(unique, 0x100002a3, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 336 | `0x5ed9e8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5eb9d0, 8)` | Direct function call |
| 337 | `0x5ed9e8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000233, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x5ed9e8` | **INDIRECT** | `(stack, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x5ed9e8` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x5ed9e8` | **INDIRECT** | `(stack, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x5ed9e8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10000257, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x5ed9e8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000273, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x5ed9e8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x5ed9e8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x5ed9e8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x5ed9e8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x10, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x5ed9e8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x5ed9e8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x5ed9e8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x5ed9e8` | **COPY** | `(unique, 0x10000233, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 351 | `0x5ed9e8` | **COPY** | `(unique, 0x10000257, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 352 | `0x5ed9f0` | **INT_ADD** | `(unique, 0x100002a7, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 353 | `0x5ed9f0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 354 | `0x5ed9f0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x5ed9f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 356 | `0x5ed9f3` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 357 | `0x5ed9fe` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 358 | `0x5eda04` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 359 | `0x5eda05` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 360 | `0x5eda09` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10000227, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 361 | `0x5eda0b` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 362 | `0x5eda12` | **CALL** | `` | `(ram, 0x5eb220, 8), (unique, 0x6600, 4)` | Direct function call |
| 363 | `0x5eda12` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x5eda12` | **INDIRECT** | `(stack, 0x4, 4)` | `(unique, 0x10000247, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x5eda12` | **INDIRECT** | `(stack, 0x8, 4)` | `(register, 0x10, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x5eda12` | **INDIRECT** | `(stack, 0xc, 4)` | `(register, 0x10, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x5eda12` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x5eda12` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x5eda12` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x5eda12` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x5eda12` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x5eda12` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x5eda12` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x5eda12` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x5eda12` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x5eda12` | **COPY** | `(unique, 0x10000247, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 377 | `0x5eda21` | **INT_MULT** | `(unique, 0x10000217, 4)` | `(unique, 0x100002ab, 4), (const, 0x3, 4)` | Integer multiplication |
| 378 | `0x5eda21` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x10000227, 4), (unique, 0x10000217, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 379 | `0x5eda21` | **CAST** | `(unique, 0x100002ab, 4)` | `(unique, 0x1000022b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 380 | `0x5eda25` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x5eda25` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x5eda25` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x5eda25` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x18, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x5eda25` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x5eda25` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x5eda25` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x5eda25` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x5eda25` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x5eda25` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x5eda25` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 391 | `0x5eda28` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 392 | `0x5eda2b` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10000227, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 393 | `0x5eda30` | **CALL** | `(unique, 0x100002db, 4)` | `(ram, 0x5eb1e0, 8)` | Direct function call |
| 394 | `0x5eda30` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x5eda30` | **INDIRECT** | `(stack, 0x4, 4)` | `(register, 0x10, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x5eda30` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x5eda30` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x5eda30` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x5eda30` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x5eda30` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x5eda30` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x5eda30` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x5eda30` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x5eda30` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x5eda30` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x5eda30` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x5eda30` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 408 | `0x5eda38` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x5eda38` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 410 | `0x5eda3d` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 411 | `0x5eda48` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 412 | `0x5eda48` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **INT_SUB** | Integer subtraction |
| **INT_MULT** | Integer multiplication |
| **INT_SDIV** | Signed integer division |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **STORE** | Store value to memory address |
| **INT_2COMP** | Two's complement negation (unary minus) |