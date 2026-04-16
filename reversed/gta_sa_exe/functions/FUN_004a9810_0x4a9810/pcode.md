# P-code Listing: `FUN_004a9810`

> **Function:** `FUN_004a9810` | **Entry:** `0x4a9810` | **Total ops:** 55

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004a8e30` | `0x4a8e30` | — | [method.md](../FUN_004a8e30_0x4a8e30/method.md) | No |
| `FUN_004a8df0` | `0x4a8df0` | — | [method.md](../FUN_004a8df0_0x4a8df0/method.md) | No |
| `FUN_004aa840` | `0x4aa840` | — | [method.md](../FUN_004aa840_0x4aa840/method.md) | No |
| `FUN_004aa260` | `0x4aa260` | — | [method.md](../FUN_004aa260_0x4aa260/method.md) | No |
| `_free` | `0x8214bd` | — | [method.md](../free_0x8214bd/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a9817` | **INT_ADD** | `(unique, 0x10000081, 4)` | `(unique, 0x1000007d, 4), (const, 0x8, 4)` | Integer addition |
| 1 | `0x4a9817` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x4a9817` | **CAST** | `(unique, 0x1000007d, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 3 | `0x4a9817` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000081, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x4a981e` | **INT_ADD** | `(unique, 0x10000085, 4)` | `(unique, 0x17200, 4), (const, 0x1b, 4)` | Integer addition |
| 5 | `0x4a981e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x4a981e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000085, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x4a9821` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x4a9825` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 9 | `0x4a9825` | **CBRANCH** | `` | `(ram, 0x4a9879, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x4a9830` | **INT_ADD** | `(unique, 0x10000089, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 11 | `0x4a9830` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x4a9830` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x4a9830` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x4a9830` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000089, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x4a9833` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 16 | `0x4a9833` | **INT_ADD** | `(unique, 0x1000008d, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 17 | `0x4a9833` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 18 | `0x4a9833` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000008d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x4a9836` | **INT_ADD** | `(unique, 0x10000091, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 20 | `0x4a9836` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x4a9836` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000091, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x4a9839` | **INT_NOTEQUAL** | `(unique, 0x1000006c, 1)` | `(unique, 0x10000068, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x4a983b` | **CBRANCH** | `` | `(ram, 0x4a986b, 1), (unique, 0x1000006c, 1)` | Conditional branch based on boolean condition |
| 24 | `0x4a983b` | **MULTIEQUAL** | `(unique, 0x10000079, 4)` | `(unique, 0x1000006d, 4), (unique, 0x10000071, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x4a983b` | **COPY** | `(unique, 0x1000006d, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 26 | `0x4a983b` | **COPY** | `(unique, 0x10000068, 4)` | `(unique, 0x10000079, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x4a9840` | **INT_ADD** | `(unique, 0x10000095, 4)` | `(unique, 0x10000068, 4), (const, 0x28, 4)` | Integer addition |
| 28 | `0x4a9840` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x4a9840` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 30 | `0x4a9840` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000095, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x4a9843` | **INT_ADD** | `(unique, 0x10000099, 4)` | `(unique, 0x10000068, 4), (const, 0x4, 4)` | Integer addition |
| 32 | `0x4a9843` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x4a9843` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000099, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x4a9846` | **CBRANCH** | `` | `(ram, 0x4a9865, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 35 | `0x4a9846` | **COPY** | `(unique, 0x10000071, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x4a9855` | **CALL** | `` | `(ram, 0x4a8e30, 8), (unique, 0x10000068, 4)` | Direct function call |
| | | | | | |
| 37 | `0x4a9860` | **CALL** | `` | `(ram, 0x4a8df0, 8), (unique, 0x10000068, 4)` | Direct function call |
| 38 | `0x4a9860` | **COPY** | `(unique, 0x10000075, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x4a986b` | **INT_ADD** | `(unique, 0x100000a1, 4)` | `(unique, 0x1000009d, 4), (const, 0x8, 4)` | Integer addition |
| 40 | `0x4a986b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x4a986b` | **CAST** | `(unique, 0x1000009d, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 42 | `0x4a986b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x4a986e` | **INT_ADD** | `(unique, 0x100000a5, 4)` | `(unique, 0x17200, 4), (const, 0x1b, 4)` | Integer addition |
| 44 | `0x4a986e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x4a986e` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 46 | `0x4a986e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x4a9872` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 48 | `0x4a9875` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0xc, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 49 | `0x4a9875` | **CBRANCH** | `` | `(ram, 0x4a9830, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x4a9881` | **CALL** | `` | `(ram, 0x4a8e30, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 51 | `0x4a9888` | **CALL** | `` | `(ram, 0x4aa840, 8)` | Direct function call |
| | | | | | |
| 52 | `0x4a988f` | **CALL** | `` | `(ram, 0x4aa260, 8)` | Direct function call |
| | | | | | |
| 53 | `0x4a9895` | **CALL** | `` | `(ram, 0x8214bd, 8), (stack, 0x4, 4)` | Direct function call |
| 54 | `0x4a9895` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **RETURN** | Return from current function |