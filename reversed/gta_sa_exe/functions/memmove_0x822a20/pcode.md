# P-code Listing: `_memmove`

> **Function:** `_memmove` | **Entry:** `0x822a20` | **Total ops:** 579

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef size_t uint | typedef size_t uint | — |
| undefined4 * | undefined4 | — |
| uint | uint | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x822a32` | **INT_ADD** | `(unique, 0x10000305, 4)` | `(stack, 0xc, 4), (unique, 0x10000301, 4)` | Integer addition |
| 1 | `0x822a32` | **CAST** | `(unique, 0x10000301, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 2 | `0x822a32` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000305, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x822a36` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(stack, 0x8, 4), (stack, 0x4, 4)` | Unsigned integer less-than (<) |
| 4 | `0x822a36` | **CBRANCH** | `` | `(ram, 0x822a40, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x822a38` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0x4, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 6 | `0x822a3a` | **CBRANCH** | `` | `(ram, 0x822bbc, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x822a40` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x10000411, 4), (const, 0x3, 4)` | Bitwise AND |
| 8 | `0x822a40` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 9 | `0x822a40` | **CAST** | `(unique, 0x10000411, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x822a46` | **CBRANCH** | `` | `(ram, 0x822a5c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 11 | `0x822a46` | **COPY** | `(unique, 0x100002fd, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x822a48` | **INT_RIGHT** | `(register, 0x4, 4)` | `(stack, 0xc, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 13 | `0x822a4b` | **INT_AND** | `(register, 0x8, 4)` | `(stack, 0xc, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 14 | `0x822a4e` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x7, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 15 | `0x822a51` | **CBRANCH** | `` | `(ram, 0x822a7c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 16 | `0x822a51` | **COPY** | `(unique, 0x100002a9, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x822a53` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 18 | `0x822a53` | **CBRANCH** | `` | `(ram, 0x822a55, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 19 | `0x822a53` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 20 | `0x822a53` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x100004bd, 4)` | Load value from memory address |
| 21 | `0x822a53` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 22 | `0x822a53` | **BRANCH** | `` | `(ram, 0x822a53, 1)` | Unconditional jump to target address |
| 23 | `0x822a53` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x822a53` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100002a9, 4), (unique, 0x100002ad, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x822a53` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002fd, 4), (unique, 0x100002f9, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x822a53` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 27 | `0x822a53` | **INT_ADD** | `(unique, 0x100004b9, 4)` | `(unique, 0x100004b5, 4), (const, 0x4, 4)` | Integer addition |
| 28 | `0x822a53` | **COPY** | `(unique, 0x100002ad, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 29 | `0x822a53` | **COPY** | `(unique, 0x100002f9, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| 30 | `0x822a53` | **CAST** | `(unique, 0x100004b5, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 31 | `0x822a53` | **CAST** | `(unique, 0x14400, 4)` | `(unique, 0x100004b9, 4)` | Type cast without changing bit representation |
| 32 | `0x822a53` | **CAST** | `(unique, 0x100004bd, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x822a55` | **BRANCHIND** | `` | `(register, 0x8, 4)` | Indirect (computed) branch; target from registe... |
| 34 | `0x822a55` | **COPY** | `(unique, 0x100002d9, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 35 | `0x822a55` | **COPY** | `(unique, 0x100002e1, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 36 | `0x822a55` | **COPY** | `(unique, 0x100002e9, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x822a63` | **INT_SUB** | `(register, 0x4, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 38 | `0x822a68` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000415, 4), (const, 0x3, 4)` | Bitwise AND |
| 39 | `0x822a68` | **CAST** | `(unique, 0x10000415, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x822a6b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 41 | `0x822a6d` | **BRANCHIND** | `` | `(register, 0x0, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 42 | `0x822a74` | **BRANCHIND** | `` | `(stack, 0xc, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 43 | `0x822a7c` | **BRANCHIND** | `` | `(register, 0x4, 4)` | Indirect (computed) branch; target from registe... |
| 44 | `0x822a7c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x822a7c` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x822a7c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0x8, 4), (register, 0x18, 4), (register, 0x18, 4)...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x822a7c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002fd, 4), (register, 0x1c, 4), (register, ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 48 | `0x822a90` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 49 | `0x822a92` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000471, 4)` | Load value from memory address |
| 50 | `0x822a92` | **CAST** | `(unique, 0x10000471, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x822a94` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000475, 4), (unique, 0x17...` | Store value to memory address |
| 52 | `0x822a94` | **CAST** | `(unique, 0x10000475, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x822a96` | **INT_ADD** | `(unique, 0x1000047d, 4)` | `(unique, 0x10000479, 4), (const, 0x1, 4)` | Integer addition |
| 54 | `0x822a96` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x822a96` | **CAST** | `(unique, 0x10000479, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 56 | `0x822a96` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000047d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x822a99` | **INT_ADD** | `(unique, 0x10000485, 4)` | `(unique, 0x10000481, 4), (const, 0x1, 4)` | Integer addition |
| 58 | `0x822a99` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 59 | `0x822a99` | **CAST** | `(unique, 0x10000481, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 60 | `0x822a99` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000485, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x822a9c` | **INT_ADD** | `(unique, 0x1000048d, 4)` | `(unique, 0x10000489, 4), (const, 0x2, 4)` | Integer addition |
| 62 | `0x822a9c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x822a9c` | **CAST** | `(unique, 0x10000489, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 64 | `0x822a9c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000048d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x822a9f` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 66 | `0x822aa2` | **INT_ADD** | `(unique, 0x10000495, 4)` | `(unique, 0x10000491, 4), (const, 0x2, 4)` | Integer addition |
| 67 | `0x822aa2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 68 | `0x822aa2` | **CAST** | `(unique, 0x10000491, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 69 | `0x822aa2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000495, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x822aa5` | **INT_ADD** | `(unique, 0x1000049d, 4)` | `(unique, 0x10000499, 4), (const, 0x3, 4)` | Integer addition |
| 71 | `0x822aa5` | **CAST** | `(unique, 0x10000499, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 72 | `0x822aa5` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x1000049d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x822aa8` | **INT_ADD** | `(unique, 0x100004a5, 4)` | `(unique, 0x100004a1, 4), (const, 0x3, 4)` | Integer addition |
| 74 | `0x822aa8` | **CAST** | `(unique, 0x100004a1, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 75 | `0x822aa8` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100004a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x822aab` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x7, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 77 | `0x822aae` | **CBRANCH** | `` | `(ram, 0x822a7c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 78 | `0x822aae` | **COPY** | `(unique, 0x100002a1, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 79 | `0x822aae` | **COPY** | `(unique, 0x100002d1, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x822ab0` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 81 | `0x822ab0` | **CBRANCH** | `` | `(ram, 0x822ab2, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 82 | `0x822ab0` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 83 | `0x822ab0` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x100004b1, 4)` | Load value from memory address |
| 84 | `0x822ab0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 85 | `0x822ab0` | **BRANCH** | `` | `(ram, 0x822ab0, 1)` | Unconditional jump to target address |
| 86 | `0x822ab0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x822ab0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100002a1, 4), (unique, 0x100002a5, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x822ab0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002d1, 4), (unique, 0x100002d5, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x822ab0` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 90 | `0x822ab0` | **INT_ADD** | `(unique, 0x100004ad, 4)` | `(unique, 0x100004a9, 4), (const, 0x4, 4)` | Integer addition |
| 91 | `0x822ab0` | **COPY** | `(unique, 0x100002a5, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 92 | `0x822ab0` | **COPY** | `(unique, 0x100002d5, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| 93 | `0x822ab0` | **CAST** | `(unique, 0x100004a9, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 94 | `0x822ab0` | **CAST** | `(unique, 0x14400, 4)` | `(unique, 0x100004ad, 4)` | Type cast without changing bit representation |
| 95 | `0x822ab0` | **CAST** | `(unique, 0x100004b1, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x822ab2` | **BRANCHIND** | `` | `(register, 0x8, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 97 | `0x822abc` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 98 | `0x822abe` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000043d, 4)` | Load value from memory address |
| 99 | `0x822abe` | **CAST** | `(unique, 0x1000043d, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x822ac0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000441, 4), (unique, 0x17...` | Store value to memory address |
| 101 | `0x822ac0` | **CAST** | `(unique, 0x10000441, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x822ac2` | **INT_ADD** | `(unique, 0x10000449, 4)` | `(unique, 0x10000445, 4), (const, 0x1, 4)` | Integer addition |
| 103 | `0x822ac2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x822ac2` | **CAST** | `(unique, 0x10000445, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 105 | `0x822ac2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000449, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x822ac5` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 107 | `0x822ac8` | **INT_ADD** | `(unique, 0x10000451, 4)` | `(unique, 0x1000044d, 4), (const, 0x1, 4)` | Integer addition |
| 108 | `0x822ac8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 109 | `0x822ac8` | **CAST** | `(unique, 0x1000044d, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 110 | `0x822ac8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000451, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x822acb` | **INT_ADD** | `(unique, 0x10000459, 4)` | `(unique, 0x10000455, 4), (const, 0x2, 4)` | Integer addition |
| 112 | `0x822acb` | **CAST** | `(unique, 0x10000455, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 113 | `0x822acb` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000459, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x822ace` | **INT_ADD** | `(unique, 0x10000461, 4)` | `(unique, 0x1000045d, 4), (const, 0x2, 4)` | Integer addition |
| 115 | `0x822ace` | **CAST** | `(unique, 0x1000045d, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 116 | `0x822ace` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000461, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x822ad1` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x7, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 118 | `0x822ad4` | **CBRANCH** | `` | `(ram, 0x822a7c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 119 | `0x822ad4` | **COPY** | `(unique, 0x10000299, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 120 | `0x822ad4` | **COPY** | `(unique, 0x100002c9, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x822ad6` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 122 | `0x822ad6` | **CBRANCH** | `` | `(ram, 0x822ad8, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 123 | `0x822ad6` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 124 | `0x822ad6` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x1000046d, 4)` | Load value from memory address |
| 125 | `0x822ad6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 126 | `0x822ad6` | **BRANCH** | `` | `(ram, 0x822ad6, 1)` | Unconditional jump to target address |
| 127 | `0x822ad6` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x822ad6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000299, 4), (unique, 0x1000029d, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x822ad6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002c9, 4), (unique, 0x100002cd, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x822ad6` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 131 | `0x822ad6` | **INT_ADD** | `(unique, 0x10000469, 4)` | `(unique, 0x10000465, 4), (const, 0x4, 4)` | Integer addition |
| 132 | `0x822ad6` | **COPY** | `(unique, 0x1000029d, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 133 | `0x822ad6` | **COPY** | `(unique, 0x100002cd, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| 134 | `0x822ad6` | **CAST** | `(unique, 0x10000465, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 135 | `0x822ad6` | **CAST** | `(unique, 0x14400, 4)` | `(unique, 0x10000469, 4)` | Type cast without changing bit representation |
| 136 | `0x822ad6` | **CAST** | `(unique, 0x1000046d, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x822ad8` | **BRANCHIND** | `` | `(register, 0x8, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 138 | `0x822ae0` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 139 | `0x822ae2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000419, 4)` | Load value from memory address |
| 140 | `0x822ae2` | **CAST** | `(unique, 0x10000419, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x822ae4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000041d, 4), (unique, 0x17...` | Store value to memory address |
| 142 | `0x822ae4` | **CAST** | `(unique, 0x1000041d, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x822ae6` | **INT_ADD** | `(unique, 0x10000425, 4)` | `(unique, 0x10000421, 4), (const, 0x1, 4)` | Integer addition |
| 144 | `0x822ae6` | **CAST** | `(unique, 0x10000421, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 145 | `0x822ae6` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000425, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x822ae9` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 147 | `0x822aec` | **INT_ADD** | `(unique, 0x1000042d, 4)` | `(unique, 0x10000429, 4), (const, 0x1, 4)` | Integer addition |
| 148 | `0x822aec` | **CAST** | `(unique, 0x10000429, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 149 | `0x822aec` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x1000042d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x822aef` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x7, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 151 | `0x822af2` | **CBRANCH** | `` | `(ram, 0x822a7c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 152 | `0x822af2` | **COPY** | `(unique, 0x10000291, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 153 | `0x822af2` | **COPY** | `(unique, 0x100002c1, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 154 | `0x822af4` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 155 | `0x822af4` | **CBRANCH** | `` | `(ram, 0x822af6, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 156 | `0x822af4` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 157 | `0x822af4` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x10000439, 4)` | Load value from memory address |
| 158 | `0x822af4` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 159 | `0x822af4` | **BRANCH** | `` | `(ram, 0x822af4, 1)` | Unconditional jump to target address |
| 160 | `0x822af4` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x822af4` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000291, 4), (unique, 0x10000295, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x822af4` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002c1, 4), (unique, 0x100002c5, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x822af4` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 164 | `0x822af4` | **INT_ADD** | `(unique, 0x10000435, 4)` | `(unique, 0x10000431, 4), (const, 0x4, 4)` | Integer addition |
| 165 | `0x822af4` | **COPY** | `(unique, 0x10000295, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 166 | `0x822af4` | **COPY** | `(unique, 0x100002c5, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| 167 | `0x822af4` | **CAST** | `(unique, 0x10000431, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 168 | `0x822af4` | **CAST** | `(unique, 0x14400, 4)` | `(unique, 0x10000435, 4)` | Type cast without changing bit representation |
| 169 | `0x822af4` | **CAST** | `(unique, 0x10000439, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x822af6` | **BRANCHIND** | `` | `(register, 0x8, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 171 | `0x822b20` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 172 | `0x822b20` | **INT_SUB** | `(unique, 0x100000c5, 4)` | `(register, 0x4, 4), (const, 0x7, 4)` | Integer subtraction |
| 173 | `0x822b20` | **INT_ADD** | `(unique, 0x100004c9, 4)` | `(unique, 0x100004c5, 4), (unique, 0x100004c1, 4)` | Integer addition |
| 174 | `0x822b20` | **INT_MULT** | `(unique, 0x100004c1, 4)` | `(unique, 0x100000c5, 4), (const, 0x4, 4)` | Integer multiplication |
| 175 | `0x822b20` | **CAST** | `(unique, 0x100004c5, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 176 | `0x822b20` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100004c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x822b24` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 178 | `0x822b24` | **INT_SUB** | `(unique, 0x100000d1, 4)` | `(register, 0x4, 4), (const, 0x7, 4)` | Integer subtraction |
| 179 | `0x822b24` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x1c, 4), (unique, 0x100000d1, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 180 | `0x822b28` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 181 | `0x822b28` | **INT_SUB** | `(unique, 0x100000dd, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Integer subtraction |
| 182 | `0x822b28` | **INT_ADD** | `(unique, 0x100004d5, 4)` | `(unique, 0x100004d1, 4), (unique, 0x100004cd, 4)` | Integer addition |
| 183 | `0x822b28` | **INT_MULT** | `(unique, 0x100004cd, 4)` | `(unique, 0x100000dd, 4), (const, 0x4, 4)` | Integer multiplication |
| 184 | `0x822b28` | **CAST** | `(unique, 0x100004d1, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 185 | `0x822b28` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100004d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x822b2c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 187 | `0x822b2c` | **INT_SUB** | `(unique, 0x100000e9, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Integer subtraction |
| 188 | `0x822b2c` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x1c, 4), (unique, 0x100000e9, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 189 | `0x822b30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 190 | `0x822b30` | **INT_SUB** | `(unique, 0x100000f5, 4)` | `(register, 0x4, 4), (const, 0x5, 4)` | Integer subtraction |
| 191 | `0x822b30` | **INT_ADD** | `(unique, 0x100004e1, 4)` | `(unique, 0x100004dd, 4), (unique, 0x100004d9, 4)` | Integer addition |
| 192 | `0x822b30` | **INT_MULT** | `(unique, 0x100004d9, 4)` | `(unique, 0x100000f5, 4), (const, 0x4, 4)` | Integer multiplication |
| 193 | `0x822b30` | **CAST** | `(unique, 0x100004dd, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 194 | `0x822b30` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100004e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x822b34` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 196 | `0x822b34` | **INT_SUB** | `(unique, 0x10000101, 4)` | `(register, 0x4, 4), (const, 0x5, 4)` | Integer subtraction |
| 197 | `0x822b34` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x1c, 4), (unique, 0x10000101, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 198 | `0x822b38` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 199 | `0x822b38` | **INT_SUB** | `(unique, 0x1000010d, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer subtraction |
| 200 | `0x822b38` | **INT_ADD** | `(unique, 0x100004ed, 4)` | `(unique, 0x100004e9, 4), (unique, 0x100004e5, 4)` | Integer addition |
| 201 | `0x822b38` | **INT_MULT** | `(unique, 0x100004e5, 4)` | `(unique, 0x1000010d, 4), (const, 0x4, 4)` | Integer multiplication |
| 202 | `0x822b38` | **CAST** | `(unique, 0x100004e9, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 203 | `0x822b38` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100004ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x822b3c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 205 | `0x822b3c` | **INT_SUB** | `(unique, 0x10000119, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer subtraction |
| 206 | `0x822b3c` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x1c, 4), (unique, 0x10000119, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 207 | `0x822b40` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 208 | `0x822b40` | **INT_SUB** | `(unique, 0x10000125, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Integer subtraction |
| 209 | `0x822b40` | **INT_ADD** | `(unique, 0x100004f9, 4)` | `(unique, 0x100004f5, 4), (unique, 0x100004f1, 4)` | Integer addition |
| 210 | `0x822b40` | **INT_MULT** | `(unique, 0x100004f1, 4)` | `(unique, 0x10000125, 4), (const, 0x4, 4)` | Integer multiplication |
| 211 | `0x822b40` | **CAST** | `(unique, 0x100004f5, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 212 | `0x822b40` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100004f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x822b44` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 214 | `0x822b44` | **INT_SUB** | `(unique, 0x10000131, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Integer subtraction |
| 215 | `0x822b44` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x1c, 4), (unique, 0x10000131, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 216 | `0x822b48` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 217 | `0x822b48` | **INT_SUB** | `(unique, 0x1000013d, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer subtraction |
| 218 | `0x822b48` | **INT_ADD** | `(unique, 0x10000505, 4)` | `(unique, 0x10000501, 4), (unique, 0x100004fd, 4)` | Integer addition |
| 219 | `0x822b48` | **INT_MULT** | `(unique, 0x100004fd, 4)` | `(unique, 0x1000013d, 4), (const, 0x4, 4)` | Integer multiplication |
| 220 | `0x822b48` | **CAST** | `(unique, 0x10000501, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 221 | `0x822b48` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000505, 4)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x822b4c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 223 | `0x822b4c` | **INT_SUB** | `(unique, 0x10000149, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer subtraction |
| 224 | `0x822b4c` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x1c, 4), (unique, 0x10000149, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 225 | `0x822b50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 226 | `0x822b50` | **INT_SUB** | `(unique, 0x10000155, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 227 | `0x822b50` | **INT_ADD** | `(unique, 0x10000511, 4)` | `(unique, 0x1000050d, 4), (unique, 0x10000509, 4)` | Integer addition |
| 228 | `0x822b50` | **INT_MULT** | `(unique, 0x10000509, 4)` | `(unique, 0x10000155, 4), (const, 0x4, 4)` | Integer multiplication |
| 229 | `0x822b50` | **CAST** | `(unique, 0x1000050d, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 230 | `0x822b50` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000511, 4)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x822b54` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 232 | `0x822b54` | **INT_SUB** | `(unique, 0x10000161, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 233 | `0x822b54` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x1c, 4), (unique, 0x10000161, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 234 | `0x822b5f` | **INT_ADD** | `(unique, 0x1000051d, 4)` | `(unique, 0x10000519, 4), (unique, 0x10000515, 4)` | Integer addition |
| 235 | `0x822b5f` | **INT_MULT** | `(unique, 0x10000515, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 236 | `0x822b5f` | **CAST** | `(unique, 0x10000519, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 237 | `0x822b5f` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x1000051d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x822b61` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 239 | `0x822b63` | **BRANCHIND** | `` | `(register, 0x8, 4)` | Indirect (computed) branch; target from registe... |
| 240 | `0x822b63` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x822b63` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 242 | `0x822b7c` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 243 | `0x822b7c` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 244 | `0x822b7c` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 245 | `0x822b7c` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 246 | `0x822b7c` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 247 | `0x822b82` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 248 | `0x822b82` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 249 | `0x822b82` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 250 | `0x822b82` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 251 | `0x822b82` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 252 | `0x822b84` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000561, 4)` | Load value from memory address |
| 253 | `0x822b84` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (stack, 0x8, 4), (register, 0x18, 4)...` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x822b84` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002e9, 4), (unique, 0x100002fd, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x822b84` | **CAST** | `(unique, 0x10000561, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 256 | `0x822b86` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000565, 4), (unique, 0x17...` | Store value to memory address |
| 257 | `0x822b86` | **CAST** | `(unique, 0x10000565, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 258 | `0x822b88` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 259 | `0x822b8e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 260 | `0x822b90` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000549, 4)` | Load value from memory address |
| 261 | `0x822b90` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (stack, 0x8, 4), (register, 0x18, 4)...` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x822b90` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002e1, 4), (unique, 0x100002fd, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x822b90` | **CAST** | `(unique, 0x10000549, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 264 | `0x822b92` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000054d, 4), (unique, 0x17...` | Store value to memory address |
| 265 | `0x822b92` | **CAST** | `(unique, 0x1000054d, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 266 | `0x822b94` | **INT_ADD** | `(unique, 0x10000555, 4)` | `(unique, 0x10000551, 4), (const, 0x1, 4)` | Integer addition |
| 267 | `0x822b94` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 268 | `0x822b94` | **CAST** | `(unique, 0x10000551, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 269 | `0x822b94` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000555, 4)` | Type cast without changing bit representation |
| | | | | | |
| 270 | `0x822b97` | **INT_ADD** | `(unique, 0x1000055d, 4)` | `(unique, 0x10000559, 4), (const, 0x1, 4)` | Integer addition |
| 271 | `0x822b97` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 272 | `0x822b97` | **CAST** | `(unique, 0x10000559, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 273 | `0x822b97` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000055d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 274 | `0x822b9a` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 275 | `0x822ba0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 276 | `0x822ba4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000521, 4)` | Load value from memory address |
| 277 | `0x822ba4` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (stack, 0x8, 4), (register, 0x18, 4)...` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x822ba4` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002d9, 4), (unique, 0x100002fd, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x822ba4` | **CAST** | `(unique, 0x10000521, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 280 | `0x822ba6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000525, 4), (unique, 0x17...` | Store value to memory address |
| 281 | `0x822ba6` | **CAST** | `(unique, 0x10000525, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 282 | `0x822ba8` | **INT_ADD** | `(unique, 0x1000052d, 4)` | `(unique, 0x10000529, 4), (const, 0x1, 4)` | Integer addition |
| 283 | `0x822ba8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 284 | `0x822ba8` | **CAST** | `(unique, 0x10000529, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 285 | `0x822ba8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000052d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 286 | `0x822bab` | **INT_ADD** | `(unique, 0x10000535, 4)` | `(unique, 0x10000531, 4), (const, 0x1, 4)` | Integer addition |
| 287 | `0x822bab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 288 | `0x822bab` | **CAST** | `(unique, 0x10000531, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 289 | `0x822bab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000535, 4)` | Type cast without changing bit representation |
| | | | | | |
| 290 | `0x822bae` | **INT_ADD** | `(unique, 0x1000053d, 4)` | `(unique, 0x10000539, 4), (const, 0x2, 4)` | Integer addition |
| 291 | `0x822bae` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 292 | `0x822bae` | **CAST** | `(unique, 0x10000539, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 293 | `0x822bae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000053d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 294 | `0x822bb1` | **INT_ADD** | `(unique, 0x10000545, 4)` | `(unique, 0x10000541, 4), (const, 0x2, 4)` | Integer addition |
| 295 | `0x822bb1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 296 | `0x822bb1` | **CAST** | `(unique, 0x10000541, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 297 | `0x822bb1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000545, 4)` | Type cast without changing bit representation |
| | | | | | |
| 298 | `0x822bb4` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 299 | `0x822bba` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 300 | `0x822bbc` | **INT_SUB** | `(unique, 0x7100, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Integer subtraction |
| 301 | `0x822bbc` | **INT_ADD** | `(unique, 0x1000030d, 4)` | `(unique, 0x7100, 4), (unique, 0x10000309, 4)` | Integer addition |
| 302 | `0x822bbc` | **CAST** | `(unique, 0x10000309, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 303 | `0x822bbc` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000030d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 304 | `0x822bc0` | **INT_SUB** | `(unique, 0x7100, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Integer subtraction |
| 305 | `0x822bc0` | **INT_ADD** | `(unique, 0x10000315, 4)` | `(unique, 0x7100, 4), (unique, 0x10000311, 4)` | Integer addition |
| 306 | `0x822bc0` | **CAST** | `(unique, 0x10000311, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 307 | `0x822bc0` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000315, 4)` | Type cast without changing bit representation |
| | | | | | |
| 308 | `0x822bc4` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x10000319, 4), (const, 0x3, 4)` | Bitwise AND |
| 309 | `0x822bc4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 310 | `0x822bc4` | **CAST** | `(unique, 0x10000319, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 311 | `0x822bca` | **CBRANCH** | `` | `(ram, 0x822bf0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 312 | `0x822bcc` | **INT_RIGHT** | `(register, 0x4, 4)` | `(stack, 0xc, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 313 | `0x822bcf` | **INT_AND** | `(register, 0x8, 4)` | `(stack, 0xc, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 314 | `0x822bd2` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x7, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 315 | `0x822bd5` | **CBRANCH** | `` | `(ram, 0x822be4, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 316 | `0x822bd8` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 317 | `0x822bd8` | **CBRANCH** | `` | `(ram, 0x822bda, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 318 | `0x822bd8` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 319 | `0x822bd8` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 320 | `0x822bd8` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 321 | `0x822bd8` | **BRANCH** | `` | `(ram, 0x822bd8, 1)` | Unconditional jump to target address |
| 322 | `0x822bd8` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x822bd8` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000028d, 4), (unique, 0x7400, 4)` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x822bd8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002bd, 4), (unique, 0x7400, 4)` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x822bd8` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 326 | `0x822bd8` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 327 | `0x822bd8` | **COPY** | `(unique, 0x1000028d, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 328 | `0x822bd8` | **COPY** | `(unique, 0x100002bd, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 329 | `0x822bdb` | **BRANCHIND** | `` | `(register, 0x8, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 330 | `0x822be4` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4...` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x822be4` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4...` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x822be4` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x7400, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x822be4` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x7400, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 334 | `0x822be6` | **BRANCHIND** | `` | `(register, 0x4, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 335 | `0x822bfc` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x1000031d, 4), (const, 0x3, 4)` | Bitwise AND |
| 336 | `0x822bfc` | **CAST** | `(unique, 0x1000031d, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 337 | `0x822bff` | **INT_SUB** | `(register, 0x4, 4)` | `(stack, 0xc, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 338 | `0x822c01` | **BRANCHIND** | `` | `(register, 0x0, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 339 | `0x822c08` | **BRANCHIND** | `` | `(stack, 0xc, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 340 | `0x822c1c` | **INT_ADD** | `(unique, 0x10000395, 4)` | `(unique, 0x10000391, 4), (const, 0x3, 4)` | Integer addition |
| 341 | `0x822c1c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 342 | `0x822c1c` | **CAST** | `(unique, 0x10000391, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 343 | `0x822c1c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000395, 4)` | Type cast without changing bit representation |
| | | | | | |
| 344 | `0x822c1f` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 345 | `0x822c21` | **INT_ADD** | `(unique, 0x1000039d, 4)` | `(unique, 0x10000399, 4), (const, 0x3, 4)` | Integer addition |
| 346 | `0x822c21` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 347 | `0x822c21` | **CAST** | `(unique, 0x10000399, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 348 | `0x822c21` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000039d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 349 | `0x822c24` | **INT_ADD** | `(unique, 0x100003a5, 4)` | `(unique, 0x100003a1, 4), (const, 0xffffffff, 4)` | Integer addition |
| 350 | `0x822c24` | **CAST** | `(unique, 0x100003a1, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 351 | `0x822c24` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100003a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 352 | `0x822c27` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 353 | `0x822c2a` | **INT_SUB** | `(unique, 0x100003ad, 4)` | `(unique, 0x100003a9, 4), (const, 0x1, 4)` | Integer subtraction |
| 354 | `0x822c2a` | **CAST** | `(unique, 0x100003a9, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 355 | `0x822c2a` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100003ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 356 | `0x822c2d` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x7, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 357 | `0x822c30` | **CBRANCH** | `` | `(ram, 0x822be4, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 358 | `0x822c33` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 359 | `0x822c33` | **CBRANCH** | `` | `(ram, 0x822c35, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 360 | `0x822c33` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 361 | `0x822c33` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 362 | `0x822c33` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 363 | `0x822c33` | **BRANCH** | `` | `(ram, 0x822c33, 1)` | Unconditional jump to target address |
| 364 | `0x822c33` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x822c33` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000289, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x822c33` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002b9, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x822c33` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 368 | `0x822c33` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 369 | `0x822c33` | **COPY** | `(unique, 0x10000289, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 370 | `0x822c33` | **COPY** | `(unique, 0x100002b9, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 371 | `0x822c36` | **BRANCHIND** | `` | `(register, 0x8, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 372 | `0x822c40` | **INT_ADD** | `(unique, 0x10000365, 4)` | `(unique, 0x10000361, 4), (const, 0x3, 4)` | Integer addition |
| 373 | `0x822c40` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 374 | `0x822c40` | **CAST** | `(unique, 0x10000361, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 375 | `0x822c40` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000365, 4)` | Type cast without changing bit representation |
| | | | | | |
| 376 | `0x822c43` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 377 | `0x822c45` | **INT_ADD** | `(unique, 0x1000036d, 4)` | `(unique, 0x10000369, 4), (const, 0x3, 4)` | Integer addition |
| 378 | `0x822c45` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 379 | `0x822c45` | **CAST** | `(unique, 0x10000369, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 380 | `0x822c45` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000036d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 381 | `0x822c48` | **INT_ADD** | `(unique, 0x10000375, 4)` | `(unique, 0x10000371, 4), (const, 0x2, 4)` | Integer addition |
| 382 | `0x822c48` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 383 | `0x822c48` | **CAST** | `(unique, 0x10000371, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 384 | `0x822c48` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000375, 4)` | Type cast without changing bit representation |
| | | | | | |
| 385 | `0x822c4b` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 386 | `0x822c4e` | **INT_ADD** | `(unique, 0x1000037d, 4)` | `(unique, 0x10000379, 4), (const, 0x2, 4)` | Integer addition |
| 387 | `0x822c4e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 388 | `0x822c4e` | **CAST** | `(unique, 0x10000379, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 389 | `0x822c4e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000037d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 390 | `0x822c51` | **INT_ADD** | `(unique, 0x10000385, 4)` | `(unique, 0x10000381, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 391 | `0x822c51` | **CAST** | `(unique, 0x10000381, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 392 | `0x822c51` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000385, 4)` | Type cast without changing bit representation |
| | | | | | |
| 393 | `0x822c54` | **INT_SUB** | `(unique, 0x1000038d, 4)` | `(unique, 0x10000389, 4), (const, 0x2, 4)` | Integer subtraction |
| 394 | `0x822c54` | **CAST** | `(unique, 0x10000389, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 395 | `0x822c54` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x1000038d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 396 | `0x822c57` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x7, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 397 | `0x822c5a` | **CBRANCH** | `` | `(ram, 0x822be4, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 398 | `0x822c5d` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 399 | `0x822c5d` | **CBRANCH** | `` | `(ram, 0x822c5f, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 400 | `0x822c5d` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 401 | `0x822c5d` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 402 | `0x822c5d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 403 | `0x822c5d` | **BRANCH** | `` | `(ram, 0x822c5d, 1)` | Unconditional jump to target address |
| 404 | `0x822c5d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x822c5d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000285, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x822c5d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002b5, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x822c5d` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 408 | `0x822c5d` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 409 | `0x822c5d` | **COPY** | `(unique, 0x10000285, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 410 | `0x822c5d` | **COPY** | `(unique, 0x100002b5, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 411 | `0x822c60` | **BRANCHIND** | `` | `(register, 0x8, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 412 | `0x822c68` | **INT_ADD** | `(unique, 0x10000325, 4)` | `(unique, 0x10000321, 4), (const, 0x3, 4)` | Integer addition |
| 413 | `0x822c68` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 414 | `0x822c68` | **CAST** | `(unique, 0x10000321, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 415 | `0x822c68` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000325, 4)` | Type cast without changing bit representation |
| | | | | | |
| 416 | `0x822c6b` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 417 | `0x822c6d` | **INT_ADD** | `(unique, 0x1000032d, 4)` | `(unique, 0x10000329, 4), (const, 0x3, 4)` | Integer addition |
| 418 | `0x822c6d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 419 | `0x822c6d` | **CAST** | `(unique, 0x10000329, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 420 | `0x822c6d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000032d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 421 | `0x822c70` | **INT_ADD** | `(unique, 0x10000335, 4)` | `(unique, 0x10000331, 4), (const, 0x2, 4)` | Integer addition |
| 422 | `0x822c70` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 423 | `0x822c70` | **CAST** | `(unique, 0x10000331, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 424 | `0x822c70` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000335, 4)` | Type cast without changing bit representation |
| | | | | | |
| 425 | `0x822c73` | **INT_ADD** | `(unique, 0x1000033d, 4)` | `(unique, 0x10000339, 4), (const, 0x2, 4)` | Integer addition |
| 426 | `0x822c73` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 427 | `0x822c73` | **CAST** | `(unique, 0x10000339, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 428 | `0x822c73` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000033d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 429 | `0x822c76` | **INT_ADD** | `(unique, 0x10000345, 4)` | `(unique, 0x10000341, 4), (const, 0x1, 4)` | Integer addition |
| 430 | `0x822c76` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 431 | `0x822c76` | **CAST** | `(unique, 0x10000341, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 432 | `0x822c76` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000345, 4)` | Type cast without changing bit representation |
| | | | | | |
| 433 | `0x822c79` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 434 | `0x822c7c` | **INT_ADD** | `(unique, 0x1000034d, 4)` | `(unique, 0x10000349, 4), (const, 0x1, 4)` | Integer addition |
| 435 | `0x822c7c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 436 | `0x822c7c` | **CAST** | `(unique, 0x10000349, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 437 | `0x822c7c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000034d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 438 | `0x822c7f` | **INT_ADD** | `(unique, 0x10000355, 4)` | `(unique, 0x10000351, 4), (const, 0xfffffffd, 4)` | Integer addition |
| 439 | `0x822c7f` | **CAST** | `(unique, 0x10000351, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 440 | `0x822c7f` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000355, 4)` | Type cast without changing bit representation |
| | | | | | |
| 441 | `0x822c82` | **INT_SUB** | `(unique, 0x1000035d, 4)` | `(unique, 0x10000359, 4), (const, 0x3, 4)` | Integer subtraction |
| 442 | `0x822c82` | **CAST** | `(unique, 0x10000359, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 443 | `0x822c82` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x1000035d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 444 | `0x822c85` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x7, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 445 | `0x822c88` | **CBRANCH** | `` | `(ram, 0x822be4, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 446 | `0x822c8f` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 447 | `0x822c8f` | **CBRANCH** | `` | `(ram, 0x822c91, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 448 | `0x822c8f` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 449 | `0x822c8f` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 450 | `0x822c8f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 451 | `0x822c8f` | **BRANCH** | `` | `(ram, 0x822c8f, 1)` | Unconditional jump to target address |
| 452 | `0x822c8f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x822c8f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000281, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x822c8f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002b1, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x822c8f` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 456 | `0x822c8f` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 457 | `0x822c8f` | **COPY** | `(unique, 0x10000281, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 458 | `0x822c8f` | **COPY** | `(unique, 0x100002b1, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 459 | `0x822c92` | **BRANCHIND** | `` | `(register, 0x8, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 460 | `0x822cbc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 461 | `0x822cbc` | **INT_SUB** | `(unique, 0x10000199, 4)` | `(const, 0x7, 4), (register, 0x4, 4)` | Integer subtraction |
| 462 | `0x822cbc` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x18, 4), (unique, 0x10000199, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 463 | `0x822cc0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 464 | `0x822cc0` | **INT_SUB** | `(unique, 0x100001a9, 4)` | `(const, 0x7, 4), (register, 0x4, 4)` | Integer subtraction |
| 465 | `0x822cc0` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x1c, 4), (unique, 0x100001a9, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 466 | `0x822cc4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 467 | `0x822cc4` | **INT_SUB** | `(unique, 0x100001b9, 4)` | `(const, 0x6, 4), (register, 0x4, 4)` | Integer subtraction |
| 468 | `0x822cc4` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x18, 4), (unique, 0x100001b9, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 469 | `0x822cc8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 470 | `0x822cc8` | **INT_SUB** | `(unique, 0x100001c9, 4)` | `(const, 0x6, 4), (register, 0x4, 4)` | Integer subtraction |
| 471 | `0x822cc8` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x1c, 4), (unique, 0x100001c9, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 472 | `0x822ccc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 473 | `0x822ccc` | **INT_SUB** | `(unique, 0x100001d9, 4)` | `(const, 0x5, 4), (register, 0x4, 4)` | Integer subtraction |
| 474 | `0x822ccc` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x18, 4), (unique, 0x100001d9, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 475 | `0x822cd0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 476 | `0x822cd0` | **INT_SUB** | `(unique, 0x100001e9, 4)` | `(const, 0x5, 4), (register, 0x4, 4)` | Integer subtraction |
| 477 | `0x822cd0` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x1c, 4), (unique, 0x100001e9, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 478 | `0x822cd4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 479 | `0x822cd4` | **INT_SUB** | `(unique, 0x100001f9, 4)` | `(const, 0x4, 4), (register, 0x4, 4)` | Integer subtraction |
| 480 | `0x822cd4` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x18, 4), (unique, 0x100001f9, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 481 | `0x822cd8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 482 | `0x822cd8` | **INT_SUB** | `(unique, 0x10000209, 4)` | `(const, 0x4, 4), (register, 0x4, 4)` | Integer subtraction |
| 483 | `0x822cd8` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x1c, 4), (unique, 0x10000209, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 484 | `0x822cdc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 485 | `0x822cdc` | **INT_SUB** | `(unique, 0x10000219, 4)` | `(const, 0x3, 4), (register, 0x4, 4)` | Integer subtraction |
| 486 | `0x822cdc` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x18, 4), (unique, 0x10000219, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 487 | `0x822ce0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 488 | `0x822ce0` | **INT_SUB** | `(unique, 0x10000229, 4)` | `(const, 0x3, 4), (register, 0x4, 4)` | Integer subtraction |
| 489 | `0x822ce0` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x1c, 4), (unique, 0x10000229, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 490 | `0x822ce4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 491 | `0x822ce4` | **INT_SUB** | `(unique, 0x10000239, 4)` | `(const, 0x2, 4), (register, 0x4, 4)` | Integer subtraction |
| 492 | `0x822ce4` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x18, 4), (unique, 0x10000239, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 493 | `0x822ce8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 494 | `0x822ce8` | **INT_SUB** | `(unique, 0x10000249, 4)` | `(const, 0x2, 4), (register, 0x4, 4)` | Integer subtraction |
| 495 | `0x822ce8` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x1c, 4), (unique, 0x10000249, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 496 | `0x822cec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 497 | `0x822cec` | **INT_SUB** | `(unique, 0x10000259, 4)` | `(const, 0x1, 4), (register, 0x4, 4)` | Integer subtraction |
| 498 | `0x822cec` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x18, 4), (unique, 0x10000259, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 499 | `0x822cf0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 500 | `0x822cf0` | **INT_SUB** | `(unique, 0x10000269, 4)` | `(const, 0x1, 4), (register, 0x4, 4)` | Integer subtraction |
| 501 | `0x822cf0` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x1c, 4), (unique, 0x10000269, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 502 | `0x822cfb` | **INT_2COMP** | `(unique, 0x10000271, 4)` | `(register, 0x4, 4)` | Two's complement negation (unary minus) |
| 503 | `0x822cfb` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x10000271, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 504 | `0x822cfd` | **INT_2COMP** | `(unique, 0x10000279, 4)` | `(register, 0x4, 4)` | Two's complement negation (unary minus) |
| 505 | `0x822cfd` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x10000279, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 506 | `0x822cff` | **BRANCHIND** | `` | `(register, 0x8, 4)` | Indirect (computed) branch; target from registe... |
| 507 | `0x822cff` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x822cff` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 509 | `0x822d18` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 510 | `0x822d18` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 511 | `0x822d18` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 512 | `0x822d18` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 513 | `0x822d18` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 514 | `0x822d1e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 515 | `0x822d1e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 516 | `0x822d1e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 517 | `0x822d1e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 518 | `0x822d1e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 519 | `0x822d20` | **INT_ADD** | `(unique, 0x10000405, 4)` | `(unique, 0x10000401, 4), (const, 0x3, 4)` | Integer addition |
| 520 | `0x822d20` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 521 | `0x822d20` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x7400, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x822d20` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x7400, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x822d20` | **CAST** | `(unique, 0x10000401, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 524 | `0x822d20` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000405, 4)` | Type cast without changing bit representation |
| | | | | | |
| 525 | `0x822d23` | **INT_ADD** | `(unique, 0x1000040d, 4)` | `(unique, 0x10000409, 4), (const, 0x3, 4)` | Integer addition |
| 526 | `0x822d23` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 527 | `0x822d23` | **CAST** | `(unique, 0x10000409, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 528 | `0x822d23` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000040d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 529 | `0x822d26` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 530 | `0x822d2c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 531 | `0x822d30` | **INT_ADD** | `(unique, 0x100003e5, 4)` | `(unique, 0x100003e1, 4), (const, 0x3, 4)` | Integer addition |
| 532 | `0x822d30` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 533 | `0x822d30` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x7400, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x822d30` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x7400, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x822d30` | **CAST** | `(unique, 0x100003e1, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 536 | `0x822d30` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 537 | `0x822d33` | **INT_ADD** | `(unique, 0x100003ed, 4)` | `(unique, 0x100003e9, 4), (const, 0x3, 4)` | Integer addition |
| 538 | `0x822d33` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 539 | `0x822d33` | **CAST** | `(unique, 0x100003e9, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 540 | `0x822d33` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 541 | `0x822d36` | **INT_ADD** | `(unique, 0x100003f5, 4)` | `(unique, 0x100003f1, 4), (const, 0x2, 4)` | Integer addition |
| 542 | `0x822d36` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 543 | `0x822d36` | **CAST** | `(unique, 0x100003f1, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 544 | `0x822d36` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 545 | `0x822d39` | **INT_ADD** | `(unique, 0x100003fd, 4)` | `(unique, 0x100003f9, 4), (const, 0x2, 4)` | Integer addition |
| 546 | `0x822d39` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 547 | `0x822d39` | **CAST** | `(unique, 0x100003f9, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 548 | `0x822d39` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 549 | `0x822d3c` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 550 | `0x822d42` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 551 | `0x822d44` | **INT_ADD** | `(unique, 0x100003b5, 4)` | `(unique, 0x100003b1, 4), (const, 0x3, 4)` | Integer addition |
| 552 | `0x822d44` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 553 | `0x822d44` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x7400, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x822d44` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x7400, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x822d44` | **CAST** | `(unique, 0x100003b1, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 556 | `0x822d44` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 557 | `0x822d47` | **INT_ADD** | `(unique, 0x100003bd, 4)` | `(unique, 0x100003b9, 4), (const, 0x3, 4)` | Integer addition |
| 558 | `0x822d47` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 559 | `0x822d47` | **CAST** | `(unique, 0x100003b9, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 560 | `0x822d47` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 561 | `0x822d4a` | **INT_ADD** | `(unique, 0x100003c5, 4)` | `(unique, 0x100003c1, 4), (const, 0x2, 4)` | Integer addition |
| 562 | `0x822d4a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 563 | `0x822d4a` | **CAST** | `(unique, 0x100003c1, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 564 | `0x822d4a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 565 | `0x822d4d` | **INT_ADD** | `(unique, 0x100003cd, 4)` | `(unique, 0x100003c9, 4), (const, 0x2, 4)` | Integer addition |
| 566 | `0x822d4d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 567 | `0x822d4d` | **CAST** | `(unique, 0x100003c9, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 568 | `0x822d4d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 569 | `0x822d50` | **INT_ADD** | `(unique, 0x100003d5, 4)` | `(unique, 0x100003d1, 4), (const, 0x1, 4)` | Integer addition |
| 570 | `0x822d50` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 571 | `0x822d50` | **CAST** | `(unique, 0x100003d1, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 572 | `0x822d50` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 573 | `0x822d53` | **INT_ADD** | `(unique, 0x100003dd, 4)` | `(unique, 0x100003d9, 4), (const, 0x1, 4)` | Integer addition |
| 574 | `0x822d53` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 575 | `0x822d53` | **CAST** | `(unique, 0x100003d9, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 576 | `0x822d53` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 577 | `0x822d56` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 578 | `0x822d5c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SUB** | Integer subtraction |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_MULT** | Integer multiplication |
| **RETURN** | Return from current function |
| **INT_2COMP** | Two's complement negation (unary minus) |