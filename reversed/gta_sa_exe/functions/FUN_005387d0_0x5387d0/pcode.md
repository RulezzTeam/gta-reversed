# P-code Listing: `FUN_005387d0`

> **Function:** `FUN_005387d0` | **Entry:** `0x5387d0` | **Total ops:** 93

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00836f1e` | `0x836f1e` | — | [method.md](../FUN_00836f1e_0x836f1e/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| int | int | — |
| undefined2 * | undefined2 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5387d0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5387d2` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000047, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2 | `0x5387d2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3 | `0x5387d2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x5387d2` | **PTRSUB** | `(unique, 0x10000047, 4)` | `(const, 0x0, 4), (const, 0xb71ae0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x5387d8` | **INT_ADD** | `(unique, 0x10000083, 4)` | `(unique, 0x1000007f, 4), (register, 0x0, 4)` | Integer addition |
| 6 | `0x5387d8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 7 | `0x5387d8` | **PTRSUB** | `(unique, 0x10000043, 4)` | `(const, 0x0, 4), (const, 0xb71a60, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x5387d8` | **CAST** | `(unique, 0x1000007f, 4)` | `(unique, 0x10000043, 4)` | Type cast without changing bit representation |
| 9 | `0x5387d8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000083, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x5387de` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 11 | `0x5387df` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x5387e1` | **CBRANCH** | `` | `(ram, 0x5387d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x5387e8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 14 | `0x5387e8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x5387eb` | **CBRANCH** | `` | `(ram, 0x538848, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 16 | `0x5387eb` | **COPY** | `(unique, 0x1000005b, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x5387f1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 18 | `0x5387f1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000057, 4), (unique, 0x1000005b, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x5387f3` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x5387f4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x5387f6` | **CBRANCH** | `` | `(ram, 0x5387f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 22 | `0x5387f6` | **COPY** | `(unique, 0x10000057, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x5387fe` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x10000087, 4), (unique, 0x1000008b, 4)` | Integer subtraction |
| 24 | `0x5387fe` | **CAST** | `(unique, 0x10000087, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 25 | `0x5387fe` | **CAST** | `(unique, 0x1000008b, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x538800` | **COPY** | `(register, 0x1c, 4)` | `(const, 0xb71a5f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x538801` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 28 | `0x538801` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x538801` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 30 | `0x538804` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x538805` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x538807` | **CBRANCH** | `` | `(ram, 0x538801, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x53880c` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 34 | `0x53880f` | **COPY** | `(unique, 0x10000067, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 35 | `0x53880f` | **COPY** | `(unique, 0x10000077, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x538811` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 37 | `0x538811` | **CBRANCH** | `` | `(ram, 0x538813, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 38 | `0x538811` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 39 | `0x538811` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 40 | `0x538811` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 41 | `0x538811` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x1000008f, 4)` | Load value from memory address |
| 42 | `0x538811` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000093, 4), (unique, 0x14...` | Store value to memory address |
| 43 | `0x538811` | **BRANCH** | `` | `(ram, 0x538811, 1)` | Unconditional jump to target address |
| 44 | `0x538811` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x538811` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000067, 4), (unique, 0x1000006b, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x538811` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000077, 4), (unique, 0x1000007b, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x538811` | **COPY** | `(unique, 0x1000006b, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 48 | `0x538811` | **COPY** | `(unique, 0x1000007b, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| 49 | `0x538811` | **CAST** | `(unique, 0x1000008f, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 50 | `0x538811` | **CAST** | `(unique, 0x10000093, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x538815` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 52 | `0x538818` | **COPY** | `(unique, 0x1000005f, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 53 | `0x538818` | **COPY** | `(unique, 0x1000006f, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x53881a` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 55 | `0x53881a` | **CBRANCH** | `` | `(ram, 0x53881c, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 56 | `0x53881a` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 57 | `0x53881a` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 58 | `0x53881a` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 59 | `0x53881a` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 60 | `0x53881a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x12e00, 1)` | Store value to memory address |
| 61 | `0x53881a` | **BRANCH** | `` | `(ram, 0x53881a, 1)` | Unconditional jump to target address |
| 62 | `0x53881a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x53881a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000005f, 4), (unique, 0x10000063, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x53881a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000006f, 4), (unique, 0x10000073, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x53881a` | **COPY** | `(unique, 0x1000004f, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 66 | `0x53881a` | **COPY** | `(unique, 0x10000063, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 67 | `0x53881a` | **COPY** | `(unique, 0x10000073, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x538820` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 69 | `0x538820` | **MULTIEQUAL** | `(unique, 0x10000053, 4)` | `(unique, 0x1000004b, 4), (unique, 0x1000004f, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x538820` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x10000053, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x538822` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x538823` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 73 | `0x538825` | **CBRANCH** | `` | `(ram, 0x538820, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 74 | `0x538825` | **COPY** | `(unique, 0x1000004b, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x538829` | **PTRADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 76 | `0x538829` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7100, 4)` | Load value from memory address |
| 77 | `0x538829` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5c, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 78 | `0x53882e` | **CBRANCH** | `` | `(ram, 0x538847, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x538835` | **COPY** | `(register, 0x1c, 4)` | `(const, 0xb71a5f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x538836` | **INT_ADD** | `(unique, 0x1000009b, 4)` | `(unique, 0x10000097, 4), (const, 0x1, 4)` | Integer addition |
| 81 | `0x538836` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x538836` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x538836` | **CAST** | `(unique, 0x10000097, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 84 | `0x538836` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x538839` | **INT_ADD** | `(unique, 0x100000a3, 4)` | `(unique, 0x1000009f, 4), (const, 0x1, 4)` | Integer addition |
| 86 | `0x538839` | **CAST** | `(unique, 0x1000009f, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 87 | `0x538839` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100000a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x53883a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 89 | `0x53883c` | **CBRANCH** | `` | `(ram, 0x538836, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x538844` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x5c, 2)` | Store value to memory address |
| | | | | | |
| 91 | `0x538851` | **CALL** | `` | `(ram, 0x836f1e, 8)` | Direct function call |
| 92 | `0x538851` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SUB** | Integer subtraction |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **BRANCH** | Unconditional jump to target address |
| **INT_AND** | Bitwise AND |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |