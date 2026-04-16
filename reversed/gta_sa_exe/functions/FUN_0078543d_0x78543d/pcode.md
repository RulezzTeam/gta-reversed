# P-code Listing: `FUN_0078543d`

> **Function:** `FUN_0078543d` | **Entry:** `0x78543d` | **Total ops:** 139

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

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| uint | uint | — |
| int | int | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x785443` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x785447` | **CBRANCH** | `` | `(ram, 0x785453, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x785449` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x78544e` | **BRANCH** | `` | `(ram, 0x7854df, 1)` | Unconditional jump to target address |
| | | | | | |
| 4 | `0x785453` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 5 | `0x785456` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 6 | `0x785458` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x785458` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x78545b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 9 | `0x78545b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x78545e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x78545e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x785461` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 13 | `0x785461` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x785464` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x785464` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x785467` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 17 | `0x78546b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 18 | `0x785470` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x785473` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 20 | `0x785473` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x785476` | **CBRANCH** | `` | `(ram, 0x7854da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x785478` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x785478` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x78547b` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 25 | `0x78547f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 26 | `0x785484` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x785487` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 28 | `0x785487` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x78548a` | **CBRANCH** | `` | `(ram, 0x7854da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x78548c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x78548c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x785494` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| | | | | | |
| 33 | `0x785498` | **LOAD** | `(unique, 0x10000106, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x785498` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 35 | `0x785498` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000106, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x78549c` | **LOAD** | `(unique, 0x1000010a, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x78549c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 38 | `0x78549c` | **COPY** | `(unique, 0x100000de, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 39 | `0x78549c` | **COPY** | `(unique, 0x100000fe, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 40 | `0x78549c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000010a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x78549f` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 42 | `0x78549f` | **CBRANCH** | `` | `(ram, 0x7854a1, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 43 | `0x78549f` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 44 | `0x78549f` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 45 | `0x78549f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 46 | `0x78549f` | **BRANCH** | `` | `(ram, 0x78549f, 1)` | Unconditional jump to target address |
| 47 | `0x78549f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x78549f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000de, 4), (unique, 0x100000e2, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x78549f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000fe, 4), (unique, 0x10000102, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x78549f` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 51 | `0x78549f` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 52 | `0x78549f` | **COPY** | `(unique, 0x100000e2, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 53 | `0x78549f` | **COPY** | `(unique, 0x10000102, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x7854a3` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 55 | `0x7854a3` | **COPY** | `(unique, 0x100000d6, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 56 | `0x7854a3` | **COPY** | `(unique, 0x100000f6, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x7854a6` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 58 | `0x7854a6` | **CBRANCH** | `` | `(ram, 0x7854a8, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 59 | `0x7854a6` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 60 | `0x7854a6` | **INT_ADD** | `(unique, 0x10000112, 4)` | `(unique, 0x1000010e, 4), (const, 0x1, 4)` | Integer addition |
| 61 | `0x7854a6` | **INT_ADD** | `(unique, 0x1000011a, 4)` | `(unique, 0x10000116, 4), (const, 0x1, 4)` | Integer addition |
| 62 | `0x7854a6` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x1000011e, 4)` | Load value from memory address |
| 63 | `0x7854a6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000122, 4), (unique, 0x12...` | Store value to memory address |
| 64 | `0x7854a6` | **BRANCH** | `` | `(ram, 0x7854a6, 1)` | Unconditional jump to target address |
| 65 | `0x7854a6` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x7854a6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000d6, 4), (unique, 0x100000da, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x7854a6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000f6, 4), (unique, 0x100000fa, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x7854a6` | **COPY** | `(unique, 0x100000da, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 69 | `0x7854a6` | **COPY** | `(unique, 0x100000fa, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 70 | `0x7854a6` | **CAST** | `(unique, 0x1000010e, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 71 | `0x7854a6` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000112, 4)` | Type cast without changing bit representation |
| 72 | `0x7854a6` | **CAST** | `(unique, 0x10000116, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 73 | `0x7854a6` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x1000011a, 4)` | Type cast without changing bit representation |
| 74 | `0x7854a6` | **CAST** | `(unique, 0x1000011e, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 75 | `0x7854a6` | **CAST** | `(unique, 0x10000122, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x7854a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x7854a8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x7854ab` | **LOAD** | `(unique, 0x10000126, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x7854ab` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 80 | `0x7854ab` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000126, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x7854ae` | **LOAD** | `(unique, 0x1000012a, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x7854ae` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 83 | `0x7854ae` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000012a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x7854b6` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| 85 | `0x7854b6` | **COPY** | `(unique, 0x100000ce, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 86 | `0x7854b6` | **COPY** | `(unique, 0x100000ee, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x7854b9` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 88 | `0x7854b9` | **CBRANCH** | `` | `(ram, 0x7854bb, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 89 | `0x7854b9` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 90 | `0x7854b9` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 91 | `0x7854b9` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 92 | `0x7854b9` | **BRANCH** | `` | `(ram, 0x7854b9, 1)` | Unconditional jump to target address |
| 93 | `0x7854b9` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x7854b9` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000ce, 4), (unique, 0x100000d2, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x7854b9` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000ee, 4), (unique, 0x100000f2, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x7854b9` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 97 | `0x7854b9` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 98 | `0x7854b9` | **COPY** | `(unique, 0x100000d2, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 99 | `0x7854b9` | **COPY** | `(unique, 0x100000f2, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x7854bd` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 101 | `0x7854bd` | **COPY** | `(unique, 0x100000c6, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 102 | `0x7854bd` | **COPY** | `(unique, 0x100000e6, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x7854c0` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 104 | `0x7854c0` | **CBRANCH** | `` | `(ram, 0x7854c2, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 105 | `0x7854c0` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 106 | `0x7854c0` | **INT_ADD** | `(unique, 0x10000132, 4)` | `(unique, 0x1000012e, 4), (const, 0x1, 4)` | Integer addition |
| 107 | `0x7854c0` | **INT_ADD** | `(unique, 0x1000013a, 4)` | `(unique, 0x10000136, 4), (const, 0x1, 4)` | Integer addition |
| 108 | `0x7854c0` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x1000013e, 4)` | Load value from memory address |
| 109 | `0x7854c0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000142, 4), (unique, 0x12...` | Store value to memory address |
| 110 | `0x7854c0` | **BRANCH** | `` | `(ram, 0x7854c0, 1)` | Unconditional jump to target address |
| 111 | `0x7854c0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x7854c0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000c6, 4), (unique, 0x100000ca, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x7854c0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000e6, 4), (unique, 0x100000ea, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x7854c0` | **COPY** | `(unique, 0x100000ca, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 115 | `0x7854c0` | **COPY** | `(unique, 0x100000ea, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 116 | `0x7854c0` | **CAST** | `(unique, 0x1000012e, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 117 | `0x7854c0` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000132, 4)` | Type cast without changing bit representation |
| 118 | `0x7854c0` | **CAST** | `(unique, 0x10000136, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 119 | `0x7854c0` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x1000013a, 4)` | Type cast without changing bit representation |
| 120 | `0x7854c0` | **CAST** | `(unique, 0x1000013e, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 121 | `0x7854c0` | **CAST** | `(unique, 0x10000142, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x7854c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x7854c2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 124 | `0x7854c5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 125 | `0x7854c5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 126 | `0x7854c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 127 | `0x7854c8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 128 | `0x7854cb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 129 | `0x7854cb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 130 | `0x7854ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 131 | `0x7854ce` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 132 | `0x7854d2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 133 | `0x7854d2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 134 | `0x7854da` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x7854df` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x7854df` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0x7854e1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 138 | `0x7854e1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_LEFT** | Left bit shift |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **CAST** | Type cast without changing bit representation |
| **INT_SUB** | Integer subtraction |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |