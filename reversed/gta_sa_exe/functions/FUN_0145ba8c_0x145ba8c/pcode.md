# P-code Listing: `FUN_0145ba8c`

> **Function:** `FUN_0145ba8c` | **Entry:** `0x145ba8c` | **Total ops:** 28

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x145ba91` | **BRANCH** | `` | `(ram, 0x145ba9e, 1)` | Unconditional jump to target address |
| | | | | | |
| 1 | `0x145ba96` | **INT_ADD** | `(unique, 0x10000042, 4)` | `(unique, 0x1000003e, 4), (const, 0x1fe, 4)` | Integer addition |
| 2 | `0x145ba96` | **CAST** | `(unique, 0x1000003e, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 3 | `0x145ba96` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000042, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x145ba9e` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5 | `0x145baa1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (stack, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x145baa4` | **CBRANCH** | `` | `(ram, 0x145bab7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x145baa9` | **COPY** | `(register, 0x4, 4)` | `(const, 0x7f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x145baae` | **COPY** | `(unique, 0x10000026, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 9 | `0x145baae` | **COPY** | `(unique, 0x1000002e, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x145bab1` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 11 | `0x145bab1` | **CBRANCH** | `` | `(ram, 0x145bab3, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 12 | `0x145bab1` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 13 | `0x145bab1` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 14 | `0x145bab1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 15 | `0x145bab1` | **BRANCH** | `` | `(ram, 0x145bab1, 1)` | Unconditional jump to target address |
| 16 | `0x145bab1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x145bab1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000026, 4), (unique, 0x1000002a, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x145bab1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000002e, 4), (unique, 0x10000032, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x145bab1` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 20 | `0x145bab1` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 21 | `0x145bab1` | **COPY** | `(unique, 0x1000002a, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 22 | `0x145bab1` | **COPY** | `(unique, 0x10000032, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x145bab3` | **LOAD** | `(unique, 0x13b00, 2)` | `(const, 0x1a1, 4), (unique, 0x10000036, 4)` | Load value from memory address |
| 24 | `0x145bab3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000003a, 4), (unique, 0x13...` | Store value to memory address |
| 25 | `0x145bab3` | **CAST** | `(unique, 0x10000036, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 26 | `0x145bab3` | **CAST** | `(unique, 0x1000003a, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x145baba` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |