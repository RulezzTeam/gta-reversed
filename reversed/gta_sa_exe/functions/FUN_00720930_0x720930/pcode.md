# P-code Listing: `FUN_00720930`

> **Function:** `FUN_00720930` | **Entry:** `0x720930` | **Total ops:** 646

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00420d40` | `0x420d40` | — | [method.md](../FUN_00420d40_0x420d40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| undefined4 | undefined4 | — |
| char * | char | — |
| float | float | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x720930` | **COPY** | `(unique, 0x10000660, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x720938` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xa43088, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x72093a` | **CBRANCH** | `` | `(ram, 0x720eb3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x720942` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x720945` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x720947` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xc79be8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x720950` | **INT_ADD** | `(unique, 0x10000680, 4)` | `(unique, 0x1000067c, 4), (const, 0x16, 4)` | Integer addition |
| 7 | `0x720950` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x720950` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 9 | `0x720950` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x720950` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x720950` | **CAST** | `(unique, 0x1000067c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 12 | `0x720950` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000680, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x720958` | **CBRANCH** | `` | `(ram, 0x720962, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x72095a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 15 | `0x72095a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x72095c` | **CBRANCH** | `` | `(ram, 0x720abe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x720962` | **INT_ADD** | `(unique, 0x10000688, 4)` | `(unique, 0x10000684, 4), (const, 0x16e, 4)` | Integer addition |
| 18 | `0x720962` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 19 | `0x720962` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 20 | `0x720962` | **CAST** | `(unique, 0x10000684, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 21 | `0x720962` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000688, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x720969` | **CBRANCH** | `` | `(ram, 0x720977, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x72096b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 24 | `0x72096b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 25 | `0x72096b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x56, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x720971` | **CBRANCH** | `` | `(ram, 0x720a9f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x720977` | **INT_ADD** | `(unique, 0x10000690, 4)` | `(unique, 0x1000068c, 4), (const, 0x2c6, 4)` | Integer addition |
| 28 | `0x720977` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 29 | `0x720977` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 30 | `0x720977` | **CAST** | `(unique, 0x1000068c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 31 | `0x720977` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000690, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x72097e` | **CBRANCH** | `` | `(ram, 0x72098c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x720980` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 34 | `0x720980` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 35 | `0x720980` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0xac, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x720986` | **CBRANCH** | `` | `(ram, 0x720aa2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x72098c` | **INT_ADD** | `(unique, 0x10000698, 4)` | `(unique, 0x10000694, 4), (const, 0x41e, 4)` | Integer addition |
| 38 | `0x72098c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 39 | `0x72098c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 40 | `0x72098c` | **CAST** | `(unique, 0x10000694, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 41 | `0x72098c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000698, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x720993` | **CBRANCH** | `` | `(ram, 0x7209a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x720995` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 44 | `0x720995` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 45 | `0x720995` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x102, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x72099b` | **CBRANCH** | `` | `(ram, 0x720aa7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x7209a1` | **INT_ADD** | `(unique, 0x100006a0, 4)` | `(unique, 0x1000069c, 4), (const, 0x576, 4)` | Integer addition |
| 48 | `0x7209a1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 49 | `0x7209a1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 50 | `0x7209a1` | **CAST** | `(unique, 0x1000069c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 51 | `0x7209a1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x7209a8` | **CBRANCH** | `` | `(ram, 0x7209b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x7209aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 54 | `0x7209aa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 55 | `0x7209aa` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x158, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x7209b0` | **CBRANCH** | `` | `(ram, 0x720aac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x7209b6` | **INT_ADD** | `(unique, 0x100006a8, 4)` | `(unique, 0x100006a4, 4), (const, 0x6ce, 4)` | Integer addition |
| 58 | `0x7209b6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 59 | `0x7209b6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 60 | `0x7209b6` | **CAST** | `(unique, 0x100006a4, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 61 | `0x7209b6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x7209bd` | **CBRANCH** | `` | `(ram, 0x7209cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x7209bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 64 | `0x7209bf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 65 | `0x7209bf` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x1ae, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x7209c5` | **CBRANCH** | `` | `(ram, 0x720ab1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x7209cb` | **INT_ADD** | `(unique, 0x100006b0, 4)` | `(unique, 0x100006ac, 4), (const, 0x826, 4)` | Integer addition |
| 68 | `0x7209cb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 69 | `0x7209cb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 70 | `0x7209cb` | **CAST** | `(unique, 0x100006ac, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 71 | `0x7209cb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x7209d2` | **CBRANCH** | `` | `(ram, 0x7209e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x7209d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 74 | `0x7209d4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 75 | `0x7209d4` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x204, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x7209da` | **CBRANCH** | `` | `(ram, 0x720ab6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x7209e0` | **INT_ADD** | `(unique, 0x100006b8, 4)` | `(unique, 0x100006b4, 4), (const, 0x97e, 4)` | Integer addition |
| 78 | `0x7209e0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 79 | `0x7209e0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 80 | `0x7209e0` | **CAST** | `(unique, 0x100006b4, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 81 | `0x7209e0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x7209e7` | **CBRANCH** | `` | `(ram, 0x7209f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x7209e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 84 | `0x7209e9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 85 | `0x7209e9` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x25a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 86 | `0x7209ef` | **CBRANCH** | `` | `(ram, 0x720abb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x7209f5` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2b0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 88 | `0x7209fa` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 89 | `0x720a02` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100006c7, 4), (const, 0xc7c6e8, 4)` | Signed integer less-than (<) |
| 90 | `0x720a02` | **CBRANCH** | `` | `(ram, 0x720950, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 91 | `0x720a02` | **CAST** | `(unique, 0x100006c7, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x720a0c` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x720a0e` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xc79d56, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 94 | `0x720a13` | **BRANCH** | `` | `(ram, 0x720a20, 1)` | Unconditional jump to target address |
| | | | | | |
| 95 | `0x720a20` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0xfffffea8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 96 | `0x720a20` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 97 | `0x720a20` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x720a20` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 99 | `0x720a26` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 100 | `0x720a28` | **CBRANCH** | `` | `(ram, 0x720d13, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x720a2e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 102 | `0x720a2e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 103 | `0x720a31` | **CBRANCH** | `` | `(ram, 0x720cf4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x720a37` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x158, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 105 | `0x720a37` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 106 | `0x720a3d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 107 | `0x720a3f` | **CBRANCH** | `` | `(ram, 0x720cf7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x720a45` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x2b0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 109 | `0x720a45` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 110 | `0x720a4b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 111 | `0x720a4d` | **CBRANCH** | `` | `(ram, 0x720cfc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x720a53` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x408, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 113 | `0x720a53` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 114 | `0x720a59` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 115 | `0x720a5b` | **CBRANCH** | `` | `(ram, 0x720d01, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x720a61` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x560, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 117 | `0x720a61` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 118 | `0x720a67` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 119 | `0x720a69` | **CBRANCH** | `` | `(ram, 0x720d06, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x720a6f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x6b8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 121 | `0x720a6f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 122 | `0x720a75` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 123 | `0x720a77` | **CBRANCH** | `` | `(ram, 0x720d0b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x720a7d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x810, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 125 | `0x720a7d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 126 | `0x720a83` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 127 | `0x720a85` | **CBRANCH** | `` | `(ram, 0x720d10, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x720a8b` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xac0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 129 | `0x720a90` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 130 | `0x720a98` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100006cb, 4), (const, 0xc7c856, 4)` | Signed integer less-than (<) |
| 131 | `0x720a98` | **CBRANCH** | `` | `(ram, 0x720a20, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 132 | `0x720a98` | **CAST** | `(unique, 0x100006cb, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x720a9f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 134 | `0x720aa0` | **BRANCH** | `` | `(ram, 0x720abe, 1)` | Unconditional jump to target address |
| | | | | | |
| 135 | `0x720aa2` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 136 | `0x720aa5` | **BRANCH** | `` | `(ram, 0x720abe, 1)` | Unconditional jump to target address |
| | | | | | |
| 137 | `0x720aa7` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 138 | `0x720aaa` | **BRANCH** | `` | `(ram, 0x720abe, 1)` | Unconditional jump to target address |
| | | | | | |
| 139 | `0x720aac` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 140 | `0x720aaf` | **BRANCH** | `` | `(ram, 0x720abe, 1)` | Unconditional jump to target address |
| | | | | | |
| 141 | `0x720ab1` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x5, 4)` | Integer addition |
| | | | | | |
| 142 | `0x720ab4` | **BRANCH** | `` | `(ram, 0x720abe, 1)` | Unconditional jump to target address |
| | | | | | |
| 143 | `0x720ab6` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Integer addition |
| | | | | | |
| 144 | `0x720ab9` | **BRANCH** | `` | `(ram, 0x720abe, 1)` | Unconditional jump to target address |
| | | | | | |
| 145 | `0x720abb` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x7, 4)` | Integer addition |
| | | | | | |
| 146 | `0x720abe` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 147 | `0x720ac1` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x4, 4), (const, 0x20, 4)` | Signed integer less-than (<) |
| 148 | `0x720ac1` | **CBRANCH** | `` | `(ram, 0x720a0c, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x720acb` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x158, 4)` | Integer multiplication |
| | | | | | |
| 150 | `0x720ad1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 151 | `0x720ad4` | **PTRSUB** | `(unique, 0x1000040f, 4)` | `(const, 0x0, 4), (const, 0xc79aa8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 152 | `0x720ada` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 153 | `0x720ada` | **PTRSUB** | `(unique, 0x10000477, 4)` | `(const, 0x0, 4), (const, 0xc79bf8, 4)` | Pointer subtraction or struct field offset access |
| 154 | `0x720ada` | **INT_MULT** | `(unique, 0x100004e7, 4)` | `(register, 0x4, 4), (const, 0x56, 4)` | Integer multiplication |
| 155 | `0x720ada` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000477, 4), (unique, 0x100004e7, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 156 | `0x720ae2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 157 | `0x720ae8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (unique, 0x100006bc, 1)` | Integer inequality comparison (!=) |
| 158 | `0x720ae8` | **CAST** | `(unique, 0x100006bc, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x720aef` | **CBRANCH** | `` | `(ram, 0x720b16, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x720af2` | **INT_ADD** | `(unique, 0x6800, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2710, 4)` | Integer addition |
| | | | | | |
| 161 | `0x720af8` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4e20, 4)` | Integer addition |
| | | | | | |
| 162 | `0x720afe` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100004a3, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 163 | `0x720afe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x2, 1)` | Store value to memory address |
| 164 | `0x720afe` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x720afe` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x720afe` | **PTRSUB** | `(unique, 0x100004a3, 4)` | `(const, 0x0, 4), (const, 0xc79bfe, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 167 | `0x720b05` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x6800, 4)` | Store value to memory address |
| 168 | `0x720b05` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x720b05` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x720b05` | **PTRSUB** | `(unique, 0x10000467, 4)` | `(const, 0x0, 4), (const, 0xc79bf0, 4)` | Pointer subtraction or struct field offset access |
| 171 | `0x720b05` | **INT_MULT** | `(unique, 0x100004ef, 4)` | `(register, 0x4, 4), (const, 0x56, 4)` | Integer multiplication |
| 172 | `0x720b05` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000467, 4), (unique, 0x100004ef, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 173 | `0x720b0b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 174 | `0x720b0b` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x720b0b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x720b0b` | **PTRSUB** | `(unique, 0x1000046f, 4)` | `(const, 0x0, 4), (const, 0xc79bf4, 4)` | Pointer subtraction or struct field offset access |
| 177 | `0x720b0b` | **INT_MULT** | `(unique, 0x100004f7, 4)` | `(register, 0x4, 4), (const, 0x56, 4)` | Integer multiplication |
| 178 | `0x720b0b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000046f, 4), (unique, 0x100004f7, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 179 | `0x720b15` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 180 | `0x720b15` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 181 | `0x720b15` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 182 | `0x720b16` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 183 | `0x720b16` | **PTRSUB** | `(unique, 0x10000457, 4)` | `(const, 0x0, 4), (const, 0xc79bec, 4)` | Pointer subtraction or struct field offset access |
| 184 | `0x720b16` | **INT_MULT** | `(unique, 0x100004ff, 4)` | `(register, 0x4, 4), (const, 0x56, 4)` | Integer multiplication |
| 185 | `0x720b16` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000457, 4), (unique, 0x100004ff, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 186 | `0x720b1e` | **INT_SUB** | `(register, 0x8, 4)` | `(ram, 0xb7cb84, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 187 | `0x720b23` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100004b3, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 188 | `0x720b23` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 189 | `0x720b23` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x720b23` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x720b23` | **PTRSUB** | `(unique, 0x100004b3, 4)` | `(const, 0x0, 4), (const, 0xc79bff, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 192 | `0x720b2a` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x8, 4), (const, 0x65, 4)` | Unsigned integer less-than (<) |
| 193 | `0x720b2a` | **CBRANCH** | `` | `(ram, 0x720ccc, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x720b32` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 195 | `0x720b32` | **PTRSUB** | `(unique, 0x10000487, 4)` | `(const, 0x0, 4), (const, 0xc79bfc, 4)` | Pointer subtraction or struct field offset access |
| 196 | `0x720b32` | **INT_MULT** | `(unique, 0x10000507, 4)` | `(register, 0x4, 4), (const, 0xac, 4)` | Integer multiplication |
| 197 | `0x720b32` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000487, 4), (unique, 0x10000507, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 198 | `0x720b3d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100006...` | Store value to memory address |
| 199 | `0x720b3d` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x512, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x720b3d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x720b3d` | **PTRSUB** | `(unique, 0x1000045b, 4)` | `(const, 0x0, 4), (const, 0xc79bec, 4)` | Pointer subtraction or struct field offset access |
| 202 | `0x720b3d` | **INT_MULT** | `(unique, 0x1000050f, 4)` | `(register, 0x4, 4), (const, 0x56, 4)` | Integer multiplication |
| 203 | `0x720b3d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000045b, 4), (unique, 0x1000050f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 204 | `0x720b43` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0xe, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 205 | `0x720b43` | **CBRANCH** | `` | `(ram, 0x720c9e, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 206 | `0x720b49` | **INT_ADD** | `(unique, 0x6600, 2)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 207 | `0x720b4c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x6600, 2)` | Store value to memory address |
| 208 | `0x720b4c` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x720b4c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x720b4c` | **PTRSUB** | `(unique, 0x1000048b, 4)` | `(const, 0x0, 4), (const, 0xc79bfc, 4)` | Pointer subtraction or struct field offset access |
| 211 | `0x720b4c` | **INT_MULT** | `(unique, 0x10000517, 4)` | `(register, 0x4, 4), (const, 0xac, 4)` | Integer multiplication |
| 212 | `0x720b4c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000048b, 4), (unique, 0x10000517, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 213 | `0x720b53` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x6600, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 214 | `0x720b59` | **INT_MULT** | `(unique, 0x1000051f, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 215 | `0x720b59` | **INT_MULT** | `(unique, 0x10000523, 4)` | `(register, 0x4, 4), (const, 0x56, 4)` | Integer multiplication |
| 216 | `0x720b59` | **INT_ADD** | `(unique, 0x10000527, 4)` | `(unique, 0x10000523, 4), (unique, 0x1000051f, 4)` | Integer addition |
| 217 | `0x720b59` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x1000040f, 4), (unique, 0x10000527, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 218 | `0x720b60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 219 | `0x720b62` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 220 | `0x720b62` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x720b62` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 222 | `0x720b64` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 223 | `0x720b64` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 224 | `0x720b67` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 225 | `0x720b67` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x720b67` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x720b67` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 228 | `0x720b6a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 229 | `0x720b6a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 230 | `0x720b6d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 231 | `0x720b6d` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x533, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x720b6d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x720b6d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 234 | `0x720b70` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 235 | `0x720b70` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x100006bf, 2)` | Sign-extend integer to a larger bit-width |
| 236 | `0x720b70` | **PTRSUB** | `(unique, 0x1000048f, 4)` | `(const, 0x0, 4), (const, 0xc79bfc, 4)` | Pointer subtraction or struct field offset access |
| 237 | `0x720b70` | **INT_MULT** | `(unique, 0x1000053f, 4)` | `(register, 0x4, 4), (const, 0xac, 4)` | Integer multiplication |
| 238 | `0x720b70` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000048f, 4), (unique, 0x1000053f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 239 | `0x720b70` | **CAST** | `(unique, 0x100006bf, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 240 | `0x720b7a` | **INT_MULT** | `(unique, 0x10000547, 4)` | `(register, 0x8, 4), (const, 0x3, 4)` | Integer multiplication |
| 241 | `0x720b7a` | **INT_MULT** | `(unique, 0x1000054b, 4)` | `(register, 0x4, 4), (const, 0x56, 4)` | Integer multiplication |
| 242 | `0x720b7a` | **INT_ADD** | `(unique, 0x1000054f, 4)` | `(unique, 0x1000054b, 4), (unique, 0x10000547, 4)` | Integer addition |
| 243 | `0x720b7a` | **PTRADD** | `(unique, 0x100006c1, 4)` | `(unique, 0x1000040f, 4), (unique, 0x1000054f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 244 | `0x720b7a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100006c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 245 | `0x720b7d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 246 | `0x720b7d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 247 | `0x720b80` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 248 | `0x720b80` | **FLOAT_SUB** | `(unique, 0x10000071, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 249 | `0x720b80` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 250 | `0x720b87` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 251 | `0x720b87` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 252 | `0x720b8a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 253 | `0x720b8a` | **FLOAT_SUB** | `(unique, 0x1000007d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 254 | `0x720b8e` | **FLOAT_MULT** | `(unique, 0x10000089, 4)` | `(unique, 0x1000007d, 4), (unique, 0x1000007d, 4)` | Floating-point multiplication |
| | | | | | |
| 255 | `0x720b94` | **FLOAT_MULT** | `(unique, 0x1000029d, 4)` | `(unique, 0x10000071, 4), (unique, 0x10000071, 4)` | Floating-point multiplication |
| | | | | | |
| 256 | `0x720b98` | **FLOAT_ADD** | `(unique, 0x10000281, 4)` | `(unique, 0x1000029d, 4), (unique, 0x10000089, 4)` | Floating-point addition |
| | | | | | |
| 257 | `0x720b9a` | **FLOAT_SQRT** | `(unique, 0x10000289, 4)` | `(unique, 0x10000281, 4)` | Floating-point square root |
| | | | | | |
| 258 | `0x720b9c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000289, 4), (const, 0x0, 4)` | Floating-point less-than |
| 259 | `0x720b9c` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000289, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 260 | `0x720ba4` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 261 | `0x720ba7` | **CBRANCH** | `` | `(ram, 0x720bb3, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 262 | `0x720bab` | **COPY** | `(unique, 0x100001c1, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 263 | `0x720bb1` | **BRANCH** | `` | `(ram, 0x720bcf, 1)` | Unconditional jump to target address |
| | | | | | |
| 264 | `0x720bb9` | **FLOAT_DIV** | `(unique, 0x10000291, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000289, 4)` | Floating-point division |
| | | | | | |
| 265 | `0x720bc5` | **FLOAT_MULT** | `(unique, 0x100001b5, 4)` | `(unique, 0x10000291, 4), (unique, 0x10000071, 4)` | Floating-point multiplication |
| | | | | | |
| 266 | `0x720bcd` | **FLOAT_MULT** | `(unique, 0x10000265, 4)` | `(unique, 0x10000291, 4), (unique, 0x1000007d, 4)` | Floating-point multiplication |
| | | | | | |
| 267 | `0x720bcf` | **MULTIEQUAL** | `(unique, 0x100000a1, 4)` | `(unique, 0x1000007d, 4), (unique, 0x10000265, 4)` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x720bcf` | **MULTIEQUAL** | `(unique, 0x100001a9, 4)` | `(unique, 0x100001c1, 4), (unique, 0x100001b5, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 269 | `0x720bd7` | **FLOAT_MULT** | `(unique, 0x10000229, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | Floating-point multiplication |
| | | | | | |
| 270 | `0x720bdd` | **FLOAT_MULT** | `(unique, 0x10000205, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | Floating-point multiplication |
| | | | | | |
| 271 | `0x720bdf` | **FLOAT_ADD** | `(unique, 0x10000209, 4)` | `(unique, 0x10000205, 4), (unique, 0x10000229, 4)` | Floating-point addition |
| | | | | | |
| 272 | `0x720be1` | **FLOAT_SQRT** | `(unique, 0x10000211, 4)` | `(unique, 0x10000209, 4)` | Floating-point square root |
| | | | | | |
| 273 | `0x720be3` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000211, 4), (const, 0x0, 4)` | Floating-point less-than |
| 274 | `0x720be3` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000211, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 275 | `0x720beb` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 276 | `0x720bee` | **CBRANCH** | `` | `(ram, 0x720bfa, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 277 | `0x720bf2` | **COPY** | `(unique, 0x10000179, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 278 | `0x720bf8` | **BRANCH** | `` | `(ram, 0x720c16, 1)` | Unconditional jump to target address |
| | | | | | |
| 279 | `0x720c00` | **FLOAT_DIV** | `(unique, 0x10000219, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000211, 4)` | Floating-point division |
| | | | | | |
| 280 | `0x720c0c` | **FLOAT_MULT** | `(unique, 0x1000016d, 4)` | `(unique, 0x10000219, 4), (stack, 0xc, 4)` | Floating-point multiplication |
| | | | | | |
| 281 | `0x720c14` | **FLOAT_MULT** | `(unique, 0x100001e1, 4)` | `(unique, 0x10000219, 4), (stack, 0x10, 4)` | Floating-point multiplication |
| | | | | | |
| 282 | `0x720c16` | **MULTIEQUAL** | `(unique, 0x10000161, 4)` | `(unique, 0x10000179, 4), (unique, 0x1000016d, 4)` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x720c16` | **MULTIEQUAL** | `(unique, 0x100001d9, 4)` | `(stack, 0x10, 4), (unique, 0x100001e1, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 284 | `0x720c18` | **FLOAT_MULT** | `(unique, 0x10000159, 4)` | `(unique, 0x100001a9, 4), (unique, 0x10000161, 4)` | Floating-point multiplication |
| | | | | | |
| 285 | `0x720c1c` | **FLOAT_MULT** | `(unique, 0x10000105, 4)` | `(unique, 0x100000a1, 4), (unique, 0x100001d9, 4)` | Floating-point multiplication |
| | | | | | |
| 286 | `0x720c1e` | **FLOAT_ADD** | `(unique, 0x10000109, 4)` | `(unique, 0x10000105, 4), (unique, 0x10000159, 4)` | Floating-point addition |
| | | | | | |
| 287 | `0x720c20` | **FLOAT_ABS** | `(unique, 0x10000111, 4)` | `(unique, 0x10000109, 4)` | Floating-point absolute value |
| | | | | | |
| 288 | `0x720c26` | **FLOAT_ADD** | `(unique, 0x10000121, 4)` | `(unique, 0x10000111, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 289 | `0x720c30` | **FLOAT_MULT** | `(unique, 0x10000125, 4)` | `(unique, 0x10000121, 4), (unique, 0x100001a9, 4)` | Floating-point multiplication |
| | | | | | |
| 290 | `0x720c32` | **FLOAT_MULT** | `(unique, 0x10000129, 4)` | `(unique, 0x10000125, 4), (stack, 0x1c, 4)` | Floating-point multiplication |
| | | | | | |
| 291 | `0x720c36` | **FLOAT_MULT** | `(unique, 0x1000012d, 4)` | `(unique, 0x10000129, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 292 | `0x720c3c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x100001...` | Store value to memory address |
| 293 | `0x720c3c` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x67b, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x720c3c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x67b, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x720c3c` | **PTRSUB** | `(unique, 0x1000042b, 4)` | `(const, 0x0, 4), (const, 0xc79b68, 4)` | Pointer subtraction or struct field offset access |
| 296 | `0x720c3c` | **INT_MULT** | `(unique, 0x10000567, 4)` | `(register, 0x4, 4), (const, 0x56, 4)` | Integer multiplication |
| 297 | `0x720c3c` | **INT_ADD** | `(unique, 0x1000056b, 4)` | `(unique, 0x10000567, 4), (register, 0x8, 4)` | Integer addition |
| 298 | `0x720c3c` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x1000042b, 4), (unique, 0x1000056b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 299 | `0x720c43` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 300 | `0x720c43` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x100006c5, 2)` | Sign-extend integer to a larger bit-width |
| 301 | `0x720c43` | **PTRSUB** | `(unique, 0x10000493, 4)` | `(const, 0x0, 4), (const, 0xc79bfc, 4)` | Pointer subtraction or struct field offset access |
| 302 | `0x720c43` | **INT_MULT** | `(unique, 0x10000573, 4)` | `(register, 0x4, 4), (const, 0xac, 4)` | Integer multiplication |
| 303 | `0x720c43` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000493, 4), (unique, 0x10000573, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 304 | `0x720c43` | **CAST** | `(unique, 0x100006c5, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 305 | `0x720c50` | **FLOAT_MULT** | `(unique, 0x100000e9, 4)` | `(unique, 0x10000121, 4), (unique, 0x100000a1, 4)` | Floating-point multiplication |
| | | | | | |
| 306 | `0x720c52` | **FLOAT_MULT** | `(unique, 0x100000ed, 4)` | `(unique, 0x100000e9, 4), (stack, 0x1c, 4)` | Floating-point multiplication |
| | | | | | |
| 307 | `0x720c56` | **FLOAT_MULT** | `(unique, 0x100000f1, 4)` | `(unique, 0x100000ed, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 308 | `0x720c5c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x100000...` | Store value to memory address |
| 309 | `0x720c5c` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x720c5c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x720c5c` | **PTRSUB** | `(unique, 0x1000043b, 4)` | `(const, 0x0, 4), (const, 0xc79ba8, 4)` | Pointer subtraction or struct field offset access |
| 312 | `0x720c5c` | **INT_MULT** | `(unique, 0x1000057f, 4)` | `(register, 0x4, 4), (const, 0x56, 4)` | Integer multiplication |
| 313 | `0x720c5c` | **INT_ADD** | `(unique, 0x10000583, 4)` | `(unique, 0x1000057f, 4), (register, 0x8, 4)` | Integer addition |
| 314 | `0x720c5c` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x1000043b, 4), (unique, 0x10000583, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 315 | `0x720c63` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 316 | `0x720c63` | **PTRSUB** | `(unique, 0x10000497, 4)` | `(const, 0x0, 4), (const, 0xc79bfc, 4)` | Pointer subtraction or struct field offset access |
| 317 | `0x720c63` | **INT_MULT** | `(unique, 0x1000058b, 4)` | `(register, 0x4, 4), (const, 0xac, 4)` | Integer multiplication |
| 318 | `0x720c63` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000497, 4), (unique, 0x1000058b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 319 | `0x720c6a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| | | | | | |
| 320 | `0x720c70` | **CBRANCH** | `` | `(ram, 0x720c8a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 321 | `0x720c72` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 322 | `0x720c72` | **PTRSUB** | `(unique, 0x10000437, 4)` | `(const, 0x0, 4), (const, 0xc79b6c, 4)` | Pointer subtraction or struct field offset access |
| 323 | `0x720c72` | **INT_MULT** | `(unique, 0x10000593, 4)` | `(register, 0x4, 4), (const, 0x56, 4)` | Integer multiplication |
| 324 | `0x720c72` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000437, 4), (unique, 0x10000593, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 325 | `0x720c78` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 326 | `0x720c78` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x720c78` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x720c78` | **PTRSUB** | `(unique, 0x1000042f, 4)` | `(const, 0x0, 4), (const, 0xc79b68, 4)` | Pointer subtraction or struct field offset access |
| 329 | `0x720c78` | **INT_MULT** | `(unique, 0x1000059b, 4)` | `(register, 0x4, 4), (const, 0x56, 4)` | Integer multiplication |
| 330 | `0x720c78` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000042f, 4), (unique, 0x1000059b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 331 | `0x720c7e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 332 | `0x720c7e` | **PTRSUB** | `(unique, 0x10000447, 4)` | `(const, 0x0, 4), (const, 0xc79bac, 4)` | Pointer subtraction or struct field offset access |
| 333 | `0x720c7e` | **INT_MULT** | `(unique, 0x100005a3, 4)` | `(register, 0x4, 4), (const, 0x56, 4)` | Integer multiplication |
| 334 | `0x720c7e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000447, 4), (unique, 0x100005a3, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 335 | `0x720c84` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 336 | `0x720c84` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x720c84` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x720c84` | **PTRSUB** | `(unique, 0x1000043f, 4)` | `(const, 0x0, 4), (const, 0xc79ba8, 4)` | Pointer subtraction or struct field offset access |
| 339 | `0x720c84` | **INT_MULT** | `(unique, 0x100005ab, 4)` | `(register, 0x4, 4), (const, 0x56, 4)` | Integer multiplication |
| 340 | `0x720c84` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000043f, 4), (unique, 0x100005ab, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 341 | `0x720c8a` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x720c8a` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 343 | `0x720c8e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17100, 2), (const, 0x9, 2)` | Signed integer less-than (<) |
| 344 | `0x720c8e` | **CBRANCH** | `` | `(ram, 0x720eb0, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 345 | `0x720c95` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (const, 0x0, 1)` | Store value to memory address |
| 346 | `0x720c95` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x720c95` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 348 | `0x720c9d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 349 | `0x720c9d` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 350 | `0x720c9d` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 351 | `0x720c9e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100006...` | Store value to memory address |
| 352 | `0x720c9e` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x720c9e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x720c9e` | **PTRSUB** | `(unique, 0x1000045f, 4)` | `(const, 0x0, 4), (const, 0xc79bec, 4)` | Pointer subtraction or struct field offset access |
| 355 | `0x720c9e` | **INT_MULT** | `(unique, 0x100005b3, 4)` | `(register, 0x4, 4), (const, 0x56, 4)` | Integer multiplication |
| 356 | `0x720c9e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000045f, 4), (unique, 0x100005b3, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 357 | `0x720ca4` | **INT_ADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000660, 4), (const, 0x2710, 4)` | Integer addition |
| | | | | | |
| 358 | `0x720caa` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000660, 4), (const, 0x4e20, 4)` | Integer addition |
| | | | | | |
| 359 | `0x720cb0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100004a7, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 360 | `0x720cb0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x2, 1)` | Store value to memory address |
| 361 | `0x720cb0` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x720cb0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x720cb0` | **PTRSUB** | `(unique, 0x100004a7, 4)` | `(const, 0x0, 4), (const, 0xc79bfe, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 364 | `0x720cb7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x6800, 4)` | Store value to memory address |
| 365 | `0x720cb7` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x720cb7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x720cb7` | **PTRSUB** | `(unique, 0x1000046b, 4)` | `(const, 0x0, 4), (const, 0xc79bf0, 4)` | Pointer subtraction or struct field offset access |
| 368 | `0x720cb7` | **INT_MULT** | `(unique, 0x100005bb, 4)` | `(register, 0x4, 4), (const, 0x56, 4)` | Integer multiplication |
| 369 | `0x720cb7` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000046b, 4), (unique, 0x100005bb, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 370 | `0x720cbd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 371 | `0x720cbd` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x720cbd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x720cbd` | **PTRSUB** | `(unique, 0x10000473, 4)` | `(const, 0x0, 4), (const, 0xc79bf4, 4)` | Pointer subtraction or struct field offset access |
| 374 | `0x720cbd` | **INT_MULT** | `(unique, 0x100005c3, 4)` | `(register, 0x4, 4), (const, 0x56, 4)` | Integer multiplication |
| 375 | `0x720cbd` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000473, 4), (unique, 0x100005c3, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 376 | `0x720cc3` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (const, 0x0, 1)` | Store value to memory address |
| 377 | `0x720cc3` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x720cc3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 379 | `0x720ccb` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 380 | `0x720ccb` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 381 | `0x720ccb` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 382 | `0x720ccc` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 383 | `0x720ccc` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x100006bd, 2)` | Sign-extend integer to a larger bit-width |
| 384 | `0x720ccc` | **PTRSUB** | `(unique, 0x1000049b, 4)` | `(const, 0x0, 4), (const, 0xc79bfc, 4)` | Pointer subtraction or struct field offset access |
| 385 | `0x720ccc` | **INT_MULT** | `(unique, 0x100005cb, 4)` | `(register, 0x4, 4), (const, 0xac, 4)` | Integer multiplication |
| 386 | `0x720ccc` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000049b, 4), (unique, 0x100005cb, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 387 | `0x720ccc` | **CAST** | `(unique, 0x100006bd, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 388 | `0x720cda` | **INT_MULT** | `(unique, 0x100005d3, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 389 | `0x720cda` | **INT_MULT** | `(unique, 0x100005d7, 4)` | `(register, 0x4, 4), (const, 0x56, 4)` | Integer multiplication |
| 390 | `0x720cda` | **INT_ADD** | `(unique, 0x100005db, 4)` | `(unique, 0x100005d7, 4), (unique, 0x100005d3, 4)` | Integer addition |
| 391 | `0x720cda` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x1000040f, 4), (unique, 0x100005db, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 392 | `0x720cdd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 393 | `0x720cdf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 394 | `0x720cdf` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x720cdf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 396 | `0x720ce1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 397 | `0x720ce1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 398 | `0x720ce5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 399 | `0x720ce5` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x720ce5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x720ce5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 402 | `0x720ce8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 403 | `0x720ce8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 404 | `0x720cec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 405 | `0x720cec` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x720cec` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x720cec` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 408 | `0x720cf3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 409 | `0x720cf3` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 410 | `0x720cf3` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 411 | `0x720cf4` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 412 | `0x720cf5` | **BRANCH** | `` | `(ram, 0x720d13, 1)` | Unconditional jump to target address |
| | | | | | |
| 413 | `0x720cf7` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 414 | `0x720cfa` | **BRANCH** | `` | `(ram, 0x720d13, 1)` | Unconditional jump to target address |
| | | | | | |
| 415 | `0x720cfc` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 416 | `0x720cff` | **BRANCH** | `` | `(ram, 0x720d13, 1)` | Unconditional jump to target address |
| | | | | | |
| 417 | `0x720d01` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 418 | `0x720d04` | **BRANCH** | `` | `(ram, 0x720d13, 1)` | Unconditional jump to target address |
| | | | | | |
| 419 | `0x720d06` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x5, 4)` | Integer addition |
| | | | | | |
| 420 | `0x720d09` | **BRANCH** | `` | `(ram, 0x720d13, 1)` | Unconditional jump to target address |
| | | | | | |
| 421 | `0x720d0b` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x6, 4)` | Integer addition |
| | | | | | |
| 422 | `0x720d0e` | **BRANCH** | `` | `(ram, 0x720d13, 1)` | Unconditional jump to target address |
| | | | | | |
| 423 | `0x720d10` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x7, 4)` | Integer addition |
| | | | | | |
| 424 | `0x720d13` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 425 | `0x720d16` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (const, 0x20, 4)` | Signed integer less-than (<) |
| 426 | `0x720d16` | **CBRANCH** | `` | `(ram, 0x720e21, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 427 | `0x720d1c` | **COPY** | `(register, 0xc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 428 | `0x720d1c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 429 | `0x720d20` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 430 | `0x720d24` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 431 | `0x720d26` | **BRANCH** | `` | `(ram, 0x720d30, 1)` | Unconditional jump to target address |
| | | | | | |
| 432 | `0x720d30` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100004af, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 433 | `0x720d30` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 434 | `0x720d30` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x720d30` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x720d30` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x720d30` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x720d30` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x720d30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x720d30` | **PTRSUB** | `(unique, 0x100004af, 4)` | `(const, 0x0, 4), (const, 0xc79bff, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 441 | `0x720d36` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 442 | `0x720d38` | **CBRANCH** | `` | `(ram, 0x720df8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 443 | `0x720d38` | **COPY** | `(unique, 0x1000066c, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 444 | `0x720d3e` | **INT_ADD** | `(unique, 0x100006d3, 4)` | `(unique, 0x100006cf, 4), (register, 0x18, 4)` | Integer addition |
| 445 | `0x720d3e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 446 | `0x720d3e` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Unsigned integer less-than (<) |
| 447 | `0x720d3e` | **PTRSUB** | `(unique, 0x1000044f, 4)` | `(const, 0x0, 4), (const, 0xc79bec, 4)` | Pointer subtraction or struct field offset access |
| 448 | `0x720d3e` | **CAST** | `(unique, 0x100006cf, 4)` | `(unique, 0x1000044f, 4)` | Type cast without changing bit representation |
| 449 | `0x720d3e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 450 | `0x720d44` | **CBRANCH** | `` | `(ram, 0x720df8, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 451 | `0x720d44` | **COPY** | `(unique, 0x10000670, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 452 | `0x720d4a` | **INT_ADD** | `(unique, 0x100006db, 4)` | `(unique, 0x100006d7, 4), (register, 0x18, 4)` | Integer addition |
| 453 | `0x720d4a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 454 | `0x720d4a` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 455 | `0x720d4a` | **PTRSUB** | `(unique, 0x10000483, 4)` | `(const, 0x0, 4), (const, 0xc79bfc, 4)` | Pointer subtraction or struct field offset access |
| 456 | `0x720d4a` | **CAST** | `(unique, 0x100006d7, 4)` | `(unique, 0x10000483, 4)` | Type cast without changing bit representation |
| 457 | `0x720d4a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 458 | `0x720d54` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 459 | `0x720d54` | **INT_ADD** | `(unique, 0x100006e3, 4)` | `(unique, 0x100006df, 4), (unique, 0x100005f3, 4)` | Integer addition |
| 460 | `0x720d54` | **PTRSUB** | `(unique, 0x100003ff, 4)` | `(const, 0x0, 4), (const, 0xc79aa8, 4)` | Pointer subtraction or struct field offset access |
| 461 | `0x720d54` | **INT_ADD** | `(unique, 0x100005f3, 4)` | `(unique, 0x7b00, 4), (register, 0x18, 4)` | Integer addition |
| 462 | `0x720d54` | **CAST** | `(unique, 0x100006df, 4)` | `(unique, 0x100003ff, 4)` | Type cast without changing bit representation |
| 463 | `0x720d54` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100006e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 464 | `0x720d5c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 465 | `0x720d60` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| | | | | | |
| 466 | `0x720d62` | **INT_ADD** | `(unique, 0x100006eb, 4)` | `(unique, 0x100006e7, 4), (register, 0x18, 4)` | Integer addition |
| 467 | `0x720d62` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 468 | `0x720d62` | **FLOAT_ADD** | `(unique, 0x100002cd, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 469 | `0x720d62` | **PTRSUB** | `(unique, 0x10000403, 4)` | `(const, 0x0, 4), (const, 0xc79aa8, 4)` | Pointer subtraction or struct field offset access |
| 470 | `0x720d62` | **CAST** | `(unique, 0x100006e7, 4)` | `(unique, 0x10000403, 4)` | Type cast without changing bit representation |
| 471 | `0x720d62` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 472 | `0x720d68` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 473 | `0x720d68` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 474 | `0x720d6b` | **INT_ADD** | `(unique, 0x100006f3, 4)` | `(unique, 0x100006ef, 4), (register, 0x18, 4)` | Integer addition |
| 475 | `0x720d6b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 476 | `0x720d6b` | **FLOAT_ADD** | `(unique, 0x100002f1, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 477 | `0x720d6b` | **PTRSUB** | `(unique, 0x10000413, 4)` | `(const, 0x0, 4), (const, 0xc79aac, 4)` | Pointer subtraction or struct field offset access |
| 478 | `0x720d6b` | **CAST** | `(unique, 0x100006ef, 4)` | `(unique, 0x10000413, 4)` | Type cast without changing bit representation |
| 479 | `0x720d6b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 480 | `0x720d71` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 481 | `0x720d71` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 482 | `0x720d74` | **INT_ADD** | `(unique, 0x100006fb, 4)` | `(unique, 0x100006f7, 4), (register, 0x18, 4)` | Integer addition |
| 483 | `0x720d74` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 484 | `0x720d74` | **FLOAT_ADD** | `(unique, 0x10000319, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 485 | `0x720d74` | **PTRSUB** | `(unique, 0x1000041f, 4)` | `(const, 0x0, 4), (const, 0xc79ab0, 4)` | Pointer subtraction or struct field offset access |
| 486 | `0x720d74` | **CAST** | `(unique, 0x100006f7, 4)` | `(unique, 0x1000041f, 4)` | Type cast without changing bit representation |
| 487 | `0x720d74` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 488 | `0x720d80` | **FLOAT_MULT** | `(unique, 0x100002e1, 4)` | `(unique, 0x100002cd, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 489 | `0x720d8a` | **FLOAT_MULT** | `(unique, 0x10000309, 4)` | `(unique, 0x100002f1, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 490 | `0x720d98` | **FLOAT_MULT** | `(unique, 0x10000325, 4)` | `(unique, 0x10000319, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 491 | `0x720da2` | **INT_ADD** | `(unique, 0x10000703, 4)` | `(unique, 0x100006ff, 4), (register, 0x18, 4)` | Integer addition |
| 492 | `0x720da2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 493 | `0x720da2` | **PTRSUB** | `(unique, 0x10000407, 4)` | `(const, 0x0, 4), (const, 0xc79aa8, 4)` | Pointer subtraction or struct field offset access |
| 494 | `0x720da2` | **CAST** | `(unique, 0x100006ff, 4)` | `(unique, 0x10000407, 4)` | Type cast without changing bit representation |
| 495 | `0x720da2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000703, 4)` | Type cast without changing bit representation |
| | | | | | |
| 496 | `0x720da8` | **FLOAT_SUB** | `(unique, 0x10000331, 4)` | `(unique, 0xa900, 4), (unique, 0x100002e1, 4)` | Floating-point subtraction |
| | | | | | |
| 497 | `0x720dac` | **INT_ADD** | `(unique, 0x1000070b, 4)` | `(unique, 0x10000707, 4), (register, 0x18, 4)` | Integer addition |
| 498 | `0x720dac` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 499 | `0x720dac` | **PTRSUB** | `(unique, 0x10000417, 4)` | `(const, 0x0, 4), (const, 0xc79aac, 4)` | Pointer subtraction or struct field offset access |
| 500 | `0x720dac` | **CAST** | `(unique, 0x10000707, 4)` | `(unique, 0x10000417, 4)` | Type cast without changing bit representation |
| 501 | `0x720dac` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000070b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 502 | `0x720db2` | **FLOAT_SUB** | `(unique, 0x100003b1, 4)` | `(unique, 0xa900, 4), (unique, 0x10000309, 4)` | Floating-point subtraction |
| | | | | | |
| 503 | `0x720db6` | **INT_ADD** | `(unique, 0x10000713, 4)` | `(unique, 0x1000070f, 4), (register, 0x18, 4)` | Integer addition |
| 504 | `0x720db6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 505 | `0x720db6` | **PTRSUB** | `(unique, 0x10000423, 4)` | `(const, 0x0, 4), (const, 0xc79ab0, 4)` | Pointer subtraction or struct field offset access |
| 506 | `0x720db6` | **CAST** | `(unique, 0x1000070f, 4)` | `(unique, 0x10000423, 4)` | Type cast without changing bit representation |
| 507 | `0x720db6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000713, 4)` | Type cast without changing bit representation |
| | | | | | |
| 508 | `0x720dbc` | **FLOAT_SUB** | `(unique, 0x10000389, 4)` | `(unique, 0xa900, 4), (unique, 0x10000325, 4)` | Floating-point subtraction |
| | | | | | |
| 509 | `0x720dc2` | **FLOAT_MULT** | `(unique, 0x10000381, 4)` | `(unique, 0x10000389, 4), (unique, 0x10000389, 4)` | Floating-point multiplication |
| | | | | | |
| 510 | `0x720dc6` | **FLOAT_MULT** | `(unique, 0x1000039d, 4)` | `(unique, 0x100003b1, 4), (unique, 0x100003b1, 4)` | Floating-point multiplication |
| | | | | | |
| 511 | `0x720dc8` | **FLOAT_ADD** | `(unique, 0x10000379, 4)` | `(unique, 0x1000039d, 4), (unique, 0x10000381, 4)` | Floating-point addition |
| | | | | | |
| 512 | `0x720dcc` | **FLOAT_MULT** | `(unique, 0x10000351, 4)` | `(unique, 0x10000331, 4), (unique, 0x10000331, 4)` | Floating-point multiplication |
| | | | | | |
| 513 | `0x720dce` | **FLOAT_ADD** | `(unique, 0x10000355, 4)` | `(unique, 0x10000351, 4), (unique, 0x10000379, 4)` | Floating-point addition |
| | | | | | |
| 514 | `0x720dd0` | **FLOAT_SQRT** | `(unique, 0x1000035d, 4)` | `(unique, 0x10000355, 4)` | Floating-point square root |
| | | | | | |
| 515 | `0x720de1` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x420d40, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 516 | `0x720de1` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x720de1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x720de1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100002e1, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x720de1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000309, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x720de1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000325, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x720de1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000319, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 522 | `0x720de6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 523 | `0x720dec` | **CBRANCH** | `` | `(ram, 0x720df8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 524 | `0x720dec` | **COPY** | `(unique, 0x10000674, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 525 | `0x720dee` | **INT_ADD** | `(unique, 0x1000071b, 4)` | `(unique, 0x10000717, 4), (register, 0x18, 4)` | Integer addition |
| 526 | `0x720dee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 527 | `0x720dee` | **PTRSUB** | `(unique, 0x10000453, 4)` | `(const, 0x0, 4), (const, 0xc79bec, 4)` | Pointer subtraction or struct field offset access |
| 528 | `0x720dee` | **CAST** | `(unique, 0x10000717, 4)` | `(unique, 0x10000453, 4)` | Type cast without changing bit representation |
| 529 | `0x720dee` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000071b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 530 | `0x720df4` | **COPY** | `(unique, 0x10000678, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 531 | `0x720df8` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x158, 4)` | Integer addition |
| 532 | `0x720df8` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x720df8` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1...` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x720df8` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x720df8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x1000066c, 4), (unique, 0x10000670, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 536 | `0x720dfe` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 537 | `0x720e05` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (const, 0x2b00, 4)` | Signed integer less-than (<) |
| 538 | `0x720e05` | **CBRANCH** | `` | `(ram, 0x720d30, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 539 | `0x720e0f` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (stack, 0xffffffffffffffe4, 4)` | Signed integer less-than (<) |
| | | | | | |
| 540 | `0x720e12` | **CBRANCH** | `` | `(ram, 0x720e16, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 541 | `0x720e12` | **COPY** | `(unique, 0x10000664, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 542 | `0x720e14` | **COPY** | `(unique, 0x10000668, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 543 | `0x720e16` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000664, 4), (unique, 0x10000668, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 544 | `0x720e19` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x1c, 4), (const, 0x20, 4)` | Signed integer less-than (<) |
| 545 | `0x720e19` | **CBRANCH** | `` | `(ram, 0x720ea9, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 546 | `0x720e21` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x158, 4)` | Integer multiplication |
| 547 | `0x720e21` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x720e21` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x720e21` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 550 | `0x720e27` | **PTRSUB** | `(unique, 0x1000040b, 4)` | `(const, 0x0, 4), (const, 0xc79aa8, 4)` | Pointer subtraction or struct field offset access |
| 551 | `0x720e27` | **INT_MULT** | `(unique, 0x10000603, 4)` | `(register, 0x1c, 4), (const, 0x56, 4)` | Integer multiplication |
| 552 | `0x720e27` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x1000040b, 4), (unique, 0x10000603, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 553 | `0x720e2f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x4, 4)` | Store value to memory address |
| 554 | `0x720e2f` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x720e2f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x720e2f` | **PTRSUB** | `(unique, 0x1000044b, 4)` | `(const, 0x0, 4), (const, 0xc79be8, 4)` | Pointer subtraction or struct field offset access |
| 557 | `0x720e2f` | **INT_MULT** | `(unique, 0x1000060b, 4)` | `(register, 0x1c, 4), (const, 0x56, 4)` | Integer multiplication |
| 558 | `0x720e2f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000044b, 4), (unique, 0x1000060b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 559 | `0x720e39` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100004ab, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 560 | `0x720e39` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 561 | `0x720e39` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x720e39` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x720e39` | **PTRSUB** | `(unique, 0x100004ab, 4)` | `(const, 0x0, 4), (const, 0xc79bfe, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 564 | `0x720e40` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 565 | `0x720e44` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 566 | `0x720e44` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x720e44` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 568 | `0x720e46` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 569 | `0x720e46` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 570 | `0x720e49` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 571 | `0x720e49` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x720e49` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x720e49` | **PTRSUB** | `(unique, 0x1000041b, 4)` | `(const, 0x0, 4), (const, 0xc79aac, 4)` | Pointer subtraction or struct field offset access |
| 574 | `0x720e49` | **INT_MULT** | `(unique, 0x10000617, 4)` | `(register, 0x1c, 4), (const, 0x56, 4)` | Integer multiplication |
| 575 | `0x720e49` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000041b, 4), (unique, 0x10000617, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 576 | `0x720e4c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 577 | `0x720e4c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 578 | `0x720e4f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 579 | `0x720e4f` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x720e4f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x720e4f` | **PTRSUB** | `(unique, 0x10000427, 4)` | `(const, 0x0, 4), (const, 0xc79ab0, 4)` | Pointer subtraction or struct field offset access |
| 582 | `0x720e4f` | **INT_MULT** | `(unique, 0x10000623, 4)` | `(register, 0x1c, 4), (const, 0x56, 4)` | Integer multiplication |
| 583 | `0x720e4f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000427, 4), (unique, 0x10000623, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 584 | `0x720e5c` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfffffc18, 4)` | Integer addition |
| | | | | | |
| 585 | `0x720e62` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 586 | `0x720e62` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x720e62` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x720e62` | **PTRSUB** | `(unique, 0x10000433, 4)` | `(const, 0x0, 4), (const, 0xc79b68, 4)` | Pointer subtraction or struct field offset access |
| 589 | `0x720e62` | **INT_MULT** | `(unique, 0x1000062b, 4)` | `(register, 0x1c, 4), (const, 0x56, 4)` | Integer multiplication |
| 590 | `0x720e62` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000433, 4), (unique, 0x1000062b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 591 | `0x720e68` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 592 | `0x720e68` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x720e68` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x720e68` | **PTRSUB** | `(unique, 0x10000443, 4)` | `(const, 0x0, 4), (const, 0xc79ba8, 4)` | Pointer subtraction or struct field offset access |
| 595 | `0x720e68` | **INT_MULT** | `(unique, 0x10000633, 4)` | `(register, 0x1c, 4), (const, 0x56, 4)` | Integer multiplication |
| 596 | `0x720e68` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000443, 4), (unique, 0x10000633, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 597 | `0x720e6e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100004b7, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 598 | `0x720e6e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 599 | `0x720e6e` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x720e6e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x720e6e` | **PTRSUB** | `(unique, 0x100004b7, 4)` | `(const, 0x0, 4), (const, 0xc79bff, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 602 | `0x720e75` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 603 | `0x720e75` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x720e75` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x720e75` | **PTRSUB** | `(unique, 0x1000049f, 4)` | `(const, 0x0, 4), (const, 0xc79bfc, 4)` | Pointer subtraction or struct field offset access |
| 606 | `0x720e75` | **INT_MULT** | `(unique, 0x1000063b, 4)` | `(register, 0x1c, 4), (const, 0xac, 4)` | Integer multiplication |
| 607 | `0x720e75` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000049f, 4), (unique, 0x1000063b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 608 | `0x720e7c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 609 | `0x720e7c` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x720e7c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x720e7c` | **PTRSUB** | `(unique, 0x10000463, 4)` | `(const, 0x0, 4), (const, 0xc79bec, 4)` | Pointer subtraction or struct field offset access |
| 612 | `0x720e7c` | **INT_MULT** | `(unique, 0x10000643, 4)` | `(register, 0x1c, 4), (const, 0x56, 4)` | Integer multiplication |
| 613 | `0x720e7c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000463, 4), (unique, 0x10000643, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 614 | `0x720e82` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x18, 4)` | Load value from memory address |
| 615 | `0x720e82` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 616 | `0x720e85` | **CBRANCH** | `` | `(ram, 0x720e98, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 617 | `0x720e89` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3, 4)` | Store value to memory address |
| 618 | `0x720e89` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x720e89` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x720e89` | **PTRSUB** | `(unique, 0x1000047b, 4)` | `(const, 0x0, 4), (const, 0xc79bf8, 4)` | Pointer subtraction or struct field offset access |
| 621 | `0x720e89` | **INT_MULT** | `(unique, 0x1000064b, 4)` | `(register, 0x1c, 4), (const, 0x56, 4)` | Integer multiplication |
| 622 | `0x720e89` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000047b, 4), (unique, 0x1000064b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 623 | `0x720e97` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 624 | `0x720e97` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 625 | `0x720e97` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 626 | `0x720e9e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x14, 4)` | Store value to memory address |
| 627 | `0x720e9e` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x720e9e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x720e9e` | **PTRSUB** | `(unique, 0x1000047f, 4)` | `(const, 0x0, 4), (const, 0xc79bf8, 4)` | Pointer subtraction or struct field offset access |
| 630 | `0x720e9e` | **INT_MULT** | `(unique, 0x10000653, 4)` | `(register, 0x1c, 4), (const, 0x56, 4)` | Integer multiplication |
| 631 | `0x720e9e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000047f, 4), (unique, 0x10000653, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 632 | `0x720ea8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 633 | `0x720ea8` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 634 | `0x720ea8` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 635 | `0x720ead` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (const, 0x0, 1)` | Store value to memory address |
| 636 | `0x720ead` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x720ead` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 638 | `0x720eb3` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x720eb3` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 640 | `0x720eb6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 641 | `0x720eb6` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 642 | `0x720eb6` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 643 | `0x720eb6` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 644 | `0x720eb6` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 645 | `0x720eb6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **INT_SUB** | Integer subtraction |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_ABS** | Floating-point absolute value |
| **CALL** | Direct function call |