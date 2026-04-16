# P-code Listing: `_memmove`

> **Function:** `_memmove` | **Entry:** `0x115be10` | **Total ops:** 579

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| typedef size_t uint | typedef size_t uint | — |
| uint | uint | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x115be22` | **INT_ADD** | `(unique, 0x10000305, 4)` | `(stack, 0xc, 4), (unique, 0x10000301, 4)` | Integer addition |
| 1 | `0x115be22` | **CAST** | `(unique, 0x10000301, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 2 | `0x115be22` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000305, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x115be26` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(stack, 0x8, 4), (stack, 0x4, 4)` | Unsigned integer less-than (<) |
| 4 | `0x115be26` | **CBRANCH** | `` | `(ram, 0x115be30, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x115be28` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0x4, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 6 | `0x115be2a` | **CBRANCH** | `` | `(ram, 0x115bfac, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x115be30` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x10000411, 4), (const, 0x3, 4)` | Bitwise AND |
| 8 | `0x115be30` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 9 | `0x115be30` | **CAST** | `(unique, 0x10000411, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x115be36` | **CBRANCH** | `` | `(ram, 0x115be4c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 11 | `0x115be36` | **COPY** | `(unique, 0x100002fd, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x115be38` | **INT_RIGHT** | `(register, 0x4, 4)` | `(stack, 0xc, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 13 | `0x115be3b` | **INT_AND** | `(register, 0x8, 4)` | `(stack, 0xc, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 14 | `0x115be3e` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x7, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 15 | `0x115be41` | **CBRANCH** | `` | `(ram, 0x115be6c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 16 | `0x115be41` | **COPY** | `(unique, 0x100002a9, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x115be43` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 18 | `0x115be43` | **CBRANCH** | `` | `(ram, 0x115be45, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 19 | `0x115be43` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 20 | `0x115be43` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x100004bd, 4)` | Load value from memory address |
| 21 | `0x115be43` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 22 | `0x115be43` | **BRANCH** | `` | `(ram, 0x115be43, 1)` | Unconditional jump to target address |
| 23 | `0x115be43` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x115be43` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100002a9, 4), (unique, 0x100002ad, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x115be43` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002fd, 4), (unique, 0x100002f9, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x115be43` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 27 | `0x115be43` | **INT_ADD** | `(unique, 0x100004b9, 4)` | `(unique, 0x100004b5, 4), (const, 0x4, 4)` | Integer addition |
| 28 | `0x115be43` | **COPY** | `(unique, 0x100002ad, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 29 | `0x115be43` | **COPY** | `(unique, 0x100002f9, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| 30 | `0x115be43` | **CAST** | `(unique, 0x100004b5, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 31 | `0x115be43` | **CAST** | `(unique, 0x14400, 4)` | `(unique, 0x100004b9, 4)` | Type cast without changing bit representation |
| 32 | `0x115be43` | **CAST** | `(unique, 0x100004bd, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x115be45` | **BRANCHIND** | `` | `(register, 0x8, 4)` | Indirect (computed) branch; target from registe... |
| 34 | `0x115be45` | **COPY** | `(unique, 0x100002d9, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 35 | `0x115be45` | **COPY** | `(unique, 0x100002e1, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 36 | `0x115be45` | **COPY** | `(unique, 0x100002e9, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x115be53` | **INT_SUB** | `(register, 0x4, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 38 | `0x115be58` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000415, 4), (const, 0x3, 4)` | Bitwise AND |
| 39 | `0x115be58` | **CAST** | `(unique, 0x10000415, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x115be5b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 41 | `0x115be5d` | **BRANCHIND** | `` | `(register, 0x0, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 42 | `0x115be64` | **BRANCHIND** | `` | `(stack, 0xc, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 43 | `0x115be6c` | **BRANCHIND** | `` | `(register, 0x4, 4)` | Indirect (computed) branch; target from registe... |
| 44 | `0x115be6c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x115be6c` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x115be6c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0x8, 4), (register, 0x18, 4), (register, 0x18, 4)...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x115be6c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002fd, 4), (register, 0x1c, 4), (register, ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 48 | `0x115be80` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 49 | `0x115be82` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000471, 4)` | Load value from memory address |
| 50 | `0x115be82` | **CAST** | `(unique, 0x10000471, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x115be84` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000475, 4), (unique, 0x17...` | Store value to memory address |
| 52 | `0x115be84` | **CAST** | `(unique, 0x10000475, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x115be86` | **INT_ADD** | `(unique, 0x1000047d, 4)` | `(unique, 0x10000479, 4), (const, 0x1, 4)` | Integer addition |
| 54 | `0x115be86` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x115be86` | **CAST** | `(unique, 0x10000479, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 56 | `0x115be86` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000047d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x115be89` | **INT_ADD** | `(unique, 0x10000485, 4)` | `(unique, 0x10000481, 4), (const, 0x1, 4)` | Integer addition |
| 58 | `0x115be89` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 59 | `0x115be89` | **CAST** | `(unique, 0x10000481, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 60 | `0x115be89` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000485, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x115be8c` | **INT_ADD** | `(unique, 0x1000048d, 4)` | `(unique, 0x10000489, 4), (const, 0x2, 4)` | Integer addition |
| 62 | `0x115be8c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x115be8c` | **CAST** | `(unique, 0x10000489, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 64 | `0x115be8c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000048d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x115be8f` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 66 | `0x115be92` | **INT_ADD** | `(unique, 0x10000495, 4)` | `(unique, 0x10000491, 4), (const, 0x2, 4)` | Integer addition |
| 67 | `0x115be92` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 68 | `0x115be92` | **CAST** | `(unique, 0x10000491, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 69 | `0x115be92` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000495, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x115be95` | **INT_ADD** | `(unique, 0x1000049d, 4)` | `(unique, 0x10000499, 4), (const, 0x3, 4)` | Integer addition |
| 71 | `0x115be95` | **CAST** | `(unique, 0x10000499, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 72 | `0x115be95` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x1000049d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x115be98` | **INT_ADD** | `(unique, 0x100004a5, 4)` | `(unique, 0x100004a1, 4), (const, 0x3, 4)` | Integer addition |
| 74 | `0x115be98` | **CAST** | `(unique, 0x100004a1, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 75 | `0x115be98` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100004a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x115be9b` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x7, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 77 | `0x115be9e` | **CBRANCH** | `` | `(ram, 0x115be6c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 78 | `0x115be9e` | **COPY** | `(unique, 0x100002a1, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 79 | `0x115be9e` | **COPY** | `(unique, 0x100002d1, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x115bea0` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 81 | `0x115bea0` | **CBRANCH** | `` | `(ram, 0x115bea2, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 82 | `0x115bea0` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 83 | `0x115bea0` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x100004b1, 4)` | Load value from memory address |
| 84 | `0x115bea0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 85 | `0x115bea0` | **BRANCH** | `` | `(ram, 0x115bea0, 1)` | Unconditional jump to target address |
| 86 | `0x115bea0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x115bea0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100002a1, 4), (unique, 0x100002a5, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x115bea0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002d1, 4), (unique, 0x100002d5, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x115bea0` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 90 | `0x115bea0` | **INT_ADD** | `(unique, 0x100004ad, 4)` | `(unique, 0x100004a9, 4), (const, 0x4, 4)` | Integer addition |
| 91 | `0x115bea0` | **COPY** | `(unique, 0x100002a5, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 92 | `0x115bea0` | **COPY** | `(unique, 0x100002d5, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| 93 | `0x115bea0` | **CAST** | `(unique, 0x100004a9, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 94 | `0x115bea0` | **CAST** | `(unique, 0x14400, 4)` | `(unique, 0x100004ad, 4)` | Type cast without changing bit representation |
| 95 | `0x115bea0` | **CAST** | `(unique, 0x100004b1, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x115bea2` | **BRANCHIND** | `` | `(register, 0x8, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 97 | `0x115beac` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 98 | `0x115beae` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000043d, 4)` | Load value from memory address |
| 99 | `0x115beae` | **CAST** | `(unique, 0x1000043d, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x115beb0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000441, 4), (unique, 0x17...` | Store value to memory address |
| 101 | `0x115beb0` | **CAST** | `(unique, 0x10000441, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x115beb2` | **INT_ADD** | `(unique, 0x10000449, 4)` | `(unique, 0x10000445, 4), (const, 0x1, 4)` | Integer addition |
| 103 | `0x115beb2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x115beb2` | **CAST** | `(unique, 0x10000445, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 105 | `0x115beb2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000449, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x115beb5` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 107 | `0x115beb8` | **INT_ADD** | `(unique, 0x10000451, 4)` | `(unique, 0x1000044d, 4), (const, 0x1, 4)` | Integer addition |
| 108 | `0x115beb8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 109 | `0x115beb8` | **CAST** | `(unique, 0x1000044d, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 110 | `0x115beb8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000451, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x115bebb` | **INT_ADD** | `(unique, 0x10000459, 4)` | `(unique, 0x10000455, 4), (const, 0x2, 4)` | Integer addition |
| 112 | `0x115bebb` | **CAST** | `(unique, 0x10000455, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 113 | `0x115bebb` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000459, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x115bebe` | **INT_ADD** | `(unique, 0x10000461, 4)` | `(unique, 0x1000045d, 4), (const, 0x2, 4)` | Integer addition |
| 115 | `0x115bebe` | **CAST** | `(unique, 0x1000045d, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 116 | `0x115bebe` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000461, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x115bec1` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x7, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 118 | `0x115bec4` | **CBRANCH** | `` | `(ram, 0x115be6c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 119 | `0x115bec4` | **COPY** | `(unique, 0x10000299, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 120 | `0x115bec4` | **COPY** | `(unique, 0x100002c9, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x115bec6` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 122 | `0x115bec6` | **CBRANCH** | `` | `(ram, 0x115bec8, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 123 | `0x115bec6` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 124 | `0x115bec6` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x1000046d, 4)` | Load value from memory address |
| 125 | `0x115bec6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 126 | `0x115bec6` | **BRANCH** | `` | `(ram, 0x115bec6, 1)` | Unconditional jump to target address |
| 127 | `0x115bec6` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x115bec6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000299, 4), (unique, 0x1000029d, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x115bec6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002c9, 4), (unique, 0x100002cd, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x115bec6` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 131 | `0x115bec6` | **INT_ADD** | `(unique, 0x10000469, 4)` | `(unique, 0x10000465, 4), (const, 0x4, 4)` | Integer addition |
| 132 | `0x115bec6` | **COPY** | `(unique, 0x1000029d, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 133 | `0x115bec6` | **COPY** | `(unique, 0x100002cd, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| 134 | `0x115bec6` | **CAST** | `(unique, 0x10000465, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 135 | `0x115bec6` | **CAST** | `(unique, 0x14400, 4)` | `(unique, 0x10000469, 4)` | Type cast without changing bit representation |
| 136 | `0x115bec6` | **CAST** | `(unique, 0x1000046d, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x115bec8` | **BRANCHIND** | `` | `(register, 0x8, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 138 | `0x115bed0` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 139 | `0x115bed2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000419, 4)` | Load value from memory address |
| 140 | `0x115bed2` | **CAST** | `(unique, 0x10000419, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x115bed4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000041d, 4), (unique, 0x17...` | Store value to memory address |
| 142 | `0x115bed4` | **CAST** | `(unique, 0x1000041d, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x115bed6` | **INT_ADD** | `(unique, 0x10000425, 4)` | `(unique, 0x10000421, 4), (const, 0x1, 4)` | Integer addition |
| 144 | `0x115bed6` | **CAST** | `(unique, 0x10000421, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 145 | `0x115bed6` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000425, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x115bed9` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 147 | `0x115bedc` | **INT_ADD** | `(unique, 0x1000042d, 4)` | `(unique, 0x10000429, 4), (const, 0x1, 4)` | Integer addition |
| 148 | `0x115bedc` | **CAST** | `(unique, 0x10000429, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 149 | `0x115bedc` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x1000042d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x115bedf` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x7, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 151 | `0x115bee2` | **CBRANCH** | `` | `(ram, 0x115be6c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 152 | `0x115bee2` | **COPY** | `(unique, 0x10000291, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 153 | `0x115bee2` | **COPY** | `(unique, 0x100002c1, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 154 | `0x115bee4` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 155 | `0x115bee4` | **CBRANCH** | `` | `(ram, 0x115bee6, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 156 | `0x115bee4` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 157 | `0x115bee4` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x10000439, 4)` | Load value from memory address |
| 158 | `0x115bee4` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 159 | `0x115bee4` | **BRANCH** | `` | `(ram, 0x115bee4, 1)` | Unconditional jump to target address |
| 160 | `0x115bee4` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x115bee4` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000291, 4), (unique, 0x10000295, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x115bee4` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002c1, 4), (unique, 0x100002c5, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x115bee4` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 164 | `0x115bee4` | **INT_ADD** | `(unique, 0x10000435, 4)` | `(unique, 0x10000431, 4), (const, 0x4, 4)` | Integer addition |
| 165 | `0x115bee4` | **COPY** | `(unique, 0x10000295, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 166 | `0x115bee4` | **COPY** | `(unique, 0x100002c5, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| 167 | `0x115bee4` | **CAST** | `(unique, 0x10000431, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 168 | `0x115bee4` | **CAST** | `(unique, 0x14400, 4)` | `(unique, 0x10000435, 4)` | Type cast without changing bit representation |
| 169 | `0x115bee4` | **CAST** | `(unique, 0x10000439, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x115bee6` | **BRANCHIND** | `` | `(register, 0x8, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 171 | `0x115bf10` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 172 | `0x115bf10` | **INT_SUB** | `(unique, 0x100000c5, 4)` | `(register, 0x4, 4), (const, 0x7, 4)` | Integer subtraction |
| 173 | `0x115bf10` | **INT_ADD** | `(unique, 0x100004c9, 4)` | `(unique, 0x100004c5, 4), (unique, 0x100004c1, 4)` | Integer addition |
| 174 | `0x115bf10` | **INT_MULT** | `(unique, 0x100004c1, 4)` | `(unique, 0x100000c5, 4), (const, 0x4, 4)` | Integer multiplication |
| 175 | `0x115bf10` | **CAST** | `(unique, 0x100004c5, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 176 | `0x115bf10` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100004c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x115bf14` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 178 | `0x115bf14` | **INT_SUB** | `(unique, 0x100000d1, 4)` | `(register, 0x4, 4), (const, 0x7, 4)` | Integer subtraction |
| 179 | `0x115bf14` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x1c, 4), (unique, 0x100000d1, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 180 | `0x115bf18` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 181 | `0x115bf18` | **INT_SUB** | `(unique, 0x100000dd, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Integer subtraction |
| 182 | `0x115bf18` | **INT_ADD** | `(unique, 0x100004d5, 4)` | `(unique, 0x100004d1, 4), (unique, 0x100004cd, 4)` | Integer addition |
| 183 | `0x115bf18` | **INT_MULT** | `(unique, 0x100004cd, 4)` | `(unique, 0x100000dd, 4), (const, 0x4, 4)` | Integer multiplication |
| 184 | `0x115bf18` | **CAST** | `(unique, 0x100004d1, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 185 | `0x115bf18` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100004d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x115bf1c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 187 | `0x115bf1c` | **INT_SUB** | `(unique, 0x100000e9, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Integer subtraction |
| 188 | `0x115bf1c` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x1c, 4), (unique, 0x100000e9, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 189 | `0x115bf20` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 190 | `0x115bf20` | **INT_SUB** | `(unique, 0x100000f5, 4)` | `(register, 0x4, 4), (const, 0x5, 4)` | Integer subtraction |
| 191 | `0x115bf20` | **INT_ADD** | `(unique, 0x100004e1, 4)` | `(unique, 0x100004dd, 4), (unique, 0x100004d9, 4)` | Integer addition |
| 192 | `0x115bf20` | **INT_MULT** | `(unique, 0x100004d9, 4)` | `(unique, 0x100000f5, 4), (const, 0x4, 4)` | Integer multiplication |
| 193 | `0x115bf20` | **CAST** | `(unique, 0x100004dd, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 194 | `0x115bf20` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100004e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x115bf24` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 196 | `0x115bf24` | **INT_SUB** | `(unique, 0x10000101, 4)` | `(register, 0x4, 4), (const, 0x5, 4)` | Integer subtraction |
| 197 | `0x115bf24` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x1c, 4), (unique, 0x10000101, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 198 | `0x115bf28` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 199 | `0x115bf28` | **INT_SUB** | `(unique, 0x1000010d, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer subtraction |
| 200 | `0x115bf28` | **INT_ADD** | `(unique, 0x100004ed, 4)` | `(unique, 0x100004e9, 4), (unique, 0x100004e5, 4)` | Integer addition |
| 201 | `0x115bf28` | **INT_MULT** | `(unique, 0x100004e5, 4)` | `(unique, 0x1000010d, 4), (const, 0x4, 4)` | Integer multiplication |
| 202 | `0x115bf28` | **CAST** | `(unique, 0x100004e9, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 203 | `0x115bf28` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100004ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x115bf2c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 205 | `0x115bf2c` | **INT_SUB** | `(unique, 0x10000119, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer subtraction |
| 206 | `0x115bf2c` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x1c, 4), (unique, 0x10000119, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 207 | `0x115bf30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 208 | `0x115bf30` | **INT_SUB** | `(unique, 0x10000125, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Integer subtraction |
| 209 | `0x115bf30` | **INT_ADD** | `(unique, 0x100004f9, 4)` | `(unique, 0x100004f5, 4), (unique, 0x100004f1, 4)` | Integer addition |
| 210 | `0x115bf30` | **INT_MULT** | `(unique, 0x100004f1, 4)` | `(unique, 0x10000125, 4), (const, 0x4, 4)` | Integer multiplication |
| 211 | `0x115bf30` | **CAST** | `(unique, 0x100004f5, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 212 | `0x115bf30` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100004f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x115bf34` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 214 | `0x115bf34` | **INT_SUB** | `(unique, 0x10000131, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Integer subtraction |
| 215 | `0x115bf34` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x1c, 4), (unique, 0x10000131, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 216 | `0x115bf38` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 217 | `0x115bf38` | **INT_SUB** | `(unique, 0x1000013d, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer subtraction |
| 218 | `0x115bf38` | **INT_ADD** | `(unique, 0x10000505, 4)` | `(unique, 0x10000501, 4), (unique, 0x100004fd, 4)` | Integer addition |
| 219 | `0x115bf38` | **INT_MULT** | `(unique, 0x100004fd, 4)` | `(unique, 0x1000013d, 4), (const, 0x4, 4)` | Integer multiplication |
| 220 | `0x115bf38` | **CAST** | `(unique, 0x10000501, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 221 | `0x115bf38` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000505, 4)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x115bf3c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 223 | `0x115bf3c` | **INT_SUB** | `(unique, 0x10000149, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer subtraction |
| 224 | `0x115bf3c` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x1c, 4), (unique, 0x10000149, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 225 | `0x115bf40` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 226 | `0x115bf40` | **INT_SUB** | `(unique, 0x10000155, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 227 | `0x115bf40` | **INT_ADD** | `(unique, 0x10000511, 4)` | `(unique, 0x1000050d, 4), (unique, 0x10000509, 4)` | Integer addition |
| 228 | `0x115bf40` | **INT_MULT** | `(unique, 0x10000509, 4)` | `(unique, 0x10000155, 4), (const, 0x4, 4)` | Integer multiplication |
| 229 | `0x115bf40` | **CAST** | `(unique, 0x1000050d, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 230 | `0x115bf40` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000511, 4)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x115bf44` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 232 | `0x115bf44` | **INT_SUB** | `(unique, 0x10000161, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 233 | `0x115bf44` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x1c, 4), (unique, 0x10000161, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 234 | `0x115bf4f` | **INT_ADD** | `(unique, 0x1000051d, 4)` | `(unique, 0x10000519, 4), (unique, 0x10000515, 4)` | Integer addition |
| 235 | `0x115bf4f` | **INT_MULT** | `(unique, 0x10000515, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 236 | `0x115bf4f` | **CAST** | `(unique, 0x10000519, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 237 | `0x115bf4f` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x1000051d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x115bf51` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 239 | `0x115bf53` | **BRANCHIND** | `` | `(register, 0x8, 4)` | Indirect (computed) branch; target from registe... |
| 240 | `0x115bf53` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x115bf53` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 242 | `0x115bf6c` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 243 | `0x115bf6c` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 244 | `0x115bf6c` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 245 | `0x115bf6c` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 246 | `0x115bf6c` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 247 | `0x115bf72` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 248 | `0x115bf72` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 249 | `0x115bf72` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 250 | `0x115bf72` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 251 | `0x115bf72` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 252 | `0x115bf74` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000561, 4)` | Load value from memory address |
| 253 | `0x115bf74` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (stack, 0x8, 4), (register, 0x18, 4)...` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x115bf74` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002e9, 4), (unique, 0x100002fd, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x115bf74` | **CAST** | `(unique, 0x10000561, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 256 | `0x115bf76` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000565, 4), (unique, 0x17...` | Store value to memory address |
| 257 | `0x115bf76` | **CAST** | `(unique, 0x10000565, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 258 | `0x115bf78` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 259 | `0x115bf7e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 260 | `0x115bf80` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000549, 4)` | Load value from memory address |
| 261 | `0x115bf80` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (stack, 0x8, 4), (register, 0x18, 4)...` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x115bf80` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002e1, 4), (unique, 0x100002fd, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x115bf80` | **CAST** | `(unique, 0x10000549, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 264 | `0x115bf82` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000054d, 4), (unique, 0x17...` | Store value to memory address |
| 265 | `0x115bf82` | **CAST** | `(unique, 0x1000054d, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 266 | `0x115bf84` | **INT_ADD** | `(unique, 0x10000555, 4)` | `(unique, 0x10000551, 4), (const, 0x1, 4)` | Integer addition |
| 267 | `0x115bf84` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 268 | `0x115bf84` | **CAST** | `(unique, 0x10000551, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 269 | `0x115bf84` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000555, 4)` | Type cast without changing bit representation |
| | | | | | |
| 270 | `0x115bf87` | **INT_ADD** | `(unique, 0x1000055d, 4)` | `(unique, 0x10000559, 4), (const, 0x1, 4)` | Integer addition |
| 271 | `0x115bf87` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 272 | `0x115bf87` | **CAST** | `(unique, 0x10000559, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 273 | `0x115bf87` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000055d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 274 | `0x115bf8a` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 275 | `0x115bf90` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 276 | `0x115bf94` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000521, 4)` | Load value from memory address |
| 277 | `0x115bf94` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (stack, 0x8, 4), (register, 0x18, 4)...` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x115bf94` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002d9, 4), (unique, 0x100002fd, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x115bf94` | **CAST** | `(unique, 0x10000521, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 280 | `0x115bf96` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000525, 4), (unique, 0x17...` | Store value to memory address |
| 281 | `0x115bf96` | **CAST** | `(unique, 0x10000525, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 282 | `0x115bf98` | **INT_ADD** | `(unique, 0x1000052d, 4)` | `(unique, 0x10000529, 4), (const, 0x1, 4)` | Integer addition |
| 283 | `0x115bf98` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 284 | `0x115bf98` | **CAST** | `(unique, 0x10000529, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 285 | `0x115bf98` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000052d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 286 | `0x115bf9b` | **INT_ADD** | `(unique, 0x10000535, 4)` | `(unique, 0x10000531, 4), (const, 0x1, 4)` | Integer addition |
| 287 | `0x115bf9b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 288 | `0x115bf9b` | **CAST** | `(unique, 0x10000531, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 289 | `0x115bf9b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000535, 4)` | Type cast without changing bit representation |
| | | | | | |
| 290 | `0x115bf9e` | **INT_ADD** | `(unique, 0x1000053d, 4)` | `(unique, 0x10000539, 4), (const, 0x2, 4)` | Integer addition |
| 291 | `0x115bf9e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 292 | `0x115bf9e` | **CAST** | `(unique, 0x10000539, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 293 | `0x115bf9e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000053d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 294 | `0x115bfa1` | **INT_ADD** | `(unique, 0x10000545, 4)` | `(unique, 0x10000541, 4), (const, 0x2, 4)` | Integer addition |
| 295 | `0x115bfa1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 296 | `0x115bfa1` | **CAST** | `(unique, 0x10000541, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 297 | `0x115bfa1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000545, 4)` | Type cast without changing bit representation |
| | | | | | |
| 298 | `0x115bfa4` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 299 | `0x115bfaa` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 300 | `0x115bfac` | **INT_SUB** | `(unique, 0x7100, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Integer subtraction |
| 301 | `0x115bfac` | **INT_ADD** | `(unique, 0x1000030d, 4)` | `(unique, 0x7100, 4), (unique, 0x10000309, 4)` | Integer addition |
| 302 | `0x115bfac` | **CAST** | `(unique, 0x10000309, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 303 | `0x115bfac` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000030d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 304 | `0x115bfb0` | **INT_SUB** | `(unique, 0x7100, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Integer subtraction |
| 305 | `0x115bfb0` | **INT_ADD** | `(unique, 0x10000315, 4)` | `(unique, 0x7100, 4), (unique, 0x10000311, 4)` | Integer addition |
| 306 | `0x115bfb0` | **CAST** | `(unique, 0x10000311, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 307 | `0x115bfb0` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000315, 4)` | Type cast without changing bit representation |
| | | | | | |
| 308 | `0x115bfb4` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x10000319, 4), (const, 0x3, 4)` | Bitwise AND |
| 309 | `0x115bfb4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 310 | `0x115bfb4` | **CAST** | `(unique, 0x10000319, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 311 | `0x115bfba` | **CBRANCH** | `` | `(ram, 0x115bfe0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 312 | `0x115bfbc` | **INT_RIGHT** | `(register, 0x4, 4)` | `(stack, 0xc, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 313 | `0x115bfbf` | **INT_AND** | `(register, 0x8, 4)` | `(stack, 0xc, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 314 | `0x115bfc2` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x7, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 315 | `0x115bfc5` | **CBRANCH** | `` | `(ram, 0x115bfd4, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 316 | `0x115bfc8` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 317 | `0x115bfc8` | **CBRANCH** | `` | `(ram, 0x115bfca, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 318 | `0x115bfc8` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 319 | `0x115bfc8` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 320 | `0x115bfc8` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 321 | `0x115bfc8` | **BRANCH** | `` | `(ram, 0x115bfc8, 1)` | Unconditional jump to target address |
| 322 | `0x115bfc8` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x115bfc8` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000028d, 4), (unique, 0x7400, 4)` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x115bfc8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002bd, 4), (unique, 0x7400, 4)` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x115bfc8` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 326 | `0x115bfc8` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 327 | `0x115bfc8` | **COPY** | `(unique, 0x1000028d, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 328 | `0x115bfc8` | **COPY** | `(unique, 0x100002bd, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 329 | `0x115bfcb` | **BRANCHIND** | `` | `(register, 0x8, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 330 | `0x115bfd4` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4...` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x115bfd4` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4...` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x115bfd4` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x7400, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x115bfd4` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x7400, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 334 | `0x115bfd6` | **BRANCHIND** | `` | `(register, 0x4, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 335 | `0x115bfec` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x1000031d, 4), (const, 0x3, 4)` | Bitwise AND |
| 336 | `0x115bfec` | **CAST** | `(unique, 0x1000031d, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 337 | `0x115bfef` | **INT_SUB** | `(register, 0x4, 4)` | `(stack, 0xc, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 338 | `0x115bff1` | **BRANCHIND** | `` | `(register, 0x0, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 339 | `0x115bff8` | **BRANCHIND** | `` | `(stack, 0xc, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 340 | `0x115c00c` | **INT_ADD** | `(unique, 0x10000395, 4)` | `(unique, 0x10000391, 4), (const, 0x3, 4)` | Integer addition |
| 341 | `0x115c00c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 342 | `0x115c00c` | **CAST** | `(unique, 0x10000391, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 343 | `0x115c00c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000395, 4)` | Type cast without changing bit representation |
| | | | | | |
| 344 | `0x115c00f` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 345 | `0x115c011` | **INT_ADD** | `(unique, 0x1000039d, 4)` | `(unique, 0x10000399, 4), (const, 0x3, 4)` | Integer addition |
| 346 | `0x115c011` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 347 | `0x115c011` | **CAST** | `(unique, 0x10000399, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 348 | `0x115c011` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000039d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 349 | `0x115c014` | **INT_ADD** | `(unique, 0x100003a5, 4)` | `(unique, 0x100003a1, 4), (const, 0xffffffff, 4)` | Integer addition |
| 350 | `0x115c014` | **CAST** | `(unique, 0x100003a1, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 351 | `0x115c014` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100003a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 352 | `0x115c017` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 353 | `0x115c01a` | **INT_SUB** | `(unique, 0x100003ad, 4)` | `(unique, 0x100003a9, 4), (const, 0x1, 4)` | Integer subtraction |
| 354 | `0x115c01a` | **CAST** | `(unique, 0x100003a9, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 355 | `0x115c01a` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100003ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 356 | `0x115c01d` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x7, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 357 | `0x115c020` | **CBRANCH** | `` | `(ram, 0x115bfd4, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 358 | `0x115c023` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 359 | `0x115c023` | **CBRANCH** | `` | `(ram, 0x115c025, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 360 | `0x115c023` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 361 | `0x115c023` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 362 | `0x115c023` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 363 | `0x115c023` | **BRANCH** | `` | `(ram, 0x115c023, 1)` | Unconditional jump to target address |
| 364 | `0x115c023` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x115c023` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000289, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x115c023` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002b9, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x115c023` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 368 | `0x115c023` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 369 | `0x115c023` | **COPY** | `(unique, 0x10000289, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 370 | `0x115c023` | **COPY** | `(unique, 0x100002b9, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 371 | `0x115c026` | **BRANCHIND** | `` | `(register, 0x8, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 372 | `0x115c030` | **INT_ADD** | `(unique, 0x10000365, 4)` | `(unique, 0x10000361, 4), (const, 0x3, 4)` | Integer addition |
| 373 | `0x115c030` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 374 | `0x115c030` | **CAST** | `(unique, 0x10000361, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 375 | `0x115c030` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000365, 4)` | Type cast without changing bit representation |
| | | | | | |
| 376 | `0x115c033` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 377 | `0x115c035` | **INT_ADD** | `(unique, 0x1000036d, 4)` | `(unique, 0x10000369, 4), (const, 0x3, 4)` | Integer addition |
| 378 | `0x115c035` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 379 | `0x115c035` | **CAST** | `(unique, 0x10000369, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 380 | `0x115c035` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000036d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 381 | `0x115c038` | **INT_ADD** | `(unique, 0x10000375, 4)` | `(unique, 0x10000371, 4), (const, 0x2, 4)` | Integer addition |
| 382 | `0x115c038` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 383 | `0x115c038` | **CAST** | `(unique, 0x10000371, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 384 | `0x115c038` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000375, 4)` | Type cast without changing bit representation |
| | | | | | |
| 385 | `0x115c03b` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 386 | `0x115c03e` | **INT_ADD** | `(unique, 0x1000037d, 4)` | `(unique, 0x10000379, 4), (const, 0x2, 4)` | Integer addition |
| 387 | `0x115c03e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 388 | `0x115c03e` | **CAST** | `(unique, 0x10000379, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 389 | `0x115c03e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000037d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 390 | `0x115c041` | **INT_ADD** | `(unique, 0x10000385, 4)` | `(unique, 0x10000381, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 391 | `0x115c041` | **CAST** | `(unique, 0x10000381, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 392 | `0x115c041` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000385, 4)` | Type cast without changing bit representation |
| | | | | | |
| 393 | `0x115c044` | **INT_SUB** | `(unique, 0x1000038d, 4)` | `(unique, 0x10000389, 4), (const, 0x2, 4)` | Integer subtraction |
| 394 | `0x115c044` | **CAST** | `(unique, 0x10000389, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 395 | `0x115c044` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x1000038d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 396 | `0x115c047` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x7, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 397 | `0x115c04a` | **CBRANCH** | `` | `(ram, 0x115bfd4, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 398 | `0x115c04d` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 399 | `0x115c04d` | **CBRANCH** | `` | `(ram, 0x115c04f, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 400 | `0x115c04d` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 401 | `0x115c04d` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 402 | `0x115c04d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 403 | `0x115c04d` | **BRANCH** | `` | `(ram, 0x115c04d, 1)` | Unconditional jump to target address |
| 404 | `0x115c04d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x115c04d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000285, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x115c04d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002b5, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x115c04d` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 408 | `0x115c04d` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 409 | `0x115c04d` | **COPY** | `(unique, 0x10000285, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 410 | `0x115c04d` | **COPY** | `(unique, 0x100002b5, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 411 | `0x115c050` | **BRANCHIND** | `` | `(register, 0x8, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 412 | `0x115c058` | **INT_ADD** | `(unique, 0x10000325, 4)` | `(unique, 0x10000321, 4), (const, 0x3, 4)` | Integer addition |
| 413 | `0x115c058` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 414 | `0x115c058` | **CAST** | `(unique, 0x10000321, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 415 | `0x115c058` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000325, 4)` | Type cast without changing bit representation |
| | | | | | |
| 416 | `0x115c05b` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 417 | `0x115c05d` | **INT_ADD** | `(unique, 0x1000032d, 4)` | `(unique, 0x10000329, 4), (const, 0x3, 4)` | Integer addition |
| 418 | `0x115c05d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 419 | `0x115c05d` | **CAST** | `(unique, 0x10000329, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 420 | `0x115c05d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000032d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 421 | `0x115c060` | **INT_ADD** | `(unique, 0x10000335, 4)` | `(unique, 0x10000331, 4), (const, 0x2, 4)` | Integer addition |
| 422 | `0x115c060` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 423 | `0x115c060` | **CAST** | `(unique, 0x10000331, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 424 | `0x115c060` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000335, 4)` | Type cast without changing bit representation |
| | | | | | |
| 425 | `0x115c063` | **INT_ADD** | `(unique, 0x1000033d, 4)` | `(unique, 0x10000339, 4), (const, 0x2, 4)` | Integer addition |
| 426 | `0x115c063` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 427 | `0x115c063` | **CAST** | `(unique, 0x10000339, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 428 | `0x115c063` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000033d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 429 | `0x115c066` | **INT_ADD** | `(unique, 0x10000345, 4)` | `(unique, 0x10000341, 4), (const, 0x1, 4)` | Integer addition |
| 430 | `0x115c066` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 431 | `0x115c066` | **CAST** | `(unique, 0x10000341, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 432 | `0x115c066` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000345, 4)` | Type cast without changing bit representation |
| | | | | | |
| 433 | `0x115c069` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 434 | `0x115c06c` | **INT_ADD** | `(unique, 0x1000034d, 4)` | `(unique, 0x10000349, 4), (const, 0x1, 4)` | Integer addition |
| 435 | `0x115c06c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 436 | `0x115c06c` | **CAST** | `(unique, 0x10000349, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 437 | `0x115c06c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000034d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 438 | `0x115c06f` | **INT_ADD** | `(unique, 0x10000355, 4)` | `(unique, 0x10000351, 4), (const, 0xfffffffd, 4)` | Integer addition |
| 439 | `0x115c06f` | **CAST** | `(unique, 0x10000351, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 440 | `0x115c06f` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000355, 4)` | Type cast without changing bit representation |
| | | | | | |
| 441 | `0x115c072` | **INT_SUB** | `(unique, 0x1000035d, 4)` | `(unique, 0x10000359, 4), (const, 0x3, 4)` | Integer subtraction |
| 442 | `0x115c072` | **CAST** | `(unique, 0x10000359, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 443 | `0x115c072` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x1000035d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 444 | `0x115c075` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x7, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 445 | `0x115c078` | **CBRANCH** | `` | `(ram, 0x115bfd4, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 446 | `0x115c07f` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 447 | `0x115c07f` | **CBRANCH** | `` | `(ram, 0x115c081, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 448 | `0x115c07f` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 449 | `0x115c07f` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 450 | `0x115c07f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 451 | `0x115c07f` | **BRANCH** | `` | `(ram, 0x115c07f, 1)` | Unconditional jump to target address |
| 452 | `0x115c07f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x115c07f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000281, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x115c07f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002b1, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x115c07f` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 456 | `0x115c07f` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 457 | `0x115c07f` | **COPY** | `(unique, 0x10000281, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 458 | `0x115c07f` | **COPY** | `(unique, 0x100002b1, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 459 | `0x115c082` | **BRANCHIND** | `` | `(register, 0x8, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 460 | `0x115c0ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 461 | `0x115c0ac` | **INT_SUB** | `(unique, 0x10000199, 4)` | `(const, 0x7, 4), (register, 0x4, 4)` | Integer subtraction |
| 462 | `0x115c0ac` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x18, 4), (unique, 0x10000199, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 463 | `0x115c0b0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 464 | `0x115c0b0` | **INT_SUB** | `(unique, 0x100001a9, 4)` | `(const, 0x7, 4), (register, 0x4, 4)` | Integer subtraction |
| 465 | `0x115c0b0` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x1c, 4), (unique, 0x100001a9, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 466 | `0x115c0b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 467 | `0x115c0b4` | **INT_SUB** | `(unique, 0x100001b9, 4)` | `(const, 0x6, 4), (register, 0x4, 4)` | Integer subtraction |
| 468 | `0x115c0b4` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x18, 4), (unique, 0x100001b9, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 469 | `0x115c0b8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 470 | `0x115c0b8` | **INT_SUB** | `(unique, 0x100001c9, 4)` | `(const, 0x6, 4), (register, 0x4, 4)` | Integer subtraction |
| 471 | `0x115c0b8` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x1c, 4), (unique, 0x100001c9, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 472 | `0x115c0bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 473 | `0x115c0bc` | **INT_SUB** | `(unique, 0x100001d9, 4)` | `(const, 0x5, 4), (register, 0x4, 4)` | Integer subtraction |
| 474 | `0x115c0bc` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x18, 4), (unique, 0x100001d9, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 475 | `0x115c0c0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 476 | `0x115c0c0` | **INT_SUB** | `(unique, 0x100001e9, 4)` | `(const, 0x5, 4), (register, 0x4, 4)` | Integer subtraction |
| 477 | `0x115c0c0` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x1c, 4), (unique, 0x100001e9, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 478 | `0x115c0c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 479 | `0x115c0c4` | **INT_SUB** | `(unique, 0x100001f9, 4)` | `(const, 0x4, 4), (register, 0x4, 4)` | Integer subtraction |
| 480 | `0x115c0c4` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x18, 4), (unique, 0x100001f9, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 481 | `0x115c0c8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 482 | `0x115c0c8` | **INT_SUB** | `(unique, 0x10000209, 4)` | `(const, 0x4, 4), (register, 0x4, 4)` | Integer subtraction |
| 483 | `0x115c0c8` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x1c, 4), (unique, 0x10000209, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 484 | `0x115c0cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 485 | `0x115c0cc` | **INT_SUB** | `(unique, 0x10000219, 4)` | `(const, 0x3, 4), (register, 0x4, 4)` | Integer subtraction |
| 486 | `0x115c0cc` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x18, 4), (unique, 0x10000219, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 487 | `0x115c0d0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 488 | `0x115c0d0` | **INT_SUB** | `(unique, 0x10000229, 4)` | `(const, 0x3, 4), (register, 0x4, 4)` | Integer subtraction |
| 489 | `0x115c0d0` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x1c, 4), (unique, 0x10000229, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 490 | `0x115c0d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 491 | `0x115c0d4` | **INT_SUB** | `(unique, 0x10000239, 4)` | `(const, 0x2, 4), (register, 0x4, 4)` | Integer subtraction |
| 492 | `0x115c0d4` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x18, 4), (unique, 0x10000239, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 493 | `0x115c0d8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 494 | `0x115c0d8` | **INT_SUB** | `(unique, 0x10000249, 4)` | `(const, 0x2, 4), (register, 0x4, 4)` | Integer subtraction |
| 495 | `0x115c0d8` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x1c, 4), (unique, 0x10000249, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 496 | `0x115c0dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 497 | `0x115c0dc` | **INT_SUB** | `(unique, 0x10000259, 4)` | `(const, 0x1, 4), (register, 0x4, 4)` | Integer subtraction |
| 498 | `0x115c0dc` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x18, 4), (unique, 0x10000259, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 499 | `0x115c0e0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 500 | `0x115c0e0` | **INT_SUB** | `(unique, 0x10000269, 4)` | `(const, 0x1, 4), (register, 0x4, 4)` | Integer subtraction |
| 501 | `0x115c0e0` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x1c, 4), (unique, 0x10000269, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 502 | `0x115c0eb` | **INT_2COMP** | `(unique, 0x10000271, 4)` | `(register, 0x4, 4)` | Two's complement negation (unary minus) |
| 503 | `0x115c0eb` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x10000271, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 504 | `0x115c0ed` | **INT_2COMP** | `(unique, 0x10000279, 4)` | `(register, 0x4, 4)` | Two's complement negation (unary minus) |
| 505 | `0x115c0ed` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x10000279, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 506 | `0x115c0ef` | **BRANCHIND** | `` | `(register, 0x8, 4)` | Indirect (computed) branch; target from registe... |
| 507 | `0x115c0ef` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x115c0ef` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 509 | `0x115c108` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 510 | `0x115c108` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 511 | `0x115c108` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 512 | `0x115c108` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 513 | `0x115c108` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 514 | `0x115c10e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 515 | `0x115c10e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 516 | `0x115c10e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 517 | `0x115c10e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 518 | `0x115c10e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 519 | `0x115c110` | **INT_ADD** | `(unique, 0x10000405, 4)` | `(unique, 0x10000401, 4), (const, 0x3, 4)` | Integer addition |
| 520 | `0x115c110` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 521 | `0x115c110` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x7400, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x115c110` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x7400, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x115c110` | **CAST** | `(unique, 0x10000401, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 524 | `0x115c110` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000405, 4)` | Type cast without changing bit representation |
| | | | | | |
| 525 | `0x115c113` | **INT_ADD** | `(unique, 0x1000040d, 4)` | `(unique, 0x10000409, 4), (const, 0x3, 4)` | Integer addition |
| 526 | `0x115c113` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 527 | `0x115c113` | **CAST** | `(unique, 0x10000409, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 528 | `0x115c113` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000040d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 529 | `0x115c116` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 530 | `0x115c11c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 531 | `0x115c120` | **INT_ADD** | `(unique, 0x100003e5, 4)` | `(unique, 0x100003e1, 4), (const, 0x3, 4)` | Integer addition |
| 532 | `0x115c120` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 533 | `0x115c120` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x7400, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x115c120` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x7400, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x115c120` | **CAST** | `(unique, 0x100003e1, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 536 | `0x115c120` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 537 | `0x115c123` | **INT_ADD** | `(unique, 0x100003ed, 4)` | `(unique, 0x100003e9, 4), (const, 0x3, 4)` | Integer addition |
| 538 | `0x115c123` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 539 | `0x115c123` | **CAST** | `(unique, 0x100003e9, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 540 | `0x115c123` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 541 | `0x115c126` | **INT_ADD** | `(unique, 0x100003f5, 4)` | `(unique, 0x100003f1, 4), (const, 0x2, 4)` | Integer addition |
| 542 | `0x115c126` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 543 | `0x115c126` | **CAST** | `(unique, 0x100003f1, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 544 | `0x115c126` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 545 | `0x115c129` | **INT_ADD** | `(unique, 0x100003fd, 4)` | `(unique, 0x100003f9, 4), (const, 0x2, 4)` | Integer addition |
| 546 | `0x115c129` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 547 | `0x115c129` | **CAST** | `(unique, 0x100003f9, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 548 | `0x115c129` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 549 | `0x115c12c` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 550 | `0x115c132` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 551 | `0x115c134` | **INT_ADD** | `(unique, 0x100003b5, 4)` | `(unique, 0x100003b1, 4), (const, 0x3, 4)` | Integer addition |
| 552 | `0x115c134` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 553 | `0x115c134` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x7400, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x115c134` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x7400, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x115c134` | **CAST** | `(unique, 0x100003b1, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 556 | `0x115c134` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 557 | `0x115c137` | **INT_ADD** | `(unique, 0x100003bd, 4)` | `(unique, 0x100003b9, 4), (const, 0x3, 4)` | Integer addition |
| 558 | `0x115c137` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 559 | `0x115c137` | **CAST** | `(unique, 0x100003b9, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 560 | `0x115c137` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 561 | `0x115c13a` | **INT_ADD** | `(unique, 0x100003c5, 4)` | `(unique, 0x100003c1, 4), (const, 0x2, 4)` | Integer addition |
| 562 | `0x115c13a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 563 | `0x115c13a` | **CAST** | `(unique, 0x100003c1, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 564 | `0x115c13a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 565 | `0x115c13d` | **INT_ADD** | `(unique, 0x100003cd, 4)` | `(unique, 0x100003c9, 4), (const, 0x2, 4)` | Integer addition |
| 566 | `0x115c13d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 567 | `0x115c13d` | **CAST** | `(unique, 0x100003c9, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 568 | `0x115c13d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 569 | `0x115c140` | **INT_ADD** | `(unique, 0x100003d5, 4)` | `(unique, 0x100003d1, 4), (const, 0x1, 4)` | Integer addition |
| 570 | `0x115c140` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 571 | `0x115c140` | **CAST** | `(unique, 0x100003d1, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 572 | `0x115c140` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 573 | `0x115c143` | **INT_ADD** | `(unique, 0x100003dd, 4)` | `(unique, 0x100003d9, 4), (const, 0x1, 4)` | Integer addition |
| 574 | `0x115c143` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 575 | `0x115c143` | **CAST** | `(unique, 0x100003d9, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 576 | `0x115c143` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 577 | `0x115c146` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 578 | `0x115c14c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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