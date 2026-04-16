# P-code Listing: `FUN_005b8400`

> **Function:** `FUN_005b8400` | **Entry:** `0x5b8400` | **Total ops:** 331

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_008232d8` | `0x538900` | — | [method.md](../thunk_FUN_008232d8_0x538900/method.md) | No |
| `FUN_00536f80` | `0x536f80` | — | [method.md](../FUN_00536f80_0x536f80/method.md) | No |
| `FUN_005b3c60` | `0x5b3c60` | — | [method.md](../FUN_005b3c60_0x5b3c60/method.md) | No |
| `_fclose` | `0x5389d0` | — | [method.md](../fclose_0x5389d0/method.md) | No |
| `FUN_00403990` | `0x403990` | — | [method.md](../FUN_00403990_0x403990/method.md) | No |
| `FUN_005b3de0` | `0x5b3de0` | — | [method.md](../FUN_005b3de0_0x5b3de0/method.md) | No |
| `FUN_005b3fb0` | `0x5b3fb0` | — | [method.md](../FUN_005b3fb0_0x5b3fb0/method.md) | No |
| `FUN_005b4040` | `0x5b4040` | — | [method.md](../FUN_005b4040_0x5b4040/method.md) | No |
| `FUN_005b40c0` | `0x5b40c0` | — | [method.md](../FUN_005b40c0_0x5b40c0/method.md) | No |
| `FUN_005b6f30` | `0x5b6f30` | — | [method.md](../FUN_005b6f30_0x5b6f30/method.md) | No |
| `FUN_005b7420` | `0x5b7420` | — | [method.md](../FUN_005b7420_0x5b7420/method.md) | No |
| `FUN_005b41c0` | `0x5b41c0` | — | [method.md](../FUN_005b41c0_0x5b41c0/method.md) | No |
| `FUN_005b41f0` | `0x5b41f0` | — | [method.md](../FUN_005b41f0_0x5b41f0/method.md) | No |
| `FUN_005b4380` | `0x5b4380` | — | [method.md](../FUN_005b4380_0x5b4380/method.md) | No |
| `FUN_005b7670` | `0x5b7670` | — | [method.md](../FUN_005b7670_0x5b7670/method.md) | No |
| `FUN_005b75e0` | `0x5b75e0` | — | [method.md](../FUN_005b75e0_0x5b75e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| int | int | — |
| FILE * | FILE | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b8416` | **COPY** | `(register, 0x14, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5b841c` | **COPY** | `(stack, 0xfffffffffffffef4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x5b8420` | **COPY** | `(stack, 0xfffffffffffffefc, 4)` | `(const, 0x7ffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x5b8428` | **CALL** | `(unique, 0x10000212, 4)` | `(ram, 0x538900, 8), (stack, 0x4, 4), (unique, 0x10000168, 4)` | Direct function call |
| 4 | `0x5b8428` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x5b8428` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5b8428` | **PTRSUB** | `(unique, 0x10000168, 4)` | `(const, 0x0, 4), (const, 0x859c6c, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x5b8428` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000212, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x5b843c` | **INT_2COMP** | `(unique, 0x10000078, 4)` | `(unique, 0x10000216, 4)` | Two's complement negation (unary minus) |
| 9 | `0x5b843c` | **PTRSUB** | `(unique, 0x10000174, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x5b843c` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x10000174, 4), (unique, 0x10000078, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 11 | `0x5b843c` | **CAST** | `(unique, 0x10000216, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x5b843e` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x5b8440` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 14 | `0x5b8440` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 15 | `0x5b8442` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x1000021a, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 16 | `0x5b8442` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 17 | `0x5b8442` | **CAST** | `(unique, 0x1000021a, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x5b8445` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x5b8446` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x5b8448` | **CBRANCH** | `` | `(ram, 0x5b8440, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x5b844b` | **CALL** | `(unique, 0x1000021e, 4)` | `(ram, 0x536f80, 8), (register, 0x0, 4)` | Direct function call |
| 22 | `0x5b844b` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5b844b` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x5b844b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000021e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x5b8453` | **INT_EQUAL** | `(unique, 0x10000188, 1)` | `(unique, 0x10000189, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x5b8455` | **CBRANCH** | `` | `(ram, 0x5b8617, 1), (unique, 0x10000188, 1)` | Conditional branch based on boolean condition |
| 27 | `0x5b8455` | **MULTIEQUAL** | `(unique, 0x10000180, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x5b8455` | **MULTIEQUAL** | `(unique, 0x10000184, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x5b8455` | **MULTIEQUAL** | `(unique, 0x10000189, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x5b8455` | **MULTIEQUAL** | `(unique, 0x1000018d, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x5b8455` | **MULTIEQUAL** | `(unique, 0x10000191, 4)` | `(unique, 0x1000020e, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x5b8455` | **MULTIEQUAL** | `(unique, 0x10000195, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x5b8455` | **MULTIEQUAL** | `(unique, 0x10000199, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x5b8455` | **COPY** | `(unique, 0x1000020e, 4)` | `(stack, 0xfffffffffffffef8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x5b8461` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000189, 4)` | Load value from memory address |
| | | | | | |
| 36 | `0x5b8463` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 37 | `0x5b8465` | **CBRANCH** | `` | `(ram, 0x5b85fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 38 | `0x5b8465` | **COPY** | `(unique, 0x100001a6, 4)` | `(unique, 0x10000199, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x5b846b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x23, 1)` | Integer equality comparison (==) |
| | | | | | |
| 40 | `0x5b846e` | **CBRANCH** | `` | `(ram, 0x5b85fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 41 | `0x5b846e` | **COPY** | `(unique, 0x100001aa, 4)` | `(unique, 0x10000199, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x5b8474` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000184, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 43 | `0x5b8476` | **CBRANCH** | `` | `(ram, 0x5b85b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x5b847c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x6f, 1)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x5b847f` | **CBRANCH** | `` | `(ram, 0x5b849d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x5b8481` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000189, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 47 | `0x5b8481` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x5b8481` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x62, 1)` | Integer equality comparison (==) |
| | | | | | |
| 49 | `0x5b8485` | **CBRANCH** | `` | `(ram, 0x5b849d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x5b8487` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000189, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 51 | `0x5b8487` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x5b8487` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x6a, 1)` | Integer equality comparison (==) |
| | | | | | |
| 53 | `0x5b848b` | **CBRANCH** | `` | `(ram, 0x5b849d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x5b848d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000189, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 55 | `0x5b848d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x5b848d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x73, 1)` | Integer equality comparison (==) |
| | | | | | |
| 57 | `0x5b8491` | **CBRANCH** | `` | `(ram, 0x5b849d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x5b8493` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x5b8498` | **BRANCH** | `` | `(ram, 0x5b85fe, 1)` | Unconditional jump to target address |
| 60 | `0x5b8498` | **COPY** | `(unique, 0x100001ae, 4)` | `(unique, 0x10000199, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x5b849d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x74, 1)` | Integer equality comparison (==) |
| | | | | | |
| 62 | `0x5b84a0` | **CBRANCH** | `` | `(ram, 0x5b84be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x5b84a2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000189, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 64 | `0x5b84a2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x5b84a2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x6f, 1)` | Integer equality comparison (==) |
| | | | | | |
| 66 | `0x5b84a6` | **CBRANCH** | `` | `(ram, 0x5b84be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x5b84a8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000189, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 68 | `0x5b84a8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x5b84a8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x62, 1)` | Integer equality comparison (==) |
| | | | | | |
| 70 | `0x5b84ac` | **CBRANCH** | `` | `(ram, 0x5b84be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x5b84ae` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000189, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 72 | `0x5b84ae` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x5b84ae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x6a, 1)` | Integer equality comparison (==) |
| | | | | | |
| 74 | `0x5b84b2` | **CBRANCH** | `` | `(ram, 0x5b84be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x5b84b4` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x5b84b9` | **BRANCH** | `` | `(ram, 0x5b85fe, 1)` | Unconditional jump to target address |
| 77 | `0x5b84b9` | **COPY** | `(unique, 0x100001b2, 4)` | `(unique, 0x10000199, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x5b84be` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x77, 1)` | Integer equality comparison (==) |
| | | | | | |
| 79 | `0x5b84c1` | **CBRANCH** | `` | `(ram, 0x5b84df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x5b84c3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000189, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 81 | `0x5b84c3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x5b84c3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x65, 1)` | Integer equality comparison (==) |
| | | | | | |
| 83 | `0x5b84c7` | **CBRANCH** | `` | `(ram, 0x5b84df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x5b84c9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000189, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 85 | `0x5b84c9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x5b84c9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x61, 1)` | Integer equality comparison (==) |
| | | | | | |
| 87 | `0x5b84cd` | **CBRANCH** | `` | `(ram, 0x5b84df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x5b84cf` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000189, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 89 | `0x5b84cf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x5b84cf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x70, 1)` | Integer equality comparison (==) |
| | | | | | |
| 91 | `0x5b84d3` | **CBRANCH** | `` | `(ram, 0x5b84df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x5b84d5` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x5b84da` | **BRANCH** | `` | `(ram, 0x5b85fe, 1)` | Unconditional jump to target address |
| 94 | `0x5b84da` | **COPY** | `(unique, 0x100001b6, 4)` | `(unique, 0x10000199, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x5b84df` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x68, 1)` | Integer equality comparison (==) |
| | | | | | |
| 96 | `0x5b84e2` | **CBRANCH** | `` | `(ram, 0x5b8500, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x5b84e4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000189, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 98 | `0x5b84e4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x5b84e4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x69, 1)` | Integer equality comparison (==) |
| | | | | | |
| 100 | `0x5b84e8` | **CBRANCH** | `` | `(ram, 0x5b8500, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x5b84ea` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000189, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 102 | `0x5b84ea` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x5b84ea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x65, 1)` | Integer equality comparison (==) |
| | | | | | |
| 104 | `0x5b84ee` | **CBRANCH** | `` | `(ram, 0x5b8500, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x5b84f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000189, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 106 | `0x5b84f0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 107 | `0x5b84f0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x72, 1)` | Integer equality comparison (==) |
| | | | | | |
| 108 | `0x5b84f4` | **CBRANCH** | `` | `(ram, 0x5b8500, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x5b84f6` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x5b84fb` | **BRANCH** | `` | `(ram, 0x5b85fe, 1)` | Unconditional jump to target address |
| 111 | `0x5b84fb` | **COPY** | `(unique, 0x100001ba, 4)` | `(unique, 0x10000199, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x5b8500` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x61, 1)` | Integer equality comparison (==) |
| | | | | | |
| 113 | `0x5b8503` | **CBRANCH** | `` | `(ram, 0x5b8521, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x5b8505` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000189, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 115 | `0x5b8505` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 116 | `0x5b8505` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x6e, 1)` | Integer equality comparison (==) |
| | | | | | |
| 117 | `0x5b8509` | **CBRANCH** | `` | `(ram, 0x5b8521, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x5b850b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000189, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 119 | `0x5b850b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 120 | `0x5b850b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x69, 1)` | Integer equality comparison (==) |
| | | | | | |
| 121 | `0x5b850f` | **CBRANCH** | `` | `(ram, 0x5b8521, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x5b8511` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000189, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 123 | `0x5b8511` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 124 | `0x5b8511` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x6d, 1)` | Integer equality comparison (==) |
| | | | | | |
| 125 | `0x5b8515` | **CBRANCH** | `` | `(ram, 0x5b8521, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x5b8517` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x5b851c` | **BRANCH** | `` | `(ram, 0x5b85fe, 1)` | Unconditional jump to target address |
| 128 | `0x5b851c` | **COPY** | `(unique, 0x100001be, 4)` | `(unique, 0x10000199, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x5b8521` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x63, 1)` | Integer equality comparison (==) |
| | | | | | |
| 130 | `0x5b8524` | **CBRANCH** | `` | `(ram, 0x5b8542, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x5b8526` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000189, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 132 | `0x5b8526` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 133 | `0x5b8526` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x61, 1)` | Integer equality comparison (==) |
| | | | | | |
| 134 | `0x5b852a` | **CBRANCH** | `` | `(ram, 0x5b8542, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x5b852c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000189, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 136 | `0x5b852c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 137 | `0x5b852c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x72, 1)` | Integer equality comparison (==) |
| | | | | | |
| 138 | `0x5b8530` | **CBRANCH** | `` | `(ram, 0x5b8542, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x5b8532` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000189, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 140 | `0x5b8532` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 141 | `0x5b8532` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x73, 1)` | Integer equality comparison (==) |
| | | | | | |
| 142 | `0x5b8536` | **CBRANCH** | `` | `(ram, 0x5b8542, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x5b8538` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 144 | `0x5b853d` | **BRANCH** | `` | `(ram, 0x5b85fe, 1)` | Unconditional jump to target address |
| 145 | `0x5b853d` | **COPY** | `(unique, 0x100001c2, 4)` | `(unique, 0x10000199, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 146 | `0x5b8542` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x70, 1)` | Integer equality comparison (==) |
| | | | | | |
| 147 | `0x5b8545` | **CBRANCH** | `` | `(ram, 0x5b857f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 148 | `0x5b8547` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000189, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 149 | `0x5b8547` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 150 | `0x5b854a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x65, 1)` | Integer equality comparison (==) |
| | | | | | |
| 151 | `0x5b854d` | **CBRANCH** | `` | `(ram, 0x5b8564, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 152 | `0x5b854f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000189, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 153 | `0x5b854f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 154 | `0x5b854f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x64, 1)` | Integer equality comparison (==) |
| | | | | | |
| 155 | `0x5b8552` | **CBRANCH** | `` | `(ram, 0x5b8564, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 156 | `0x5b8554` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000189, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 157 | `0x5b8554` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 158 | `0x5b8554` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x73, 1)` | Integer equality comparison (==) |
| | | | | | |
| 159 | `0x5b8558` | **CBRANCH** | `` | `(ram, 0x5b8564, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x5b855a` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 161 | `0x5b855f` | **BRANCH** | `` | `(ram, 0x5b85fe, 1)` | Unconditional jump to target address |
| 162 | `0x5b855f` | **COPY** | `(unique, 0x100001c6, 4)` | `(unique, 0x10000199, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 163 | `0x5b8564` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x61, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 164 | `0x5b8567` | **CBRANCH** | `` | `(ram, 0x5b857f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 165 | `0x5b8569` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000189, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 166 | `0x5b8569` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 167 | `0x5b8569` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x74, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 168 | `0x5b856d` | **CBRANCH** | `` | `(ram, 0x5b857f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x5b856f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000189, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 170 | `0x5b856f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 171 | `0x5b856f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x68, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 172 | `0x5b8573` | **CBRANCH** | `` | `(ram, 0x5b857f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 173 | `0x5b8575` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 174 | `0x5b857a` | **BRANCH** | `` | `(ram, 0x5b85fe, 1)` | Unconditional jump to target address |
| 175 | `0x5b857a` | **COPY** | `(unique, 0x100001ca, 4)` | `(unique, 0x10000199, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 176 | `0x5b857f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x32, 1)` | Integer equality comparison (==) |
| | | | | | |
| 177 | `0x5b8582` | **CBRANCH** | `` | `(ram, 0x5b859c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 178 | `0x5b8584` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000189, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 179 | `0x5b8584` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 180 | `0x5b8584` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x64, 1)` | Integer equality comparison (==) |
| | | | | | |
| 181 | `0x5b8587` | **CBRANCH** | `` | `(ram, 0x5b859c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x5b8589` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000189, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 183 | `0x5b8589` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 184 | `0x5b8589` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x66, 1)` | Integer equality comparison (==) |
| | | | | | |
| 185 | `0x5b858d` | **CBRANCH** | `` | `(ram, 0x5b859c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 186 | `0x5b858f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000189, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 187 | `0x5b858f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 188 | `0x5b858f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x78, 1)` | Integer equality comparison (==) |
| | | | | | |
| 189 | `0x5b8593` | **CBRANCH** | `` | `(ram, 0x5b859c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 190 | `0x5b8595` | **COPY** | `(register, 0x1c, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 191 | `0x5b859a` | **BRANCH** | `` | `(ram, 0x5b85fe, 1)` | Unconditional jump to target address |
| 192 | `0x5b859a` | **COPY** | `(unique, 0x100001ce, 4)` | `(unique, 0x10000199, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 193 | `0x5b859c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x74, 1)` | Integer equality comparison (==) |
| | | | | | |
| 194 | `0x5b859f` | **CBRANCH** | `` | `(ram, 0x5b85fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 195 | `0x5b859f` | **COPY** | `(unique, 0x100001d2, 4)` | `(unique, 0x10000199, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 196 | `0x5b85a1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000189, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 197 | `0x5b85a1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 198 | `0x5b85a1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x78, 1)` | Integer equality comparison (==) |
| | | | | | |
| 199 | `0x5b85a5` | **CBRANCH** | `` | `(ram, 0x5b85fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 200 | `0x5b85a5` | **COPY** | `(unique, 0x100001d6, 4)` | `(unique, 0x10000199, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 201 | `0x5b85a7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000189, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 202 | `0x5b85a7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 203 | `0x5b85a7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x64, 1)` | Integer equality comparison (==) |
| | | | | | |
| 204 | `0x5b85aa` | **CBRANCH** | `` | `(ram, 0x5b85fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 205 | `0x5b85aa` | **COPY** | `(unique, 0x100001da, 4)` | `(unique, 0x10000199, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 206 | `0x5b85ac` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000189, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 207 | `0x5b85ac` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 208 | `0x5b85ac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x70, 1)` | Integer equality comparison (==) |
| | | | | | |
| 209 | `0x5b85b0` | **CBRANCH** | `` | `(ram, 0x5b85fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 210 | `0x5b85b0` | **COPY** | `(unique, 0x100001de, 4)` | `(unique, 0x10000199, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 211 | `0x5b85b2` | **COPY** | `(register, 0x1c, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 212 | `0x5b85b7` | **BRANCH** | `` | `(ram, 0x5b85fe, 1)` | Unconditional jump to target address |
| 213 | `0x5b85b7` | **COPY** | `(unique, 0x100001e2, 4)` | `(unique, 0x10000199, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 214 | `0x5b85b9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x65, 1)` | Integer equality comparison (==) |
| | | | | | |
| 215 | `0x5b85bc` | **CBRANCH** | `` | `(ram, 0x5b85cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 216 | `0x5b85be` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000189, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 217 | `0x5b85be` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 218 | `0x5b85be` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x6e, 1)` | Integer equality comparison (==) |
| | | | | | |
| 219 | `0x5b85c2` | **CBRANCH** | `` | `(ram, 0x5b85cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 220 | `0x5b85c4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000189, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 221 | `0x5b85c4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 222 | `0x5b85c4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x64, 1)` | Integer equality comparison (==) |
| | | | | | |
| 223 | `0x5b85c7` | **CBRANCH** | `` | `(ram, 0x5b85cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 224 | `0x5b85c9` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 225 | `0x5b85cb` | **BRANCH** | `` | `(ram, 0x5b85fe, 1)` | Unconditional jump to target address |
| 226 | `0x5b85cb` | **COPY** | `(unique, 0x100001e6, 4)` | `(unique, 0x10000199, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 227 | `0x5b85d5` | **BRANCHIND** | `` | `(unique, 0x10000184, 4)` | Indirect (computed) branch; target from registe... |
| 228 | `0x5b85d5` | **COPY** | `(unique, 0x100001ea, 4)` | `(unique, 0x10000199, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 229 | `0x5b85dd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5b3c60, 8), (unique, 0x10000189, 4)` | Direct function call |
| 230 | `0x5b85dd` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x10000195, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x5b85dd` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x10000199, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 232 | `0x5b85e2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x5b85e2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x5b85e2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 235 | `0x5b85e5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 236 | `0x5b85e8` | **CBRANCH** | `` | `(ram, 0x5b85fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 237 | `0x5b85e8` | **COPY** | `(unique, 0x10000202, 4)` | `(stack, 0xfffffffffffffefc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 238 | `0x5b85ee` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x1000018d, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 239 | `0x5b85ee` | **CBRANCH** | `` | `(ram, 0x5b85f4, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 240 | `0x5b85ee` | **COPY** | `(unique, 0x1000019e, 4)` | `(unique, 0x1000018d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 241 | `0x5b85f0` | **COPY** | `(unique, 0x100001a2, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 242 | `0x5b85f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(unique, 0x1000019e, 4), (unique, 0x100001a2, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 243 | `0x5b85f8` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (stack, 0xfffffffffffffefc, 4)` | Signed integer less-than (<) |
| 244 | `0x5b85f8` | **CBRANCH** | `` | `(ram, 0x5b85fe, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 245 | `0x5b85f8` | **COPY** | `(unique, 0x10000206, 4)` | `(stack, 0xfffffffffffffefc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 246 | `0x5b85fa` | **COPY** | `(unique, 0x1000020a, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 247 | `0x5b85fe` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x10000180, 4), (unique, 0x10000180, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x5b85fe` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000191, 4), (unique, 0x10000191, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x5b85fe` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000184, 4), (unique, 0x10000184, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x5b85fe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(unique, 0x1000018d, 4), (unique, 0x1000018d, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x5b85fe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x10000195, 4), (unique, 0x10000195, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x5b85fe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x100001a6, 4), (unique, 0x100001aa, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 253 | `0x5b8603` | **CALL** | `(unique, 0x10000222, 4)` | `(ram, 0x536f80, 8), (register, 0x0, 4)` | Direct function call |
| 254 | `0x5b8603` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x5b8603` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x5b8603` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000222, 4)` | Type cast without changing bit representation |
| | | | | | |
| 257 | `0x5b8618` | **CALL** | `` | `(ram, 0x5389d0, 8), (register, 0x0, 4)` | Direct function call |
| 258 | `0x5b8618` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x10000199, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 259 | `0x5b8625` | **CALL** | `` | `(ram, 0x403990, 8)` | Direct function call |
| 260 | `0x5b8625` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 261 | `0x5b8625` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 262 | `0x5b862c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5b3de0, 8), (unique, 0x10000189, 4)` | Direct function call |
| 263 | `0x5b862c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x10000195, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x5b862c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x10000199, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 265 | `0x5b8631` | **BRANCH** | `` | `(ram, 0x5b85e2, 1)` | Unconditional jump to target address |
| | | | | | |
| 266 | `0x5b8634` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5b3fb0, 8), (unique, 0x10000189, 4)` | Direct function call |
| 267 | `0x5b8634` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x10000195, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x5b8634` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x10000199, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 269 | `0x5b8639` | **BRANCH** | `` | `(ram, 0x5b85e2, 1)` | Unconditional jump to target address |
| | | | | | |
| 270 | `0x5b863c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5b4040, 8), (unique, 0x10000189, 4)` | Direct function call |
| 271 | `0x5b863c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x10000195, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x5b863c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x10000199, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 273 | `0x5b8641` | **BRANCH** | `` | `(ram, 0x5b85e2, 1)` | Unconditional jump to target address |
| | | | | | |
| 274 | `0x5b8644` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5b40c0, 8), (unique, 0x10000189, 4)` | Direct function call |
| 275 | `0x5b8644` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x10000195, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x5b8644` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x10000199, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 277 | `0x5b8649` | **BRANCH** | `` | `(ram, 0x5b85e2, 1)` | Unconditional jump to target address |
| | | | | | |
| 278 | `0x5b864c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5b6f30, 8), (unique, 0x10000189, 4)` | Direct function call |
| 279 | `0x5b864c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x10000195, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x5b864c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x10000199, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 281 | `0x5b8651` | **BRANCH** | `` | `(ram, 0x5b85e2, 1)` | Unconditional jump to target address |
| | | | | | |
| 282 | `0x5b8654` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5b7420, 8), (unique, 0x10000189, 4)` | Direct function call |
| 283 | `0x5b8654` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x10000195, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x5b8654` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x10000199, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 285 | `0x5b8659` | **BRANCH** | `` | `(ram, 0x5b85e2, 1)` | Unconditional jump to target address |
| | | | | | |
| 286 | `0x5b865b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000180, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 287 | `0x5b865e` | **CBRANCH** | `` | `(ram, 0x5b8674, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 288 | `0x5b8660` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffef8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 289 | `0x5b8666` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5b41c0, 8), (unique, 0x10000189, 4), (unique, 0x7...` | Direct function call |
| 290 | `0x5b8666` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x10000195, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x5b8666` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x10000199, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 292 | `0x5b8670` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 293 | `0x5b8672` | **BRANCH** | `` | `(ram, 0x5b85fe, 1)` | Unconditional jump to target address |
| 294 | `0x5b8672` | **COPY** | `(unique, 0x100001f6, 4)` | `(stack, 0xfffffffffffffefc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 295 | `0x5b8678` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000195, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 296 | `0x5b867a` | **CBRANCH** | `` | `(ram, 0x5b8689, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 297 | `0x5b867f` | **CALL** | `` | `(ram, 0x5b41f0, 8), (unique, 0x10000189, 4), (unique, 0x1...` | Direct function call |
| 298 | `0x5b867f` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x10000195, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x5b867f` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x10000199, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 300 | `0x5b8687` | **BRANCH** | `` | `(ram, 0x5b86a4, 1)` | Unconditional jump to target address |
| | | | | | |
| 301 | `0x5b8689` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000195, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 302 | `0x5b868c` | **CBRANCH** | `` | `(ram, 0x5b8692, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 303 | `0x5b868e` | **COPY** | `(stack, 0xfffffffffffffedc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 304 | `0x5b8690` | **BRANCH** | `` | `(ram, 0x5b8699, 1)` | Unconditional jump to target address |
| | | | | | |
| 305 | `0x5b8692` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000195, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 306 | `0x5b8695` | **CBRANCH** | `` | `(ram, 0x5b86a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 307 | `0x5b8697` | **COPY** | `(stack, 0xfffffffffffffedc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 308 | `0x5b8699` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 309 | `0x5b869c` | **CALL** | `` | `(ram, 0x5b4380, 8), (unique, 0x10000189, 4), (unique, 0x1...` | Direct function call |
| 310 | `0x5b869c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x10000195, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x5b869c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x10000199, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 312 | `0x5b86a4` | **INT_ADD** | `(register, 0x14, 4)` | `(unique, 0x10000180, 4), (const, 0x1, 4)` | Integer addition |
| 313 | `0x5b86a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x5b86a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 315 | `0x5b86a5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0xc, 4)` | Integer equality comparison (==) |
| | | | | | |
| 316 | `0x5b86a8` | **CBRANCH** | `` | `(ram, 0x5b85fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 317 | `0x5b86a8` | **COPY** | `(unique, 0x100001fa, 4)` | `(stack, 0xfffffffffffffefc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 318 | `0x5b86ae` | **COPY** | `(register, 0x14, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 319 | `0x5b86b1` | **BRANCH** | `` | `(ram, 0x5b85fe, 1)` | Unconditional jump to target address |
| 320 | `0x5b86b1` | **COPY** | `(unique, 0x100001fe, 4)` | `(stack, 0xfffffffffffffefc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 321 | `0x5b86b7` | **CALL** | `` | `(ram, 0x5b7670, 8), (unique, 0x10000189, 4)` | Direct function call |
| 322 | `0x5b86b7` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x10000195, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x5b86b7` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x10000199, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 324 | `0x5b86bf` | **BRANCH** | `` | `(ram, 0x5b85fe, 1)` | Unconditional jump to target address |
| 325 | `0x5b86bf` | **COPY** | `(unique, 0x100001f2, 4)` | `(stack, 0xfffffffffffffefc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 326 | `0x5b86c5` | **CALL** | `` | `(ram, 0x5b75e0, 8), (unique, 0x10000189, 4)` | Direct function call |
| 327 | `0x5b86c5` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x10000195, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x5b86c5` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x10000199, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 329 | `0x5b86cd` | **BRANCH** | `` | `(ram, 0x5b85fe, 1)` | Unconditional jump to target address |
| 330 | `0x5b86cd` | **COPY** | `(unique, 0x100001ee, 4)` | `(stack, 0xfffffffffffffefc, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |
| **INT_ADD** | Integer addition |