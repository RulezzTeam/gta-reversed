# P-code Listing: `FUN_00785a61`

> **Function:** `FUN_00785a61` | **Entry:** `0x785a61` | **Total ops:** 59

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
| `_free` | `0x8214bd` | — | [method.md](../free_0x8214bd/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char * | char | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x785a6a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x785a6f` | **CBRANCH** | `` | `(ram, 0x785aa8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x785a73` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3 | `0x785a73` | **COPY** | `(unique, 0x10000054, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x785a76` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 5 | `0x785a76` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000054, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x785a78` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x785a79` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x785a7b` | **CBRANCH** | `` | `(ram, 0x785a76, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x785a7f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (unique, 0x10000050, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x785a7f` | **INT_SUB** | `(unique, 0x10000050, 4)` | `(const, 0x1, 4), (unique, 0x10000078, 4)` | Integer subtraction |
| 11 | `0x785a7f` | **CAST** | `(unique, 0x10000078, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x785a83` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (unique, 0x1000007c, 4)` | Direct function call |
| 13 | `0x785a83` | **CAST** | `(unique, 0x1000007c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x785a8a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x785a8d` | **CBRANCH** | `` | `(ram, 0x785a96, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x785a8f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x785a9a` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x10000080, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 18 | `0x785a9a` | **CAST** | `(unique, 0x10000080, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x785a9d` | **COPY** | `(unique, 0x10000060, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 20 | `0x785a9d` | **COPY** | `(unique, 0x10000070, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x785a9f` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 22 | `0x785a9f` | **CBRANCH** | `` | `(ram, 0x785aa1, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 23 | `0x785a9f` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 24 | `0x785a9f` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 25 | `0x785a9f` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 26 | `0x785a9f` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x1000008c, 4)` | Load value from memory address |
| 27 | `0x785a9f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000090, 4), (unique, 0x14...` | Store value to memory address |
| 28 | `0x785a9f` | **BRANCH** | `` | `(ram, 0x785a9f, 1)` | Unconditional jump to target address |
| 29 | `0x785a9f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x785a9f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000060, 4), (unique, 0x10000064, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x785a9f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000070, 4), (unique, 0x10000074, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x785a9f` | **COPY** | `(unique, 0x10000064, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 33 | `0x785a9f` | **COPY** | `(unique, 0x10000074, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| 34 | `0x785a9f` | **CAST** | `(unique, 0x1000008c, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 35 | `0x785a9f` | **CAST** | `(unique, 0x10000090, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x785aa3` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000084, 4), (const, 0x3, 4)` | Bitwise AND |
| 37 | `0x785aa3` | **COPY** | `(unique, 0x10000058, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 38 | `0x785aa3` | **COPY** | `(unique, 0x10000068, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 39 | `0x785aa3` | **CAST** | `(unique, 0x10000084, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x785aa6` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 41 | `0x785aa6` | **CBRANCH** | `` | `(ram, 0x785aa8, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 42 | `0x785aa6` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 43 | `0x785aa6` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 44 | `0x785aa6` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 45 | `0x785aa6` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 46 | `0x785aa6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x12e00, 1)` | Store value to memory address |
| 47 | `0x785aa6` | **BRANCH** | `` | `(ram, 0x785aa6, 1)` | Unconditional jump to target address |
| 48 | `0x785aa6` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x785aa6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000058, 4), (unique, 0x1000005c, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x785aa6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000068, 4), (unique, 0x1000006c, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x785aa6` | **COPY** | `(unique, 0x1000005c, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 52 | `0x785aa6` | **COPY** | `(unique, 0x1000006c, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x785aa8` | **INT_ADD** | `(unique, 0x10000088, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 54 | `0x785aa8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x785aa8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000088, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x785aab` | **CALL** | `` | `(ram, 0x8214bd, 8), (unique, 0x17200, 4)` | Direct function call |
| 57 | `0x785aab` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| | | | | | |
| 58 | `0x785aba` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SUB** | Integer subtraction |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **INT_AND** | Bitwise AND |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |