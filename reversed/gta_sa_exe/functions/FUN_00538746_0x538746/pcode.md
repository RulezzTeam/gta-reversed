# P-code Listing: `FUN_00538746`

> **Function:** `FUN_00538746` | **Entry:** `0x538746` | **Total ops:** 93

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
| undefined2 * | undefined2 | — |
| char * | char | — |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x538741` | **CALL** | `` | `(ram, 0x402353, 8)` | Direct function call |
| 1 | `0x538741` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| | | | | | |
| 2 | `0x538746` | **INT_ADD** | `(unique, 0x1000007e, 4)` | `(unique, 0x1000007a, 4), (register, 0x0, 4)` | Integer addition |
| 3 | `0x538746` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 1)` | Store value to memory address |
| 4 | `0x538746` | **PTRSUB** | `(unique, 0x10000045, 4)` | `(const, 0x0, 4), (const, 0xb71a60, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x538746` | **CAST** | `(unique, 0x1000007a, 4)` | `(unique, 0x10000045, 4)` | Type cast without changing bit representation |
| 6 | `0x538746` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000007e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x53874d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x53874f` | **CBRANCH** | `` | `(ram, 0x538740, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x538751` | **INT_ADD** | `(unique, 0x10000082, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| 10 | `0x538751` | **CAST** | `(register, 0xc, 4)` | `(unique, 0x10000082, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x538752` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 12 | `0x538752` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x538755` | **CBRANCH** | `` | `(ram, 0x5387b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 14 | `0x538755` | **COPY** | `(unique, 0x10000056, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x538760` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 16 | `0x538760` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000052, 4), (unique, 0x10000056, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x538762` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x538763` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x538765` | **CBRANCH** | `` | `(ram, 0x538760, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 20 | `0x538765` | **COPY** | `(unique, 0x10000052, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x53876d` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x10000086, 4), (unique, 0x1000008a, 4)` | Integer subtraction |
| 22 | `0x53876d` | **CAST** | `(unique, 0x10000086, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 23 | `0x53876d` | **CAST** | `(unique, 0x1000008a, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x53876f` | **COPY** | `(register, 0x1c, 4)` | `(const, 0xb71a5f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x538770` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 26 | `0x538770` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x538770` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x538773` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x538774` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x538776` | **CBRANCH** | `` | `(ram, 0x538770, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x53877b` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 32 | `0x53877e` | **COPY** | `(unique, 0x10000062, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 33 | `0x53877e` | **COPY** | `(unique, 0x10000072, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x538780` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 35 | `0x538780` | **CBRANCH** | `` | `(ram, 0x538782, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 36 | `0x538780` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 37 | `0x538780` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 38 | `0x538780` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 39 | `0x538780` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x1000008e, 4)` | Load value from memory address |
| 40 | `0x538780` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000092, 4), (unique, 0x14...` | Store value to memory address |
| 41 | `0x538780` | **BRANCH** | `` | `(ram, 0x538780, 1)` | Unconditional jump to target address |
| 42 | `0x538780` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x538780` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000062, 4), (unique, 0x10000066, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x538780` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000072, 4), (unique, 0x10000076, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x538780` | **COPY** | `(unique, 0x10000066, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 46 | `0x538780` | **COPY** | `(unique, 0x10000076, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| 47 | `0x538780` | **CAST** | `(unique, 0x1000008e, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 48 | `0x538780` | **CAST** | `(unique, 0x10000092, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x538784` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 50 | `0x538787` | **COPY** | `(unique, 0x1000005a, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 51 | `0x538787` | **COPY** | `(unique, 0x1000006a, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x538789` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 53 | `0x538789` | **CBRANCH** | `` | `(ram, 0x53878b, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 54 | `0x538789` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 55 | `0x538789` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 56 | `0x538789` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 57 | `0x538789` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 58 | `0x538789` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x12e00, 1)` | Store value to memory address |
| 59 | `0x538789` | **BRANCH** | `` | `(ram, 0x538789, 1)` | Unconditional jump to target address |
| 60 | `0x538789` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x538789` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000005a, 4), (unique, 0x1000005e, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x538789` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000006a, 4), (unique, 0x1000006e, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x538789` | **COPY** | `(unique, 0x1000005e, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 64 | `0x538789` | **COPY** | `(unique, 0x1000006e, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x53878b` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 66 | `0x53878e` | **COPY** | `(unique, 0x1000004e, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x538790` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 68 | `0x538790` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000004e, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 69 | `0x538792` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x538793` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 71 | `0x538795` | **CBRANCH** | `` | `(ram, 0x538790, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x538799` | **PTRADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (unique, 0x10000049, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 73 | `0x538799` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0xc, 4), (unique, 0x10000096, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 74 | `0x538799` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 75 | `0x538799` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5c, 1)` | Integer inequality comparison (!=) |
| 76 | `0x538799` | **INT_SUB** | `(unique, 0x10000049, 4)` | `(const, 0xffffffff, 4), (unique, 0x6600, 4)` | Integer subtraction |
| 77 | `0x538799` | **CAST** | `(unique, 0x10000096, 4)` | `(unique, 0x7100, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x53879e` | **CBRANCH** | `` | `(ram, 0x5387b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x5387a5` | **COPY** | `(register, 0x1c, 4)` | `(const, 0xb71a5f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x5387a6` | **INT_ADD** | `(unique, 0x1000009e, 4)` | `(unique, 0x1000009a, 4), (const, 0x1, 4)` | Integer addition |
| 81 | `0x5387a6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x5387a6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x5387a6` | **CAST** | `(unique, 0x1000009a, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 84 | `0x5387a6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x5387a9` | **INT_ADD** | `(unique, 0x100000a6, 4)` | `(unique, 0x100000a2, 4), (const, 0x1, 4)` | Integer addition |
| 86 | `0x5387a9` | **CAST** | `(unique, 0x100000a2, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 87 | `0x5387a9` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100000a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x5387aa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 89 | `0x5387ac` | **CBRANCH** | `` | `(ram, 0x5387a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x5387b4` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x5c, 2)` | Store value to memory address |
| | | | | | |
| 91 | `0x5387c1` | **CALL** | `` | `(ram, 0x836f1e, 8)` | Direct function call |
| 92 | `0x5387c1` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SUB** | Integer subtraction |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **BRANCH** | Unconditional jump to target address |
| **INT_AND** | Bitwise AND |