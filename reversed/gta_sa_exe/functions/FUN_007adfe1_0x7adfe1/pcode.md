# P-code Listing: `FUN_007adfe1`

> **Function:** `FUN_007adfe1` | **Entry:** `0x7adfe1` | **Total ops:** 429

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
| `FUN_007851ab` | `0x7851ab` | — | [method.md](../FUN_007851ab_0x7851ab/method.md) | No |
| `FUN_00785202` | `0x785202` | — | [method.md](../FUN_00785202_0x785202/method.md) | No |
| `FUN_00784bd1` | `0x784bd1` | — | [method.md](../FUN_00784bd1_0x784bd1/method.md) | No |
| `FUN_007899a1` | `0x7899a1` | — | [method.md](../FUN_007899a1_0x7899a1/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| uint | uint | — |
| bool | bool | — |
| undefined4 * | undefined4 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7adfea` | **INT_ADD** | `(unique, 0x1000020e, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 1 | `0x7adfea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x7adfea` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000020e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7adff0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0x7adff2` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x7adff8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x30000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x7adffe` | **CBRANCH** | `` | `(ram, 0x7ae028, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x7ae000` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x14000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x7ae006` | **CBRANCH** | `` | `(ram, 0x7ae028, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x7ae008` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x15000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x7ae00e` | **CBRANCH** | `` | `(ram, 0x7ae028, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x7ae010` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x12000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x7ae016` | **CBRANCH** | `` | `(ram, 0x7ae028, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x7ae018` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0xf3000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x7ae01e` | **CBRANCH** | `` | `(ram, 0x7ae028, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x7ae020` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0xf4000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x7ae026` | **CBRANCH** | `` | `(ram, 0x7ae048, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x7ae028` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x7ae028` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 19 | `0x7ae028` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x7ae02c` | **CBRANCH** | `` | `(ram, 0x7ae048, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x7ae02e` | **LOAD** | `(unique, 0x10000212, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x7ae02e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 23 | `0x7ae02e` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000212, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x7ae031` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 25 | `0x7ae033` | **INT_ADD** | `(unique, 0x10000216, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 26 | `0x7ae033` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x7ae033` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000216, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x7ae036` | **COPY** | `(unique, 0x1000013a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x7ae03d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 30 | `0x7ae03d` | **INT_ADD** | `(unique, 0x1000021a, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 31 | `0x7ae03d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 32 | `0x7ae03d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000021a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x7ae040` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x7ae040` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x7ae043` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x7ae046` | **CBRANCH** | `` | `(ram, 0x7ae050, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x7ae050` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x7ae055` | **INT_ADD** | `(unique, 0x1000021e, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 39 | `0x7ae055` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x7ae055` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x7ae058` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 42 | `0x7ae058` | **INT_ADD** | `(unique, 0x10000222, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 43 | `0x7ae058` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 44 | `0x7ae058` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000222, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x7ae05b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x7ae05b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 47 | `0x7ae05b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x7ae063` | **CBRANCH** | `` | `(ram, 0x7ae08d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x7ae065` | **LOAD** | `(unique, 0x10000226, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x7ae065` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 51 | `0x7ae065` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000226, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x7ae06b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x7ae06b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x7ae071` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x7ae071` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x7ae071` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 57 | `0x7ae074` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff0, 4)` | Load value from memory address |
| | | | | | |
| 58 | `0x7ae076` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 59 | `0x7ae076` | **INT_ADD** | `(unique, 0x1000022a, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 60 | `0x7ae076` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 61 | `0x7ae076` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000022a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x7ae079` | **INT_ADD** | `(unique, 0x1000022e, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 63 | `0x7ae079` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x7ae079` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x7ae07f` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 66 | `0x7ae07f` | **CBRANCH** | `` | `(ram, 0x7ae084, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 67 | `0x7ae07f` | **COPY** | `(unique, 0x10000206, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x7ae081` | **COPY** | `(unique, 0x1000020a, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x7ae084` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000206, 4), (unique, 0x1000020a, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x7ae084` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x7ae088` | **INT_SUB** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1, 4)` | Integer subtraction |
| 72 | `0x7ae088` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 73 | `0x7ae08b` | **CBRANCH** | `` | `(ram, 0x7ae071, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x7ae08d` | **LOAD** | `(unique, 0x10000232, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x7ae08d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x7ae08d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 77 | `0x7ae08d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000232, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x7ae090` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 79 | `0x7ae092` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 80 | `0x7ae092` | **INT_ADD** | `(unique, 0x10000236, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 81 | `0x7ae092` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 82 | `0x7ae092` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000236, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x7ae098` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 84 | `0x7ae09a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 85 | `0x7ae09a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 86 | `0x7ae09c` | **CBRANCH** | `` | `(ram, 0x7ae0c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x7ae0a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x7ae0a1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 89 | `0x7ae0a4` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x7ae0a4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 91 | `0x7ae0a4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x7ae0a7` | **CBRANCH** | `` | `(ram, 0x7ae0c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x7ae0ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x7ae0ac` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 95 | `0x7ae0af` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x7ae0af` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 97 | `0x7ae0af` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 98 | `0x7ae0b2` | **CBRANCH** | `` | `(ram, 0x7ae0c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x7ae0b4` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 100 | `0x7ae0b4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 101 | `0x7ae0b4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 102 | `0x7ae0b7` | **CBRANCH** | `` | `(ram, 0x7ae0c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x7ae0b9` | **COPY** | `(unique, 0x10000139, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x7ae0c0` | **MULTIEQUAL** | `(unique, 0x10000133, 1)` | `(unique, 0x1000013a, 1), (unique, 0x1000013a, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 105 | `0x7ae0c3` | **INT_ADD** | `(unique, 0x1000023a, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 106 | `0x7ae0c3` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 107 | `0x7ae0c3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000023a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x7ae0c9` | **INT_LESSEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa300, 4)` | Unsigned integer less-than-or-equal (<=) |
| 109 | `0x7ae0c9` | **CBRANCH** | `` | `(ram, 0x7ae0d3, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x7ae0d7` | **CBRANCH** | `` | `(ram, 0x7ae0de, 1), (unique, 0x10000133, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x7ae0d9` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x7ae0d9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 113 | `0x7ae0d9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 114 | `0x7ae0dc` | **CBRANCH** | `` | `(ram, 0x7ae0cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x7ae0de` | **INT_ADD** | `(unique, 0x1000023e, 4)` | `(register, 0x4, 4), (const, 0x90, 4)` | Integer addition |
| 116 | `0x7ae0de` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 117 | `0x7ae0de` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 118 | `0x7ae0de` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 119 | `0x7ae0de` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000023e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x7ae0e5` | **CBRANCH** | `` | `(ram, 0x7ae0fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x7ae0e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 122 | `0x7ae0e7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 123 | `0x7ae0e7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 124 | `0x7ae0eb` | **CBRANCH** | `` | `(ram, 0x7ae0cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x7ae0ed` | **LOAD** | `(unique, 0x10000242, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 126 | `0x7ae0ed` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 127 | `0x7ae0ed` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000242, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x7ae0f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 129 | `0x7ae0f2` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 130 | `0x7ae0f2` | **INT_ADD** | `(unique, 0x10000246, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 131 | `0x7ae0f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 132 | `0x7ae0f2` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000246, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x7ae0f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 134 | `0x7ae0f7` | **INT_ADD** | `(unique, 0x1000024a, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 135 | `0x7ae0f7` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 136 | `0x7ae0f7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 137 | `0x7ae0f7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x7ae0fa` | **CBRANCH** | `` | `(ram, 0x7ae0cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x7ae0fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 140 | `0x7ae0fe` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 141 | `0x7ae103` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x10000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 142 | `0x7ae108` | **CBRANCH** | `` | `(ram, 0x7ae0cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x7ae10a` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 144 | `0x7ae10c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 145 | `0x7ae10c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 146 | `0x7ae10f` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 147 | `0x7ae10f` | **CBRANCH** | `` | `(ram, 0x7ae124, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 148 | `0x7ae111` | **LOAD** | `(unique, 0x1000024e, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 149 | `0x7ae111` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 150 | `0x7ae111` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000024e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x7ae114` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 152 | `0x7ae114` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x7ae114` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 154 | `0x7ae116` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 155 | `0x7ae119` | **CBRANCH** | `` | `(ram, 0x7ae0cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 156 | `0x7ae11b` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 157 | `0x7ae11c` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 158 | `0x7ae11f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 159 | `0x7ae11f` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 160 | `0x7ae11f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 161 | `0x7ae122` | **CBRANCH** | `` | `(ram, 0x7ae114, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 162 | `0x7ae124` | **LOAD** | `(unique, 0x10000252, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 163 | `0x7ae124` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 164 | `0x7ae124` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000252, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x7ae127` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 166 | `0x7ae129` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 167 | `0x7ae129` | **INT_ADD** | `(unique, 0x10000256, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 168 | `0x7ae129` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 169 | `0x7ae129` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000256, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x7ae12c` | **INT_ADD** | `(unique, 0x1000025a, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 171 | `0x7ae12c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 172 | `0x7ae12c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 173 | `0x7ae12c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x7ae130` | **CBRANCH** | `` | `(ram, 0x7ae0cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 175 | `0x7ae134` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x38, 4)` | Direct function call |
| | | | | | |
| 176 | `0x7ae139` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 177 | `0x7ae13c` | **CBRANCH** | `` | `(ram, 0x7ae14c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 178 | `0x7ae140` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7851ab, 8)` | Direct function call |
| | | | | | |
| 179 | `0x7ae14a` | **BRANCH** | `` | `(ram, 0x7ae153, 1)` | Unconditional jump to target address |
| | | | | | |
| 180 | `0x7ae14c` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 181 | `0x7ae153` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 182 | `0x7ae153` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 183 | `0x7ae155` | **CBRANCH** | `` | `(ram, 0x7ae161, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 184 | `0x7ae161` | **INT_ADD** | `(unique, 0x1000025e, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 185 | `0x7ae161` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 186 | `0x7ae161` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000025e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x7ae16e` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x10000133, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 188 | `0x7ae171` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 189 | `0x7ae171` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 190 | `0x7ae171` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 191 | `0x7ae175` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 192 | `0x7ae175` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 193 | `0x7ae17a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 194 | `0x7ae17c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x785202, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| | | | | | |
| 195 | `0x7ae181` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 196 | `0x7ae186` | **CBRANCH** | `` | `(ram, 0x7ae199, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 197 | `0x7ae18c` | **CALL** | `` | `(ram, 0x784bd1, 8), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 198 | `0x7ae199` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 199 | `0x7ae199` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 200 | `0x7ae19c` | **LOAD** | `(unique, 0x10000262, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 201 | `0x7ae19c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 202 | `0x7ae19c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000262, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x7ae19f` | **INT_ADD** | `(unique, 0x10000266, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10, 4)` | Integer addition |
| 204 | `0x7ae19f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 205 | `0x7ae19f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000266, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x7ae1a7` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| 207 | `0x7ae1a7` | **COPY** | `(unique, 0x100001de, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 208 | `0x7ae1a7` | **COPY** | `(unique, 0x100001fe, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 209 | `0x7ae1aa` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 210 | `0x7ae1aa` | **CBRANCH** | `` | `(ram, 0x7ae1ac, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 211 | `0x7ae1aa` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 212 | `0x7ae1aa` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 213 | `0x7ae1aa` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 214 | `0x7ae1aa` | **BRANCH** | `` | `(ram, 0x7ae1aa, 1)` | Unconditional jump to target address |
| 215 | `0x7ae1aa` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x7ae1aa` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001de, 4), (unique, 0x100001e2, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x7ae1aa` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001fe, 4), (unique, 0x10000202, 4)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x7ae1aa` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 219 | `0x7ae1aa` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 220 | `0x7ae1aa` | **COPY** | `(unique, 0x100001e2, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 221 | `0x7ae1aa` | **COPY** | `(unique, 0x10000202, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 222 | `0x7ae1ae` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 223 | `0x7ae1b1` | **COPY** | `(unique, 0x100001d6, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 224 | `0x7ae1b1` | **COPY** | `(unique, 0x100001f6, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 225 | `0x7ae1b5` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 226 | `0x7ae1b5` | **CBRANCH** | `` | `(ram, 0x7ae1b7, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 227 | `0x7ae1b5` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 228 | `0x7ae1b5` | **INT_ADD** | `(unique, 0x1000026e, 4)` | `(unique, 0x1000026a, 4), (const, 0x1, 4)` | Integer addition |
| 229 | `0x7ae1b5` | **INT_ADD** | `(unique, 0x10000276, 4)` | `(unique, 0x10000272, 4), (const, 0x1, 4)` | Integer addition |
| 230 | `0x7ae1b5` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x1000027a, 4)` | Load value from memory address |
| 231 | `0x7ae1b5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000027e, 4), (unique, 0x12...` | Store value to memory address |
| 232 | `0x7ae1b5` | **BRANCH** | `` | `(ram, 0x7ae1b5, 1)` | Unconditional jump to target address |
| 233 | `0x7ae1b5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x7ae1b5` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001d6, 4), (unique, 0x100001da, 4)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x7ae1b5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001f6, 4), (unique, 0x100001fa, 4)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x7ae1b5` | **COPY** | `(unique, 0x100001da, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 237 | `0x7ae1b5` | **COPY** | `(unique, 0x100001fa, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 238 | `0x7ae1b5` | **CAST** | `(unique, 0x1000026a, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 239 | `0x7ae1b5` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x1000026e, 4)` | Type cast without changing bit representation |
| 240 | `0x7ae1b5` | **CAST** | `(unique, 0x10000272, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 241 | `0x7ae1b5` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000276, 4)` | Type cast without changing bit representation |
| 242 | `0x7ae1b5` | **CAST** | `(unique, 0x1000027a, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 243 | `0x7ae1b5` | **CAST** | `(unique, 0x1000027e, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 244 | `0x7ae1b7` | **CBRANCH** | `` | `(ram, 0x7ae1d5, 1), (unique, 0x10000133, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 245 | `0x7ae1b9` | **INT_ADD** | `(unique, 0x10000282, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 246 | `0x7ae1b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 247 | `0x7ae1b9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000282, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x7ae1bf` | **INT_ADD** | `(unique, 0x10000286, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 249 | `0x7ae1bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 250 | `0x7ae1bf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000286, 4)` | Type cast without changing bit representation |
| | | | | | |
| 251 | `0x7ae1c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 252 | `0x7ae1c5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 253 | `0x7ae1cb` | **INT_ADD** | `(unique, 0x1000028a, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10, 4)` | Integer addition |
| 254 | `0x7ae1cb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 255 | `0x7ae1cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 256 | `0x7ae1ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 257 | `0x7ae1d0` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 258 | `0x7ae1d0` | **INT_ADD** | `(unique, 0x1000028e, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 259 | `0x7ae1d0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 260 | `0x7ae1d0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000028e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 261 | `0x7ae1d3` | **BRANCH** | `` | `(ram, 0x7ae1d8, 1)` | Unconditional jump to target address |
| | | | | | |
| 262 | `0x7ae1d8` | **INT_ADD** | `(unique, 0x10000292, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc, 4)` | Integer addition |
| 263 | `0x7ae1d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 264 | `0x7ae1d8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000292, 4)` | Type cast without changing bit representation |
| | | | | | |
| 265 | `0x7ae1db` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 266 | `0x7ae1df` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 267 | `0x7ae1e1` | **CBRANCH** | `` | `(ram, 0x7ae251, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 268 | `0x7ae1e3` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 269 | `0x7ae1ea` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x7ae1ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x7ae1ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 272 | `0x7ae1ed` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xffffffffffffffec, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 273 | `0x7ae1ef` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000296, 4)` | Direct copy/assignment of a value |
| 274 | `0x7ae1ef` | **CAST** | `(unique, 0x10000296, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 275 | `0x7ae1f2` | **CBRANCH** | `` | `(ram, 0x7ae243, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 276 | `0x7ae1f4` | **INT_ADD** | `(unique, 0x1000029a, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10, 4)` | Integer addition |
| 277 | `0x7ae1f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 278 | `0x7ae1f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x7ae1f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 280 | `0x7ae1fa` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| 281 | `0x7ae1fa` | **INT_ADD** | `(unique, 0x1000029e, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 282 | `0x7ae1fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 283 | `0x7ae1fa` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000029e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 284 | `0x7ae1fd` | **INT_ADD** | `(unique, 0x100002a2, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 285 | `0x7ae1fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 286 | `0x7ae1fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 287 | `0x7ae200` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 288 | `0x7ae200` | **INT_ADD** | `(unique, 0x100002a6, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 289 | `0x7ae200` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 290 | `0x7ae200` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 291 | `0x7ae209` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x100002aa, 4), (const, 0x4, 4)` | Integer multiplication |
| 292 | `0x7ae209` | **INT_ADD** | `(unique, 0x100002ae, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 293 | `0x7ae209` | **CAST** | `(unique, 0x100002aa, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| 294 | `0x7ae209` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 295 | `0x7ae20c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 296 | `0x7ae20e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 297 | `0x7ae20e` | **INT_ADD** | `(unique, 0x100002b2, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 298 | `0x7ae20e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 299 | `0x7ae20e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 300 | `0x7ae217` | **INT_ADD** | `(unique, 0x100002b6, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 301 | `0x7ae217` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 302 | `0x7ae217` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 303 | `0x7ae21a` | **INT_ADD** | `(unique, 0x100002ba, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 304 | `0x7ae21a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 305 | `0x7ae21a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 306 | `0x7ae21d` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0xa300, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 307 | `0x7ae21d` | **CBRANCH** | `` | `(ram, 0x7ae22d, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 308 | `0x7ae222` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 309 | `0x7ae224` | **INT_ADD** | `(unique, 0x100002be, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10, 4)` | Integer addition |
| 310 | `0x7ae224` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 311 | `0x7ae224` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 312 | `0x7ae22a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| 313 | `0x7ae22a` | **INT_ADD** | `(unique, 0x100002c2, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 314 | `0x7ae22a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 315 | `0x7ae22a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 316 | `0x7ae230` | **INT_ADD** | `(unique, 0x100002c6, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 317 | `0x7ae230` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 318 | `0x7ae230` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 319 | `0x7ae233` | **INT_ADD** | `(unique, 0x100002ca, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 320 | `0x7ae233` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 321 | `0x7ae233` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 322 | `0x7ae233` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 323 | `0x7ae236` | **CBRANCH** | `` | `(ram, 0x7ae2a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 324 | `0x7ae238` | **INT_ADD** | `(unique, 0x100002d2, 4)` | `(unique, 0x100002ce, 4), (const, 0x1, 4)` | Integer addition |
| 325 | `0x7ae238` | **CAST** | `(unique, 0x100002ce, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| 326 | `0x7ae238` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100002d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 327 | `0x7ae23e` | **INT_ADD** | `(unique, 0x100002d6, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc, 4)` | Integer addition |
| 328 | `0x7ae23e` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 329 | `0x7ae23e` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 330 | `0x7ae23e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 331 | `0x7ae241` | **CBRANCH** | `` | `(ram, 0x7ae1f4, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 332 | `0x7ae243` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 333 | `0x7ae246` | **INT_ADD** | `(unique, 0x100002da, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc, 4)` | Integer addition |
| 334 | `0x7ae246` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 335 | `0x7ae246` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 336 | `0x7ae249` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 337 | `0x7ae24c` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 338 | `0x7ae24f` | **CBRANCH** | `` | `(ram, 0x7ae1ea, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 339 | `0x7ae251` | **INT_ADD** | `(unique, 0x100002de, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 340 | `0x7ae251` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 341 | `0x7ae251` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 342 | `0x7ae257` | **INT_ADD** | `(unique, 0x100002e2, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 343 | `0x7ae257` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 344 | `0x7ae257` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 345 | `0x7ae25a` | **INT_ADD** | `(unique, 0x100002e6, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 346 | `0x7ae25a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 347 | `0x7ae25a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 348 | `0x7ae25d` | **INT_ADD** | `(unique, 0x100002ea, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8, 4)` | Integer addition |
| 349 | `0x7ae25d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 350 | `0x7ae25d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 351 | `0x7ae265` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| 352 | `0x7ae265` | **COPY** | `(unique, 0x100001ce, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 353 | `0x7ae265` | **COPY** | `(unique, 0x100001ee, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 354 | `0x7ae268` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 355 | `0x7ae268` | **CBRANCH** | `` | `(ram, 0x7ae26a, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 356 | `0x7ae268` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 357 | `0x7ae268` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 358 | `0x7ae268` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 359 | `0x7ae268` | **BRANCH** | `` | `(ram, 0x7ae268, 1)` | Unconditional jump to target address |
| 360 | `0x7ae268` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x7ae268` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001ce, 4), (unique, 0x100001d2, 4)` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x7ae268` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001ee, 4), (unique, 0x100001f2, 4)` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x7ae268` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 364 | `0x7ae268` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 365 | `0x7ae268` | **COPY** | `(unique, 0x100001d2, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 366 | `0x7ae268` | **COPY** | `(unique, 0x100001f2, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 367 | `0x7ae26c` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 368 | `0x7ae26c` | **COPY** | `(unique, 0x100001c6, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 369 | `0x7ae26c` | **COPY** | `(unique, 0x100001e6, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 370 | `0x7ae26f` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 371 | `0x7ae26f` | **CBRANCH** | `` | `(ram, 0x7ae271, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 372 | `0x7ae26f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 373 | `0x7ae26f` | **INT_ADD** | `(unique, 0x100002f2, 4)` | `(unique, 0x100002ee, 4), (const, 0x1, 4)` | Integer addition |
| 374 | `0x7ae26f` | **INT_ADD** | `(unique, 0x100002fa, 4)` | `(unique, 0x100002f6, 4), (const, 0x1, 4)` | Integer addition |
| 375 | `0x7ae26f` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x100002fe, 4)` | Load value from memory address |
| 376 | `0x7ae26f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000302, 4), (unique, 0x12...` | Store value to memory address |
| 377 | `0x7ae26f` | **BRANCH** | `` | `(ram, 0x7ae26f, 1)` | Unconditional jump to target address |
| 378 | `0x7ae26f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x7ae26f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001c6, 4), (unique, 0x100001ca, 4)` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x7ae26f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001e6, 4), (unique, 0x100001ea, 4)` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x7ae26f` | **COPY** | `(unique, 0x100001ca, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 382 | `0x7ae26f` | **COPY** | `(unique, 0x100001ea, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 383 | `0x7ae26f` | **CAST** | `(unique, 0x100002ee, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 384 | `0x7ae26f` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100002f2, 4)` | Type cast without changing bit representation |
| 385 | `0x7ae26f` | **CAST** | `(unique, 0x100002f6, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 386 | `0x7ae26f` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x100002fa, 4)` | Type cast without changing bit representation |
| 387 | `0x7ae26f` | **CAST** | `(unique, 0x100002fe, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 388 | `0x7ae26f` | **CAST** | `(unique, 0x10000302, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 389 | `0x7ae271` | **INT_ADD** | `(unique, 0x10000306, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 390 | `0x7ae271` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 391 | `0x7ae271` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000306, 4)` | Type cast without changing bit representation |
| | | | | | |
| 392 | `0x7ae277` | **INT_ADD** | `(unique, 0x1000030a, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 393 | `0x7ae277` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 394 | `0x7ae277` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000030a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 395 | `0x7ae27a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 396 | `0x7ae27a` | **INT_ADD** | `(unique, 0x1000030e, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 397 | `0x7ae27a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 398 | `0x7ae27a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000030e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 399 | `0x7ae27d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 400 | `0x7ae27f` | **CBRANCH** | `` | `(ram, 0x7ae28b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 401 | `0x7ae283` | **CALL** | `` | `(ram, 0x784bd1, 8), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 402 | `0x7ae28b` | **INT_ADD** | `(unique, 0x10000312, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 403 | `0x7ae28b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 404 | `0x7ae28b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000312, 4)` | Type cast without changing bit representation |
| | | | | | |
| 405 | `0x7ae291` | **INT_ADD** | `(unique, 0x10000316, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 406 | `0x7ae291` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 407 | `0x7ae291` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000316, 4)` | Type cast without changing bit representation |
| | | | | | |
| 408 | `0x7ae294` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 409 | `0x7ae294` | **INT_ADD** | `(unique, 0x1000031a, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 410 | `0x7ae294` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (stack, 0xfffffff...` | Store value to memory address |
| 411 | `0x7ae294` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000031a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 412 | `0x7ae29a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 413 | `0x7ae2a1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 414 | `0x7ae2a1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| 415 | `0x7ae2a1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 416 | `0x7ae2a1` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 417 | `0x7ae2a1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| 418 | `0x7ae2a1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 419 | `0x7ae2a1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 420 | `0x7ae2a3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 421 | `0x7ae2a3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 422 | `0x7ae2a3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 423 | `0x7ae2a3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 424 | `0x7ae2a3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 425 | `0x7ae2a3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 426 | `0x7ae2a3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 427 | `0x7ae2b8` | **CALL** | `` | `(ram, 0x7899a1, 8)` | Direct function call |
| | | | | | |
| 428 | `0x7ae2c5` | **CALL** | `` | `(ram, 0x784bd1, 8), (const, 0x1, 4)` | Direct function call |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **INT_MULT** | Integer multiplication |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **CALL** | Direct function call |
| **BRANCH** | Unconditional jump to target address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SLESS** | Signed integer less-than (<) |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |