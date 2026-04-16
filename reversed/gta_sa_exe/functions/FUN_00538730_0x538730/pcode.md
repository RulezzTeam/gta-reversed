# P-code Listing: `FUN_00538730`

> **Function:** `FUN_00538730` | **Entry:** `0x538730` | **Total ops:** 85

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00402353` | `0x402353` | — | [method.md](../FUN_00402353_0x402353/method.md) | No |
| `FUN_00836f1e` | `0x836f1e` | — | [method.md](../FUN_00836f1e_0x836f1e/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| undefined2 * | undefined2 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x538735` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 1 | `0x538735` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5c, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x538738` | **CBRANCH** | `` | `(ram, 0x538752, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x538741` | **CALL** | `` | `(ram, 0x402353, 8)` | Direct function call |
| 4 | `0x538741` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| | | | | | |
| 5 | `0x538752` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 6 | `0x538752` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x538755` | **CBRANCH** | `` | `(ram, 0x5387b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 8 | `0x538755` | **COPY** | `(unique, 0x1000005b, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x538760` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 10 | `0x538760` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000057, 4), (unique, 0x1000005b, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x538762` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x538763` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x538765` | **CBRANCH** | `` | `(ram, 0x538760, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 14 | `0x538765` | **COPY** | `(unique, 0x10000057, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x53876d` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x1000007f, 4), (unique, 0x10000083, 4)` | Integer subtraction |
| 16 | `0x53876d` | **CAST** | `(unique, 0x1000007f, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 17 | `0x53876d` | **CAST** | `(unique, 0x10000083, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x53876f` | **COPY** | `(register, 0x1c, 4)` | `(const, 0xb71a5f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x538770` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 20 | `0x538770` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x538770` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 22 | `0x538773` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x538774` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x538776` | **CBRANCH** | `` | `(ram, 0x538770, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x53877b` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 26 | `0x53877e` | **COPY** | `(unique, 0x10000067, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 27 | `0x53877e` | **COPY** | `(unique, 0x10000077, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x538780` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 29 | `0x538780` | **CBRANCH** | `` | `(ram, 0x538782, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 30 | `0x538780` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 31 | `0x538780` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 32 | `0x538780` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 33 | `0x538780` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x10000087, 4)` | Load value from memory address |
| 34 | `0x538780` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000008b, 4), (unique, 0x14...` | Store value to memory address |
| 35 | `0x538780` | **BRANCH** | `` | `(ram, 0x538780, 1)` | Unconditional jump to target address |
| 36 | `0x538780` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x538780` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000067, 4), (unique, 0x1000006b, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x538780` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000077, 4), (unique, 0x1000007b, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x538780` | **COPY** | `(unique, 0x1000006b, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 40 | `0x538780` | **COPY** | `(unique, 0x1000007b, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| 41 | `0x538780` | **CAST** | `(unique, 0x10000087, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 42 | `0x538780` | **CAST** | `(unique, 0x1000008b, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x538784` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 44 | `0x538787` | **COPY** | `(unique, 0x1000005f, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 45 | `0x538787` | **COPY** | `(unique, 0x1000006f, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x538789` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 47 | `0x538789` | **CBRANCH** | `` | `(ram, 0x53878b, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 48 | `0x538789` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 49 | `0x538789` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 50 | `0x538789` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 51 | `0x538789` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 52 | `0x538789` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x12e00, 1)` | Store value to memory address |
| 53 | `0x538789` | **BRANCH** | `` | `(ram, 0x538789, 1)` | Unconditional jump to target address |
| 54 | `0x538789` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x538789` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000005f, 4), (unique, 0x10000063, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x538789` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000006f, 4), (unique, 0x10000073, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x538789` | **COPY** | `(unique, 0x1000004f, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 58 | `0x538789` | **COPY** | `(unique, 0x10000063, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 59 | `0x538789` | **COPY** | `(unique, 0x10000073, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x538790` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 61 | `0x538790` | **MULTIEQUAL** | `(unique, 0x10000053, 4)` | `(unique, 0x1000004b, 4), (unique, 0x1000004f, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x538790` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x10000053, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x538792` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x538793` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 65 | `0x538795` | **CBRANCH** | `` | `(ram, 0x538790, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 66 | `0x538795` | **COPY** | `(unique, 0x1000004b, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x538799` | **PTRADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 68 | `0x538799` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7100, 4)` | Load value from memory address |
| 69 | `0x538799` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5c, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 70 | `0x53879e` | **CBRANCH** | `` | `(ram, 0x5387b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x5387a5` | **COPY** | `(register, 0x1c, 4)` | `(const, 0xb71a5f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x5387a6` | **INT_ADD** | `(unique, 0x10000093, 4)` | `(unique, 0x1000008f, 4), (const, 0x1, 4)` | Integer addition |
| 73 | `0x5387a6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x5387a6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x5387a6` | **CAST** | `(unique, 0x1000008f, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 76 | `0x5387a6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000093, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x5387a9` | **INT_ADD** | `(unique, 0x1000009b, 4)` | `(unique, 0x10000097, 4), (const, 0x1, 4)` | Integer addition |
| 78 | `0x5387a9` | **CAST** | `(unique, 0x10000097, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 79 | `0x5387a9` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x1000009b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x5387aa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 81 | `0x5387ac` | **CBRANCH** | `` | `(ram, 0x5387a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x5387b4` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x5c, 2)` | Store value to memory address |
| | | | | | |
| 83 | `0x5387c1` | **CALL** | `` | `(ram, 0x836f1e, 8)` | Direct function call |
| 84 | `0x5387c1` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SUB** | Integer subtraction |
| **CAST** | Type cast without changing bit representation |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **INT_AND** | Bitwise AND |
| **INT_ADD** | Integer addition |