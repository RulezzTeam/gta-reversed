# P-code Listing: `FUN_00836842`

> **Function:** `FUN_00836842` | **Entry:** `0x836842` | **Total ops:** 253

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x858240` | — | — | No |
| `?` | `0x858094` | — | — | No |
| `_malloc` | `0x824257` | — | [method.md](../malloc_0x824257/method.md) | No |
| `?` | `0x858150` | — | — | No |
| `_free` | `0x82413f` | — | [method.md](../free_0x82413f/method.md) | No |
| `?` | `0x858054` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef LCTYPE DWORD | typedef LCTYPE DWORD | — |
| typedef LPSTR CHAR * | typedef LPSTR CHAR | — |
| int | int | — |
| typedef UINT uint | typedef UINT uint | — |
| bool | bool | — |
| typedef DWORD ulong | typedef DWORD ulong | — |
| undefined4 | undefined4 | — |
| typedef LCID DWORD | typedef LCID DWORD | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x836850` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9b0a4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x836856` | **CBRANCH** | `` | `(ram, 0x836886, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x83685f` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x836865, 4)` | Direct copy/assignment of a value |
| 3 | `0x83685f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858240, 8), (const, 0x0, 4), (const, 0x1, 4), (co...` | Direct function call |
| 4 | `0x83685f` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x83685f` | **INDIRECT** | `(ram, 0xc9b0a4, 4)` | `(ram, 0xc9b0a4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x83685f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x836865` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x836867` | **CBRANCH** | `` | `(ram, 0x836871, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x836869` | **COPY** | `(ram, 0xc9b0a4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x83686f` | **BRANCH** | `` | `(ram, 0x836886, 1)` | Unconditional jump to target address |
| | | | | | |
| 11 | `0x836871` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858094, 8)` | Direct function call |
| 12 | `0x836871` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x836871` | **INDIRECT** | `(ram, 0xc9b0a4, 4)` | `(ram, 0xc9b0a4, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x836871` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x836877` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x78, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x83687a` | **CBRANCH** | `` | `(ram, 0x836886, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x83687c` | **COPY** | `(ram, 0xc9b0a4, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x836886` | **MULTIEQUAL** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (ram, 0xc9af40, 4), (ram, 0xc9af40, 4...` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x836886` | **MULTIEQUAL** | `(ram, 0xc9b0a4, 4)` | `(ram, 0xc9b0a4, 4), (ram, 0xc9b0a4, 4), (ram, 0xc9b0a4, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x83688b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9b0a4, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x83688e` | **CBRANCH** | `` | `(ram, 0x836967, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x836894` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9b0a4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x836896` | **CBRANCH** | `` | `(ram, 0x836967, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x83689c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9b0a4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x83689f` | **CBRANCH** | `` | `(ram, 0x8368cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x8368a1` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x8368a4` | **COPY** | `(unique, 0x10000237, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x8368a7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 29 | `0x8368aa` | **CBRANCH** | `` | `(ram, 0x8368b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x8368b1` | **COPY** | `(stack, 0x14, 4)` | `(ram, 0xc9af40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x8368b4` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x8368bc` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x8368c2, 4)` | Direct copy/assignment of a value |
| 33 | `0x8368bc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858240, 8), (stack, 0x4, 4), (stack, 0x8, 4), (co...` | Direct function call |
| 34 | `0x8368bc` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x8368bc` | **INDIRECT** | `(ram, 0xc9b0a4, 4)` | `(ram, 0xc9b0a4, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x8368bc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x8368bc` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 38 | `0x8368c7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 39 | `0x8368c9` | **CBRANCH** | `` | `(ram, 0x8368d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x8368cb` | **MULTIEQUAL** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (ram, 0xc9af40, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x8368cb` | **MULTIEQUAL** | `(ram, 0xc9b0a4, 4)` | `(ram, 0xc9b0a4, 4), (ram, 0xc9b0a4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 42 | `0x8368d5` | **INT_MULT** | `(unique, 0x1000010a, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 43 | `0x8368d8` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x1000010a, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 44 | `0x8368db` | **INT_AND** | `(unique, 0x10000326, 4)` | `(register, 0x0, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| 45 | `0x8368db` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000326, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x8368de` | **INT_2COMP** | `(unique, 0x1000008e, 4)` | `(unique, 0x1000032a, 4)` | Two's complement negation (unary minus) |
| 47 | `0x8368de` | **PTRSUB** | `(unique, 0x10000248, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| 48 | `0x8368de` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x10000248, 4), (unique, 0x1000008e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 49 | `0x8368de` | **CAST** | `(unique, 0x1000032a, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x836908` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x10, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 51 | `0x83690a` | **CBRANCH** | `` | `(ram, 0x836923, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x83690c` | **INT_MULT** | `(unique, 0x1000012e, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 53 | `0x83690f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000032e, 4), (unique, 0x10...` | Store value to memory address |
| 54 | `0x83690f` | **PTRSUB** | `(unique, 0x1000025c, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| 55 | `0x83690f` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x1000025c, 4), (unique, 0x1000008e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 56 | `0x83690f` | **PTRSUB** | `(unique, 0x10000268, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| 57 | `0x83690f` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x10000268, 4), (unique, 0x1000008e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 58 | `0x83690f` | **CAST** | `(unique, 0x1000032e, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x836910` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000332, 4), (const, 0x836...` | Store value to memory address |
| 60 | `0x836910` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x824257, 8), (unique, 0x10000018, 4)` | Direct function call |
| 61 | `0x836910` | **LOAD** | `(unique, 0x10000018, 4)` | `(const, 0x1a1, 4), (unique, 0x10000336, 4)` | Load value from memory address |
| 62 | `0x836910` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x836910` | **INDIRECT** | `(ram, 0xc9b0a4, 4)` | `(ram, 0xc9b0a4, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x836910` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x836910` | **PTRSUB** | `(unique, 0x100002b8, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| 66 | `0x836910` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x100002b8, 4), (unique, 0x1000008e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 67 | `0x836910` | **CAST** | `(unique, 0x10000332, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 68 | `0x836910` | **CAST** | `(unique, 0x10000336, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x836918` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 70 | `0x83691a` | **CBRANCH** | `` | `(ram, 0x8368cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x83691c` | **COPY** | `(unique, 0x10000236, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x836923` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000033a, 4), (register, 0x...` | Store value to memory address |
| 73 | `0x836923` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x10, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x836923` | **MULTIEQUAL** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (ram, 0xc9af40, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x836923` | **MULTIEQUAL** | `(ram, 0xc9b0a4, 4)` | `(ram, 0xc9b0a4, 4), (ram, 0xc9b0a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x836923` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x836923` | **MULTIEQUAL** | `(unique, 0x10000235, 1)` | `(unique, 0x10000237, 1), (unique, 0x10000236, 1)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x836923` | **PTRSUB** | `(unique, 0x100002c4, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| 79 | `0x836923` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x100002c4, 4), (unique, 0x1000008e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 80 | `0x836923` | **CAST** | `(unique, 0x1000033a, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x836924` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000033e, 4), (register, 0x...` | Store value to memory address |
| 82 | `0x836924` | **PTRSUB** | `(unique, 0x100002d0, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| 83 | `0x836924` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x100002d0, 4), (unique, 0x1000008e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 84 | `0x836924` | **CAST** | `(unique, 0x1000033e, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x836925` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000342, 4), (stack, 0x8, 4)` | Store value to memory address |
| 86 | `0x836925` | **PTRSUB** | `(unique, 0x100002dc, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| 87 | `0x836925` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x100002dc, 4), (unique, 0x1000008e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 88 | `0x836925` | **CAST** | `(unique, 0x10000342, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x836928` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000346, 4), (stack, 0x4, 4)` | Store value to memory address |
| 90 | `0x836928` | **PTRSUB** | `(unique, 0x100002e8, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| 91 | `0x836928` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x100002e8, 4), (unique, 0x1000008e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 92 | `0x836928` | **CAST** | `(unique, 0x10000346, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x83692b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x836931, 4)` | Store value to memory address |
| 94 | `0x83692b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858240, 8), (unique, 0x10000196, 4), (unique, 0x1...` | Direct function call |
| 95 | `0x83692b` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x83692b` | **LOAD** | `(unique, 0x10000196, 4)` | `(const, 0x1a1, 4), (unique, 0x1000035a, 4)` | Load value from memory address |
| 97 | `0x83692b` | **LOAD** | `(unique, 0x1000019e, 4)` | `(const, 0x1a1, 4), (unique, 0x1000035e, 4)` | Load value from memory address |
| 98 | `0x83692b` | **LOAD** | `(unique, 0x100001a6, 4)` | `(const, 0x1a1, 4), (unique, 0x10000362, 4)` | Load value from memory address |
| 99 | `0x83692b` | **LOAD** | `(unique, 0x100001ae, 4)` | `(const, 0x1a1, 4), (unique, 0x10000366, 4)` | Load value from memory address |
| 100 | `0x83692b` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x83692b` | **INDIRECT** | `(ram, 0xc9b0a4, 4)` | `(ram, 0xc9b0a4, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x83692b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x83692b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x83692b` | **PTRSUB** | `(unique, 0x100002a0, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| 105 | `0x83692b` | **INT_ADD** | `(unique, 0x1000034e, 4)` | `(unique, 0x1000034a, 4), (unique, 0x1000008e, 4)` | Integer addition |
| 106 | `0x83692b` | **PTRSUB** | `(unique, 0x100002ac, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| 107 | `0x83692b` | **INT_ADD** | `(unique, 0x10000356, 4)` | `(unique, 0x10000352, 4), (unique, 0x1000008e, 4)` | Integer addition |
| 108 | `0x83692b` | **PTRSUB** | `(unique, 0x100002f4, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| 109 | `0x83692b` | **PTRADD** | `(unique, 0x10000192, 4)` | `(unique, 0x100002f4, 4), (unique, 0x1000008e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 110 | `0x83692b` | **PTRSUB** | `(unique, 0x10000300, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| 111 | `0x83692b` | **PTRADD** | `(unique, 0x1000019a, 4)` | `(unique, 0x10000300, 4), (unique, 0x1000008e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 112 | `0x83692b` | **PTRSUB** | `(unique, 0x1000030c, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| 113 | `0x83692b` | **PTRADD** | `(unique, 0x100001a2, 4)` | `(unique, 0x1000030c, 4), (unique, 0x1000008e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 114 | `0x83692b` | **PTRSUB** | `(unique, 0x10000318, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| 115 | `0x83692b` | **PTRADD** | `(unique, 0x100001aa, 4)` | `(unique, 0x10000318, 4), (unique, 0x1000008e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 116 | `0x83692b` | **CAST** | `(unique, 0x1000034a, 4)` | `(unique, 0x100002a0, 4)` | Type cast without changing bit representation |
| 117 | `0x83692b` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000034e, 4)` | Type cast without changing bit representation |
| 118 | `0x83692b` | **CAST** | `(unique, 0x10000352, 4)` | `(unique, 0x100002ac, 4)` | Type cast without changing bit representation |
| 119 | `0x83692b` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000356, 4)` | Type cast without changing bit representation |
| 120 | `0x83692b` | **CAST** | `(unique, 0x1000035a, 4)` | `(unique, 0x10000192, 4)` | Type cast without changing bit representation |
| 121 | `0x83692b` | **CAST** | `(unique, 0x1000035e, 4)` | `(unique, 0x1000019a, 4)` | Type cast without changing bit representation |
| 122 | `0x83692b` | **CAST** | `(unique, 0x10000362, 4)` | `(unique, 0x100001a2, 4)` | Type cast without changing bit representation |
| 123 | `0x83692b` | **CAST** | `(unique, 0x10000366, 4)` | `(unique, 0x100001aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x836931` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 125 | `0x836933` | **CBRANCH** | `` | `(ram, 0x836956, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 126 | `0x836933` | **COPY** | `(unique, 0x10000322, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x836935` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 128 | `0x836935` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000036a, 4), (const, 0x0, 4)` | Store value to memory address |
| 129 | `0x836935` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x836935` | **CAST** | `(unique, 0x1000036a, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x836936` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 132 | `0x836936` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000036e, 4), (const, 0x0, 4)` | Store value to memory address |
| 133 | `0x836936` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x836936` | **CAST** | `(unique, 0x1000036e, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x836937` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 136 | `0x83693a` | **CBRANCH** | `` | `(ram, 0x836940, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x83693c` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 138 | `0x83693c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000037a, 4), (const, 0x0, 4)` | Store value to memory address |
| 139 | `0x83693c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x83693c` | **CAST** | `(unique, 0x1000037a, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x83693d` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 142 | `0x83693d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000037e, 4), (const, 0x0, 4)` | Store value to memory address |
| 143 | `0x83693d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x83693d` | **CAST** | `(unique, 0x1000037e, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x83693e` | **BRANCH** | `` | `(ram, 0x836946, 1)` | Unconditional jump to target address |
| | | | | | |
| 146 | `0x836940` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 147 | `0x836940` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000372, 4), (stack, 0x10, 4)` | Store value to memory address |
| 148 | `0x836940` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x836940` | **CAST** | `(unique, 0x10000372, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x836943` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 151 | `0x836943` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000376, 4), (stack, 0xc, 4)` | Store value to memory address |
| 152 | `0x836943` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x836943` | **CAST** | `(unique, 0x10000376, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x836946` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 155 | `0x836946` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000382, 4), (const, 0xfff...` | Store value to memory address |
| 156 | `0x836946` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x836946` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x836946` | **CAST** | `(unique, 0x10000382, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x836948` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 160 | `0x836948` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000386, 4), (register, 0x...` | Store value to memory address |
| 161 | `0x836948` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x836948` | **CAST** | `(unique, 0x10000386, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x836949` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 164 | `0x836949` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000038a, 4), (const, 0x0, 4)` | Store value to memory address |
| 165 | `0x836949` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x836949` | **CAST** | `(unique, 0x1000038a, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x83694a` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 168 | `0x83694a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000038e, 4), (stack, 0x14, 4)` | Store value to memory address |
| 169 | `0x83694a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x83694a` | **CAST** | `(unique, 0x1000038e, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x83694d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000392, 4), (const, 0x836...` | Store value to memory address |
| 172 | `0x83694d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858150, 8), (unique, 0x100001b6, 4), (unique, 0x1...` | Direct function call |
| 173 | `0x83694d` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x83694d` | **PTRADD** | `(unique, 0x100001b2, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 175 | `0x83694d` | **LOAD** | `(unique, 0x100001b6, 4)` | `(const, 0x1a1, 4), (unique, 0x10000396, 4)` | Load value from memory address |
| 176 | `0x83694d` | **PTRADD** | `(unique, 0x100001ba, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 177 | `0x83694d` | **LOAD** | `(unique, 0x100001be, 4)` | `(const, 0x1a1, 4), (unique, 0x1000039a, 4)` | Load value from memory address |
| 178 | `0x83694d` | **PTRADD** | `(unique, 0x100001c2, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 179 | `0x83694d` | **LOAD** | `(unique, 0x100001c6, 4)` | `(const, 0x1a1, 4), (unique, 0x1000039e, 4)` | Load value from memory address |
| 180 | `0x83694d` | **PTRADD** | `(unique, 0x100001ca, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 181 | `0x83694d` | **LOAD** | `(unique, 0x100001ce, 4)` | `(const, 0x1a1, 4), (unique, 0x100003a2, 4)` | Load value from memory address |
| 182 | `0x83694d` | **PTRADD** | `(unique, 0x100001d2, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 183 | `0x83694d` | **LOAD** | `(unique, 0x100001d6, 4)` | `(const, 0x1a1, 4), (unique, 0x100003a6, 4)` | Load value from memory address |
| 184 | `0x83694d` | **PTRADD** | `(unique, 0x100001da, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 185 | `0x83694d` | **LOAD** | `(unique, 0x100001de, 4)` | `(const, 0x1a1, 4), (unique, 0x100003aa, 4)` | Load value from memory address |
| 186 | `0x83694d` | **PTRADD** | `(unique, 0x100001e2, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 187 | `0x83694d` | **LOAD** | `(unique, 0x100001e6, 4)` | `(const, 0x1a1, 4), (unique, 0x100003ae, 4)` | Load value from memory address |
| 188 | `0x83694d` | **PTRADD** | `(unique, 0x100001ea, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 189 | `0x83694d` | **LOAD** | `(unique, 0x100001ee, 4)` | `(const, 0x1a1, 4), (unique, 0x100003b2, 4)` | Load value from memory address |
| 190 | `0x83694d` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x83694d` | **INDIRECT** | `(ram, 0xc9b0a4, 4)` | `(ram, 0xc9b0a4, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x83694d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x83694d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x83694d` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 195 | `0x83694d` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 196 | `0x83694d` | **CAST** | `(unique, 0x10000392, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 197 | `0x83694d` | **CAST** | `(unique, 0x10000396, 4)` | `(unique, 0x100001b2, 4)` | Type cast without changing bit representation |
| 198 | `0x83694d` | **CAST** | `(unique, 0x1000039a, 4)` | `(unique, 0x100001ba, 4)` | Type cast without changing bit representation |
| 199 | `0x83694d` | **CAST** | `(unique, 0x1000039e, 4)` | `(unique, 0x100001c2, 4)` | Type cast without changing bit representation |
| 200 | `0x83694d` | **CAST** | `(unique, 0x100003a2, 4)` | `(unique, 0x100001ca, 4)` | Type cast without changing bit representation |
| 201 | `0x83694d` | **CAST** | `(unique, 0x100003a6, 4)` | `(unique, 0x100001d2, 4)` | Type cast without changing bit representation |
| 202 | `0x83694d` | **CAST** | `(unique, 0x100003aa, 4)` | `(unique, 0x100001da, 4)` | Type cast without changing bit representation |
| 203 | `0x83694d` | **CAST** | `(unique, 0x100003ae, 4)` | `(unique, 0x100001e2, 4)` | Type cast without changing bit representation |
| 204 | `0x83694d` | **CAST** | `(unique, 0x100003b2, 4)` | `(unique, 0x100001ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x836956` | **MULTIEQUAL** | `(register, 0x10, 4)` | `(unique, 0x10000322, 4), (register, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x836956` | **MULTIEQUAL** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (ram, 0xc9af40, 4)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x836956` | **MULTIEQUAL** | `(ram, 0xc9b0a4, 4)` | `(ram, 0xc9b0a4, 4), (ram, 0xc9b0a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x836956` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x836956` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 210 | `0x836959` | **CBRANCH** | `` | `(ram, 0x836962, 1), (unique, 0x10000235, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 211 | `0x83695b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003b6, 4), (register, 0x...` | Store value to memory address |
| 212 | `0x83695b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x83695b` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 214 | `0x83695b` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 215 | `0x83695b` | **CAST** | `(unique, 0x100003b6, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x83695c` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 217 | `0x83695c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003ba, 4), (unique, 0x10...` | Store value to memory address |
| 218 | `0x83695c` | **CALL** | `` | `(ram, 0x82413f, 8), (unique, 0x1000002a, 4)` | Direct function call |
| 219 | `0x83695c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 220 | `0x83695c` | **LOAD** | `(unique, 0x1000002a, 4)` | `(const, 0x1a1, 4), (unique, 0x100003be, 4)` | Load value from memory address |
| 221 | `0x83695c` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x83695c` | **COPY** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4)` | Direct copy/assignment of a value |
| 223 | `0x83695c` | **INDIRECT** | `(ram, 0xc9b0a4, 4)` | `(ram, 0xc9b0a4, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x83695c` | **COPY** | `(ram, 0xc9b0a4, 4)` | `(ram, 0xc9b0a4, 4)` | Direct copy/assignment of a value |
| 225 | `0x83695c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x83695c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x83695c` | **PTRSUB** | `(unique, 0x10000238, 4)` | `(const, 0x0, 4), (const, 0x836961, 4)` | Pointer subtraction or struct field offset access |
| 228 | `0x83695c` | **CAST** | `(unique, 0x100003ba, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 229 | `0x83695c` | **CAST** | `(unique, 0x100003be, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x836973` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x836979, 4)` | Direct copy/assignment of a value |
| 231 | `0x836973` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858054, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 232 | `0x836973` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x836973` | **INDIRECT** | `(ram, 0xc9b0a4, 4)` | `(ram, 0xc9b0a4, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x836973` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 235 | `0x836979` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 236 | `0x836979` | **COPY** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4)` | Direct copy/assignment of a value |
| 237 | `0x836979` | **COPY** | `(ram, 0xc9b0a4, 4)` | `(ram, 0xc9b0a4, 4)` | Direct copy/assignment of a value |
| 238 | `0x836979` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| 239 | `0x836979` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 240 | `0x836979` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 241 | `0x836981` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 242 | `0x836981` | **COPY** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4)` | Direct copy/assignment of a value |
| 243 | `0x836981` | **COPY** | `(ram, 0xc9b0a4, 4)` | `(ram, 0xc9b0a4, 4)` | Direct copy/assignment of a value |
| 244 | `0x836981` | **COPY** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4)` | Direct copy/assignment of a value |
| 245 | `0x836981` | **COPY** | `(ram, 0xc9b0a4, 4)` | `(ram, 0xc9b0a4, 4)` | Direct copy/assignment of a value |
| 246 | `0x836981` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 247 | `0x836981` | **COPY** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4)` | Direct copy/assignment of a value |
| 248 | `0x836981` | **COPY** | `(ram, 0xc9b0a4, 4)` | `(ram, 0xc9b0a4, 4)` | Direct copy/assignment of a value |
| 249 | `0x836981` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 250 | `0x836981` | **COPY** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4)` | Direct copy/assignment of a value |
| 251 | `0x836981` | **COPY** | `(ram, 0xc9b0a4, 4)` | `(ram, 0xc9b0a4, 4)` | Direct copy/assignment of a value |
| 252 | `0x836981` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **INT_AND** | Bitwise AND |
| **CAST** | Type cast without changing bit representation |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **LOAD** | Load value from memory address |
| **RETURN** | Return from current function |