_Part 1 of 7_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0078ed33`

> **Function:** `FUN_0078ed33` | **Entry:** `0x78ed33` | **Total ops:** 6090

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
| `FUN_0078937f` | `0x78937f` | — | [method.md](../FUN_0078937f_0x78937f/method.md) | No |
| `FUN_00785569` | `0x785569` | — | [method.md](../FUN_00785569_0x785569/method.md) | No |
| `FUN_00788a64` | `0x788a64` | — | [method.md](../FUN_00788a64_0x788a64/method.md) | No |
| `FUN_007851ab` | `0x7851ab` | — | [method.md](../FUN_007851ab_0x7851ab/method.md) | No |
| `FUN_00785202` | `0x785202` | — | [method.md](../FUN_00785202_0x785202/method.md) | No |
| `FUN_007854e4` | `0x7854e4` | — | [method.md](../FUN_007854e4_0x7854e4/method.md) | No |
| `FUN_00784bd1` | `0x784bd1` | — | [method.md](../FUN_00784bd1_0x784bd1/method.md) | No |
| `FUN_007855b1` | `0x7855b1` | — | [method.md](../FUN_007855b1_0x7855b1/method.md) | No |
| `FUN_007855c3` | `0x7855c3` | — | [method.md](../FUN_007855c3_0x7855c3/method.md) | No |
| `FUN_007855d5` | `0x7855d5` | — | [method.md](../FUN_007855d5_0x7855d5/method.md) | No |
| `FUN_00785545` | `0x785545` | — | [method.md](../FUN_00785545_0x785545/method.md) | No |
| `FUN_00785557` | `0x785557` | — | [method.md](../FUN_00785557_0x785557/method.md) | No |
| `FUN_00785609` | `0x785609` | — | [method.md](../FUN_00785609_0x785609/method.md) | No |
| `_memmove` | `0x822a20` | — | [method.md](../memmove_0x822a20/method.md) | No |
| `_free` | `0x8214bd` | — | [method.md](../free_0x8214bd/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| uint * | uint | — |
| undefined4 * | undefined4 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x78ed41` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x78ed43` | **INT_ADD** | `(unique, 0x1000129f, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 2 | `0x78ed43` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x78ed43` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 4 | `0x78ed43` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 5 | `0x78ed43` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000129f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x78ed47` | **CBRANCH** | `` | `(ram, 0x78fa75, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x78ed51` | **INT_ADD** | `(unique, 0x100012a3, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 8 | `0x78ed51` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x78ed51` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100012a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x78ed54` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x78ed57` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12 | `0x78ed57` | **CBRANCH** | `` | `(ram, 0x78ed68, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x78ed59` | **INT_ADD** | `(unique, 0x100012a7, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 14 | `0x78ed59` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x78ed59` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x78ed59` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100012a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x78ed5c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 18 | `0x78ed5c` | **INT_ADD** | `(unique, 0x100012ab, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 19 | `0x78ed5c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 20 | `0x78ed5c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100012ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x78ed5f` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 22 | `0x78ed60` | **INT_ADD** | `(unique, 0x100012af, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 23 | `0x78ed60` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 24 | `0x78ed60` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100012af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x78ed63` | **INT_ADD** | `(unique, 0x100012b3, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 26 | `0x78ed63` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x78ed63` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 28 | `0x78ed63` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100012b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x78ed66` | **CBRANCH** | `` | `(ram, 0x78ed59, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x78ed68` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x78ed6a` | **INT_ADD** | `(unique, 0x100012b7, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 32 | `0x78ed6a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x78ed6a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100012b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x78ed6d` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 35 | `0x78ed6d` | **CBRANCH** | `` | `(ram, 0x78eda3, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x78ed6f` | **INT_ADD** | `(unique, 0x100012bb, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 37 | `0x78ed6f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x78ed6f` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x78ed6f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100012bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x78ed72` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 41 | `0x78ed72` | **INT_ADD** | `(unique, 0x100012bf, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 42 | `0x78ed72` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 43 | `0x78ed72` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100012bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x78ed75` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 45 | `0x78ed77` | **INT_ADD** | `(unique, 0x100012c3, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 46 | `0x78ed77` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x78ed77` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| 48 | `0x78ed77` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100012c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x78ed7a` | **CBRANCH** | `` | `(ram, 0x78ed9d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x78ed7c` | **INT_ADD** | `(unique, 0x100012c7, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 51 | `0x78ed7c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x78ed7c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100012c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x78ed7f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 54 | `0x78ed7f` | **INT_ADD** | `(unique, 0x100012cb, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 55 | `0x78ed7f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 56 | `0x78ed7f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100012cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x78ed82` | **INT_ADD** | `(unique, 0x100012cf, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 58 | `0x78ed82` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x78ed82` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100012cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x78ed85` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000130, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 61 | `0x78ed85` | **INT_AND** | `(unique, 0x10000130, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 62 | `0x78ed88` | **CBRANCH** | `` | `(ram, 0x78ed9d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x78ed8a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000134, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 64 | `0x78ed8a` | **INT_AND** | `(unique, 0x10000134, 4)` | `(unique, 0x17200, 4), (const, 0x200, 4)` | Bitwise AND |
| | | | | | |
| 65 | `0x78ed8d` | **CBRANCH** | `` | `(ram, 0x78ed9d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x78ed8f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x78ed8f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x78ed92` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 69 | `0x78ed95` | **INT_ADD** | `(unique, 0x100012d3, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 70 | `0x78ed95` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x78ed95` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (unique, 0x6600, 4)` | Unsigned integer less-than (<) |
| 72 | `0x78ed95` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100012d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x78ed98` | **CBRANCH** | `` | `(ram, 0x78ed9d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x78ed9a` | **INT_ADD** | `(unique, 0x100012d7, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 75 | `0x78ed9a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 76 | `0x78ed9a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100012d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x78ed9d` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 78 | `0x78ed9e` | **INT_ADD** | `(unique, 0x100012db, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 79 | `0x78ed9e` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x78ed9e` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 81 | `0x78ed9e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100012db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x78eda1` | **CBRANCH** | `` | `(ram, 0x78ed6f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x78eda3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x78eda5` | **INT_ADD** | `(unique, 0x100012df, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 85 | `0x78eda5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x78eda5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100012df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x78eda8` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 88 | `0x78eda8` | **CBRANCH** | `` | `(ram, 0x78edbb, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x78edaa` | **INT_ADD** | `(unique, 0x100012e3, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 90 | `0x78edaa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x78edaa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100012e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x78edad` | **INT_ADD** | `(unique, 0x100012e7, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 93 | `0x78edad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x78edad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100012e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x78edb0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 96 | `0x78edb0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x78edb0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x78edb0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 99 | `0x78edb2` | **INT_ADD** | `(unique, 0x100012eb, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 100 | `0x78edb2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x78edb2` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 102 | `0x78edb2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100012eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x78edb5` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 104 | `0x78edb8` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 105 | `0x78edb8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 106 | `0x78edb9` | **CBRANCH** | `` | `(ram, 0x78edb0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x78edbb` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 108 | `0x78edbd` | **INT_LEFT** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 109 | `0x78edc1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (register, 0x18, 4)` | Direct function call |
| 110 | `0x78edc1` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x78edc1` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x78edc1` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x78edc1` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x78edc1` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x78edc1` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x78edc1` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x78edc1` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x78edc1` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x78edc1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x78edc1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x78edc1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x78edc1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x78edc1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x78edc1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x78edc1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x78edc1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x78edc1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x78edc1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x78edc1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x78edc1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 131 | `0x78edc8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 132 | `0x78edce` | **CBRANCH** | `` | `(ram, 0x78fa7b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x78edd8` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| | | | | | |
| 134 | `0x78eddb` | **COPY** | `(unique, 0x100011e7, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x78eddd` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 136 | `0x78eddd` | **CBRANCH** | `` | `(ram, 0x78eddf, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 137 | `0x78eddd` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 138 | `0x78eddd` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 139 | `0x78eddd` | **BRANCH** | `` | `(ram, 0x78eddd, 1)` | Unconditional jump to target address |
| 140 | `0x78eddd` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x78eddd` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100011e7, 4), (unique, 0x100011eb, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x78eddd` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 143 | `0x78eddd` | **COPY** | `(unique, 0x100011eb, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 144 | `0x78ede1` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 145 | `0x78ede1` | **COPY** | `(unique, 0x100011df, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 146 | `0x78ede4` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 147 | `0x78ede4` | **CBRANCH** | `` | `(ram, 0x78ede6, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 148 | `0x78ede4` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 149 | `0x78ede4` | **INT_ADD** | `(unique, 0x100012f3, 4)` | `(unique, 0x100012ef, 4), (const, 0x1, 4)` | Integer addition |
| 150 | `0x78ede4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100012f7, 4), (const, 0x0, 1)` | Store value to memory address |
| 151 | `0x78ede4` | **BRANCH** | `` | `(ram, 0x78ede4, 1)` | Unconditional jump to target address |
| 152 | `0x78ede4` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x78ede4` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100011df, 4), (unique, 0x100011e3, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x78ede4` | **COPY** | `(unique, 0x100011e3, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 155 | `0x78ede4` | **CAST** | `(unique, 0x100012ef, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 156 | `0x78ede4` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100012f3, 4)` | Type cast without changing bit representation |
| 157 | `0x78ede4` | **CAST** | `(unique, 0x100012f7, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x78ede6` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x78ede8` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 160 | `0x78edea` | **INT_ADD** | `(unique, 0x100012fb, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 161 | `0x78edea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 162 | `0x78edea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100012fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x78eded` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 164 | `0x78eded` | **CBRANCH** | `` | `(ram, 0x78ee16, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 165 | `0x78edef` | **INT_ADD** | `(unique, 0x100012ff, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 166 | `0x78edef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 167 | `0x78edef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100012ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x78edf2` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 169 | `0x78edf2` | **INT_ADD** | `(unique, 0x10001303, 4)` | `(register, 0x0, 4), (unique, 0x6a00, 4)` | Integer addition |
| 170 | `0x78edf2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 171 | `0x78edf2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x78edf2` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x78edf2` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x78edf2` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001303, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x78edf5` | **INT_ADD** | `(unique, 0x10001307, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 176 | `0x78edf5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 177 | `0x78edf5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001307, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x78edfb` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 179 | `0x78edfd` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 180 | `0x78edfd` | **INT_2COMP** | `(unique, 0x10000160, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 181 | `0x78edff` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 182 | `0x78ee02` | **INT_AND** | `(register, 0x18, 4)` | `(unique, 0x10000160, 4), (unique, 0x1000130b, 4)` | Bitwise AND |
| 183 | `0x78ee02` | **CAST** | `(unique, 0x1000130b, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x78ee04` | **INT_ADD** | `(unique, 0x1000130f, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 185 | `0x78ee04` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x18, 4)` | Store value to memory address |
| 186 | `0x78ee04` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000130f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x78ee07` | **INT_ADD** | `(unique, 0x10001313, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 188 | `0x78ee07` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 189 | `0x78ee07` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001313, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x78ee0a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 191 | `0x78ee0a` | **INT_ADD** | `(unique, 0x10001317, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 192 | `0x78ee0a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 193 | `0x78ee0a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001317, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x78ee0d` | **INT_ADD** | `(unique, 0x1000131b, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 195 | `0x78ee0d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 196 | `0x78ee0d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 197 | `0x78ee0d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000131b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x78ee10` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 199 | `0x78ee11` | **INT_ADD** | `(unique, 0x1000131f, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 200 | `0x78ee11` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 201 | `0x78ee11` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 202 | `0x78ee11` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000131f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x78ee14` | **CBRANCH** | `` | `(ram, 0x78edf2, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 204 | `0x78ee18` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 205 | `0x78ee1a` | **INT_ADD** | `(unique, 0x10001323, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 206 | `0x78ee1a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 207 | `0x78ee1a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001323, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x78ee1d` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 209 | `0x78ee1d` | **CBRANCH** | `` | `(ram, 0x78ee4f, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 210 | `0x78ee1f` | **INT_ADD** | `(unique, 0x10001327, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 211 | `0x78ee1f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 212 | `0x78ee1f` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x78ee1f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001327, 4)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x78ee22` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 215 | `0x78ee22` | **INT_ADD** | `(unique, 0x1000132b, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 216 | `0x78ee22` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 217 | `0x78ee22` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000132b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x78ee25` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 219 | `0x78ee27` | **INT_ADD** | `(unique, 0x1000132f, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 220 | `0x78ee27` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 221 | `0x78ee27` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| 222 | `0x78ee27` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000132f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x78ee2a` | **CBRANCH** | `` | `(ram, 0x78ee49, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 224 | `0x78ee2c` | **INT_ADD** | `(unique, 0x10001333, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 225 | `0x78ee2c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 226 | `0x78ee2c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001333, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x78ee2f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 228 | `0x78ee2f` | **INT_ADD** | `(unique, 0x10001337, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 229 | `0x78ee2f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 230 | `0x78ee2f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001337, 4)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x78ee32` | **INT_ADD** | `(unique, 0x1000133b, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 232 | `0x78ee32` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 233 | `0x78ee32` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000133b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 234 | `0x78ee35` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 235 | `0x78ee37` | **CBRANCH** | `` | `(ram, 0x78ee49, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 236 | `0x78ee39` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 237 | `0x78ee39` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 238 | `0x78ee3c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 239 | `0x78ee3c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 240 | `0x78ee3f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 241 | `0x78ee3f` | **INT_ADD** | `(unique, 0x1000133f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 242 | `0x78ee3f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000133f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 243 | `0x78ee42` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 244 | `0x78ee43` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 245 | `0x78ee43` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 246 | `0x78ee45` | **CBRANCH** | `` | `(ram, 0x78ee49, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 247 | `0x78ee47` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 248 | `0x78ee49` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 249 | `0x78ee4a` | **INT_ADD** | `(unique, 0x10001343, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 250 | `0x78ee4a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 251 | `0x78ee4a` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 252 | `0x78ee4a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001343, 4)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x78ee4d` | **CBRANCH** | `` | `(ram, 0x78ee1f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 254 | `0x78ee4f` | **INT_ADD** | `(unique, 0x10001347, 4)` | `(register, 0x4, 4), (const, 0x90, 4)` | Integer addition |
| 255 | `0x78ee4f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 256 | `0x78ee4f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001347, 4)` | Type cast without changing bit representation |
| | | | | | |
| 257 | `0x78ee55` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000170, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 258 | `0x78ee55` | **INT_AND** | `(unique, 0x10000170, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Bitwise AND |
| | | | | | |
| 259 | `0x78ee57` | **CBRANCH** | `` | `(ram, 0x78f1bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 260 | `0x78ee5f` | **CALL** | `` | `(ram, 0x78937f, 8)` | Direct function call |
| 261 | `0x78ee5f` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x78ee5f` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x78ee5f` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(register, 0x0, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x78ee5f` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x78ee5f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x78ee5f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x78ee5f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x78ee5f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x78ee5f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x78ee5f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x78ee5f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x78ee5f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x78ee5f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x78ee5f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x78ee5f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x78ee5f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x78ee5f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x78ee5f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x78ee5f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x78ee5f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x78ee5f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 282 | `0x78ee64` | **INT_ADD** | `(unique, 0x1000134b, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 283 | `0x78ee64` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 284 | `0x78ee64` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000134b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 285 | `0x78ee67` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 286 | `0x78ee6a` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 287 | `0x78ee6a` | **CBRANCH** | `` | `(ram, 0x78f1bf, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 288 | `0x78ee70` | **INT_ADD** | `(unique, 0x1000134f, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 289 | `0x78ee70` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 290 | `0x78ee70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x78ee70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x78ee70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x78ee70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x78ee70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x78ee70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x78ee70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x78ee70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x78ee70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x78ee70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x78ee70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x78ee70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x78ee70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x78ee70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x78ee70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x78ee70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x78ee70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x78ee70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x78ee70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x78ee70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x78ee70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x78ee70` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000134f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 312 | `0x78ee76` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x10001353, 4), (const, 0x4, 4)` | Integer multiplication |
| 313 | `0x78ee76` | **INT_ADD** | `(unique, 0x10001357, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 314 | `0x78ee76` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 315 | `0x78ee76` | **CAST** | `(unique, 0x10001353, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Type cast without changing bit representation |
| 316 | `0x78ee76` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001357, 4)` | Type cast without changing bit representation |
| | | | | | |
| 317 | `0x78ee79` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 318 | `0x78ee79` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x24000001, 4)` | Integer equality comparison (==) |
| | | | | | |
| 319 | `0x78ee82` | **CBRANCH** | `` | `(ram, 0x78f1b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 320 | `0x78ee88` | **LOAD** | `(unique, 0x1000135b, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 321 | `0x78ee88` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 322 | `0x78ee88` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000135b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 323 | `0x78ee8b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 324 | `0x78ee8d` | **INT_ADD** | `(unique, 0x1000135f, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 325 | `0x78ee8d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 326 | `0x78ee8d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000135f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 327 | `0x78ee90` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 328 | `0x78ee90` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 329 | `0x78ee93` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 330 | `0x78ee93` | **INT_ADD** | `(unique, 0x10001363, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 331 | `0x78ee93` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 332 | `0x78ee93` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001363, 4)` | Type cast without changing bit representation |
| | | | | | |
| 333 | `0x78ee96` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 334 | `0x78ee96` | **INT_ADD** | `(unique, 0x10001367, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 335 | `0x78ee96` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 336 | `0x78ee96` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001367, 4)` | Type cast without changing bit representation |
| | | | | | |
| 337 | `0x78ee99` | **INT_ADD** | `(unique, 0x1000136b, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 338 | `0x78ee99` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 339 | `0x78ee99` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000136b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 340 | `0x78ee9c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 341 | `0x78ee9e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 342 | `0x78ee9e` | **INT_ADD** | `(unique, 0x1000136f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 343 | `0x78ee9e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 344 | `0x78ee9e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000136f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 345 | `0x78eea1` | **INT_ADD** | `(unique, 0x10001373, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 346 | `0x78eea1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 347 | `0x78eea1` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 348 | `0x78eea1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 349 | `0x78eea1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001373, 4)` | Type cast without changing bit representation |
| | | | | | |
| 350 | `0x78eea5` | **CBRANCH** | `` | `(ram, 0x78f1b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 351 | `0x78eeab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 352 | `0x78eead` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 353 | `0x78eead` | **INT_ADD** | `(unique, 0x10001377, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 354 | `0x78eead` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 355 | `0x78eead` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001377, 4)` | Type cast without changing bit representation |
| | | | | | |
| 356 | `0x78eeb0` | **INT_ADD** | `(unique, 0x1000137b, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 357 | `0x78eeb0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 358 | `0x78eeb0` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 359 | `0x78eeb0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 360 | `0x78eeb0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000137b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 361 | `0x78eeb4` | **CBRANCH** | `` | `(ram, 0x78f1b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 362 | `0x78eeba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 363 | `0x78eeba` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 364 | `0x78eebd` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 365 | `0x78eebd` | **INT_ADD** | `(unique, 0x1000137f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 366 | `0x78eebd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 367 | `0x78eebd` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000137f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 368 | `0x78eec0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 369 | `0x78eec0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x25000001, 4)` | Integer equality comparison (==) |
| | | | | | |
| 370 | `0x78eec6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 371 | `0x78eec6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 372 | `0x78eec9` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 373 | `0x78eec9` | **INT_ADD** | `(unique, 0x10001383, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 374 | `0x78eec9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 375 | `0x78eec9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001383, 4)` | Type cast without changing bit representation |
| | | | | | |
| 376 | `0x78eed2` | **CBRANCH** | `` | `(ram, 0x78eee3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 377 | `0x78eed2` | **COPY** | `(unique, 0x10001233, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 378 | `0x78eed2` | **COPY** | `(unique, 0x1000123b, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 379 | `0x78eed6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x785569, 8)` | Direct function call |
| 380 | `0x78eed6` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x78eed6` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x78eed6` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x78eed6` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x78eed6` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x78eed6` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x78eed6` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x78eed6` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x78eed6` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x78eed6` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x78eed6` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x78eed6` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10001233, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x78eed6` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x1000123b, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x78eed6` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x78eed6` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x78eed6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x78eed6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x78eed6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x78eed6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x78eed6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x78eed6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x78eed6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 402 | `0x78eedb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 403 | `0x78eedd` | **CBRANCH** | `` | `(ram, 0x78f1b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 404 | `0x78eee3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 405 | `0x78eee3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x25000001, 4)` | Integer equality comparison (==) |
| 406 | `0x78eee3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x78eee3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x78eee3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x78eee3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x78eee3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x78eee3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x78eee3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x78eee3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x78eee3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x78eee3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x78eee3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x78eee3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10001233, 4), (stack, 0xffffffffffffffd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x78eee3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x1000123b, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x78eee3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x78eee3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x78eee3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x78eee3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x78eee3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x78eee3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x78eee3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x78eee3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x78eee3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 428 | `0x78eee9` | **CBRANCH** | `` | `(ram, 0x78eefa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 429 | `0x78eeed` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x785569, 8)` | Direct function call |
| 430 | `0x78eeed` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x78eeed` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x78eeed` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x78eeed` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x78eeed` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x78eeed` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x78eeed` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x78eeed` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x78eeed` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x78eeed` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x78eeed` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x78eeed` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x78eeed` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x78eeed` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x78eeed` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x78eeed` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x78eeed` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x78eeed` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x78eeed` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x78eeed` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x78eeed` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x78eeed` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 452 | `0x78eef2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 453 | `0x78eef4` | **CBRANCH** | `` | `(ram, 0x78f1b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 454 | `0x78eefa` | **INT_ADD** | `(unique, 0x10001387, 4)` | `(register, 0x4, 4), (const, 0x90, 4)` | Integer addition |
| 455 | `0x78eefa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 456 | `0x78eefa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x78eefa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x78eefa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x78eefa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x78eefa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x78eefa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x78eefa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x78eefa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x78eefa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x78eefa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x78eefa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x78eefa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x78eefa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x78eefa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x78eefa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x78eefa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x78eefa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x78eefa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x78eefa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x78eefa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x78eefa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001387, 4)` | Type cast without changing bit representation |
| | | | | | |
| 477 | `0x78ef00` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 478 | `0x78ef00` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 479 | `0x78ef03` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 480 | `0x78ef03` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 481 | `0x78ef06` | **INT_NEGATE** | `(register, 0x8, 4)` | `(unique, 0x17200, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 482 | `0x78ef08` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x20, 4)` | Bitwise AND |
| | | | | | |
| 483 | `0x78ef0b` | **INT_RIGHT** | `(unique, 0x1000138f, 4)` | `(unique, 0x1000138b, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 484 | `0x78ef0b` | **CAST** | `(unique, 0x1000138b, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 485 | `0x78ef0b` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000138f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 486 | `0x78ef0d` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x10001393, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 487 | `0x78ef0d` | **CAST** | `(unique, 0x10001393, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 488 | `0x78ef0f` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x40, 4)` | Bitwise OR |
| | | | | | |
| 489 | `0x78ef15` | **INT_ADD** | `(unique, 0x1000139b, 4)` | `(unique, 0x10001397, 4), (register, 0x0, 4)` | Integer addition |
| 490 | `0x78ef15` | **CAST** | `(unique, 0x10001397, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 491 | `0x78ef15` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000139b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 492 | `0x78ef17` | **INT_RIGHT** | `(unique, 0x1000139f, 4)` | `(register, 0x8, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 493 | `0x78ef17` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000139f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 494 | `0x78ef1a` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(register, 0x8, 4), (register, 0x4, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 495 | `0x78ef1f` | **CBRANCH** | `` | `(ram, 0x78f1b0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 496 | `0x78ef28` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x4, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 497 | `0x78ef28` | **CBRANCH** | `` | `(ram, 0x78f1b0, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 498 | `0x78ef2e` | **LOAD** | `(unique, 0x100013a3, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 499 | `0x78ef2e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 500 | `0x78ef2e` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100013a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 501 | `0x78ef31` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 502 | `0x78ef33` | **INT_ADD** | `(unique, 0x100013a7, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 503 | `0x78ef33` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 504 | `0x78ef33` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100013a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 505 | `0x78ef36` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 506 | `0x78ef36` | **INT_ADD** | `(unique, 0x100013ab, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 507 | `0x78ef36` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 508 | `0x78ef36` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100013ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 509 | `0x78ef3c` | **INT_ADD** | `(unique, 0x100013af, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 510 | `0x78ef3c` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 511 | `0x78ef3c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 512 | `0x78ef3c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100013af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 513 | `0x78ef3f` | **CBRANCH** | `` | `(ram, 0x78f1b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 514 | `0x78ef45` | **INT_ADD** | `(unique, 0x100013b3, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 515 | `0x78ef45` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 516 | `0x78ef45` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 517 | `0x78ef45` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100013b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 518 | `0x78ef48` | **CBRANCH** | `` | `(ram, 0x78f1b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 519 | `0x78ef4e` | **LOAD** | `(unique, 0x100013b7, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 520 | `0x78ef4e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 521 | `0x78ef4e` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100013b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 522 | `0x78ef51` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 523 | `0x78ef53` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 524 | `0x78ef53` | **INT_ADD** | `(unique, 0x100013bb, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 525 | `0x78ef53` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 526 | `0x78ef53` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100013bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 527 | `0x78ef56` | **INT_ADD** | `(unique, 0x100013bf, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 528 | `0x78ef56` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 529 | `0x78ef56` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 530 | `0x78ef56` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100013bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 531 | `0x78ef59` | **CBRANCH** | `` | `(ram, 0x78f1b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 532 | `0x78ef5f` | **INT_ADD** | `(unique, 0x100013c3, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 533 | `0x78ef5f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 534 | `0x78ef5f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 535 | `0x78ef5f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100013c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 536 | `0x78ef62` | **CBRANCH** | `` | `(ram, 0x78f1b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 537 | `0x78ef6b` | **LOAD** | `(unique, 0x100013c7, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 538 | `0x78ef6b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 539 | `0x78ef6b` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100013c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 540 | `0x78ef6e` | **INT_MULT** | `(unique, 0x100013cb, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 541 | `0x78ef6e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100013cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 542 | `0x78ef78` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| | | | | | |
| 543 | `0x78ef7b` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| 544 | `0x78ef7b` | **COPY** | `(unique, 0x10000f9f, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 545 | `0x78ef7b` | **COPY** | `(unique, 0x100011d7, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 546 | `0x78ef7e` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 547 | `0x78ef7e` | **CBRANCH** | `` | `(ram, 0x78ef80, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 548 | `0x78ef7e` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 549 | `0x78ef7e` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 550 | `0x78ef7e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 551 | `0x78ef7e` | **BRANCH** | `` | `(ram, 0x78ef7e, 1)` | Unconditional jump to target address |
| 552 | `0x78ef7e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x78ef7e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000f9f, 4), (unique, 0x10000fa3, 4)` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x78ef7e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100011d7, 4), (unique, 0x100011db, 4)` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x78ef7e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x78ef7e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x78ef7e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x78ef7e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 559 | `0x78ef7e` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x78ef7e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x78ef7e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x78ef7e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x4, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x78ef7e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x78ef7e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 565 | `0x78ef7e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x78ef7e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x78ef7e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x78ef7e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x78ef7e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x78ef7e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 571 | `0x78ef7e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x78ef7e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x78ef7e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x78ef7e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 575 | `0x78ef7e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x78ef7e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 577 | `0x78ef7e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x78ef7e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x78ef7e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x78ef7e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x78ef7e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x78ef7e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x4, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x78ef7e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x78ef7e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x78ef7e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x78ef7e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x78ef7e` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 588 | `0x78ef7e` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 589 | `0x78ef7e` | **COPY** | `(unique, 0x10000cdf, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Direct copy/assignment of a value |
| 590 | `0x78ef7e` | **COPY** | `(unique, 0x10000fa3, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 591 | `0x78ef7e` | **COPY** | `(unique, 0x100011db, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 592 | `0x78ef85` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 593 | `0x78ef85` | **COPY** | `(unique, 0x10000f97, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 594 | `0x78ef85` | **COPY** | `(unique, 0x100011cf, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 595 | `0x78ef88` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 596 | `0x78ef88` | **CBRANCH** | `` | `(ram, 0x78ef8a, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 597 | `0x78ef88` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 598 | `0x78ef88` | **INT_ADD** | `(unique, 0x100013d3, 4)` | `(unique, 0x100013cf, 4), (const, 0x1, 4)` | Integer addition |
| 599 | `0x78ef88` | **INT_ADD** | `(unique, 0x100013db, 4)` | `(unique, 0x100013d7, 4), (const, 0x1, 4)` | Integer addition |
| 600 | `0x78ef88` | **LOAD** | `(unique, 0x10000c47, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 601 | `0x78ef88` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100013df, 4), (unique, 0x12...` | Store value to memory address |
| 602 | `0x78ef88` | **BRANCH** | `` | `(ram, 0x78ef88, 1)` | Unconditional jump to target address |
| 603 | `0x78ef88` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x78ef88` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000f97, 4), (unique, 0x10000f9b, 4)` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x78ef88` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100011cf, 4), (unique, 0x100011d3, 4)` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x78ef88` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x78ef88` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x78ef88` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x78ef88` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x78ef88` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x78ef88` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 612 | `0x78ef88` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x78ef88` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 614 | `0x78ef88` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x78ef88` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x78ef88` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x78ef88` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 618 | `0x78ef88` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x78ef88` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x78ef88` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x78ef88` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x78ef88` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x78ef88` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 624 | `0x78ef88` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x78ef88` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 626 | `0x78ef88` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x78ef88` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 628 | `0x78ef88` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x78ef88` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x78ef88` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x78ef88` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x78ef88` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x78ef88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x78ef88` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x78ef88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x78ef88` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x78ef88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x78ef88` | **SUBPIECE** | `(unique, 0x12e00, 1)` | `(unique, 0x10000c47, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 639 | `0x78ef88` | **COPY** | `(unique, 0x10000f9b, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 640 | `0x78ef88` | **COPY** | `(unique, 0x100011d3, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 641 | `0x78ef88` | **CAST** | `(unique, 0x100013cf, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 642 | `0x78ef88` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100013d3, 4)` | Type cast without changing bit representation |
| 643 | `0x78ef88` | **CAST** | `(unique, 0x100013d7, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 644 | `0x78ef88` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x100013db, 4)` | Type cast without changing bit representation |
| 645 | `0x78ef88` | **CAST** | `(unique, 0x100013df, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 646 | `0x78ef8a` | **LOAD** | `(unique, 0x100013e3, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 647 | `0x78ef8a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000cdf, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 648 | `0x78ef8a` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100013e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 649 | `0x78ef90` | **INT_LEFT** | `(register, 0x4, 4)` | `(unique, 0x100013e7, 4), (const, 0x2, 4)` | Left bit shift |
| 650 | `0x78ef90` | **CAST** | `(unique, 0x100013e7, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 651 | `0x78ef98` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x100013eb, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| 652 | `0x78ef98` | **CAST** | `(unique, 0x100013eb, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 653 | `0x78ef9e` | **PTRSUB** | `(unique, 0x7100, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| 654 | `0x78ef9e` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 655 | `0x78ef9e` | **COPY** | `(unique, 0x10000f8f, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 656 | `0x78ef9e` | **COPY** | `(unique, 0x100011c7, 4)` | `(unique, 0x7400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 657 | `0x78efa2` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 658 | `0x78efa2` | **CBRANCH** | `` | `(ram, 0x78efa4, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 659 | `0x78efa2` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 660 | `0x78efa2` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 661 | `0x78efa2` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 662 | `0x78efa2` | **BRANCH** | `` | `(ram, 0x78efa2, 1)` | Unconditional jump to target address |
| 663 | `0x78efa2` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 664 | `0x78efa2` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000f8f, 4), (unique, 0x10000f93, 4)` | SSA phi-node: merge values from multiple contro... |
| 665 | `0x78efa2` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100011c7, 4), (unique, 0x100011cb, 4)` | SSA phi-node: merge values from multiple contro... |
| 666 | `0x78efa2` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x78efa2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 668 | `0x78efa2` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x78efa2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 670 | `0x78efa2` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x78efa2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 672 | `0x78efa2` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x78efa2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 674 | `0x78efa2` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x78efa2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 676 | `0x78efa2` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x78efa2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 678 | `0x78efa2` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x78efa2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 680 | `0x78efa2` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x78efa2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x78efa2` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x78efa2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x78efa2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x78efa2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x78efa2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x78efa2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x78efa2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x78efa2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x78efa2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x78efa2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x78efa2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x78efa2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x78efa2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x78efa2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 696 | `0x78efa2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x78efa2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 698 | `0x78efa2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x78efa2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 700 | `0x78efa2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x78efa2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x78efa2` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 703 | `0x78efa2` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 704 | `0x78efa2` | **COPY** | `(unique, 0x10000d0f, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| 705 | `0x78efa2` | **COPY** | `(unique, 0x10000f93, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 706 | `0x78efa2` | **COPY** | `(unique, 0x100011cb, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 707 | `0x78efa9` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 708 | `0x78efa9` | **COPY** | `(unique, 0x10000f87, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 709 | `0x78efa9` | **COPY** | `(unique, 0x100011bf, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 710 | `0x78efac` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 711 | `0x78efac` | **CBRANCH** | `` | `(ram, 0x78efae, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 712 | `0x78efac` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 713 | `0x78efac` | **INT_ADD** | `(unique, 0x100013f3, 4)` | `(unique, 0x100013ef, 4), (const, 0x1, 4)` | Integer addition |
| 714 | `0x78efac` | **INT_ADD** | `(unique, 0x100013fb, 4)` | `(unique, 0x100013f7, 4), (const, 0x1, 4)` | Integer addition |
| 715 | `0x78efac` | **LOAD** | `(unique, 0x10000c4b, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 716 | `0x78efac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100013ff, 4), (unique, 0x12...` | Store value to memory address |
| 717 | `0x78efac` | **BRANCH** | `` | `(ram, 0x78efac, 1)` | Unconditional jump to target address |
| 718 | `0x78efac` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 719 | `0x78efac` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000f87, 4), (unique, 0x10000f8b, 4)` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x78efac` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100011bf, 4), (unique, 0x100011c3, 4)` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x78efac` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x78efac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 723 | `0x78efac` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x78efac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 725 | `0x78efac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x78efac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 727 | `0x78efac` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x78efac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 729 | `0x78efac` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x78efac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 731 | `0x78efac` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x78efac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 733 | `0x78efac` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x78efac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 735 | `0x78efac` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x78efac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 737 | `0x78efac` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x78efac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 739 | `0x78efac` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x78efac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 741 | `0x78efac` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x78efac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 743 | `0x78efac` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x78efac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 745 | `0x78efac` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x78efac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 747 | `0x78efac` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x78efac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 749 | `0x78efac` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x78efac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 751 | `0x78efac` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x78efac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 753 | `0x78efac` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x78efac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 755 | `0x78efac` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x78efac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 757 | `0x78efac` | **SUBPIECE** | `(unique, 0x12e00, 1)` | `(unique, 0x10000c4b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 758 | `0x78efac` | **COPY** | `(unique, 0x10000f8b, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 759 | `0x78efac` | **COPY** | `(unique, 0x100011c3, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 760 | `0x78efac` | **CAST** | `(unique, 0x100013ef, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 761 | `0x78efac` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100013f3, 4)` | Type cast without changing bit representation |
| 762 | `0x78efac` | **CAST** | `(unique, 0x100013f7, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 763 | `0x78efac` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x100013fb, 4)` | Type cast without changing bit representation |
| 764 | `0x78efac` | **CAST** | `(unique, 0x100013ff, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 765 | `0x78efae` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x10000d0f, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 766 | `0x78efb5` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| | | | | | |
| 767 | `0x78efb8` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff78, 4)` | Pointer subtraction or struct field offset access |
| 768 | `0x78efb8` | **COPY** | `(unique, 0x10000f7f, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| 769 | `0x78efb8` | **COPY** | `(unique, 0x100011b7, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 770 | `0x78efbb` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 771 | `0x78efbb` | **CBRANCH** | `` | `(ram, 0x78efbd, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |

---

[Next part →](pcode_2.md)