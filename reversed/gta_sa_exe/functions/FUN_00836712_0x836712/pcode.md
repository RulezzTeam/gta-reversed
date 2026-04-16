# P-code Listing: `FUN_00836712`

> **Function:** `FUN_00836712` | **Entry:** `0x836712` | **Total ops:** 237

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
| `?` | `0x858054` | — | — | No |
| `_malloc` | `0x824257` | — | [method.md](../malloc_0x824257/method.md) | No |
| `?` | `0x8580f4` | — | — | No |
| `_free` | `0x82413f` | — | [method.md](../free_0x82413f/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef LCTYPE DWORD | typedef LCTYPE DWORD | — |
| typedef LPWSTR WCHAR * | typedef LPWSTR WCHAR | — |
| int | int | — |
| typedef UINT uint | typedef UINT uint | — |
| bool | bool | — |
| typedef DWORD ulong | typedef DWORD ulong | — |
| undefined4 | undefined4 | — |
| typedef LCID DWORD | typedef LCID DWORD | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x836723` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9b0a0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x836729` | **CBRANCH** | `` | `(ram, 0x836756, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x83672f` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x836735, 4)` | Direct copy/assignment of a value |
| 3 | `0x83672f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858240, 8), (const, 0x0, 4), (const, 0x1, 4), (co...` | Direct function call |
| 4 | `0x83672f` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x83672f` | **INDIRECT** | `(ram, 0xc9b0a0, 4)` | `(ram, 0xc9b0a0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x83672f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x836735` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x836737` | **CBRANCH** | `` | `(ram, 0x836741, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x836739` | **COPY** | `(ram, 0xc9b0a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x83673f` | **BRANCH** | `` | `(ram, 0x836756, 1)` | Unconditional jump to target address |
| | | | | | |
| 11 | `0x836741` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858094, 8)` | Direct function call |
| 12 | `0x836741` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x836741` | **INDIRECT** | `(ram, 0xc9b0a0, 4)` | `(ram, 0xc9b0a0, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x836741` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x836747` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x78, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x83674a` | **CBRANCH** | `` | `(ram, 0x836756, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x83674c` | **COPY** | `(ram, 0xc9b0a0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x836756` | **MULTIEQUAL** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (ram, 0xc9af40, 4), (ram, 0xc9af40, 4...` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x836756` | **MULTIEQUAL** | `(ram, 0xc9b0a0, 4)` | `(ram, 0xc9b0a0, 4), (ram, 0xc9b0a0, 4), (ram, 0xc9b0a0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x83675b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9b0a0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x83675d` | **CBRANCH** | `` | `(ram, 0x836776, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x83676b` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x836771, 4)` | Direct copy/assignment of a value |
| 23 | `0x83676b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858240, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 24 | `0x83676b` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x83676b` | **INDIRECT** | `(ram, 0xc9b0a0, 4)` | `(ram, 0xc9b0a0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x83676b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x836776` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9b0a0, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x836779` | **CBRANCH** | `` | `(ram, 0x83677f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x83677b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9b0a0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x83677d` | **CBRANCH** | `` | `(ram, 0x8367a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x83677f` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x836782` | **COPY** | `(unique, 0x10000218, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x836785` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x836788` | **CBRANCH** | `` | `(ram, 0x836792, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x83678f` | **COPY** | `(stack, 0x14, 4)` | `(ram, 0xc9af40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x836792` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 37 | `0x83679a` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x8367a0, 4)` | Direct copy/assignment of a value |
| 38 | `0x83679a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858054, 8), (stack, 0x4, 4), (stack, 0x8, 4), (co...` | Direct function call |
| 39 | `0x83679a` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x83679a` | **INDIRECT** | `(ram, 0xc9b0a0, 4)` | `(ram, 0xc9b0a0, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x83679a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x83679a` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 43 | `0x8367a3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 44 | `0x8367a5` | **CBRANCH** | `` | `(ram, 0x8367ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x8367a7` | **MULTIEQUAL** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (ram, 0xc9af40, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x8367a7` | **MULTIEQUAL** | `(ram, 0xc9b0a0, 4)` | `(ram, 0xc9b0a0, 4), (ram, 0xc9b0a0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x8367b1` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 48 | `0x8367b4` | **INT_AND** | `(unique, 0x10000307, 4)` | `(register, 0x0, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| 49 | `0x8367b4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000307, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x8367b7` | **INT_2COMP** | `(unique, 0x100000a2, 4)` | `(unique, 0x1000030b, 4)` | Two's complement negation (unary minus) |
| 51 | `0x8367b7` | **PTRSUB** | `(unique, 0x10000229, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| 52 | `0x8367b7` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x10000229, 4), (unique, 0x100000a2, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 53 | `0x8367b7` | **CAST** | `(unique, 0x1000030b, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x8367e1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x10, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x8367e3` | **CBRANCH** | `` | `(ram, 0x8367f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x8367e5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000030f, 4), (register, 0x...` | Store value to memory address |
| 57 | `0x8367e5` | **PTRSUB** | `(unique, 0x1000023d, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| 58 | `0x8367e5` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x1000023d, 4), (unique, 0x100000a2, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 59 | `0x8367e5` | **PTRSUB** | `(unique, 0x10000249, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x8367e5` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x10000249, 4), (unique, 0x100000a2, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 61 | `0x8367e5` | **CAST** | `(unique, 0x1000030f, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x8367e8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000313, 4), (const, 0x836...` | Store value to memory address |
| 63 | `0x8367e8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x824257, 8), (unique, 0x10000013, 4)` | Direct function call |
| 64 | `0x8367e8` | **LOAD** | `(unique, 0x10000013, 4)` | `(const, 0x1a1, 4), (unique, 0x10000317, 4)` | Load value from memory address |
| 65 | `0x8367e8` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x8367e8` | **INDIRECT** | `(ram, 0xc9b0a0, 4)` | `(ram, 0xc9b0a0, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x8367e8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x8367e8` | **PTRSUB** | `(unique, 0x10000299, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| 69 | `0x8367e8` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x10000299, 4), (unique, 0x100000a2, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 70 | `0x8367e8` | **CAST** | `(unique, 0x10000313, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 71 | `0x8367e8` | **CAST** | `(unique, 0x10000317, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x8367f0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 73 | `0x8367f2` | **CBRANCH** | `` | `(ram, 0x8367a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x8367f4` | **COPY** | `(unique, 0x10000217, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x8367f7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000031b, 4), (register, 0x...` | Store value to memory address |
| 76 | `0x8367f7` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x10, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x8367f7` | **MULTIEQUAL** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (ram, 0xc9af40, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x8367f7` | **MULTIEQUAL** | `(ram, 0xc9b0a0, 4)` | `(ram, 0xc9b0a0, 4), (ram, 0xc9b0a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x8367f7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x8367f7` | **MULTIEQUAL** | `(unique, 0x10000216, 1)` | `(unique, 0x10000218, 1), (unique, 0x10000217, 1)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x8367f7` | **PTRSUB** | `(unique, 0x100002a5, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| 82 | `0x8367f7` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x100002a5, 4), (unique, 0x100000a2, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 83 | `0x8367f7` | **CAST** | `(unique, 0x1000031b, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x8367fa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000031f, 4), (register, 0x...` | Store value to memory address |
| 85 | `0x8367fa` | **PTRSUB** | `(unique, 0x100002b1, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| 86 | `0x8367fa` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x100002b1, 4), (unique, 0x100000a2, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 87 | `0x8367fa` | **CAST** | `(unique, 0x1000031f, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x8367fb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000323, 4), (stack, 0x8, 4)` | Store value to memory address |
| 89 | `0x8367fb` | **PTRSUB** | `(unique, 0x100002bd, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| 90 | `0x8367fb` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x100002bd, 4), (unique, 0x100000a2, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 91 | `0x8367fb` | **CAST** | `(unique, 0x10000323, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x8367fe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000327, 4), (stack, 0x4, 4)` | Store value to memory address |
| 93 | `0x8367fe` | **PTRSUB** | `(unique, 0x100002c9, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| 94 | `0x8367fe` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x100002c9, 4), (unique, 0x100000a2, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 95 | `0x8367fe` | **CAST** | `(unique, 0x10000327, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x836801` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x836807, 4)` | Store value to memory address |
| 97 | `0x836801` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858054, 8), (unique, 0x10000166, 4), (unique, 0x1...` | Direct function call |
| 98 | `0x836801` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x836801` | **LOAD** | `(unique, 0x10000166, 4)` | `(const, 0x1a1, 4), (unique, 0x1000033b, 4)` | Load value from memory address |
| 100 | `0x836801` | **LOAD** | `(unique, 0x1000016e, 4)` | `(const, 0x1a1, 4), (unique, 0x1000033f, 4)` | Load value from memory address |
| 101 | `0x836801` | **LOAD** | `(unique, 0x10000176, 4)` | `(const, 0x1a1, 4), (unique, 0x10000343, 4)` | Load value from memory address |
| 102 | `0x836801` | **LOAD** | `(unique, 0x1000017e, 4)` | `(const, 0x1a1, 4), (unique, 0x10000347, 4)` | Load value from memory address |
| 103 | `0x836801` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x836801` | **INDIRECT** | `(ram, 0xc9b0a0, 4)` | `(ram, 0xc9b0a0, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x836801` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x836801` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x836801` | **PTRSUB** | `(unique, 0x10000281, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| 108 | `0x836801` | **INT_ADD** | `(unique, 0x1000032f, 4)` | `(unique, 0x1000032b, 4), (unique, 0x100000a2, 4)` | Integer addition |
| 109 | `0x836801` | **PTRSUB** | `(unique, 0x1000028d, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| 110 | `0x836801` | **INT_ADD** | `(unique, 0x10000337, 4)` | `(unique, 0x10000333, 4), (unique, 0x100000a2, 4)` | Integer addition |
| 111 | `0x836801` | **PTRSUB** | `(unique, 0x100002d5, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| 112 | `0x836801` | **PTRADD** | `(unique, 0x10000162, 4)` | `(unique, 0x100002d5, 4), (unique, 0x100000a2, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 113 | `0x836801` | **PTRSUB** | `(unique, 0x100002e1, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| 114 | `0x836801` | **PTRADD** | `(unique, 0x1000016a, 4)` | `(unique, 0x100002e1, 4), (unique, 0x100000a2, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 115 | `0x836801` | **PTRSUB** | `(unique, 0x100002ed, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| 116 | `0x836801` | **PTRADD** | `(unique, 0x10000172, 4)` | `(unique, 0x100002ed, 4), (unique, 0x100000a2, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 117 | `0x836801` | **PTRSUB** | `(unique, 0x100002f9, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| 118 | `0x836801` | **PTRADD** | `(unique, 0x1000017a, 4)` | `(unique, 0x100002f9, 4), (unique, 0x100000a2, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 119 | `0x836801` | **CAST** | `(unique, 0x1000032b, 4)` | `(unique, 0x10000281, 4)` | Type cast without changing bit representation |
| 120 | `0x836801` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000032f, 4)` | Type cast without changing bit representation |
| 121 | `0x836801` | **CAST** | `(unique, 0x10000333, 4)` | `(unique, 0x1000028d, 4)` | Type cast without changing bit representation |
| 122 | `0x836801` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000337, 4)` | Type cast without changing bit representation |
| 123 | `0x836801` | **CAST** | `(unique, 0x1000033b, 4)` | `(unique, 0x10000162, 4)` | Type cast without changing bit representation |
| 124 | `0x836801` | **CAST** | `(unique, 0x1000033f, 4)` | `(unique, 0x1000016a, 4)` | Type cast without changing bit representation |
| 125 | `0x836801` | **CAST** | `(unique, 0x10000343, 4)` | `(unique, 0x10000172, 4)` | Type cast without changing bit representation |
| 126 | `0x836801` | **CAST** | `(unique, 0x10000347, 4)` | `(unique, 0x1000017a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x836807` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 128 | `0x836809` | **CBRANCH** | `` | `(ram, 0x83682a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 129 | `0x836809` | **COPY** | `(unique, 0x10000303, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x83680b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 131 | `0x83680e` | **CBRANCH** | `` | `(ram, 0x836814, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x836810` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 133 | `0x836810` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000353, 4), (const, 0x0, 4)` | Store value to memory address |
| 134 | `0x836810` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x836810` | **CAST** | `(unique, 0x10000353, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x836811` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 137 | `0x836811` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000357, 4), (const, 0x0, 4)` | Store value to memory address |
| 138 | `0x836811` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x836811` | **CAST** | `(unique, 0x10000357, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x836812` | **BRANCH** | `` | `(ram, 0x83681a, 1)` | Unconditional jump to target address |
| | | | | | |
| 141 | `0x836814` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 142 | `0x836814` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000034b, 4), (stack, 0x10, 4)` | Store value to memory address |
| 143 | `0x836814` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x836814` | **CAST** | `(unique, 0x1000034b, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x836817` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 146 | `0x836817` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000034f, 4), (stack, 0xc, 4)` | Store value to memory address |
| 147 | `0x836817` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x836817` | **CAST** | `(unique, 0x1000034f, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x83681a` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 150 | `0x83681a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000035b, 4), (const, 0xfff...` | Store value to memory address |
| 151 | `0x83681a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x83681a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x83681a` | **CAST** | `(unique, 0x1000035b, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x83681c` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 155 | `0x83681c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000035f, 4), (register, 0x...` | Store value to memory address |
| 156 | `0x83681c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x83681c` | **CAST** | `(unique, 0x1000035f, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x83681d` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 159 | `0x83681d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000363, 4), (const, 0x1, 4)` | Store value to memory address |
| 160 | `0x83681d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x83681d` | **CAST** | `(unique, 0x10000363, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x83681e` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 163 | `0x83681e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000367, 4), (stack, 0x14, 4)` | Store value to memory address |
| 164 | `0x83681e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x83681e` | **CAST** | `(unique, 0x10000367, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x836821` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000036b, 4), (const, 0x836...` | Store value to memory address |
| 167 | `0x836821` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8580f4, 8), (unique, 0x10000186, 4), (unique, 0x1...` | Direct function call |
| 168 | `0x836821` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x836821` | **PTRADD** | `(unique, 0x10000182, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 170 | `0x836821` | **LOAD** | `(unique, 0x10000186, 4)` | `(const, 0x1a1, 4), (unique, 0x1000036f, 4)` | Load value from memory address |
| 171 | `0x836821` | **PTRADD** | `(unique, 0x1000018a, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 172 | `0x836821` | **LOAD** | `(unique, 0x1000018e, 4)` | `(const, 0x1a1, 4), (unique, 0x10000373, 4)` | Load value from memory address |
| 173 | `0x836821` | **PTRADD** | `(unique, 0x10000192, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 174 | `0x836821` | **LOAD** | `(unique, 0x10000196, 4)` | `(const, 0x1a1, 4), (unique, 0x10000377, 4)` | Load value from memory address |
| 175 | `0x836821` | **PTRADD** | `(unique, 0x1000019a, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 176 | `0x836821` | **LOAD** | `(unique, 0x1000019e, 4)` | `(const, 0x1a1, 4), (unique, 0x1000037b, 4)` | Load value from memory address |
| 177 | `0x836821` | **PTRADD** | `(unique, 0x100001a2, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 178 | `0x836821` | **LOAD** | `(unique, 0x100001a6, 4)` | `(const, 0x1a1, 4), (unique, 0x1000037f, 4)` | Load value from memory address |
| 179 | `0x836821` | **PTRADD** | `(unique, 0x100001aa, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 180 | `0x836821` | **LOAD** | `(unique, 0x100001ae, 4)` | `(const, 0x1a1, 4), (unique, 0x10000383, 4)` | Load value from memory address |
| 181 | `0x836821` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x836821` | **INDIRECT** | `(ram, 0xc9b0a0, 4)` | `(ram, 0xc9b0a0, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x836821` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x836821` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x836821` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 186 | `0x836821` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 187 | `0x836821` | **CAST** | `(unique, 0x1000036b, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 188 | `0x836821` | **CAST** | `(unique, 0x1000036f, 4)` | `(unique, 0x10000182, 4)` | Type cast without changing bit representation |
| 189 | `0x836821` | **CAST** | `(unique, 0x10000373, 4)` | `(unique, 0x1000018a, 4)` | Type cast without changing bit representation |
| 190 | `0x836821` | **CAST** | `(unique, 0x10000377, 4)` | `(unique, 0x10000192, 4)` | Type cast without changing bit representation |
| 191 | `0x836821` | **CAST** | `(unique, 0x1000037b, 4)` | `(unique, 0x1000019a, 4)` | Type cast without changing bit representation |
| 192 | `0x836821` | **CAST** | `(unique, 0x1000037f, 4)` | `(unique, 0x100001a2, 4)` | Type cast without changing bit representation |
| 193 | `0x836821` | **CAST** | `(unique, 0x10000383, 4)` | `(unique, 0x100001aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x83682a` | **MULTIEQUAL** | `(register, 0x10, 4)` | `(unique, 0x10000303, 4), (register, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x83682a` | **MULTIEQUAL** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (ram, 0xc9af40, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x83682a` | **MULTIEQUAL** | `(ram, 0xc9b0a0, 4)` | `(ram, 0xc9b0a0, 4), (ram, 0xc9b0a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x83682a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x83682a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 199 | `0x83682d` | **CBRANCH** | `` | `(ram, 0x836836, 1), (unique, 0x10000216, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 200 | `0x83682f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000387, 4), (register, 0x...` | Store value to memory address |
| 201 | `0x83682f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x83682f` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 203 | `0x83682f` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 204 | `0x83682f` | **CAST** | `(unique, 0x10000387, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x836830` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 206 | `0x836830` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000038b, 4), (unique, 0x10...` | Store value to memory address |
| 207 | `0x836830` | **CALL** | `` | `(ram, 0x82413f, 8), (unique, 0x10000025, 4)` | Direct function call |
| 208 | `0x836830` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 209 | `0x836830` | **LOAD** | `(unique, 0x10000025, 4)` | `(const, 0x1a1, 4), (unique, 0x1000038f, 4)` | Load value from memory address |
| 210 | `0x836830` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x836830` | **COPY** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4)` | Direct copy/assignment of a value |
| 212 | `0x836830` | **INDIRECT** | `(ram, 0xc9b0a0, 4)` | `(ram, 0xc9b0a0, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x836830` | **COPY** | `(ram, 0xc9b0a0, 4)` | `(ram, 0xc9b0a0, 4)` | Direct copy/assignment of a value |
| 214 | `0x836830` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x836830` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x836830` | **PTRSUB** | `(unique, 0x10000219, 4)` | `(const, 0x0, 4), (const, 0x836835, 4)` | Pointer subtraction or struct field offset access |
| 217 | `0x836830` | **CAST** | `(unique, 0x1000038b, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 218 | `0x836830` | **CAST** | `(unique, 0x1000038f, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x836839` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 220 | `0x836839` | **COPY** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4)` | Direct copy/assignment of a value |
| 221 | `0x836839` | **COPY** | `(ram, 0xc9b0a0, 4)` | `(ram, 0xc9b0a0, 4)` | Direct copy/assignment of a value |
| 222 | `0x836839` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| 223 | `0x836839` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 224 | `0x836839` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 225 | `0x836841` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 226 | `0x836841` | **COPY** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4)` | Direct copy/assignment of a value |
| 227 | `0x836841` | **COPY** | `(ram, 0xc9b0a0, 4)` | `(ram, 0xc9b0a0, 4)` | Direct copy/assignment of a value |
| 228 | `0x836841` | **COPY** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4)` | Direct copy/assignment of a value |
| 229 | `0x836841` | **COPY** | `(ram, 0xc9b0a0, 4)` | `(ram, 0xc9b0a0, 4)` | Direct copy/assignment of a value |
| 230 | `0x836841` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 231 | `0x836841` | **COPY** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4)` | Direct copy/assignment of a value |
| 232 | `0x836841` | **COPY** | `(ram, 0xc9b0a0, 4)` | `(ram, 0xc9b0a0, 4)` | Direct copy/assignment of a value |
| 233 | `0x836841` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 234 | `0x836841` | **COPY** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4)` | Direct copy/assignment of a value |
| 235 | `0x836841` | **COPY** | `(ram, 0xc9b0a0, 4)` | `(ram, 0xc9b0a0, 4)` | Direct copy/assignment of a value |
| 236 | `0x836841` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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
| **INT_ADD** | Integer addition |
| **INT_AND** | Bitwise AND |
| **CAST** | Type cast without changing bit representation |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **LOAD** | Load value from memory address |
| **RETURN** | Return from current function |