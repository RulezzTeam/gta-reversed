# P-code Listing: `FUN_008067b0`

> **Function:** `FUN_008067b0` | **Entry:** `0x8067b0` | **Total ops:** 288

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_008067b0` | `0x8067b0` | — | [method.md](../FUN_008067b0_0x8067b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x8067b0` | **COPY** | `(unique, 0x100000d8, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x8067bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x8067bf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x8067c2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x8067c8` | **CBRANCH** | `` | `(ram, 0x806925, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x8067ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 6 | `0x8067d6` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x8067de` | **INT_ADD** | `(unique, 0x10000114, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 8 | `0x8067de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x8067de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000114, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x8067e1` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer multiplication |
| | | | | | |
| 11 | `0x8067e4` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0x28, 4)` | Integer multiplication |
| | | | | | |
| 12 | `0x8067e7` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 13 | `0x8067e7` | **INT_ADD** | `(unique, 0x10000118, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | Integer addition |
| 14 | `0x8067e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 15 | `0x8067e7` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000118, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x8067eb` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 17 | `0x8067eb` | **INT_ADD** | `(unique, 0x1000011c, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 18 | `0x8067eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 19 | `0x8067eb` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000011c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x8067f5` | **INT_SUB** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (unique, 0x10000120, 4)` | Integer subtraction |
| 21 | `0x8067f5` | **COPY** | `(unique, 0x100000dc, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 22 | `0x8067f5` | **CAST** | `(unique, 0x10000120, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x8067f7` | **INT_ADD** | `(unique, 0x10000128, 4)` | `(register, 0x1c, 4), (unique, 0x10000124, 4)` | Integer addition |
| 24 | `0x8067f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 25 | `0x8067f7` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x100000dc, 4), (unique, 0x100000e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x8067f7` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x8067f7` | **CAST** | `(unique, 0x10000124, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 28 | `0x8067f7` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000128, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x8067fa` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x806801` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 31 | `0x806804` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x1c, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 32 | `0x806804` | **INT_ADD** | `(unique, 0x10000130, 4)` | `(unique, 0x7100, 4), (unique, 0x1000012c, 4)` | Integer addition |
| 33 | `0x806804` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 34 | `0x806804` | **CAST** | `(unique, 0x1000012c, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 35 | `0x806804` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000130, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x80680c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 37 | `0x806813` | **INT_ADD** | `(unique, 0x10000138, 4)` | `(unique, 0x10000134, 4), (const, 0xffffffff, 4)` | Integer addition |
| 38 | `0x806813` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 39 | `0x806813` | **CAST** | `(unique, 0x10000134, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 40 | `0x806813` | **CAST** | `(register, 0x14, 4)` | `(unique, 0x10000138, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x806818` | **CBRANCH** | `` | `(ram, 0x8067f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 42 | `0x806818` | **COPY** | `(unique, 0x100000e0, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x80681a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000d8, 4)` | Load value from memory address |
| | | | | | |
| 44 | `0x80681c` | **INT_ADD** | `(unique, 0x1000013c, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 45 | `0x80681c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x80681c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x80681f` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 48 | `0x80681f` | **INT_ADD** | `(unique, 0x10000140, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | Integer addition |
| 49 | `0x80681f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 50 | `0x80681f` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000140, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x806823` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000d8, 4)` | Load value from memory address |
| | | | | | |
| 52 | `0x806829` | **INT_ADD** | `(unique, 0x10000144, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 53 | `0x806829` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x806829` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000144, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x80682c` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 56 | `0x80682c` | **INT_ADD** | `(unique, 0x10000148, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 57 | `0x80682c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 58 | `0x80682c` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000148, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x806830` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000d8, 4)` | Load value from memory address |
| | | | | | |
| 60 | `0x806832` | **INT_ADD** | `(unique, 0x1000014c, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 61 | `0x806832` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x806832` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x806835` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 64 | `0x806835` | **INT_ADD** | `(unique, 0x10000150, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | Integer addition |
| 65 | `0x806835` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 66 | `0x806835` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000150, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x806839` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 68 | `0x806839` | **INT_ADD** | `(unique, 0x10000154, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 69 | `0x806839` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 70 | `0x806839` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000154, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x806843` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 72 | `0x806849` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x806849` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x806850` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 75 | `0x806852` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x806852` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x80685b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x17200...` | Store value to memory address |
| | | | | | |
| 78 | `0x80685d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x80685d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x806860` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 81 | `0x806860` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 82 | `0x806863` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x806863` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 84 | `0x80686a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 85 | `0x80686a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 86 | `0x806873` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x17200...` | Store value to memory address |
| | | | | | |
| 87 | `0x806879` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 88 | `0x806879` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 89 | `0x806880` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 90 | `0x806880` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 91 | `0x806883` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000d8, 4)` | Load value from memory address |
| | | | | | |
| 92 | `0x806885` | **INT_ADD** | `(unique, 0x10000158, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 93 | `0x806885` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x806885` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000158, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x806888` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 96 | `0x806888` | **INT_ADD** | `(unique, 0x1000015c, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | Integer addition |
| 97 | `0x806888` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 98 | `0x806888` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000015c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x80688c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000d8, 4)` | Load value from memory address |
| | | | | | |
| 100 | `0x80688e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 101 | `0x806892` | **INT_ADD** | `(unique, 0x10000160, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 102 | `0x806892` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x806892` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000160, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x806895` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 105 | `0x806895` | **INT_ADD** | `(unique, 0x10000164, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 106 | `0x806895` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 107 | `0x806895` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000164, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x806899` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000d8, 4)` | Load value from memory address |
| | | | | | |
| 109 | `0x80689b` | **INT_ADD** | `(unique, 0x10000168, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 110 | `0x80689b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x80689b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000168, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x80689e` | **INT_ADD** | `(unique, 0x1000016c, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer addition |
| 113 | `0x80689e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000016c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x8068a1` | **COPY** | `(register, 0x4, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x8068a6` | **COPY** | `(unique, 0x100000f4, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| 116 | `0x8068a6` | **COPY** | `(unique, 0x1000010c, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x8068a8` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 118 | `0x8068a8` | **CBRANCH** | `` | `(ram, 0x8068aa, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 119 | `0x8068a8` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 120 | `0x8068a8` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 121 | `0x8068a8` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 122 | `0x8068a8` | **BRANCH** | `` | `(ram, 0x8068a8, 1)` | Unconditional jump to target address |
| 123 | `0x8068a8` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x8068a8` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000f4, 4), (unique, 0x100000f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x8068a8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000010c, 4), (unique, 0x10000110, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x8068a8` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 127 | `0x8068a8` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 128 | `0x8068a8` | **COPY** | `(unique, 0x100000f8, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 129 | `0x8068a8` | **COPY** | `(unique, 0x10000110, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x8068aa` | **INT_ADD** | `(unique, 0x10000170, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 131 | `0x8068aa` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000170, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x8068ad` | **COPY** | `(register, 0x4, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x8068b4` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 134 | `0x8068b4` | **COPY** | `(unique, 0x100000ec, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| 135 | `0x8068b4` | **COPY** | `(unique, 0x10000104, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 136 | `0x8068b6` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 137 | `0x8068b6` | **CBRANCH** | `` | `(ram, 0x8068b8, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 138 | `0x8068b6` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 139 | `0x8068b6` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 140 | `0x8068b6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 141 | `0x8068b6` | **BRANCH** | `` | `(ram, 0x8068b6, 1)` | Unconditional jump to target address |
| 142 | `0x8068b6` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x8068b6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000ec, 4), (unique, 0x100000f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x8068b6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000104, 4), (unique, 0x10000108, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x8068b6` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 146 | `0x8068b6` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 147 | `0x8068b6` | **COPY** | `(unique, 0x100000f0, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 148 | `0x8068b6` | **COPY** | `(unique, 0x10000108, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 149 | `0x8068b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000d8, 4)` | Load value from memory address |
| | | | | | |
| 150 | `0x8068ba` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 151 | `0x8068be` | **INT_ADD** | `(unique, 0x10000174, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 152 | `0x8068be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 153 | `0x8068be` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000174, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x8068c1` | **COPY** | `(register, 0x4, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 155 | `0x8068c6` | **INT_ADD** | `(unique, 0x10000178, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| 156 | `0x8068c6` | **COPY** | `(unique, 0x100000e4, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 157 | `0x8068c6` | **COPY** | `(unique, 0x100000fc, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 158 | `0x8068c6` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000178, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x8068c8` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 160 | `0x8068c8` | **CBRANCH** | `` | `(ram, 0x8068ca, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 161 | `0x8068c8` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 162 | `0x8068c8` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 163 | `0x8068c8` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 164 | `0x8068c8` | **BRANCH** | `` | `(ram, 0x8068c8, 1)` | Unconditional jump to target address |
| 165 | `0x8068c8` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x8068c8` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000e4, 4), (unique, 0x100000e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x8068c8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000fc, 4), (unique, 0x10000100, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x8068c8` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 169 | `0x8068c8` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 170 | `0x8068c8` | **COPY** | `(unique, 0x100000e8, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 171 | `0x8068c8` | **COPY** | `(unique, 0x10000100, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 172 | `0x8068ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000d8, 4)` | Load value from memory address |
| | | | | | |
| 173 | `0x8068cc` | **INT_ADD** | `(unique, 0x1000017c, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 174 | `0x8068cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 175 | `0x8068cc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x8068cf` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 177 | `0x8068cf` | **CBRANCH** | `` | `(ram, 0x806925, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 178 | `0x8068d5` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 179 | `0x8068d9` | **INT_ADD** | `(unique, 0x10000180, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 180 | `0x8068d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 181 | `0x8068d9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x8068d9` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x8068d9` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x8068d9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000180, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x8068e0` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x10000184, 4)` | Integer addition |
| 186 | `0x8068e0` | **CAST** | `(unique, 0x10000184, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x8068e2` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 188 | `0x8068e4` | **INT_ADD** | `(unique, 0x10000188, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 189 | `0x8068e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 190 | `0x8068e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000188, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x8068e7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 192 | `0x8068e9` | **CBRANCH** | `` | `(ram, 0x806910, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 193 | `0x8068eb` | **INT_ADD** | `(unique, 0x1000018c, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 194 | `0x8068eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 195 | `0x8068eb` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x8068eb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x8068ee` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 198 | `0x8068ee` | **INT_ADD** | `(unique, 0x10000190, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 199 | `0x8068ee` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000190, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x8068f1` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 201 | `0x8068f1` | **INT_ADD** | `(unique, 0x10000194, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 202 | `0x8068f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 203 | `0x8068f1` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000194, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x8068f4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 205 | `0x8068f6` | **CBRANCH** | `` | `(ram, 0x806900, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 206 | `0x8068fc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (stack, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 207 | `0x8068fe` | **BRANCH** | `` | `(ram, 0x806908, 1)` | Unconditional jump to target address |
| | | | | | |
| 208 | `0x806900` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 209 | `0x806904` | **CBRANCH** | `` | `(ram, 0x806908, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 210 | `0x806906` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 211 | `0x806908` | **INT_ADD** | `(unique, 0x10000198, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 212 | `0x806908` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 213 | `0x806908` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000198, 4)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x80690b` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 215 | `0x80690c` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 216 | `0x80690e` | **CBRANCH** | `` | `(ram, 0x8068eb, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 217 | `0x806910` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000d8, 4)` | Load value from memory address |
| | | | | | |
| 218 | `0x806916` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 219 | `0x806917` | **INT_ADD** | `(unique, 0x100001a0, 4)` | `(unique, 0x1000019c, 4), (const, 0x28, 4)` | Integer addition |
| 220 | `0x806917` | **CAST** | `(unique, 0x1000019c, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 221 | `0x806917` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100001a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x80691a` | **INT_ADD** | `(unique, 0x100001a4, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 223 | `0x80691a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 224 | `0x80691a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x806921` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 226 | `0x806923` | **CBRANCH** | `` | `(ram, 0x8068d9, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 227 | `0x806925` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 228 | `0x806925` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000d8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 229 | `0x806928` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000d8, 4)` | Load value from memory address |
| | | | | | |
| 230 | `0x80692a` | **INT_ADD** | `(unique, 0x100001a8, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 231 | `0x80692a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 232 | `0x80692a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 233 | `0x806930` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 234 | `0x806931` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer multiplication |
| 235 | `0x806931` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 236 | `0x806934` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 237 | `0x806934` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000d8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 238 | `0x806937` | **INT_ADD** | `(unique, 0x100001ac, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4)` | Integer addition |
| 239 | `0x806937` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 240 | `0x806937` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 241 | `0x80693a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 242 | `0x80693c` | **CBRANCH** | `` | `(ram, 0x806982, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 243 | `0x80693e` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 244 | `0x806940` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 245 | `0x806942` | **CBRANCH** | `` | `(ram, 0x806982, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 246 | `0x806944` | **INT_ADD** | `(unique, 0x100001b0, 4)` | `(unique, 0x6c00, 4), (const, 0x8, 4)` | Integer addition |
| 247 | `0x806944` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 248 | `0x806944` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x806944` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 250 | `0x806947` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 251 | `0x806947` | **INT_ADD** | `(unique, 0x100001b4, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 252 | `0x806947` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 253 | `0x806947` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x80694a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 255 | `0x80694d` | **CBRANCH** | `` | `(ram, 0x80697a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 256 | `0x80694f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000d8, 4)` | Load value from memory address |
| | | | | | |
| 257 | `0x806954` | **INT_ADD** | `(unique, 0x100001b8, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 258 | `0x806954` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 259 | `0x806954` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 260 | `0x806957` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer multiplication |
| 261 | `0x806957` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 262 | `0x80695a` | **INT_ADD** | `(unique, 0x100001bc, 4)` | `(unique, 0x6c00, 4), (const, 0x1c, 4)` | Integer addition |
| 263 | `0x80695a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 264 | `0x80695a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 265 | `0x80695d` | **INT_ADD** | `(unique, 0x100001c0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 266 | `0x80695d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 267 | `0x80695d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 268 | `0x806960` | **INT_ADD** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 269 | `0x806961` | **INT_ADD** | `(unique, 0x100001c4, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 270 | `0x806961` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x14, 4)` | Store value to memory address |
| 271 | `0x806961` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 272 | `0x806964` | **INT_ADD** | `(unique, 0x100001c8, 4)` | `(unique, 0x6c00, 4), (const, 0x1c, 4)` | Integer addition |
| 273 | `0x806964` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 274 | `0x806964` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 275 | `0x806967` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 276 | `0x806969` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 277 | `0x806969` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 278 | `0x80696c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 279 | `0x80696e` | **CBRANCH** | `` | `(ram, 0x80697a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 280 | `0x806972` | **CALL** | `` | `(ram, 0x8067b0, 8), (unique, 0x100000d8, 4), (unique, 0x1...` | Direct function call |
| | | | | | |
| 281 | `0x80697a` | **INT_ADD** | `(unique, 0x100001cc, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4)` | Integer addition |
| 282 | `0x80697a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 283 | `0x80697a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 284 | `0x80697d` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 285 | `0x80697e` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 286 | `0x806980` | **CBRANCH** | `` | `(ram, 0x806944, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 287 | `0x806989` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **INT_SUB** | Integer subtraction |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |