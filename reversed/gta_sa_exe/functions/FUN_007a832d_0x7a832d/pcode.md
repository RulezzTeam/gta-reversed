_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_007a832d`

> **Function:** `FUN_007a832d` | **Entry:** `0x7a832d` | **Total ops:** 700

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `FUN_007851ab` | `0x7851ab` | — | [method.md](../FUN_007851ab_0x7851ab/method.md) | No |
| `FUN_00785202` | `0x785202` | — | [method.md](../FUN_00785202_0x785202/method.md) | No |
| `FUN_007854e4` | `0x7854e4` | — | [method.md](../FUN_007854e4_0x7854e4/method.md) | No |
| `FUN_00784e17` | `0x784e17` | — | [method.md](../FUN_00784e17_0x784e17/method.md) | No |
| `FUN_00784bd1` | `0x784bd1` | — | [method.md](../FUN_00784bd1_0x784bd1/method.md) | No |
| `FUN_0078506d` | `0x78506d` | — | [method.md](../FUN_0078506d_0x78506d/method.md) | No |
| `FUN_007b00be` | `0x7b00be` | — | [method.md](../FUN_007b00be_0x7b00be/method.md) | No |
| `FUN_007a71cb` | `0x7a71cb` | — | [method.md](../FUN_007a71cb_0x7a71cb/method.md) | No |
| `FUN_00785538` | `0x785538` | — | [method.md](../FUN_00785538_0x785538/method.md) | No |
| `FUN_007b4b58` | `0x7b4b58` | — | [method.md](../FUN_007b4b58_0x7b4b58/method.md) | No |
| `FUN_007b4298` | `0x7b4298` | — | [method.md](../FUN_007b4298_0x7b4298/method.md) | No |
| `FUN_007b4a64` | `0x7b4a64` | — | [method.md](../FUN_007b4a64_0x7b4a64/method.md) | No |
| `FUN_007b4b76` | `0x7b4b76` | — | [method.md](../FUN_007b4b76_0x7b4b76/method.md) | No |
| `FUN_007a64b1` | `0x7a64b1` | — | [method.md](../FUN_007a64b1_0x7a64b1/method.md) | No |
| `FUN_007b4bba` | `0x7b4bba` | — | [method.md](../FUN_007b4bba_0x7b4bba/method.md) | No |
| `FUN_007b4b9c` | `0x7b4b9c` | — | [method.md](../FUN_007b4b9c_0x7b4b9c/method.md) | No |
| `FUN_007b4b7e` | `0x7b4b7e` | — | [method.md](../FUN_007b4b7e_0x7b4b7e/method.md) | No |
| `FUN_007a6387` | `0x7a6387` | — | [method.md](../FUN_007a6387_0x7a6387/method.md) | No |
| `FUN_007b4c5c` | `0x7b4c5c` | — | [method.md](../FUN_007b4c5c_0x7b4c5c/method.md) | No |
| `FUN_007b4c54` | `0x7b4c54` | — | [method.md](../FUN_007b4c54_0x7b4c54/method.md) | No |
| `FUN_007a61e3` | `0x7a61e3` | — | [method.md](../FUN_007a61e3_0x7a61e3/method.md) | No |
| `FUN_007a62b5` | `0x7a62b5` | — | [method.md](../FUN_007a62b5_0x7a62b5/method.md) | No |
| `FUN_007b4c6c` | `0x7b4c6c` | — | [method.md](../FUN_007b4c6c_0x7b4c6c/method.md) | No |
| `FUN_007b406f` | `0x7b406f` | — | [method.md](../FUN_007b406f_0x7b406f/method.md) | No |
| `FUN_007b416c` | `0x7b416c` | — | [method.md](../FUN_007b416c_0x7b416c/method.md) | No |
| `FUN_007b400e` | `0x7b400e` | — | [method.md](../FUN_007b400e_0x7b400e/method.md) | No |
| `FUN_007899a1` | `0x7899a1` | — | [method.md](../FUN_007899a1_0x7899a1/method.md) | No |
| `FUN_007b40d3` | `0x7b40d3` | — | [method.md](../FUN_007b40d3_0x7b40d3/method.md) | No |
| `FUN_007b4d16` | `0x7b4d16` | — | [method.md](../FUN_007b4d16_0x7b4d16/method.md) | No |
| `FUN_007b4d26` | `0x7b4d26` | — | [method.md](../FUN_007b4d26_0x7b4d26/method.md) | No |
| `FUN_007b4495` | `0x7b4495` | — | [method.md](../FUN_007b4495_0x7b4495/method.md) | No |
| `FUN_007b4383` | `0x7b4383` | — | [method.md](../FUN_007b4383_0x7b4383/method.md) | No |
| `FUN_007b4d1e` | `0x7b4d1e` | — | [method.md](../FUN_007b4d1e_0x7b4d1e/method.md) | No |
| `FUN_007b4137` | `0x7b4137` | — | [method.md](../FUN_007b4137_0x7b4137/method.md) | No |
| `FUN_007b4533` | `0x7b4533` | — | [method.md](../FUN_007b4533_0x7b4533/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| uint | uint | — |
| void * | void | — |
| undefined4 * | undefined4 | — |
| bool | bool | — |
| uint[6] | uint[6 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a8335` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x7a8335` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x7a8338` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x7a8340` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x7a8347` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x7a834b` | **CBRANCH** | `` | `(ram, 0x7a86e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x7a8351` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x7a8351` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x7a8351` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x7a8351` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x7a8351` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x7a8354` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 12 | `0x7a8354` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x25, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x7a835a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4, 4)` | Integer multiplication |
| 14 | `0x7a835a` | **INT_ADD** | `(unique, 0x100004cf, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 15 | `0x7a835a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 16 | `0x7a835a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x7a835d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100004...` | Store value to memory address |
| 18 | `0x7a835d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 19 | `0x7a835d` | **CAST** | `(unique, 0x100004d3, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x7a8363` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 21 | `0x7a8367` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 22 | `0x7a836c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x44000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x7a8371` | **CBRANCH** | `` | `(ram, 0x7a83cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x7a8373` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x4c000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x7a8378` | **CBRANCH** | `` | `(ram, 0x7a83cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x7a837a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x48000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x7a837f` | **CBRANCH** | `` | `(ram, 0x7a83cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x7a8381` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x42000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 29 | `0x7a8386` | **CBRANCH** | `` | `(ram, 0x7a83cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x7a8388` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x46000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x7a838d` | **CBRANCH** | `` | `(ram, 0x7a83cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x7a838f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x4a000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x7a8394` | **CBRANCH** | `` | `(ram, 0x7a83cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x7a8396` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x4e000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x7a839b` | **CBRANCH** | `` | `(ram, 0x7a83cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x7a839d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x43000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 37 | `0x7a83a2` | **CBRANCH** | `` | `(ram, 0x7a83cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x7a83a4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x47000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 39 | `0x7a83a9` | **CBRANCH** | `` | `(ram, 0x7a83cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x7a83ab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x4b000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 41 | `0x7a83b0` | **CBRANCH** | `` | `(ram, 0x7a83cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x7a83b2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x4f000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 43 | `0x7a83b7` | **CBRANCH** | `` | `(ram, 0x7a83cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x7a83b9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x40000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x7a83be` | **CBRANCH** | `` | `(ram, 0x7a83cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x7a83c0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x34000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 47 | `0x7a83c5` | **CBRANCH** | `` | `(ram, 0x7a83cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x7a83cd` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 49 | `0x7a83d3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x34000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x7a83de` | **CBRANCH** | `` | `(ram, 0x7a83e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 51 | `0x7a83de` | **COPY** | `(unique, 0x100004cb, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x7a83e0` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x7a83e5` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 54 | `0x7a83e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100004cb, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 55 | `0x7a83ea` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 56 | `0x7a83ec` | **CBRANCH** | `` | `(ram, 0x7a842e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x7a83ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x7a83ee` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x7a83f5` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4, 4)` | Integer multiplication |
| 60 | `0x7a83f5` | **INT_ADD** | `(unique, 0x100004d7, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 61 | `0x7a83f5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x7a83f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 63 | `0x7a83f8` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6c00, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x7a83f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 65 | `0x7a83fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x7a83fa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x7a83fd` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 68 | `0x7a83fd` | **INT_ADD** | `(unique, 0x100004db, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 69 | `0x7a83fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 70 | `0x7a83fd` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x7a8400` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x7a8400` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x7a8403` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffd0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 74 | `0x7a8407` | **CBRANCH** | `` | `(ram, 0x7a842e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x7a8409` | **INT_ADD** | `(unique, 0x100004e3, 4)` | `(unique, 0x100004df, 4), (const, 0x22, 4)` | Integer addition |
| 76 | `0x7a8409` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x7a8409` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Bitwise AND |
| 78 | `0x7a8409` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 79 | `0x7a8409` | **CAST** | `(unique, 0x100004df, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 80 | `0x7a8409` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x7a840d` | **CBRANCH** | `` | `(ram, 0x7a842e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x7a840f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 83 | `0x7a8411` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x7a8411` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 85 | `0x7a8411` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x16, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 86 | `0x7a8414` | **CBRANCH** | `` | `(ram, 0x7a841c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x7a8416` | **LOAD** | `(unique, 0x100004a7, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x7a8416` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 89 | `0x7a8416` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 90 | `0x7a8416` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100004a7, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 91 | `0x7a841a` | **BRANCH** | `` | `(ram, 0x7a841f, 1)` | Unconditional jump to target address |
| | | | | | |
| 92 | `0x7a841c` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 93 | `0x7a841c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 94 | `0x7a841c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 95 | `0x7a841f` | **BOOL_NEGATE** | `(unique, 0x17c00, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| 96 | `0x7a841f` | **CBRANCH** | `` | `(ram, 0x7a842e, 1), (unique, 0x17c00, 1)` | Conditional branch based on boolean condition |
| 97 | `0x7a841f` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 98 | `0x7a8421` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 99 | `0x7a8425` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 100 | `0x7a8428` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 101 | `0x7a842c` | **CBRANCH** | `` | `(ram, 0x7a83f8, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x7a842e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 103 | `0x7a842e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 104 | `0x7a8430` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 105 | `0x7a8435` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x40000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 106 | `0x7a843a` | **CBRANCH** | `` | `(ram, 0x7a85c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x7a8440` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 108 | `0x7a8443` | **CBRANCH** | `` | `(ram, 0x7a85c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x7a8449` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 110 | `0x7a8451` | **PTRSUB** | `(unique, 0x10000494, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| 111 | `0x7a8451` | **PTRADD** | `(unique, 0x7600, 4)` | `(unique, 0x10000494, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 112 | `0x7a8459` | **INT_ADD** | `(unique, 0x10000513, 4)` | `(unique, 0x17200, 4), (const, 0x6c, 4)` | Integer addition |
| 113 | `0x7a8459` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 114 | `0x7a8459` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffd4, 4), (un...` | Indirect (virtual/computed) function call |
| 115 | `0x7a8459` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x7a8459` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x7a8459` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000513, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x7a845c` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 119 | `0x7a845e` | **CBRANCH** | `` | `(ram, 0x7a89b9, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x7a8466` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x38, 4)` | Direct function call |
| 121 | `0x7a8466` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x7a8466` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 123 | `0x7a846b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 124 | `0x7a846e` | **CBRANCH** | `` | `(ram, 0x7a847b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x7a8472` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7851ab, 8)` | Direct function call |
| 126 | `0x7a8472` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x7a8472` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 128 | `0x7a8479` | **BRANCH** | `` | `(ram, 0x7a847d, 1)` | Unconditional jump to target address |
| | | | | | |
| 129 | `0x7a847b` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x7a847d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 131 | `0x7a847d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x7a847d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x7a847d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 134 | `0x7a8483` | **CBRANCH** | `` | `(ram, 0x7a880e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x7a8495` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x785202, 8), (const, 0x10000002, 4), (const, 0x2, ...` | Direct function call |
| 136 | `0x7a8495` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x60b, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x7a8495` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x60b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 138 | `0x7a849a` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 139 | `0x7a849c` | **CBRANCH** | `` | `(ram, 0x7a89aa, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x7a84a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 141 | `0x7a84a2` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 142 | `0x7a84aa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7854e4, 8), (unique, 0x17200, 4)` | Direct function call |
| 143 | `0x7a84aa` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x7a84aa` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 145 | `0x7a84af` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 146 | `0x7a84b1` | **CBRANCH** | `` | `(ram, 0x7a89aa, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x7a84b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 148 | `0x7a84b7` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 149 | `0x7a84bd` | **INT_ADD** | `(unique, 0x10000517, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 150 | `0x7a84bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 151 | `0x7a84bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000517, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x7a84c0` | **INT_ADD** | `(unique, 0x1000051b, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 153 | `0x7a84c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 154 | `0x7a84c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000051b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x7a84c3` | **INT_ADD** | `(unique, 0x1000051f, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| 156 | `0x7a84c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 157 | `0x7a84c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000051f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x7a84c6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x17200...` | Store value to memory address |
| | | | | | |
| 159 | `0x7a84c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 160 | `0x7a84c8` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 161 | `0x7a84ce` | **INT_ADD** | `(unique, 0x10000523, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 162 | `0x7a84ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 163 | `0x7a84ce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000523, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x7a84d1` | **INT_ADD** | `(unique, 0x10000527, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 165 | `0x7a84d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 166 | `0x7a84d1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000527, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x7a84d4` | **INT_ADD** | `(unique, 0x1000052b, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| 168 | `0x7a84d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 169 | `0x7a84d4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000052b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x7a84d7` | **INT_ADD** | `(unique, 0x1000052f, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 171 | `0x7a84d7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 172 | `0x7a84d7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000052f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x7a84da` | **INT_ADD** | `(unique, 0x10000533, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer addition |
| 174 | `0x7a84da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 175 | `0x7a84da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000533, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x7a84e1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (stack, 0xffffff...` | Store value to memory address |
| | | | | | |
| 177 | `0x7a84e7` | **INT_ADD** | `(unique, 0x10000537, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer addition |
| 178 | `0x7a84e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 179 | `0x7a84e7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000537, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x7a84ea` | **INT_ADD** | `(unique, 0x1000053b, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 181 | `0x7a84ea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 182 | `0x7a84ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000053b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x7a84f0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784e17, 8), (register, 0x18, 4)` | Direct function call |
| 184 | `0x7a84f0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x7a84f0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 186 | `0x7a84f5` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 187 | `0x7a84f7` | **CBRANCH** | `` | `(ram, 0x7a89aa, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 188 | `0x7a84ff` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x38, 4)` | Direct function call |
| 189 | `0x7a84ff` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x7a84ff` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 191 | `0x7a8504` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 192 | `0x7a8507` | **CBRANCH** | `` | `(ram, 0x7a8514, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 193 | `0x7a850b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7851ab, 8)` | Direct function call |
| 194 | `0x7a850b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x7a850b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 196 | `0x7a8512` | **BRANCH** | `` | `(ram, 0x7a8516, 1)` | Unconditional jump to target address |
| | | | | | |
| 197 | `0x7a8514` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 198 | `0x7a8516` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 199 | `0x7a8516` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x0, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x7a8516` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x7a8516` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 202 | `0x7a8518` | **CBRANCH** | `` | `(ram, 0x7a89b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 203 | `0x7a851e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 204 | `0x7a851e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 205 | `0x7a8525` | **INT_ADD** | `(unique, 0x1000053f, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 206 | `0x7a8525` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 207 | `0x7a8525` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000053f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x7a8531` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x785202, 8), (const, 0x44000002, 4), (const, 0x4, ...` | Direct function call |
| 209 | `0x7a8531` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x7a8531` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 211 | `0x7a8536` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 212 | `0x7a853a` | **CBRANCH** | `` | `(ram, 0x7a89b2, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 213 | `0x7a8540` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 214 | `0x7a8540` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 215 | `0x7a8546` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7854e4, 8), (unique, 0x17200, 4)` | Direct function call |
| 216 | `0x7a8546` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6b9, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x7a8546` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6b9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 218 | `0x7a854b` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 219 | `0x7a854d` | **CBRANCH** | `` | `(ram, 0x7a8807, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 220 | `0x7a8555` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 221 | `0x7a855c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 222 | `0x7a855c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x87300, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x7a855c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 224 | `0x7a8562` | **INT_ADD** | `(unique, 0x10000543, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 225 | `0x7a8562` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 226 | `0x7a8562` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000543, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x7a8565` | **INT_ADD** | `(unique, 0x10000547, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 228 | `0x7a8565` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 229 | `0x7a8565` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000547, 4)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x7a8568` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 231 | `0x7a856a` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 232 | `0x7a856a` | **INT_ADD** | `(unique, 0x1000054b, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 233 | `0x7a856a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 234 | `0x7a856a` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000054b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 235 | `0x7a856e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 236 | `0x7a856e` | **PTRSUB** | `(unique, 0x10000414, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| 237 | `0x7a856e` | **INT_ADD** | `(unique, 0x10000553, 4)` | `(unique, 0x1000054f, 4), (register, 0x0, 4)` | Integer addition |
| 238 | `0x7a856e` | **CAST** | `(unique, 0x1000054f, 4)` | `(unique, 0x10000414, 4)` | Type cast without changing bit representation |
| 239 | `0x7a856e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000553, 4)` | Type cast without changing bit representation |
| | | | | | |
| 240 | `0x7a8571` | **INT_ADD** | `(unique, 0x10000557, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 241 | `0x7a8571` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 242 | `0x7a8571` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000557, 4)` | Type cast without changing bit representation |
| | | | | | |
| 243 | `0x7a8574` | **INT_ADD** | `(unique, 0x1000055b, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 244 | `0x7a8574` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 245 | `0x7a8574` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000055b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x7a8577` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 247 | `0x7a857a` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 248 | `0x7a857d` | **CBRANCH** | `` | `(ram, 0x7a855c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 249 | `0x7a857f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 250 | `0x7a857f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 251 | `0x7a8585` | **INT_ADD** | `(unique, 0x1000055f, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 252 | `0x7a8585` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 253 | `0x7a8585` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000055f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x7a8588` | **INT_ADD** | `(unique, 0x10000563, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 255 | `0x7a8588` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 256 | `0x7a8588` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000563, 4)` | Type cast without changing bit representation |
| | | | | | |
| 257 | `0x7a858b` | **INT_ADD** | `(unique, 0x10000567, 4)` | `(register, 0x14, 4), (const, 0x10, 4)` | Integer addition |
| 258 | `0x7a858b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 259 | `0x7a858b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000567, 4)` | Type cast without changing bit representation |
| | | | | | |
| 260 | `0x7a8593` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| 261 | `0x7a8593` | **COPY** | `(unique, 0x100004b3, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 262 | `0x7a8593` | **COPY** | `(unique, 0x100004c3, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 263 | `0x7a8596` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 264 | `0x7a8596` | **CBRANCH** | `` | `(ram, 0x7a8598, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 265 | `0x7a8596` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 266 | `0x7a8596` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 267 | `0x7a8596` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 268 | `0x7a8596` | **BRANCH** | `` | `(ram, 0x7a8596, 1)` | Unconditional jump to target address |
| 269 | `0x7a8596` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x7a8596` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100004b3, 4), (unique, 0x100004b7, 4)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x7a8596` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100004c3, 4), (unique, 0x100004c7, 4)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x7a8596` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 273 | `0x7a8596` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 274 | `0x7a8596` | **COPY** | `(unique, 0x100004b7, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 275 | `0x7a8596` | **COPY** | `(unique, 0x100004c7, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 276 | `0x7a859a` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 277 | `0x7a859a` | **COPY** | `(unique, 0x100004ab, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 278 | `0x7a859a` | **COPY** | `(unique, 0x100004bb, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 279 | `0x7a859d` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 280 | `0x7a859d` | **CBRANCH** | `` | `(ram, 0x7a859f, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 281 | `0x7a859d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 282 | `0x7a859d` | **INT_ADD** | `(unique, 0x1000056f, 4)` | `(unique, 0x1000056b, 4), (const, 0x1, 4)` | Integer addition |
| 283 | `0x7a859d` | **INT_ADD** | `(unique, 0x10000577, 4)` | `(unique, 0x10000573, 4), (const, 0x1, 4)` | Integer addition |
| 284 | `0x7a859d` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x1000057b, 4)` | Load value from memory address |
| 285 | `0x7a859d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000057f, 4), (unique, 0x12...` | Store value to memory address |
| 286 | `0x7a859d` | **BRANCH** | `` | `(ram, 0x7a859d, 1)` | Unconditional jump to target address |
| 287 | `0x7a859d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x7a859d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100004ab, 4), (unique, 0x100004af, 4)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x7a859d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100004bb, 4), (unique, 0x100004bf, 4)` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x7a859d` | **COPY** | `(unique, 0x100004af, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 291 | `0x7a859d` | **COPY** | `(unique, 0x100004bf, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 292 | `0x7a859d` | **CAST** | `(unique, 0x1000056b, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 293 | `0x7a859d` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x1000056f, 4)` | Type cast without changing bit representation |
| 294 | `0x7a859d` | **CAST** | `(unique, 0x10000573, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 295 | `0x7a859d` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000577, 4)` | Type cast without changing bit representation |
| 296 | `0x7a859d` | **CAST** | `(unique, 0x1000057b, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 297 | `0x7a859d` | **CAST** | `(unique, 0x1000057f, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 298 | `0x7a859f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 299 | `0x7a859f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 300 | `0x7a85a5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 301 | `0x7a85a7` | **CBRANCH** | `` | `(ram, 0x7a85b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 302 | `0x7a85ab` | **CALL** | `` | `(ram, 0x784bd1, 8), (const, 0x1, 4)` | Direct function call |
| 303 | `0x7a85ab` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x7a85ab` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 305 | `0x7a85b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x7a85b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 307 | `0x7a85b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 308 | `0x7a85b4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 309 | `0x7a85b7` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4, 4)` | Integer multiplication |
| 310 | `0x7a85b7` | **INT_ADD** | `(unique, 0x10000583, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 311 | `0x7a85b7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x14, 4)` | Store value to memory address |
| 312 | `0x7a85b7` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000583, 4)` | Type cast without changing bit representation |
| | | | | | |
| 313 | `0x7a85ba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x14, 4)` | Store value to memory address |
| 314 | `0x7a85ba` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 315 | `0x7a85c2` | **BRANCH** | `` | `(ram, 0x7a86b1, 1)` | Unconditional jump to target address |
| | | | | | |
| 316 | `0x7a85c7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd0, 4), (register, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 317 | `0x7a85cb` | **CBRANCH** | `` | `(ram, 0x7a86b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 318 | `0x7a85d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 319 | `0x7a85d9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 320 | `0x7a85e1` | **INT_ADD** | `(unique, 0x100004e7, 4)` | `(unique, 0x17200, 4), (const, 0x6c, 4)` | Integer addition |
| 321 | `0x7a85e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 322 | `0x7a85e1` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffd4, 4), (un...` | Indirect (virtual/computed) function call |
| 323 | `0x7a85e1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x7a85e1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x7a85e1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 326 | `0x7a85e4` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 327 | `0x7a85e6` | **CBRANCH** | `` | `(ram, 0x7a89b9, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 328 | `0x7a85ee` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x38, 4)` | Direct function call |
| 329 | `0x7a85ee` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x80c, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x7a85ee` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x80c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 331 | `0x7a85f3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 332 | `0x7a85f6` | **CBRANCH** | `` | `(ram, 0x7a8603, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 333 | `0x7a85fa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7851ab, 8)` | Direct function call |
| 334 | `0x7a85fa` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x7a85fa` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 336 | `0x7a8601` | **BRANCH** | `` | `(ram, 0x7a8605, 1)` | Unconditional jump to target address |
| | | | | | |
| 337 | `0x7a8603` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 338 | `0x7a8605` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 339 | `0x7a8605` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x7a8605` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x7a8605` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 342 | `0x7a860b` | **CBRANCH** | `` | `(ram, 0x7a880e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 343 | `0x7a861c` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Bitwise OR |
| | | | | | |
| 344 | `0x7a8624` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x785202, 8), (register, 0x0, 4), (register, 0x8, 4...` | Direct function call |
| 345 | `0x7a8624` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x850, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x7a8624` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x850, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 347 | `0x7a8629` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 348 | `0x7a862b` | **CBRANCH** | `` | `(ram, 0x7a89aa, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 349 | `0x7a8631` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 350 | `0x7a8631` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 351 | `0x7a8639` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7854e4, 8), (unique, 0x17200, 4)` | Direct function call |
| 352 | `0x7a8639` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x7a8639` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 354 | `0x7a863e` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 355 | `0x7a8640` | **CBRANCH** | `` | `(ram, 0x7a89aa, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 356 | `0x7a8646` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 357 | `0x7a8648` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 358 | `0x7a864a` | **CBRANCH** | `` | `(ram, 0x7a869e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 359 | `0x7a8650` | **INT_LEFT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 360 | `0x7a8653` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 361 | `0x7a8653` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x7a8653` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x7a8653` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 364 | `0x7a8659` | **INT_ADD** | `(unique, 0x100004eb, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 365 | `0x7a8659` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 366 | `0x7a8659` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 367 | `0x7a865c` | **INT_ADD** | `(unique, 0x100004ef, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 368 | `0x7a865c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 369 | `0x7a865c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 370 | `0x7a8663` | **INT_ADD** | `(unique, 0x100004f3, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer addition |
| 371 | `0x7a8663` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 372 | `0x7a8663` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 373 | `0x7a8668` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 374 | `0x7a866b` | **INT_ADD** | `(unique, 0x100004f7, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 375 | `0x7a866b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 376 | `0x7a866b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 377 | `0x7a866e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 378 | `0x7a866e` | **PTRSUB** | `(unique, 0x10000448, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| 379 | `0x7a866e` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000448, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 380 | `0x7a8676` | **INT_ADD** | `(unique, 0x100004fb, 4)` | `(register, 0x1c, 4), (const, 0x10, 4)` | Integer addition |
| 381 | `0x7a8676` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 382 | `0x7a8676` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 383 | `0x7a8679` | **INT_ADD** | `(unique, 0x100004ff, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 384 | `0x7a8679` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 385 | `0x7a8679` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 386 | `0x7a8680` | **INT_ADD** | `(unique, 0x10000503, 4)` | `(register, 0x1c, 4), (const, 0x10, 4)` | Integer addition |
| 387 | `0x7a8680` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 388 | `0x7a8680` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000503, 4)` | Type cast without changing bit representation |
| | | | | | |
| 389 | `0x7a8683` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 390 | `0x7a8683` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 391 | `0x7a8689` | **INT_ADD** | `(unique, 0x10000507, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 392 | `0x7a8689` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 393 | `0x7a8689` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000507, 4)` | Type cast without changing bit representation |
| | | | | | |
| 394 | `0x7a868c` | **INT_ADD** | `(unique, 0x1000050b, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 395 | `0x7a868c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 396 | `0x7a868c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000050b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 397 | `0x7a868f` | **INT_ADD** | `(unique, 0x1000050f, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 398 | `0x7a868f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 399 | `0x7a868f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000050f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 400 | `0x7a8692` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 401 | `0x7a8693` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 402 | `0x7a8696` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 403 | `0x7a8698` | **CBRANCH** | `` | `(ram, 0x7a8653, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 404 | `0x7a86a4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784e17, 8), (register, 0x1c, 4)` | Direct function call |
| 405 | `0x7a86a4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x930, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x7a86a4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x930, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 407 | `0x7a86a9` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 408 | `0x7a86ab` | **CBRANCH** | `` | `(ram, 0x7a89aa, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 409 | `0x7a86b6` | **LOAD** | `(unique, 0x10000587, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 410 | `0x7a86b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x7a86b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x7a86b6` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 413 | `0x7a86b6` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000587, 4)` | Type cast without changing bit representation |
| | | | | | |
| 414 | `0x7a86bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x7a86bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x7a86bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 417 | `0x7a86be` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x78506d, 8), (stack, 0xffffffffffffffb8, 4)` | Direct function call |
| 418 | `0x7a86be` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x7a86be` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 420 | `0x7a86c5` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 421 | `0x7a86c7` | **CBRANCH** | `` | `(ram, 0x7a89b9, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 422 | `0x7a86cd` | **LOAD** | `(unique, 0x1000058b, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 423 | `0x7a86cd` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 424 | `0x7a86cd` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000058b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 425 | `0x7a86d3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 426 | `0x7a86d6` | **INT_ADD** | `(register, 0x14, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 427 | `0x7a86d7` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 428 | `0x7a86df` | **CBRANCH** | `` | `(ram, 0x7a8351, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 429 | `0x7a86e5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000058f, 4)` | Load value from memory address |
| 430 | `0x7a86e5` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 431 | `0x7a86e5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 432 | `0x7a86e5` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x7a86e5` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 434 | `0x7a86e5` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x24, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 435 | `0x7a86e5` | **CAST** | `(unique, 0x1000058f, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 436 | `0x7a86ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 437 | `0x7a86ec` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 438 | `0x7a86ef` | **CBRANCH** | `` | `(ram, 0x7a872c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 439 | `0x7a86f3` | **CALL** | `` | `(ram, 0x7b00be, 8)` | Direct function call |
| | | | | | |
| 440 | `0x7a86f8` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 441 | `0x7a86fa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 442 | `0x7a86fc` | **CBRANCH** | `` | `(ram, 0x7a872c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 443 | `0x7a86fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 444 | `0x7a86fe` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x7a86fe` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x7a86fe` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 447 | `0x7a8701` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer multiplication |
| 448 | `0x7a8701` | **INT_ADD** | `(unique, 0x10000593, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 449 | `0x7a8701` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 450 | `0x7a8701` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000593, 4)` | Type cast without changing bit representation |
| | | | | | |
| 451 | `0x7a8704` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 452 | `0x7a8704` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 453 | `0x7a870a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x14, 4)` | Store value to memory address |
| 454 | `0x7a870a` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x25, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 455 | `0x7a8710` | **INT_ADD** | `(unique, 0x10000597, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| 456 | `0x7a8710` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 457 | `0x7a8710` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 458 | `0x7a8710` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000597, 4)` | Type cast without changing bit representation |
| | | | | | |
| 459 | `0x7a8714` | **CBRANCH** | `` | `(ram, 0x7a8727, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 460 | `0x7a8718` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7a71cb, 8)` | Direct function call |
| | | | | | |
| 461 | `0x7a871f` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 462 | `0x7a8721` | **CBRANCH** | `` | `(ram, 0x7a89b9, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 463 | `0x7a8727` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| 464 | `0x7a8727` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 465 | `0x7a8728` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 466 | `0x7a872a` | **CBRANCH** | `` | `(ram, 0x7a86fe, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 467 | `0x7a872c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 468 | `0x7a872e` | **CALL** | `` | `(ram, 0x7b00be, 8)` | Direct function call |
| | | | | | |
| 469 | `0x7a8733` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 470 | `0x7a8733` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 471 | `0x7a8736` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 472 | `0x7a8738` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 473 | `0x7a873e` | **CBRANCH** | `` | `(ram, 0x7a89b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 474 | `0x7a8749` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 475 | `0x7a8749` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x7a8749` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x7a8749` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 478 | `0x7a874c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x1c, 4)` | Store value to memory address |
| 479 | `0x7a874c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x25, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 480 | `0x7a8752` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 481 | `0x7a8752` | **INT_ADD** | `(unique, 0x1000059b, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 482 | `0x7a8752` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 483 | `0x7a8752` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000059b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 484 | `0x7a8755` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 485 | `0x7a8755` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 486 | `0x7a875b` | **INT_ADD** | `(unique, 0x1000059f, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 487 | `0x7a875b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 488 | `0x7a875b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000059f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 489 | `0x7a875e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 490 | `0x7a8760` | **CBRANCH** | `` | `(ram, 0x7a8771, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 491 | `0x7a8762` | **INT_ADD** | `(unique, 0x100005a3, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 492 | `0x7a8762` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 493 | `0x7a8762` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer equality comparison (==) |
| 494 | `0x7a8762` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 495 | `0x7a8766` | **CBRANCH** | `` | `(ram, 0x7a8771, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 496 | `0x7a8768` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 497 | `0x7a876b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 498 | `0x7a876b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x27, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 499 | `0x7a8777` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x785538, 8)` | Direct function call |
| | | | | | |
| 500 | `0x7a877c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 501 | `0x7a877e` | **CBRANCH** | `` | `(ram, 0x7a87a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 502 | `0x7a8780` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 503 | `0x7a8780` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 504 | `0x7a8786` | **INT_ADD** | `(unique, 0x100005a7, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 505 | `0x7a8786` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 506 | `0x7a8786` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 507 | `0x7a8786` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 508 | `0x7a878a` | **CBRANCH** | `` | `(ram, 0x7a87a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 509 | `0x7a878c` | **INT_ADD** | `(unique, 0x100005ab, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 510 | `0x7a878c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 511 | `0x7a878c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 512 | `0x7a878f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 513 | `0x7a8791` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 514 | `0x7a8791` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 515 | `0x7a8794` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 516 | `0x7a8794` | **INT_ADD** | `(unique, 0x100005af, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 517 | `0x7a8794` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 518 | `0x7a8794` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 519 | `0x7a8797` | **INT_ADD** | `(unique, 0x100005b3, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 520 | `0x7a8797` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 521 | `0x7a8797` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 522 | `0x7a8797` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 523 | `0x7a879b` | **CBRANCH** | `` | `(ram, 0x7a8a67, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 524 | `0x7a87a1` | **LOAD** | `(unique, 0x100005b7, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 525 | `0x7a87a1` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 526 | `0x7a87a1` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100005b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 527 | `0x7a87a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 528 | `0x7a87a9` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 529 | `0x7a87ae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x43000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 530 | `0x7a87b0` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x0, 4), (const, 0x43000001, 4)` | Unsigned integer less-than (<) |
| 531 | `0x7a87b0` | **CBRANCH** | `` | `(ram, 0x7a892c, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 532 | `0x7a87b6` | **CBRANCH** | `` | `(ram, 0x7a89c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 533 | `0x7a87c1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x21000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 534 | `0x7a87c3` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x0, 4), (const, 0x21000001, 4)` | Unsigned integer less-than (<) |
| 535 | `0x7a87c3` | **CBRANCH** | `` | `(ram, 0x7a8898, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 536 | `0x7a87c9` | **CBRANCH** | `` | `(ram, 0x7a888c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 537 | `0x7a87d4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x13000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 538 | `0x7a87d6` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x0, 4), (const, 0x13000001, 4)` | Unsigned integer less-than (<) |
| 539 | `0x7a87d6` | **CBRANCH** | `` | `(ram, 0x7a883c, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 540 | `0x7a87d8` | **CBRANCH** | `` | `(ram, 0x7a8830, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 541 | `0x7a87da` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 542 | `0x7a87dc` | **CBRANCH** | `` | `(ram, 0x7a8a4b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 543 | `0x7a87e2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x10000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 544 | `0x7a87e7` | **CBRANCH** | `` | `(ram, 0x7a8824, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 545 | `0x7a87e9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x11000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 546 | `0x7a87ee` | **CBRANCH** | `` | `(ram, 0x7a8818, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 547 | `0x7a87f0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x12000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 548 | `0x7a87f5` | **CBRANCH** | `` | `(ram, 0x7a898e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 549 | `0x7a87fd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b4b58, 8)` | Direct function call |
| | | | | | |
| 550 | `0x7a8802` | **BRANCH** | `` | `(ram, 0x7a8a49, 1)` | Unconditional jump to target address |
| | | | | | |
| 551 | `0x7a881a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b4298, 8)` | Direct function call |
| | | | | | |
| 552 | `0x7a881f` | **BRANCH** | `` | `(ram, 0x7a8a49, 1)` | Unconditional jump to target address |
| | | | | | |
| 553 | `0x7a8826` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b4a64, 8)` | Direct function call |
| | | | | | |
| 554 | `0x7a882b` | **BRANCH** | `` | `(ram, 0x7a8a49, 1)` | Unconditional jump to target address |
| | | | | | |
| 555 | `0x7a8832` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b4b76, 8)` | Direct function call |
| | | | | | |
| 556 | `0x7a8837` | **BRANCH** | `` | `(ram, 0x7a8a49, 1)` | Unconditional jump to target address |
| | | | | | |
| 557 | `0x7a883c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x14000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 558 | `0x7a8841` | **CBRANCH** | `` | `(ram, 0x7a8880, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 559 | `0x7a8843` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x15000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 560 | `0x7a8848` | **CBRANCH** | `` | `(ram, 0x7a8874, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 561 | `0x7a884a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x16000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 562 | `0x7a884f` | **CBRANCH** | `` | `(ram, 0x7a8868, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 563 | `0x7a8851` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x20000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 564 | `0x7a8856` | **CBRANCH** | `` | `(ram, 0x7a898e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 565 | `0x7a885e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7a64b1, 8)` | Direct function call |
| | | | | | |
| 566 | `0x7a8863` | **BRANCH** | `` | `(ram, 0x7a8a49, 1)` | Unconditional jump to target address |
| | | | | | |
| 567 | `0x7a886a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b4bba, 8)` | Direct function call |
| | | | | | |
| 568 | `0x7a886f` | **BRANCH** | `` | `(ram, 0x7a8a49, 1)` | Unconditional jump to target address |
| | | | | | |
| 569 | `0x7a8876` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b4b9c, 8)` | Direct function call |
| | | | | | |
| 570 | `0x7a887b` | **BRANCH** | `` | `(ram, 0x7a8a49, 1)` | Unconditional jump to target address |
| | | | | | |
| 571 | `0x7a8882` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b4b7e, 8)` | Direct function call |
| | | | | | |
| 572 | `0x7a8887` | **BRANCH** | `` | `(ram, 0x7a8a49, 1)` | Unconditional jump to target address |
| | | | | | |
| 573 | `0x7a888e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7a6387, 8)` | Direct function call |
| | | | | | |
| 574 | `0x7a8893` | **BRANCH** | `` | `(ram, 0x7a8a49, 1)` | Unconditional jump to target address |
| | | | | | |
| 575 | `0x7a889d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x30000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 576 | `0x7a889f` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x0, 4), (const, 0x30000001, 4)` | Unsigned integer less-than (<) |
| 577 | `0x7a889f` | **CBRANCH** | `` | `(ram, 0x7a88ff, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 578 | `0x7a88a1` | **CBRANCH** | `` | `(ram, 0x7a88f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 579 | `0x7a88a3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x22000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 580 | `0x7a88a8` | **CBRANCH** | `` | `(ram, 0x7a88e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 581 | `0x7a88aa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x23000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 582 | `0x7a88af` | **CBRANCH** | `` | `(ram, 0x7a88db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 583 | `0x7a88b1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x24000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 584 | `0x7a88b6` | **CBRANCH** | `` | `(ram, 0x7a88cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 585 | `0x7a88b8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x25000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 586 | `0x7a88bd` | **CBRANCH** | `` | `(ram, 0x7a898e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 587 | `0x7a88c5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b4c5c, 8)` | Direct function call |
| | | | | | |
| 588 | `0x7a88ca` | **BRANCH** | `` | `(ram, 0x7a8a49, 1)` | Unconditional jump to target address |
| | | | | | |
| 589 | `0x7a88d1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b4c54, 8)` | Direct function call |
| | | | | | |
| 590 | `0x7a88d6` | **BRANCH** | `` | `(ram, 0x7a8a49, 1)` | Unconditional jump to target address |
| | | | | | |
| 591 | `0x7a88dd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7a61e3, 8)` | Direct function call |
| | | | | | |
| 592 | `0x7a88e2` | **BRANCH** | `` | `(ram, 0x7a8a49, 1)` | Unconditional jump to target address |
| | | | | | |
| 593 | `0x7a88e9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7a62b5, 8)` | Direct function call |
| | | | | | |
| 594 | `0x7a88ee` | **BRANCH** | `` | `(ram, 0x7a8a49, 1)` | Unconditional jump to target address |
| | | | | | |
| 595 | `0x7a88f5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b4c6c, 8)` | Direct function call |
| | | | | | |
| 596 | `0x7a88fa` | **BRANCH** | `` | `(ram, 0x7a8a49, 1)` | Unconditional jump to target address |
| | | | | | |
| 597 | `0x7a88ff` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x34000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 598 | `0x7a8904` | **CBRANCH** | `` | `(ram, 0x7a8920, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 599 | `0x7a8906` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x40000000, 4)` | Integer equality comparison (==) |
| | | | | | |

---

[Next part →](pcode_2.md)