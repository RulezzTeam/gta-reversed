# P-code Listing: `FUN_0145bc9c`

> **Function:** `FUN_0145bc9c` | **Entry:** `0x145bc9c` | **Total ops:** 33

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
| 0 | `0x145bca1` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1 | `0x145bca1` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2 | `0x145bca4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (stack, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x145bca7` | **CBRANCH** | `` | `(ram, 0x145bcd2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x145bcac` | **INT_ADD** | `(unique, 0x10000042, 4)` | `(unique, 0x1000003e, 4), (const, 0xfffffe02, 4)` | Integer addition |
| 5 | `0x145bcac` | **CAST** | `(unique, 0x1000003e, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 6 | `0x145bcac` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000042, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x145bcb8` | **INT_ADD** | `(unique, 0x1000004a, 4)` | `(unique, 0x10000046, 4), (const, 0xfffffe02, 4)` | Integer addition |
| 8 | `0x145bcb8` | **CAST** | `(unique, 0x10000046, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 9 | `0x145bcb8` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000004a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x145bcc4` | **COPY** | `(register, 0x4, 4)` | `(const, 0x7f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x145bcc9` | **COPY** | `(unique, 0x1000002e, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 12 | `0x145bcc9` | **COPY** | `(unique, 0x10000036, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x145bccc` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14 | `0x145bccc` | **CBRANCH** | `` | `(ram, 0x145bcce, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 15 | `0x145bccc` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 16 | `0x145bccc` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 17 | `0x145bccc` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 18 | `0x145bccc` | **BRANCH** | `` | `(ram, 0x145bccc, 1)` | Unconditional jump to target address |
| 19 | `0x145bccc` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x145bccc` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000002e, 4), (unique, 0x10000032, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x145bccc` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000036, 4), (unique, 0x1000003a, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x145bccc` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 23 | `0x145bccc` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 24 | `0x145bccc` | **COPY** | `(unique, 0x10000032, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 25 | `0x145bccc` | **COPY** | `(unique, 0x1000003a, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x145bcce` | **LOAD** | `(unique, 0x13b00, 2)` | `(const, 0x1a1, 4), (unique, 0x1000004e, 4)` | Load value from memory address |
| 27 | `0x145bcce` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000052, 4), (unique, 0x13...` | Store value to memory address |
| 28 | `0x145bcce` | **CAST** | `(unique, 0x1000004e, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 29 | `0x145bcce` | **CAST** | `(unique, 0x10000052, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x145bcd0` | **BRANCH** | `` | `(ram, 0x145bca1, 1)` | Unconditional jump to target address |
| | | | | | |
| 31 | `0x145bcd2` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x145bcd8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |