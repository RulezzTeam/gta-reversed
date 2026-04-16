# P-code Listing: `_memcpy`

> **Function:** `_memcpy` | **Entry:** `0x8266f0` | **Total ops:** 579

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
| undefined4 * | undefined4 | — |
| typedef size_t uint | typedef size_t uint | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x826702` | **INT_ADD** | `(unique, 0x10000305, 4)` | `(stack, 0xc, 4), (unique, 0x10000301, 4)` | Integer addition |
| 1 | `0x826702` | **CAST** | `(unique, 0x10000301, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 2 | `0x826702` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000305, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x826706` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(stack, 0x8, 4), (stack, 0x4, 4)` | Unsigned integer less-than (<) |
| 4 | `0x826706` | **CBRANCH** | `` | `(ram, 0x826710, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x826708` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0x4, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 6 | `0x82670a` | **CBRANCH** | `` | `(ram, 0x82688c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x826710` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x10000411, 4), (const, 0x3, 4)` | Bitwise AND |
| 8 | `0x826710` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 9 | `0x826710` | **CAST** | `(unique, 0x10000411, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x826716` | **CBRANCH** | `` | `(ram, 0x82672c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 11 | `0x826716` | **COPY** | `(unique, 0x100002fd, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x826718` | **INT_RIGHT** | `(register, 0x4, 4)` | `(stack, 0xc, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 13 | `0x82671b` | **INT_AND** | `(register, 0x8, 4)` | `(stack, 0xc, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 14 | `0x82671e` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x7, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 15 | `0x826721` | **CBRANCH** | `` | `(ram, 0x82674c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 16 | `0x826721` | **COPY** | `(unique, 0x100002a9, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x826723` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 18 | `0x826723` | **CBRANCH** | `` | `(ram, 0x826725, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 19 | `0x826723` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 20 | `0x826723` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x100004bd, 4)` | Load value from memory address |
| 21 | `0x826723` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 22 | `0x826723` | **BRANCH** | `` | `(ram, 0x826723, 1)` | Unconditional jump to target address |
| 23 | `0x826723` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x826723` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100002a9, 4), (unique, 0x100002ad, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x826723` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002fd, 4), (unique, 0x100002f9, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x826723` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 27 | `0x826723` | **INT_ADD** | `(unique, 0x100004b9, 4)` | `(unique, 0x100004b5, 4), (const, 0x4, 4)` | Integer addition |
| 28 | `0x826723` | **COPY** | `(unique, 0x100002ad, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 29 | `0x826723` | **COPY** | `(unique, 0x100002f9, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| 30 | `0x826723` | **CAST** | `(unique, 0x100004b5, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 31 | `0x826723` | **CAST** | `(unique, 0x14400, 4)` | `(unique, 0x100004b9, 4)` | Type cast without changing bit representation |
| 32 | `0x826723` | **CAST** | `(unique, 0x100004bd, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x826725` | **BRANCHIND** | `` | `(register, 0x8, 4)` | Indirect (computed) branch; target from registe... |
| 34 | `0x826725` | **COPY** | `(unique, 0x100002d9, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 35 | `0x826725` | **COPY** | `(unique, 0x100002e1, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 36 | `0x826725` | **COPY** | `(unique, 0x100002e9, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x826733` | **INT_SUB** | `(register, 0x4, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 38 | `0x826738` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000415, 4), (const, 0x3, 4)` | Bitwise AND |
| 39 | `0x826738` | **CAST** | `(unique, 0x10000415, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x82673b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 41 | `0x82673d` | **BRANCHIND** | `` | `(register, 0x0, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 42 | `0x826744` | **BRANCHIND** | `` | `(stack, 0xc, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 43 | `0x82674c` | **BRANCHIND** | `` | `(register, 0x4, 4)` | Indirect (computed) branch; target from registe... |
| 44 | `0x82674c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x82674c` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x82674c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0x8, 4), (register, 0x18, 4), (register, 0x18, 4)...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x82674c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002fd, 4), (register, 0x1c, 4), (register, ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 48 | `0x826760` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 49 | `0x826762` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000471, 4)` | Load value from memory address |
| 50 | `0x826762` | **CAST** | `(unique, 0x10000471, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x826764` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000475, 4), (unique, 0x17...` | Store value to memory address |
| 52 | `0x826764` | **CAST** | `(unique, 0x10000475, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x826766` | **INT_ADD** | `(unique, 0x1000047d, 4)` | `(unique, 0x10000479, 4), (const, 0x1, 4)` | Integer addition |
| 54 | `0x826766` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x826766` | **CAST** | `(unique, 0x10000479, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 56 | `0x826766` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000047d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x826769` | **INT_ADD** | `(unique, 0x10000485, 4)` | `(unique, 0x10000481, 4), (const, 0x1, 4)` | Integer addition |
| 58 | `0x826769` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 59 | `0x826769` | **CAST** | `(unique, 0x10000481, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 60 | `0x826769` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000485, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x82676c` | **INT_ADD** | `(unique, 0x1000048d, 4)` | `(unique, 0x10000489, 4), (const, 0x2, 4)` | Integer addition |
| 62 | `0x82676c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x82676c` | **CAST** | `(unique, 0x10000489, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 64 | `0x82676c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000048d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x82676f` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 66 | `0x826772` | **INT_ADD** | `(unique, 0x10000495, 4)` | `(unique, 0x10000491, 4), (const, 0x2, 4)` | Integer addition |
| 67 | `0x826772` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 68 | `0x826772` | **CAST** | `(unique, 0x10000491, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 69 | `0x826772` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000495, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x826775` | **INT_ADD** | `(unique, 0x1000049d, 4)` | `(unique, 0x10000499, 4), (const, 0x3, 4)` | Integer addition |
| 71 | `0x826775` | **CAST** | `(unique, 0x10000499, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 72 | `0x826775` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x1000049d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x826778` | **INT_ADD** | `(unique, 0x100004a5, 4)` | `(unique, 0x100004a1, 4), (const, 0x3, 4)` | Integer addition |
| 74 | `0x826778` | **CAST** | `(unique, 0x100004a1, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 75 | `0x826778` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100004a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x82677b` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x7, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 77 | `0x82677e` | **CBRANCH** | `` | `(ram, 0x82674c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 78 | `0x82677e` | **COPY** | `(unique, 0x100002a1, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 79 | `0x82677e` | **COPY** | `(unique, 0x100002d1, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x826780` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 81 | `0x826780` | **CBRANCH** | `` | `(ram, 0x826782, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 82 | `0x826780` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 83 | `0x826780` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x100004b1, 4)` | Load value from memory address |
| 84 | `0x826780` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 85 | `0x826780` | **BRANCH** | `` | `(ram, 0x826780, 1)` | Unconditional jump to target address |
| 86 | `0x826780` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x826780` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100002a1, 4), (unique, 0x100002a5, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x826780` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002d1, 4), (unique, 0x100002d5, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x826780` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 90 | `0x826780` | **INT_ADD** | `(unique, 0x100004ad, 4)` | `(unique, 0x100004a9, 4), (const, 0x4, 4)` | Integer addition |
| 91 | `0x826780` | **COPY** | `(unique, 0x100002a5, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 92 | `0x826780` | **COPY** | `(unique, 0x100002d5, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| 93 | `0x826780` | **CAST** | `(unique, 0x100004a9, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 94 | `0x826780` | **CAST** | `(unique, 0x14400, 4)` | `(unique, 0x100004ad, 4)` | Type cast without changing bit representation |
| 95 | `0x826780` | **CAST** | `(unique, 0x100004b1, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x826782` | **BRANCHIND** | `` | `(register, 0x8, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 97 | `0x82678c` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 98 | `0x82678e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000043d, 4)` | Load value from memory address |
| 99 | `0x82678e` | **CAST** | `(unique, 0x1000043d, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x826790` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000441, 4), (unique, 0x17...` | Store value to memory address |
| 101 | `0x826790` | **CAST** | `(unique, 0x10000441, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x826792` | **INT_ADD** | `(unique, 0x10000449, 4)` | `(unique, 0x10000445, 4), (const, 0x1, 4)` | Integer addition |
| 103 | `0x826792` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x826792` | **CAST** | `(unique, 0x10000445, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 105 | `0x826792` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000449, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x826795` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 107 | `0x826798` | **INT_ADD** | `(unique, 0x10000451, 4)` | `(unique, 0x1000044d, 4), (const, 0x1, 4)` | Integer addition |
| 108 | `0x826798` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 109 | `0x826798` | **CAST** | `(unique, 0x1000044d, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 110 | `0x826798` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000451, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x82679b` | **INT_ADD** | `(unique, 0x10000459, 4)` | `(unique, 0x10000455, 4), (const, 0x2, 4)` | Integer addition |
| 112 | `0x82679b` | **CAST** | `(unique, 0x10000455, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 113 | `0x82679b` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000459, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x82679e` | **INT_ADD** | `(unique, 0x10000461, 4)` | `(unique, 0x1000045d, 4), (const, 0x2, 4)` | Integer addition |
| 115 | `0x82679e` | **CAST** | `(unique, 0x1000045d, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 116 | `0x82679e` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000461, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x8267a1` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x7, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 118 | `0x8267a4` | **CBRANCH** | `` | `(ram, 0x82674c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 119 | `0x8267a4` | **COPY** | `(unique, 0x10000299, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 120 | `0x8267a4` | **COPY** | `(unique, 0x100002c9, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x8267a6` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 122 | `0x8267a6` | **CBRANCH** | `` | `(ram, 0x8267a8, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 123 | `0x8267a6` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 124 | `0x8267a6` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x1000046d, 4)` | Load value from memory address |
| 125 | `0x8267a6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 126 | `0x8267a6` | **BRANCH** | `` | `(ram, 0x8267a6, 1)` | Unconditional jump to target address |
| 127 | `0x8267a6` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x8267a6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000299, 4), (unique, 0x1000029d, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x8267a6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002c9, 4), (unique, 0x100002cd, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x8267a6` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 131 | `0x8267a6` | **INT_ADD** | `(unique, 0x10000469, 4)` | `(unique, 0x10000465, 4), (const, 0x4, 4)` | Integer addition |
| 132 | `0x8267a6` | **COPY** | `(unique, 0x1000029d, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 133 | `0x8267a6` | **COPY** | `(unique, 0x100002cd, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| 134 | `0x8267a6` | **CAST** | `(unique, 0x10000465, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 135 | `0x8267a6` | **CAST** | `(unique, 0x14400, 4)` | `(unique, 0x10000469, 4)` | Type cast without changing bit representation |
| 136 | `0x8267a6` | **CAST** | `(unique, 0x1000046d, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x8267a8` | **BRANCHIND** | `` | `(register, 0x8, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 138 | `0x8267b0` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 139 | `0x8267b2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000419, 4)` | Load value from memory address |
| 140 | `0x8267b2` | **CAST** | `(unique, 0x10000419, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x8267b4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000041d, 4), (unique, 0x17...` | Store value to memory address |
| 142 | `0x8267b4` | **CAST** | `(unique, 0x1000041d, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x8267b6` | **INT_ADD** | `(unique, 0x10000425, 4)` | `(unique, 0x10000421, 4), (const, 0x1, 4)` | Integer addition |
| 144 | `0x8267b6` | **CAST** | `(unique, 0x10000421, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 145 | `0x8267b6` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000425, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x8267b9` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 147 | `0x8267bc` | **INT_ADD** | `(unique, 0x1000042d, 4)` | `(unique, 0x10000429, 4), (const, 0x1, 4)` | Integer addition |
| 148 | `0x8267bc` | **CAST** | `(unique, 0x10000429, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 149 | `0x8267bc` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x1000042d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x8267bf` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x7, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 151 | `0x8267c2` | **CBRANCH** | `` | `(ram, 0x82674c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 152 | `0x8267c2` | **COPY** | `(unique, 0x10000291, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 153 | `0x8267c2` | **COPY** | `(unique, 0x100002c1, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 154 | `0x8267c4` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 155 | `0x8267c4` | **CBRANCH** | `` | `(ram, 0x8267c6, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 156 | `0x8267c4` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 157 | `0x8267c4` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x10000439, 4)` | Load value from memory address |
| 158 | `0x8267c4` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 159 | `0x8267c4` | **BRANCH** | `` | `(ram, 0x8267c4, 1)` | Unconditional jump to target address |
| 160 | `0x8267c4` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x8267c4` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000291, 4), (unique, 0x10000295, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x8267c4` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002c1, 4), (unique, 0x100002c5, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x8267c4` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 164 | `0x8267c4` | **INT_ADD** | `(unique, 0x10000435, 4)` | `(unique, 0x10000431, 4), (const, 0x4, 4)` | Integer addition |
| 165 | `0x8267c4` | **COPY** | `(unique, 0x10000295, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 166 | `0x8267c4` | **COPY** | `(unique, 0x100002c5, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| 167 | `0x8267c4` | **CAST** | `(unique, 0x10000431, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 168 | `0x8267c4` | **CAST** | `(unique, 0x14400, 4)` | `(unique, 0x10000435, 4)` | Type cast without changing bit representation |
| 169 | `0x8267c4` | **CAST** | `(unique, 0x10000439, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x8267c6` | **BRANCHIND** | `` | `(register, 0x8, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 171 | `0x8267f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 172 | `0x8267f0` | **INT_SUB** | `(unique, 0x100000c5, 4)` | `(register, 0x4, 4), (const, 0x7, 4)` | Integer subtraction |
| 173 | `0x8267f0` | **INT_ADD** | `(unique, 0x100004c9, 4)` | `(unique, 0x100004c5, 4), (unique, 0x100004c1, 4)` | Integer addition |
| 174 | `0x8267f0` | **INT_MULT** | `(unique, 0x100004c1, 4)` | `(unique, 0x100000c5, 4), (const, 0x4, 4)` | Integer multiplication |
| 175 | `0x8267f0` | **CAST** | `(unique, 0x100004c5, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 176 | `0x8267f0` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100004c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x8267f4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 178 | `0x8267f4` | **INT_SUB** | `(unique, 0x100000d1, 4)` | `(register, 0x4, 4), (const, 0x7, 4)` | Integer subtraction |
| 179 | `0x8267f4` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x1c, 4), (unique, 0x100000d1, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 180 | `0x8267f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 181 | `0x8267f8` | **INT_SUB** | `(unique, 0x100000dd, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Integer subtraction |
| 182 | `0x8267f8` | **INT_ADD** | `(unique, 0x100004d5, 4)` | `(unique, 0x100004d1, 4), (unique, 0x100004cd, 4)` | Integer addition |
| 183 | `0x8267f8` | **INT_MULT** | `(unique, 0x100004cd, 4)` | `(unique, 0x100000dd, 4), (const, 0x4, 4)` | Integer multiplication |
| 184 | `0x8267f8` | **CAST** | `(unique, 0x100004d1, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 185 | `0x8267f8` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100004d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x8267fc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 187 | `0x8267fc` | **INT_SUB** | `(unique, 0x100000e9, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Integer subtraction |
| 188 | `0x8267fc` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x1c, 4), (unique, 0x100000e9, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 189 | `0x826800` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 190 | `0x826800` | **INT_SUB** | `(unique, 0x100000f5, 4)` | `(register, 0x4, 4), (const, 0x5, 4)` | Integer subtraction |
| 191 | `0x826800` | **INT_ADD** | `(unique, 0x100004e1, 4)` | `(unique, 0x100004dd, 4), (unique, 0x100004d9, 4)` | Integer addition |
| 192 | `0x826800` | **INT_MULT** | `(unique, 0x100004d9, 4)` | `(unique, 0x100000f5, 4), (const, 0x4, 4)` | Integer multiplication |
| 193 | `0x826800` | **CAST** | `(unique, 0x100004dd, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 194 | `0x826800` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100004e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x826804` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 196 | `0x826804` | **INT_SUB** | `(unique, 0x10000101, 4)` | `(register, 0x4, 4), (const, 0x5, 4)` | Integer subtraction |
| 197 | `0x826804` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x1c, 4), (unique, 0x10000101, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 198 | `0x826808` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 199 | `0x826808` | **INT_SUB** | `(unique, 0x1000010d, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer subtraction |
| 200 | `0x826808` | **INT_ADD** | `(unique, 0x100004ed, 4)` | `(unique, 0x100004e9, 4), (unique, 0x100004e5, 4)` | Integer addition |
| 201 | `0x826808` | **INT_MULT** | `(unique, 0x100004e5, 4)` | `(unique, 0x1000010d, 4), (const, 0x4, 4)` | Integer multiplication |
| 202 | `0x826808` | **CAST** | `(unique, 0x100004e9, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 203 | `0x826808` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100004ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x82680c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 205 | `0x82680c` | **INT_SUB** | `(unique, 0x10000119, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer subtraction |
| 206 | `0x82680c` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x1c, 4), (unique, 0x10000119, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 207 | `0x826810` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 208 | `0x826810` | **INT_SUB** | `(unique, 0x10000125, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Integer subtraction |
| 209 | `0x826810` | **INT_ADD** | `(unique, 0x100004f9, 4)` | `(unique, 0x100004f5, 4), (unique, 0x100004f1, 4)` | Integer addition |
| 210 | `0x826810` | **INT_MULT** | `(unique, 0x100004f1, 4)` | `(unique, 0x10000125, 4), (const, 0x4, 4)` | Integer multiplication |
| 211 | `0x826810` | **CAST** | `(unique, 0x100004f5, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 212 | `0x826810` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100004f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x826814` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 214 | `0x826814` | **INT_SUB** | `(unique, 0x10000131, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Integer subtraction |
| 215 | `0x826814` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x1c, 4), (unique, 0x10000131, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 216 | `0x826818` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 217 | `0x826818` | **INT_SUB** | `(unique, 0x1000013d, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer subtraction |
| 218 | `0x826818` | **INT_ADD** | `(unique, 0x10000505, 4)` | `(unique, 0x10000501, 4), (unique, 0x100004fd, 4)` | Integer addition |
| 219 | `0x826818` | **INT_MULT** | `(unique, 0x100004fd, 4)` | `(unique, 0x1000013d, 4), (const, 0x4, 4)` | Integer multiplication |
| 220 | `0x826818` | **CAST** | `(unique, 0x10000501, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 221 | `0x826818` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000505, 4)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x82681c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 223 | `0x82681c` | **INT_SUB** | `(unique, 0x10000149, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer subtraction |
| 224 | `0x82681c` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x1c, 4), (unique, 0x10000149, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 225 | `0x826820` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 226 | `0x826820` | **INT_SUB** | `(unique, 0x10000155, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 227 | `0x826820` | **INT_ADD** | `(unique, 0x10000511, 4)` | `(unique, 0x1000050d, 4), (unique, 0x10000509, 4)` | Integer addition |
| 228 | `0x826820` | **INT_MULT** | `(unique, 0x10000509, 4)` | `(unique, 0x10000155, 4), (const, 0x4, 4)` | Integer multiplication |
| 229 | `0x826820` | **CAST** | `(unique, 0x1000050d, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 230 | `0x826820` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000511, 4)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x826824` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 232 | `0x826824` | **INT_SUB** | `(unique, 0x10000161, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 233 | `0x826824` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x1c, 4), (unique, 0x10000161, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 234 | `0x82682f` | **INT_ADD** | `(unique, 0x1000051d, 4)` | `(unique, 0x10000519, 4), (unique, 0x10000515, 4)` | Integer addition |
| 235 | `0x82682f` | **INT_MULT** | `(unique, 0x10000515, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 236 | `0x82682f` | **CAST** | `(unique, 0x10000519, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 237 | `0x82682f` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x1000051d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x826831` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 239 | `0x826833` | **BRANCHIND** | `` | `(register, 0x8, 4)` | Indirect (computed) branch; target from registe... |
| 240 | `0x826833` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x826833` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 242 | `0x82684c` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 243 | `0x82684c` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 244 | `0x82684c` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 245 | `0x82684c` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 246 | `0x82684c` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 247 | `0x826852` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 248 | `0x826852` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 249 | `0x826852` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 250 | `0x826852` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 251 | `0x826852` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 252 | `0x826854` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000561, 4)` | Load value from memory address |
| 253 | `0x826854` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (stack, 0x8, 4), (register, 0x18, 4)...` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x826854` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002e9, 4), (unique, 0x100002fd, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x826854` | **CAST** | `(unique, 0x10000561, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 256 | `0x826856` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000565, 4), (unique, 0x17...` | Store value to memory address |
| 257 | `0x826856` | **CAST** | `(unique, 0x10000565, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 258 | `0x826858` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 259 | `0x82685e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 260 | `0x826860` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000549, 4)` | Load value from memory address |
| 261 | `0x826860` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (stack, 0x8, 4), (register, 0x18, 4)...` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x826860` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002e1, 4), (unique, 0x100002fd, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x826860` | **CAST** | `(unique, 0x10000549, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 264 | `0x826862` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000054d, 4), (unique, 0x17...` | Store value to memory address |
| 265 | `0x826862` | **CAST** | `(unique, 0x1000054d, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 266 | `0x826864` | **INT_ADD** | `(unique, 0x10000555, 4)` | `(unique, 0x10000551, 4), (const, 0x1, 4)` | Integer addition |
| 267 | `0x826864` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 268 | `0x826864` | **CAST** | `(unique, 0x10000551, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 269 | `0x826864` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000555, 4)` | Type cast without changing bit representation |
| | | | | | |
| 270 | `0x826867` | **INT_ADD** | `(unique, 0x1000055d, 4)` | `(unique, 0x10000559, 4), (const, 0x1, 4)` | Integer addition |
| 271 | `0x826867` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 272 | `0x826867` | **CAST** | `(unique, 0x10000559, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 273 | `0x826867` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000055d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 274 | `0x82686a` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 275 | `0x826870` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 276 | `0x826874` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000521, 4)` | Load value from memory address |
| 277 | `0x826874` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (stack, 0x8, 4), (register, 0x18, 4)...` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x826874` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002d9, 4), (unique, 0x100002fd, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x826874` | **CAST** | `(unique, 0x10000521, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 280 | `0x826876` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000525, 4), (unique, 0x17...` | Store value to memory address |
| 281 | `0x826876` | **CAST** | `(unique, 0x10000525, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 282 | `0x826878` | **INT_ADD** | `(unique, 0x1000052d, 4)` | `(unique, 0x10000529, 4), (const, 0x1, 4)` | Integer addition |
| 283 | `0x826878` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 284 | `0x826878` | **CAST** | `(unique, 0x10000529, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 285 | `0x826878` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000052d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 286 | `0x82687b` | **INT_ADD** | `(unique, 0x10000535, 4)` | `(unique, 0x10000531, 4), (const, 0x1, 4)` | Integer addition |
| 287 | `0x82687b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 288 | `0x82687b` | **CAST** | `(unique, 0x10000531, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 289 | `0x82687b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000535, 4)` | Type cast without changing bit representation |
| | | | | | |
| 290 | `0x82687e` | **INT_ADD** | `(unique, 0x1000053d, 4)` | `(unique, 0x10000539, 4), (const, 0x2, 4)` | Integer addition |
| 291 | `0x82687e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 292 | `0x82687e` | **CAST** | `(unique, 0x10000539, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 293 | `0x82687e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000053d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 294 | `0x826881` | **INT_ADD** | `(unique, 0x10000545, 4)` | `(unique, 0x10000541, 4), (const, 0x2, 4)` | Integer addition |
| 295 | `0x826881` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 296 | `0x826881` | **CAST** | `(unique, 0x10000541, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 297 | `0x826881` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000545, 4)` | Type cast without changing bit representation |
| | | | | | |
| 298 | `0x826884` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 299 | `0x82688a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 300 | `0x82688c` | **INT_SUB** | `(unique, 0x7100, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Integer subtraction |
| 301 | `0x82688c` | **INT_ADD** | `(unique, 0x1000030d, 4)` | `(unique, 0x7100, 4), (unique, 0x10000309, 4)` | Integer addition |
| 302 | `0x82688c` | **CAST** | `(unique, 0x10000309, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 303 | `0x82688c` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000030d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 304 | `0x826890` | **INT_SUB** | `(unique, 0x7100, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Integer subtraction |
| 305 | `0x826890` | **INT_ADD** | `(unique, 0x10000315, 4)` | `(unique, 0x7100, 4), (unique, 0x10000311, 4)` | Integer addition |
| 306 | `0x826890` | **CAST** | `(unique, 0x10000311, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 307 | `0x826890` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000315, 4)` | Type cast without changing bit representation |
| | | | | | |
| 308 | `0x826894` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x10000319, 4), (const, 0x3, 4)` | Bitwise AND |
| 309 | `0x826894` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 310 | `0x826894` | **CAST** | `(unique, 0x10000319, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 311 | `0x82689a` | **CBRANCH** | `` | `(ram, 0x8268c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 312 | `0x82689c` | **INT_RIGHT** | `(register, 0x4, 4)` | `(stack, 0xc, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 313 | `0x82689f` | **INT_AND** | `(register, 0x8, 4)` | `(stack, 0xc, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 314 | `0x8268a2` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x7, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 315 | `0x8268a5` | **CBRANCH** | `` | `(ram, 0x8268b4, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 316 | `0x8268a8` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 317 | `0x8268a8` | **CBRANCH** | `` | `(ram, 0x8268aa, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 318 | `0x8268a8` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 319 | `0x8268a8` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 320 | `0x8268a8` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 321 | `0x8268a8` | **BRANCH** | `` | `(ram, 0x8268a8, 1)` | Unconditional jump to target address |
| 322 | `0x8268a8` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x8268a8` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000028d, 4), (unique, 0x7400, 4)` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x8268a8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002bd, 4), (unique, 0x7400, 4)` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x8268a8` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 326 | `0x8268a8` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 327 | `0x8268a8` | **COPY** | `(unique, 0x1000028d, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 328 | `0x8268a8` | **COPY** | `(unique, 0x100002bd, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 329 | `0x8268ab` | **BRANCHIND** | `` | `(register, 0x8, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 330 | `0x8268b4` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4...` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x8268b4` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4...` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x8268b4` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x7400, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x8268b4` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x7400, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 334 | `0x8268b6` | **BRANCHIND** | `` | `(register, 0x4, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 335 | `0x8268cc` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x1000031d, 4), (const, 0x3, 4)` | Bitwise AND |
| 336 | `0x8268cc` | **CAST** | `(unique, 0x1000031d, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 337 | `0x8268cf` | **INT_SUB** | `(register, 0x4, 4)` | `(stack, 0xc, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 338 | `0x8268d1` | **BRANCHIND** | `` | `(register, 0x0, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 339 | `0x8268d8` | **BRANCHIND** | `` | `(stack, 0xc, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 340 | `0x8268ec` | **INT_ADD** | `(unique, 0x10000395, 4)` | `(unique, 0x10000391, 4), (const, 0x3, 4)` | Integer addition |
| 341 | `0x8268ec` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 342 | `0x8268ec` | **CAST** | `(unique, 0x10000391, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 343 | `0x8268ec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000395, 4)` | Type cast without changing bit representation |
| | | | | | |
| 344 | `0x8268ef` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 345 | `0x8268f1` | **INT_ADD** | `(unique, 0x1000039d, 4)` | `(unique, 0x10000399, 4), (const, 0x3, 4)` | Integer addition |
| 346 | `0x8268f1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 347 | `0x8268f1` | **CAST** | `(unique, 0x10000399, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 348 | `0x8268f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000039d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 349 | `0x8268f4` | **INT_ADD** | `(unique, 0x100003a5, 4)` | `(unique, 0x100003a1, 4), (const, 0xffffffff, 4)` | Integer addition |
| 350 | `0x8268f4` | **CAST** | `(unique, 0x100003a1, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 351 | `0x8268f4` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100003a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 352 | `0x8268f7` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 353 | `0x8268fa` | **INT_SUB** | `(unique, 0x100003ad, 4)` | `(unique, 0x100003a9, 4), (const, 0x1, 4)` | Integer subtraction |
| 354 | `0x8268fa` | **CAST** | `(unique, 0x100003a9, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 355 | `0x8268fa` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100003ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 356 | `0x8268fd` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x7, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 357 | `0x826900` | **CBRANCH** | `` | `(ram, 0x8268b4, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 358 | `0x826903` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 359 | `0x826903` | **CBRANCH** | `` | `(ram, 0x826905, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 360 | `0x826903` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 361 | `0x826903` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 362 | `0x826903` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 363 | `0x826903` | **BRANCH** | `` | `(ram, 0x826903, 1)` | Unconditional jump to target address |
| 364 | `0x826903` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x826903` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000289, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x826903` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002b9, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x826903` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 368 | `0x826903` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 369 | `0x826903` | **COPY** | `(unique, 0x10000289, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 370 | `0x826903` | **COPY** | `(unique, 0x100002b9, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 371 | `0x826906` | **BRANCHIND** | `` | `(register, 0x8, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 372 | `0x826910` | **INT_ADD** | `(unique, 0x10000365, 4)` | `(unique, 0x10000361, 4), (const, 0x3, 4)` | Integer addition |
| 373 | `0x826910` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 374 | `0x826910` | **CAST** | `(unique, 0x10000361, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 375 | `0x826910` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000365, 4)` | Type cast without changing bit representation |
| | | | | | |
| 376 | `0x826913` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 377 | `0x826915` | **INT_ADD** | `(unique, 0x1000036d, 4)` | `(unique, 0x10000369, 4), (const, 0x3, 4)` | Integer addition |
| 378 | `0x826915` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 379 | `0x826915` | **CAST** | `(unique, 0x10000369, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 380 | `0x826915` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000036d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 381 | `0x826918` | **INT_ADD** | `(unique, 0x10000375, 4)` | `(unique, 0x10000371, 4), (const, 0x2, 4)` | Integer addition |
| 382 | `0x826918` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 383 | `0x826918` | **CAST** | `(unique, 0x10000371, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 384 | `0x826918` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000375, 4)` | Type cast without changing bit representation |
| | | | | | |
| 385 | `0x82691b` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 386 | `0x82691e` | **INT_ADD** | `(unique, 0x1000037d, 4)` | `(unique, 0x10000379, 4), (const, 0x2, 4)` | Integer addition |
| 387 | `0x82691e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 388 | `0x82691e` | **CAST** | `(unique, 0x10000379, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 389 | `0x82691e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000037d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 390 | `0x826921` | **INT_ADD** | `(unique, 0x10000385, 4)` | `(unique, 0x10000381, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 391 | `0x826921` | **CAST** | `(unique, 0x10000381, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 392 | `0x826921` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000385, 4)` | Type cast without changing bit representation |
| | | | | | |
| 393 | `0x826924` | **INT_SUB** | `(unique, 0x1000038d, 4)` | `(unique, 0x10000389, 4), (const, 0x2, 4)` | Integer subtraction |
| 394 | `0x826924` | **CAST** | `(unique, 0x10000389, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 395 | `0x826924` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x1000038d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 396 | `0x826927` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x7, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 397 | `0x82692a` | **CBRANCH** | `` | `(ram, 0x8268b4, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 398 | `0x82692d` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 399 | `0x82692d` | **CBRANCH** | `` | `(ram, 0x82692f, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 400 | `0x82692d` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 401 | `0x82692d` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 402 | `0x82692d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 403 | `0x82692d` | **BRANCH** | `` | `(ram, 0x82692d, 1)` | Unconditional jump to target address |
| 404 | `0x82692d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x82692d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000285, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x82692d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002b5, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x82692d` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 408 | `0x82692d` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 409 | `0x82692d` | **COPY** | `(unique, 0x10000285, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 410 | `0x82692d` | **COPY** | `(unique, 0x100002b5, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 411 | `0x826930` | **BRANCHIND** | `` | `(register, 0x8, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 412 | `0x826938` | **INT_ADD** | `(unique, 0x10000325, 4)` | `(unique, 0x10000321, 4), (const, 0x3, 4)` | Integer addition |
| 413 | `0x826938` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 414 | `0x826938` | **CAST** | `(unique, 0x10000321, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 415 | `0x826938` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000325, 4)` | Type cast without changing bit representation |
| | | | | | |
| 416 | `0x82693b` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 417 | `0x82693d` | **INT_ADD** | `(unique, 0x1000032d, 4)` | `(unique, 0x10000329, 4), (const, 0x3, 4)` | Integer addition |
| 418 | `0x82693d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 419 | `0x82693d` | **CAST** | `(unique, 0x10000329, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 420 | `0x82693d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000032d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 421 | `0x826940` | **INT_ADD** | `(unique, 0x10000335, 4)` | `(unique, 0x10000331, 4), (const, 0x2, 4)` | Integer addition |
| 422 | `0x826940` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 423 | `0x826940` | **CAST** | `(unique, 0x10000331, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 424 | `0x826940` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000335, 4)` | Type cast without changing bit representation |
| | | | | | |
| 425 | `0x826943` | **INT_ADD** | `(unique, 0x1000033d, 4)` | `(unique, 0x10000339, 4), (const, 0x2, 4)` | Integer addition |
| 426 | `0x826943` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 427 | `0x826943` | **CAST** | `(unique, 0x10000339, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 428 | `0x826943` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000033d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 429 | `0x826946` | **INT_ADD** | `(unique, 0x10000345, 4)` | `(unique, 0x10000341, 4), (const, 0x1, 4)` | Integer addition |
| 430 | `0x826946` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 431 | `0x826946` | **CAST** | `(unique, 0x10000341, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 432 | `0x826946` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000345, 4)` | Type cast without changing bit representation |
| | | | | | |
| 433 | `0x826949` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 434 | `0x82694c` | **INT_ADD** | `(unique, 0x1000034d, 4)` | `(unique, 0x10000349, 4), (const, 0x1, 4)` | Integer addition |
| 435 | `0x82694c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 436 | `0x82694c` | **CAST** | `(unique, 0x10000349, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 437 | `0x82694c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000034d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 438 | `0x82694f` | **INT_ADD** | `(unique, 0x10000355, 4)` | `(unique, 0x10000351, 4), (const, 0xfffffffd, 4)` | Integer addition |
| 439 | `0x82694f` | **CAST** | `(unique, 0x10000351, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 440 | `0x82694f` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000355, 4)` | Type cast without changing bit representation |
| | | | | | |
| 441 | `0x826952` | **INT_SUB** | `(unique, 0x1000035d, 4)` | `(unique, 0x10000359, 4), (const, 0x3, 4)` | Integer subtraction |
| 442 | `0x826952` | **CAST** | `(unique, 0x10000359, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 443 | `0x826952` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x1000035d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 444 | `0x826955` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x7, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 445 | `0x826958` | **CBRANCH** | `` | `(ram, 0x8268b4, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 446 | `0x82695f` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 447 | `0x82695f` | **CBRANCH** | `` | `(ram, 0x826961, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 448 | `0x82695f` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 449 | `0x82695f` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 450 | `0x82695f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 451 | `0x82695f` | **BRANCH** | `` | `(ram, 0x82695f, 1)` | Unconditional jump to target address |
| 452 | `0x82695f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x82695f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000281, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x82695f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002b1, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x82695f` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 456 | `0x82695f` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 457 | `0x82695f` | **COPY** | `(unique, 0x10000281, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 458 | `0x82695f` | **COPY** | `(unique, 0x100002b1, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 459 | `0x826962` | **BRANCHIND** | `` | `(register, 0x8, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 460 | `0x82698c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 461 | `0x82698c` | **INT_SUB** | `(unique, 0x10000199, 4)` | `(const, 0x7, 4), (register, 0x4, 4)` | Integer subtraction |
| 462 | `0x82698c` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x18, 4), (unique, 0x10000199, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 463 | `0x826990` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 464 | `0x826990` | **INT_SUB** | `(unique, 0x100001a9, 4)` | `(const, 0x7, 4), (register, 0x4, 4)` | Integer subtraction |
| 465 | `0x826990` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x1c, 4), (unique, 0x100001a9, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 466 | `0x826994` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 467 | `0x826994` | **INT_SUB** | `(unique, 0x100001b9, 4)` | `(const, 0x6, 4), (register, 0x4, 4)` | Integer subtraction |
| 468 | `0x826994` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x18, 4), (unique, 0x100001b9, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 469 | `0x826998` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 470 | `0x826998` | **INT_SUB** | `(unique, 0x100001c9, 4)` | `(const, 0x6, 4), (register, 0x4, 4)` | Integer subtraction |
| 471 | `0x826998` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x1c, 4), (unique, 0x100001c9, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 472 | `0x82699c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 473 | `0x82699c` | **INT_SUB** | `(unique, 0x100001d9, 4)` | `(const, 0x5, 4), (register, 0x4, 4)` | Integer subtraction |
| 474 | `0x82699c` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x18, 4), (unique, 0x100001d9, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 475 | `0x8269a0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 476 | `0x8269a0` | **INT_SUB** | `(unique, 0x100001e9, 4)` | `(const, 0x5, 4), (register, 0x4, 4)` | Integer subtraction |
| 477 | `0x8269a0` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x1c, 4), (unique, 0x100001e9, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 478 | `0x8269a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 479 | `0x8269a4` | **INT_SUB** | `(unique, 0x100001f9, 4)` | `(const, 0x4, 4), (register, 0x4, 4)` | Integer subtraction |
| 480 | `0x8269a4` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x18, 4), (unique, 0x100001f9, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 481 | `0x8269a8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 482 | `0x8269a8` | **INT_SUB** | `(unique, 0x10000209, 4)` | `(const, 0x4, 4), (register, 0x4, 4)` | Integer subtraction |
| 483 | `0x8269a8` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x1c, 4), (unique, 0x10000209, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 484 | `0x8269ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 485 | `0x8269ac` | **INT_SUB** | `(unique, 0x10000219, 4)` | `(const, 0x3, 4), (register, 0x4, 4)` | Integer subtraction |
| 486 | `0x8269ac` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x18, 4), (unique, 0x10000219, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 487 | `0x8269b0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 488 | `0x8269b0` | **INT_SUB** | `(unique, 0x10000229, 4)` | `(const, 0x3, 4), (register, 0x4, 4)` | Integer subtraction |
| 489 | `0x8269b0` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x1c, 4), (unique, 0x10000229, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 490 | `0x8269b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 491 | `0x8269b4` | **INT_SUB** | `(unique, 0x10000239, 4)` | `(const, 0x2, 4), (register, 0x4, 4)` | Integer subtraction |
| 492 | `0x8269b4` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x18, 4), (unique, 0x10000239, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 493 | `0x8269b8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 494 | `0x8269b8` | **INT_SUB** | `(unique, 0x10000249, 4)` | `(const, 0x2, 4), (register, 0x4, 4)` | Integer subtraction |
| 495 | `0x8269b8` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x1c, 4), (unique, 0x10000249, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 496 | `0x8269bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 497 | `0x8269bc` | **INT_SUB** | `(unique, 0x10000259, 4)` | `(const, 0x1, 4), (register, 0x4, 4)` | Integer subtraction |
| 498 | `0x8269bc` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x18, 4), (unique, 0x10000259, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 499 | `0x8269c0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 500 | `0x8269c0` | **INT_SUB** | `(unique, 0x10000269, 4)` | `(const, 0x1, 4), (register, 0x4, 4)` | Integer subtraction |
| 501 | `0x8269c0` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x1c, 4), (unique, 0x10000269, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 502 | `0x8269cb` | **INT_2COMP** | `(unique, 0x10000271, 4)` | `(register, 0x4, 4)` | Two's complement negation (unary minus) |
| 503 | `0x8269cb` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x10000271, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 504 | `0x8269cd` | **INT_2COMP** | `(unique, 0x10000279, 4)` | `(register, 0x4, 4)` | Two's complement negation (unary minus) |
| 505 | `0x8269cd` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x10000279, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 506 | `0x8269cf` | **BRANCHIND** | `` | `(register, 0x8, 4)` | Indirect (computed) branch; target from registe... |
| 507 | `0x8269cf` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x8269cf` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 509 | `0x8269e8` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 510 | `0x8269e8` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 511 | `0x8269e8` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 512 | `0x8269e8` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 513 | `0x8269e8` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 514 | `0x8269ee` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 515 | `0x8269ee` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 516 | `0x8269ee` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 517 | `0x8269ee` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 518 | `0x8269ee` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 519 | `0x8269f0` | **INT_ADD** | `(unique, 0x10000405, 4)` | `(unique, 0x10000401, 4), (const, 0x3, 4)` | Integer addition |
| 520 | `0x8269f0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 521 | `0x8269f0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x7400, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x8269f0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x7400, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x8269f0` | **CAST** | `(unique, 0x10000401, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 524 | `0x8269f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000405, 4)` | Type cast without changing bit representation |
| | | | | | |
| 525 | `0x8269f3` | **INT_ADD** | `(unique, 0x1000040d, 4)` | `(unique, 0x10000409, 4), (const, 0x3, 4)` | Integer addition |
| 526 | `0x8269f3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 527 | `0x8269f3` | **CAST** | `(unique, 0x10000409, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 528 | `0x8269f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000040d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 529 | `0x8269f6` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 530 | `0x8269fc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 531 | `0x826a00` | **INT_ADD** | `(unique, 0x100003e5, 4)` | `(unique, 0x100003e1, 4), (const, 0x3, 4)` | Integer addition |
| 532 | `0x826a00` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 533 | `0x826a00` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x7400, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x826a00` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x7400, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x826a00` | **CAST** | `(unique, 0x100003e1, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 536 | `0x826a00` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 537 | `0x826a03` | **INT_ADD** | `(unique, 0x100003ed, 4)` | `(unique, 0x100003e9, 4), (const, 0x3, 4)` | Integer addition |
| 538 | `0x826a03` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 539 | `0x826a03` | **CAST** | `(unique, 0x100003e9, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 540 | `0x826a03` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 541 | `0x826a06` | **INT_ADD** | `(unique, 0x100003f5, 4)` | `(unique, 0x100003f1, 4), (const, 0x2, 4)` | Integer addition |
| 542 | `0x826a06` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 543 | `0x826a06` | **CAST** | `(unique, 0x100003f1, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 544 | `0x826a06` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 545 | `0x826a09` | **INT_ADD** | `(unique, 0x100003fd, 4)` | `(unique, 0x100003f9, 4), (const, 0x2, 4)` | Integer addition |
| 546 | `0x826a09` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 547 | `0x826a09` | **CAST** | `(unique, 0x100003f9, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 548 | `0x826a09` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 549 | `0x826a0c` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 550 | `0x826a12` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 551 | `0x826a14` | **INT_ADD** | `(unique, 0x100003b5, 4)` | `(unique, 0x100003b1, 4), (const, 0x3, 4)` | Integer addition |
| 552 | `0x826a14` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 553 | `0x826a14` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x7400, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x826a14` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x7400, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x826a14` | **CAST** | `(unique, 0x100003b1, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 556 | `0x826a14` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 557 | `0x826a17` | **INT_ADD** | `(unique, 0x100003bd, 4)` | `(unique, 0x100003b9, 4), (const, 0x3, 4)` | Integer addition |
| 558 | `0x826a17` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 559 | `0x826a17` | **CAST** | `(unique, 0x100003b9, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 560 | `0x826a17` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 561 | `0x826a1a` | **INT_ADD** | `(unique, 0x100003c5, 4)` | `(unique, 0x100003c1, 4), (const, 0x2, 4)` | Integer addition |
| 562 | `0x826a1a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 563 | `0x826a1a` | **CAST** | `(unique, 0x100003c1, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 564 | `0x826a1a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 565 | `0x826a1d` | **INT_ADD** | `(unique, 0x100003cd, 4)` | `(unique, 0x100003c9, 4), (const, 0x2, 4)` | Integer addition |
| 566 | `0x826a1d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 567 | `0x826a1d` | **CAST** | `(unique, 0x100003c9, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 568 | `0x826a1d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 569 | `0x826a20` | **INT_ADD** | `(unique, 0x100003d5, 4)` | `(unique, 0x100003d1, 4), (const, 0x1, 4)` | Integer addition |
| 570 | `0x826a20` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 571 | `0x826a20` | **CAST** | `(unique, 0x100003d1, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 572 | `0x826a20` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 573 | `0x826a23` | **INT_ADD** | `(unique, 0x100003dd, 4)` | `(unique, 0x100003d9, 4), (const, 0x1, 4)` | Integer addition |
| 574 | `0x826a23` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 575 | `0x826a23` | **CAST** | `(unique, 0x100003d9, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 576 | `0x826a23` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 577 | `0x826a26` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 578 | `0x826a2c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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