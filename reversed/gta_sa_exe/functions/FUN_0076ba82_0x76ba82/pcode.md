# P-code Listing: `FUN_0076ba82`

> **Function:** `FUN_0076ba82` | **Entry:** `0x76ba82` | **Total ops:** 635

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
| `FUN_0076f59e` | `0x76f59e` | — | [method.md](../FUN_0076f59e_0x76f59e/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| char * | char | — |
| int * | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76ba88` | **INT_ADD** | `(unique, 0x10000348, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 1 | `0x76ba88` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x76ba88` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x76ba88` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000348, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x76ba8d` | **CBRANCH** | `` | `(ram, 0x76bda5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x76ba93` | **INT_ADD** | `(unique, 0x1000034c, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 6 | `0x76ba93` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x76ba93` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8 | `0x76ba93` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000034c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x76ba96` | **CBRANCH** | `` | `(ram, 0x76bda5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x76ba9c` | **INT_ADD** | `(unique, 0x10000354, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 11 | `0x76ba9c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x76ba9c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000354, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x76ba9f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x76baa1` | **INT_ADD** | `(unique, 0x10000358, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 15 | `0x76baa1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000358, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x76baa4` | **CBRANCH** | `` | `(ram, 0x76bac5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x76baa8` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x76baa9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x76baac` | **COPY** | `(unique, 0x100002a0, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 20 | `0x76baac` | **COPY** | `(unique, 0x10000340, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x76baae` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 22 | `0x76baae` | **CBRANCH** | `` | `(ram, 0x76bab0, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 23 | `0x76baae` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 24 | `0x76baae` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 25 | `0x76baae` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 26 | `0x76baae` | **BRANCH** | `` | `(ram, 0x76baae, 1)` | Unconditional jump to target address |
| 27 | `0x76baae` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x76baae` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100002a0, 4), (unique, 0x100002a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x76baae` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000340, 4), (unique, 0x10000344, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x76baae` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 31 | `0x76baae` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 32 | `0x76baae` | **COPY** | `(unique, 0x100002a4, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 33 | `0x76baae` | **COPY** | `(unique, 0x10000344, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x76bab0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x76bab0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x76bab3` | **INT_ADD** | `(unique, 0x10000360, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 37 | `0x76bab3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 38 | `0x76bab3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000360, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x76bab9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 40 | `0x76bab9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x76babc` | **LOAD** | `(unique, 0x10000364, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 42 | `0x76babc` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000364, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x76bac1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 44 | `0x76bac1` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 45 | `0x76bac3` | **BRANCH** | `` | `(ram, 0x76bae3, 1)` | Unconditional jump to target address |
| | | | | | |
| 46 | `0x76bac5` | **INT_ADD** | `(unique, 0x1000035c, 4)` | `(register, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| 47 | `0x76bac5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 48 | `0x76bac5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000035c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x76bacf` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 50 | `0x76bad3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x76f59e, 8), (register, 0x0, 4), (unique, 0x6600, 4)` | Direct function call |
| | | | | | |
| 51 | `0x76bad8` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 52 | `0x76bada` | **CBRANCH** | `` | `(ram, 0x76bdac, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x76bae3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 54 | `0x76bae5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x76bae7` | **CBRANCH** | `` | `(ram, 0x76bd3f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x76baed` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x1, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 57 | `0x76baed` | **CBRANCH** | `` | `(ram, 0x76bd38, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x76baf6` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Signed integer less-than (<) |
| 59 | `0x76baf6` | **CBRANCH** | `` | `(ram, 0x76bd31, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x76bafc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 61 | `0x76baff` | **CBRANCH** | `` | `(ram, 0x76bb26, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x76bb01` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| | | | | | |
| 63 | `0x76bb04` | **CBRANCH** | `` | `(ram, 0x76bb1c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x76bb06` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer equality comparison (==) |
| | | | | | |
| 65 | `0x76bb09` | **CBRANCH** | `` | `(ram, 0x76bb14, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x76bb0b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xd, 4)` | Integer equality comparison (==) |
| | | | | | |
| 67 | `0x76bb0e` | **CBRANCH** | `` | `(ram, 0x76bd38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x76bb14` | **INT_ADD** | `(unique, 0x1000039c, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 69 | `0x76bb14` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 70 | `0x76bb14` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000039c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x76bb28` | **INT_ADD** | `(unique, 0x1000037c, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 72 | `0x76bb28` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x76bb28` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 74 | `0x76bb28` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000037c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x76bb2b` | **CBRANCH** | `` | `(ram, 0x76bd19, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x76bb31` | **INT_ADD** | `(unique, 0x10000384, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 77 | `0x76bb31` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x76bb31` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 79 | `0x76bb31` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000384, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x76bb34` | **INT_ADD** | `(unique, 0x10000388, 4)` | `(register, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 81 | `0x76bb34` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x76bb34` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000388, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x76bb37` | **INT_ADD** | `(unique, 0x1000038c, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 84 | `0x76bb37` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 85 | `0x76bb37` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000038c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x76bb3c` | **CBRANCH** | `` | `(ram, 0x76bc65, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x76bb44` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8777d8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x76bb49` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x76bb4a` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 90 | `0x76bb4a` | **COPY** | `(unique, 0x10000290, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 91 | `0x76bb4a` | **COPY** | `(unique, 0x10000330, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x76bb4c` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 93 | `0x76bb4c` | **CBRANCH** | `` | `(ram, 0x76bb4e, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 94 | `0x76bb4c` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 95 | `0x76bb4c` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 96 | `0x76bb4c` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 97 | `0x76bb4c` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 98 | `0x76bb4c` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 99 | `0x76bb4c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 100 | `0x76bb4c` | **CBRANCH** | `` | `(ram, 0x76bb4c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 101 | `0x76bb4c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x76bb4c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000290, 4), (unique, 0x10000294, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x76bb4c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000330, 4), (unique, 0x10000334, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x76bb4c` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x76bb4c` | **COPY** | `(unique, 0x10000294, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 106 | `0x76bb4c` | **COPY** | `(unique, 0x10000334, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x76bb4e` | **CBRANCH** | `` | `(ram, 0x76bb5a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 108 | `0x76bb4e` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 109 | `0x76bb5c` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x76bb5d` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8777d0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x76bb66` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 112 | `0x76bb66` | **COPY** | `(unique, 0x10000204, 4)` | `(unique, 0x87300, 4)` | Direct copy/assignment of a value |
| 113 | `0x76bb66` | **COPY** | `(unique, 0x10000280, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 114 | `0x76bb66` | **COPY** | `(unique, 0x10000320, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x76bb68` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 116 | `0x76bb68` | **CBRANCH** | `` | `(ram, 0x76bb6a, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 117 | `0x76bb68` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 118 | `0x76bb68` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 119 | `0x76bb68` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 120 | `0x76bb68` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 121 | `0x76bb68` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 122 | `0x76bb68` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 123 | `0x76bb68` | **CBRANCH** | `` | `(ram, 0x76bb68, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 124 | `0x76bb68` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000204, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x76bb68` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000280, 4), (unique, 0x10000284, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x76bb68` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000320, 4), (unique, 0x10000324, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x76bb68` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x76bb68` | **COPY** | `(unique, 0x10000284, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 129 | `0x76bb68` | **COPY** | `(unique, 0x10000324, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x76bb6a` | **CBRANCH** | `` | `(ram, 0x76bb76, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 131 | `0x76bb6a` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 132 | `0x76bb78` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8777c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x76bb7f` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 134 | `0x76bb80` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 135 | `0x76bb80` | **COPY** | `(unique, 0x10000270, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 136 | `0x76bb80` | **COPY** | `(unique, 0x10000310, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0x76bb82` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 138 | `0x76bb82` | **CBRANCH** | `` | `(ram, 0x76bb84, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 139 | `0x76bb82` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 140 | `0x76bb82` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 141 | `0x76bb82` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 142 | `0x76bb82` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 143 | `0x76bb82` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 144 | `0x76bb82` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 145 | `0x76bb82` | **CBRANCH** | `` | `(ram, 0x76bb82, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 146 | `0x76bb82` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x76bb82` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000270, 4), (unique, 0x10000274, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x76bb82` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000310, 4), (unique, 0x10000314, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x76bb82` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x76bb82` | **COPY** | `(unique, 0x10000274, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 151 | `0x76bb82` | **COPY** | `(unique, 0x10000314, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 152 | `0x76bb84` | **CBRANCH** | `` | `(ram, 0x76bb90, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 153 | `0x76bb84` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 154 | `0x76bb92` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8777c0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 155 | `0x76bb99` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 156 | `0x76bb9a` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 157 | `0x76bb9a` | **COPY** | `(unique, 0x10000260, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 158 | `0x76bb9a` | **COPY** | `(unique, 0x10000300, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x76bb9c` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 160 | `0x76bb9c` | **CBRANCH** | `` | `(ram, 0x76bb9e, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 161 | `0x76bb9c` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 162 | `0x76bb9c` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 163 | `0x76bb9c` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 164 | `0x76bb9c` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 165 | `0x76bb9c` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 166 | `0x76bb9c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 167 | `0x76bb9c` | **CBRANCH** | `` | `(ram, 0x76bb9c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 168 | `0x76bb9c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x76bb9c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000260, 4), (unique, 0x10000264, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x76bb9c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000300, 4), (unique, 0x10000304, 4)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x76bb9c` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x76bb9c` | **COPY** | `(unique, 0x10000264, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 173 | `0x76bb9c` | **COPY** | `(unique, 0x10000304, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 174 | `0x76bb9e` | **CBRANCH** | `` | `(ram, 0x76bbaa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 175 | `0x76bb9e` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 176 | `0x76bbaa` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8777b8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 177 | `0x76bbb3` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 178 | `0x76bbb3` | **COPY** | `(unique, 0x10000200, 4)` | `(unique, 0x87300, 4)` | Direct copy/assignment of a value |
| 179 | `0x76bbb3` | **COPY** | `(unique, 0x10000250, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 180 | `0x76bbb3` | **COPY** | `(unique, 0x100002f0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 181 | `0x76bbb5` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 182 | `0x76bbb5` | **CBRANCH** | `` | `(ram, 0x76bbb7, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 183 | `0x76bbb5` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 184 | `0x76bbb5` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 185 | `0x76bbb5` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 186 | `0x76bbb5` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 187 | `0x76bbb5` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 188 | `0x76bbb5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 189 | `0x76bbb5` | **CBRANCH** | `` | `(ram, 0x76bbb5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 190 | `0x76bbb5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x76bbb5` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000250, 4), (unique, 0x10000254, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x76bbb5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002f0, 4), (unique, 0x100002f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x76bbb5` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x76bbb5` | **COPY** | `(unique, 0x10000254, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 195 | `0x76bbb5` | **COPY** | `(unique, 0x100002f4, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 196 | `0x76bbb7` | **CBRANCH** | `` | `(ram, 0x76bbc3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 197 | `0x76bbb7` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 198 | `0x76bbc5` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8777b4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 199 | `0x76bbcc` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 200 | `0x76bbcd` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 201 | `0x76bbcd` | **COPY** | `(unique, 0x10000240, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 202 | `0x76bbcd` | **COPY** | `(unique, 0x100002e0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 203 | `0x76bbcf` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 204 | `0x76bbcf` | **CBRANCH** | `` | `(ram, 0x76bbd1, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 205 | `0x76bbcf` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 206 | `0x76bbcf` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 207 | `0x76bbcf` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 208 | `0x76bbcf` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 209 | `0x76bbcf` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 210 | `0x76bbcf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 211 | `0x76bbcf` | **CBRANCH** | `` | `(ram, 0x76bbcf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 212 | `0x76bbcf` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x76bbcf` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000240, 4), (unique, 0x10000244, 4)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x76bbcf` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002e0, 4), (unique, 0x100002e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x76bbcf` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x76bbcf` | **COPY** | `(unique, 0x10000244, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 217 | `0x76bbcf` | **COPY** | `(unique, 0x100002e4, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 218 | `0x76bbd1` | **CBRANCH** | `` | `(ram, 0x76bbdd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 219 | `0x76bbd1` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 220 | `0x76bbdd` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8777ac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 221 | `0x76bbe6` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 222 | `0x76bbe6` | **COPY** | `(unique, 0x100001fc, 4)` | `(unique, 0x87300, 4)` | Direct copy/assignment of a value |
| 223 | `0x76bbe6` | **COPY** | `(unique, 0x10000230, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 224 | `0x76bbe6` | **COPY** | `(unique, 0x100002d0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 225 | `0x76bbe8` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 226 | `0x76bbe8` | **CBRANCH** | `` | `(ram, 0x76bbea, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 227 | `0x76bbe8` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 228 | `0x76bbe8` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 229 | `0x76bbe8` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 230 | `0x76bbe8` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 231 | `0x76bbe8` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 232 | `0x76bbe8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 233 | `0x76bbe8` | **CBRANCH** | `` | `(ram, 0x76bbe8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 234 | `0x76bbe8` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100001fc, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x76bbe8` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000230, 4), (unique, 0x10000234, 4)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x76bbe8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002d0, 4), (unique, 0x100002d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x76bbe8` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x76bbe8` | **COPY** | `(unique, 0x10000234, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 239 | `0x76bbe8` | **COPY** | `(unique, 0x100002d4, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 240 | `0x76bbea` | **CBRANCH** | `` | `(ram, 0x76bbf6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 241 | `0x76bbea` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 242 | `0x76bbf8` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8777a4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 243 | `0x76bbff` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 244 | `0x76bc00` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 245 | `0x76bc00` | **COPY** | `(unique, 0x10000228, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 246 | `0x76bc00` | **COPY** | `(unique, 0x100002c8, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 247 | `0x76bc02` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 248 | `0x76bc02` | **CBRANCH** | `` | `(ram, 0x76bc04, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 249 | `0x76bc02` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 250 | `0x76bc02` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 251 | `0x76bc02` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 252 | `0x76bc02` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 253 | `0x76bc02` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 254 | `0x76bc02` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 255 | `0x76bc02` | **CBRANCH** | `` | `(ram, 0x76bc02, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 256 | `0x76bc02` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x76bc02` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000228, 4), (unique, 0x1000022c, 4)` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x76bc02` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002c8, 4), (unique, 0x100002cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x76bc02` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x76bc02` | **COPY** | `(unique, 0x1000022c, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 261 | `0x76bc02` | **COPY** | `(unique, 0x100002cc, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 262 | `0x76bc04` | **CBRANCH** | `` | `(ram, 0x76bc10, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 263 | `0x76bc04` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 264 | `0x76bc12` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x87779c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 265 | `0x76bc19` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 266 | `0x76bc1a` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 267 | `0x76bc1a` | **COPY** | `(unique, 0x10000220, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 268 | `0x76bc1a` | **COPY** | `(unique, 0x100002c0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 269 | `0x76bc1c` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 270 | `0x76bc1c` | **CBRANCH** | `` | `(ram, 0x76bc1e, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 271 | `0x76bc1c` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 272 | `0x76bc1c` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 273 | `0x76bc1c` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 274 | `0x76bc1c` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 275 | `0x76bc1c` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 276 | `0x76bc1c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 277 | `0x76bc1c` | **CBRANCH** | `` | `(ram, 0x76bc1c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 278 | `0x76bc1c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x76bc1c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000220, 4), (unique, 0x10000224, 4)` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x76bc1c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002c0, 4), (unique, 0x100002c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x76bc1c` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x76bc1c` | **COPY** | `(unique, 0x10000224, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 283 | `0x76bc1c` | **COPY** | `(unique, 0x100002c4, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 284 | `0x76bc1e` | **CBRANCH** | `` | `(ram, 0x76bcf4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 285 | `0x76bc1e` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 286 | `0x76bc26` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x877794, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 287 | `0x76bc2d` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 288 | `0x76bc2e` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 289 | `0x76bc2e` | **COPY** | `(unique, 0x10000218, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 290 | `0x76bc2e` | **COPY** | `(unique, 0x100002b8, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 291 | `0x76bc30` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 292 | `0x76bc30` | **CBRANCH** | `` | `(ram, 0x76bc32, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 293 | `0x76bc30` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 294 | `0x76bc30` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 295 | `0x76bc30` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 296 | `0x76bc30` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 297 | `0x76bc30` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 298 | `0x76bc30` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 299 | `0x76bc30` | **CBRANCH** | `` | `(ram, 0x76bc30, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 300 | `0x76bc30` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x76bc30` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000218, 4), (unique, 0x1000021c, 4)` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x76bc30` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002b8, 4), (unique, 0x100002bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x76bc30` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x76bc30` | **COPY** | `(unique, 0x1000021c, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 305 | `0x76bc30` | **COPY** | `(unique, 0x100002bc, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 306 | `0x76bc32` | **CBRANCH** | `` | `(ram, 0x76bcad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 307 | `0x76bc32` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 308 | `0x76bc36` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x87778c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 309 | `0x76bc3d` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 310 | `0x76bc3d` | **COPY** | `(unique, 0x10000210, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 311 | `0x76bc3d` | **COPY** | `(unique, 0x100002b0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 312 | `0x76bc3f` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 313 | `0x76bc3f` | **CBRANCH** | `` | `(ram, 0x76bc41, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 314 | `0x76bc3f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 315 | `0x76bc3f` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 316 | `0x76bc3f` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 317 | `0x76bc3f` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 318 | `0x76bc3f` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 319 | `0x76bc3f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 320 | `0x76bc3f` | **CBRANCH** | `` | `(ram, 0x76bc3f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 321 | `0x76bc3f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x76bc3f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000210, 4), (unique, 0x10000214, 4)` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x76bc3f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002b0, 4), (unique, 0x100002b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x76bc3f` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x76bc3f` | **COPY** | `(unique, 0x10000214, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 326 | `0x76bc3f` | **COPY** | `(unique, 0x100002b4, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 327 | `0x76bc41` | **CBRANCH** | `` | `(ram, 0x76bcc7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 328 | `0x76bc41` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 329 | `0x76bc4b` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x877784, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 330 | `0x76bc50` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 331 | `0x76bc51` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 332 | `0x76bc51` | **COPY** | `(unique, 0x10000208, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 333 | `0x76bc51` | **COPY** | `(unique, 0x100002a8, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 334 | `0x76bc53` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 335 | `0x76bc53` | **CBRANCH** | `` | `(ram, 0x76bc55, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 336 | `0x76bc53` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 337 | `0x76bc53` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 338 | `0x76bc53` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 339 | `0x76bc53` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 340 | `0x76bc53` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 341 | `0x76bc53` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 342 | `0x76bc53` | **CBRANCH** | `` | `(ram, 0x76bc53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 343 | `0x76bc53` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x76bc53` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000208, 4), (unique, 0x1000020c, 4)` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x76bc53` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002a8, 4), (unique, 0x100002ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x76bc53` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x76bc53` | **COPY** | `(unique, 0x1000020c, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 348 | `0x76bc53` | **COPY** | `(unique, 0x100002ac, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 349 | `0x76bc55` | **CBRANCH** | `` | `(ram, 0x76bd08, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 350 | `0x76bc55` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 351 | `0x76bc67` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8777b4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 352 | `0x76bc6c` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 353 | `0x76bc6d` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 354 | `0x76bc6d` | **COPY** | `(unique, 0x10000288, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 355 | `0x76bc6d` | **COPY** | `(unique, 0x10000328, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 356 | `0x76bc6f` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 357 | `0x76bc6f` | **CBRANCH** | `` | `(ram, 0x76bc71, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 358 | `0x76bc6f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 359 | `0x76bc6f` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 360 | `0x76bc6f` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 361 | `0x76bc6f` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 362 | `0x76bc6f` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 363 | `0x76bc6f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 364 | `0x76bc6f` | **CBRANCH** | `` | `(ram, 0x76bc6f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 365 | `0x76bc6f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x76bc6f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000288, 4), (unique, 0x1000028c, 4)` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x76bc6f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000328, 4), (unique, 0x1000032c, 4)` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x76bc6f` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x76bc6f` | **COPY** | `(unique, 0x1000028c, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 370 | `0x76bc6f` | **COPY** | `(unique, 0x1000032c, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 371 | `0x76bc71` | **CBRANCH** | `` | `(ram, 0x76bc93, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 372 | `0x76bc71` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 373 | `0x76bc75` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8777ac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 374 | `0x76bc7c` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 375 | `0x76bc7d` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 376 | `0x76bc7d` | **COPY** | `(unique, 0x10000278, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 377 | `0x76bc7d` | **COPY** | `(unique, 0x10000318, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 378 | `0x76bc7f` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 379 | `0x76bc7f` | **CBRANCH** | `` | `(ram, 0x76bc81, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 380 | `0x76bc7f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 381 | `0x76bc7f` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 382 | `0x76bc7f` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 383 | `0x76bc7f` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 384 | `0x76bc7f` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 385 | `0x76bc7f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 386 | `0x76bc7f` | **CBRANCH** | `` | `(ram, 0x76bc7f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 387 | `0x76bc7f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x76bc7f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000278, 4), (unique, 0x1000027c, 4)` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x76bc7f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000318, 4), (unique, 0x1000031c, 4)` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x76bc7f` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x76bc7f` | **COPY** | `(unique, 0x1000027c, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 392 | `0x76bc7f` | **COPY** | `(unique, 0x1000031c, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 393 | `0x76bc81` | **CBRANCH** | `` | `(ram, 0x76bc93, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 394 | `0x76bc81` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 395 | `0x76bc85` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8777a4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 396 | `0x76bc8c` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 397 | `0x76bc8d` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 398 | `0x76bc8d` | **COPY** | `(unique, 0x10000268, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 399 | `0x76bc8d` | **COPY** | `(unique, 0x10000308, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 400 | `0x76bc8f` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 401 | `0x76bc8f` | **CBRANCH** | `` | `(ram, 0x76bc91, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 402 | `0x76bc8f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 403 | `0x76bc8f` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 404 | `0x76bc8f` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 405 | `0x76bc8f` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 406 | `0x76bc8f` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 407 | `0x76bc8f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 408 | `0x76bc8f` | **CBRANCH** | `` | `(ram, 0x76bc8f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 409 | `0x76bc8f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x76bc8f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000268, 4), (unique, 0x1000026c, 4)` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x76bc8f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000308, 4), (unique, 0x1000030c, 4)` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x76bc8f` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x76bc8f` | **COPY** | `(unique, 0x1000026c, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 414 | `0x76bc8f` | **COPY** | `(unique, 0x1000030c, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 415 | `0x76bc91` | **CBRANCH** | `` | `(ram, 0x76bc9d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 416 | `0x76bc91` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 417 | `0x76bc9f` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x877794, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 418 | `0x76bca6` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 419 | `0x76bca7` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 420 | `0x76bca7` | **COPY** | `(unique, 0x10000258, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 421 | `0x76bca7` | **COPY** | `(unique, 0x100002f8, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 422 | `0x76bca9` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 423 | `0x76bca9` | **CBRANCH** | `` | `(ram, 0x76bcab, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 424 | `0x76bca9` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 425 | `0x76bca9` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 426 | `0x76bca9` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 427 | `0x76bca9` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 428 | `0x76bca9` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 429 | `0x76bca9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 430 | `0x76bca9` | **CBRANCH** | `` | `(ram, 0x76bca9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 431 | `0x76bca9` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x76bca9` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000258, 4), (unique, 0x1000025c, 4)` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x76bca9` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002f8, 4), (unique, 0x100002fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x76bca9` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x76bca9` | **COPY** | `(unique, 0x1000025c, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 436 | `0x76bca9` | **COPY** | `(unique, 0x100002fc, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 437 | `0x76bcab` | **CBRANCH** | `` | `(ram, 0x76bcb7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 438 | `0x76bcab` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 439 | `0x76bcb9` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x87778c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 440 | `0x76bcc0` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 441 | `0x76bcc1` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 442 | `0x76bcc1` | **COPY** | `(unique, 0x10000248, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 443 | `0x76bcc1` | **COPY** | `(unique, 0x100002e8, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 444 | `0x76bcc3` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 445 | `0x76bcc3` | **CBRANCH** | `` | `(ram, 0x76bcc5, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 446 | `0x76bcc3` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 447 | `0x76bcc3` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 448 | `0x76bcc3` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 449 | `0x76bcc3` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 450 | `0x76bcc3` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 451 | `0x76bcc3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 452 | `0x76bcc3` | **CBRANCH** | `` | `(ram, 0x76bcc3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 453 | `0x76bcc3` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x76bcc3` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000248, 4), (unique, 0x1000024c, 4)` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x76bcc3` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002e8, 4), (unique, 0x100002ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x76bcc3` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x76bcc3` | **COPY** | `(unique, 0x1000024c, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 458 | `0x76bcc3` | **COPY** | `(unique, 0x100002ec, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 459 | `0x76bcc5` | **CBRANCH** | `` | `(ram, 0x76bcd1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 460 | `0x76bcc5` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 461 | `0x76bcd5` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x87779c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 462 | `0x76bcda` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 463 | `0x76bcdb` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 464 | `0x76bcdb` | **COPY** | `(unique, 0x10000238, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 465 | `0x76bcdb` | **COPY** | `(unique, 0x100002d8, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 466 | `0x76bcdd` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 467 | `0x76bcdd` | **CBRANCH** | `` | `(ram, 0x76bcdf, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 468 | `0x76bcdd` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 469 | `0x76bcdd` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 470 | `0x76bcdd` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 471 | `0x76bcdd` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 472 | `0x76bcdd` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 473 | `0x76bcdd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 474 | `0x76bcdd` | **CBRANCH** | `` | `(ram, 0x76bcdd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 475 | `0x76bcdd` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x76bcdd` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000238, 4), (unique, 0x1000023c, 4)` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x76bcdd` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002d8, 4), (unique, 0x100002dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x76bcdd` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x76bcdd` | **COPY** | `(unique, 0x1000023c, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 480 | `0x76bcdd` | **COPY** | `(unique, 0x100002dc, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 481 | `0x76bcdf` | **CBRANCH** | `` | `(ram, 0x76bd08, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 482 | `0x76bcdf` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 483 | `0x76bce1` | **INT_ADD** | `(unique, 0x10000390, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 484 | `0x76bce1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 485 | `0x76bce1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000390, 4)` | Type cast without changing bit representation |
| | | | | | |
| 486 | `0x76bce4` | **INT_ADD** | `(unique, 0x10000394, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 487 | `0x76bce4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 488 | `0x76bce4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000394, 4)` | Type cast without changing bit representation |
| | | | | | |
| 489 | `0x76bce7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 490 | `0x76bce9` | **CBRANCH** | `` | `(ram, 0x76bcf4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 491 | `0x76bceb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 492 | `0x76bceb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 493 | `0x76bceb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 494 | `0x76bcee` | **CBRANCH** | `` | `(ram, 0x76bcfe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 495 | `0x76bcf0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 496 | `0x76bcf0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 497 | `0x76bcf2` | **CBRANCH** | `` | `(ram, 0x76bcfe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 498 | `0x76bd08` | **INT_ADD** | `(unique, 0x10000398, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 499 | `0x76bd08` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 500 | `0x76bd08` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000398, 4)` | Type cast without changing bit representation |
| | | | | | |
| 501 | `0x76bd19` | **INT_ADD** | `(unique, 0x10000380, 4)` | `(register, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 502 | `0x76bd19` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 503 | `0x76bd19` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000380, 4)` | Type cast without changing bit representation |
| | | | | | |
| 504 | `0x76bd1e` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x87777c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 505 | `0x76bd23` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 506 | `0x76bd24` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 507 | `0x76bd24` | **COPY** | `(unique, 0x10000298, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 508 | `0x76bd24` | **COPY** | `(unique, 0x10000338, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 509 | `0x76bd26` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 510 | `0x76bd26` | **CBRANCH** | `` | `(ram, 0x76bd28, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 511 | `0x76bd26` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 512 | `0x76bd26` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 513 | `0x76bd26` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 514 | `0x76bd26` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 515 | `0x76bd26` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 516 | `0x76bd26` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 517 | `0x76bd26` | **CBRANCH** | `` | `(ram, 0x76bd26, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 518 | `0x76bd26` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x76bd26` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000298, 4), (unique, 0x1000029c, 4)` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x76bd26` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000338, 4), (unique, 0x1000033c, 4)` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x76bd26` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x76bd26` | **COPY** | `(unique, 0x1000029c, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 523 | `0x76bd26` | **COPY** | `(unique, 0x1000033c, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 524 | `0x76bd28` | **CBRANCH** | `` | `(ram, 0x76bd0f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 525 | `0x76bd28` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 526 | `0x76bd3f` | **INT_ADD** | `(unique, 0x10000368, 4)` | `(register, 0x4, 4), (const, 0x69, 4)` | Integer addition |
| 527 | `0x76bd3f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 528 | `0x76bd3f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000368, 4)` | Type cast without changing bit representation |
| | | | | | |
| 529 | `0x76bd42` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 530 | `0x76bd44` | **CBRANCH** | `` | `(ram, 0x76bd4c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 531 | `0x76bd46` | **INT_ADD** | `(unique, 0x1000036c, 4)` | `(register, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 532 | `0x76bd46` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 533 | `0x76bd46` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 534 | `0x76bd46` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000036c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 535 | `0x76bd4c` | **INT_ADD** | `(unique, 0x10000370, 4)` | `(register, 0x4, 4), (const, 0x6a, 4)` | Integer addition |
| 536 | `0x76bd4c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 537 | `0x76bd4c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 538 | `0x76bd4c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000370, 4)` | Type cast without changing bit representation |
| | | | | | |
| 539 | `0x76bd50` | **CBRANCH** | `` | `(ram, 0x76bd38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 540 | `0x76bd52` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3d, 1)` | Integer equality comparison (==) |
| | | | | | |
| 541 | `0x76bd54` | **CBRANCH** | `` | `(ram, 0x76bd86, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 542 | `0x76bd56` | **INT_ADD** | `(unique, 0x10000378, 4)` | `(register, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 543 | `0x76bd56` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 544 | `0x76bd56` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000378, 4)` | Type cast without changing bit representation |
| | | | | | |
| 545 | `0x76bd5a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x21, 1)` | Integer equality comparison (==) |
| | | | | | |
| 546 | `0x76bd5d` | **CBRANCH** | `` | `(ram, 0x76bd7f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 547 | `0x76bd5f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3c, 1)` | Integer equality comparison (==) |
| | | | | | |
| 548 | `0x76bd62` | **CBRANCH** | `` | `(ram, 0x76bd78, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 549 | `0x76bd64` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3d, 1)` | Integer equality comparison (==) |
| | | | | | |
| 550 | `0x76bd65` | **CBRANCH** | `` | `(ram, 0x76bd71, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 551 | `0x76bd67` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3e, 1)` | Integer equality comparison (==) |
| | | | | | |
| 552 | `0x76bd68` | **CBRANCH** | `` | `(ram, 0x76bd38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 553 | `0x76bd86` | **INT_ADD** | `(unique, 0x10000374, 4)` | `(register, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 554 | `0x76bd86` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 555 | `0x76bd86` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000374, 4)` | Type cast without changing bit representation |
| | | | | | |
| 556 | `0x76bd89` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 557 | `0x76bd8b` | **CBRANCH** | `` | `(ram, 0x76bd38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 558 | `0x76bd8d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x26, 1)` | Integer equality comparison (==) |
| | | | | | |
| 559 | `0x76bd90` | **CBRANCH** | `` | `(ram, 0x76bd9e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 560 | `0x76bd92` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x7c, 1)` | Integer equality comparison (==) |
| | | | | | |
| 561 | `0x76bd95` | **CBRANCH** | `` | `(ram, 0x76bd38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 562 | `0x76bda5` | **INT_ADD** | `(unique, 0x10000350, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 563 | `0x76bda5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xc, 4)` | Store value to memory address |
| 564 | `0x76bda5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000350, 4)` | Type cast without changing bit representation |
| | | | | | |
| 565 | `0x76bdaf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x119, 4)` | Direct copy/assignment of a value |
| 566 | `0x76bdaf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x114, 4)` | Direct copy/assignment of a value |
| 567 | `0x76bdaf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x115, 4)` | Direct copy/assignment of a value |
| 568 | `0x76bdaf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x113, 4)` | Direct copy/assignment of a value |
| 569 | `0x76bdaf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x110, 4)` | Direct copy/assignment of a value |
| 570 | `0x76bdaf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x112, 4)` | Direct copy/assignment of a value |
| 571 | `0x76bdaf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x111, 4)` | Direct copy/assignment of a value |
| 572 | `0x76bdaf` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 573 | `0x76bdaf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x117, 4)` | Direct copy/assignment of a value |
| 574 | `0x76bdaf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x10f, 4)` | Direct copy/assignment of a value |
| 575 | `0x76bdaf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x10d, 4)` | Direct copy/assignment of a value |
| 576 | `0x76bdaf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x10c, 4)` | Direct copy/assignment of a value |
| 577 | `0x76bdaf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x109, 4)` | Direct copy/assignment of a value |
| 578 | `0x76bdaf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x10a, 4)` | Direct copy/assignment of a value |
| 579 | `0x76bdaf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x10b, 4)` | Direct copy/assignment of a value |
| 580 | `0x76bdaf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x116, 4)` | Direct copy/assignment of a value |
| 581 | `0x76bdaf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x10e, 4)` | Direct copy/assignment of a value |
| 582 | `0x76bdaf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x108, 4)` | Direct copy/assignment of a value |
| 583 | `0x76bdaf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x107, 4)` | Direct copy/assignment of a value |
| 584 | `0x76bdaf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x106, 4)` | Direct copy/assignment of a value |
| 585 | `0x76bdaf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x105, 4)` | Direct copy/assignment of a value |
| 586 | `0x76bdaf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x104, 4)` | Direct copy/assignment of a value |
| 587 | `0x76bdaf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x103, 4)` | Direct copy/assignment of a value |
| 588 | `0x76bdaf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x102, 4)` | Direct copy/assignment of a value |
| 589 | `0x76bdaf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x101, 4)` | Direct copy/assignment of a value |
| 590 | `0x76bdaf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x118, 4)` | Direct copy/assignment of a value |
| 591 | `0x76bdaf` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 592 | `0x76bdaf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x10c, 4)` | Direct copy/assignment of a value |
| 593 | `0x76bdaf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x10c, 4)` | Direct copy/assignment of a value |
| 594 | `0x76bdaf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x109, 4)` | Direct copy/assignment of a value |
| 595 | `0x76bdaf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x109, 4)` | Direct copy/assignment of a value |
| 596 | `0x76bdaf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x10a, 4)` | Direct copy/assignment of a value |
| 597 | `0x76bdaf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x10b, 4)` | Direct copy/assignment of a value |
| 598 | `0x76bdaf` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 599 | `0x76bdaf` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 600 | `0x76bdb3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 601 | `0x76bdb3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 602 | `0x76bdb3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 603 | `0x76bdb3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 604 | `0x76bdb3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 605 | `0x76bdb3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 606 | `0x76bdb3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 607 | `0x76bdb3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 608 | `0x76bdb3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 609 | `0x76bdb3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 610 | `0x76bdb3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 611 | `0x76bdb3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 612 | `0x76bdb3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 613 | `0x76bdb3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 614 | `0x76bdb3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 615 | `0x76bdb3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 616 | `0x76bdb3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 617 | `0x76bdb3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 618 | `0x76bdb3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 619 | `0x76bdb3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 620 | `0x76bdb3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 621 | `0x76bdb3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 622 | `0x76bdb3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 623 | `0x76bdb3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 624 | `0x76bdb3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 625 | `0x76bdb3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 626 | `0x76bdb3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 627 | `0x76bdb3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 628 | `0x76bdb3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 629 | `0x76bdb3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 630 | `0x76bdb3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 631 | `0x76bdb3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 632 | `0x76bdb3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 633 | `0x76bdb3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 634 | `0x76bdb3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_OR** | Bitwise OR |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **RETURN** | Return from current function |