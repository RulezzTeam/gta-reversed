# P-code Listing: `FUN_005eac50`

> **Function:** `FUN_005eac50` | **Entry:** `0x5eac50` | **Total ops:** 28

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
| 0 | `0x5eac59` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (stack, 0xc, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x5eac5b` | **CBRANCH** | `` | `(ram, 0x5eac82, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x5eac63` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x5eac63` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x5eac63` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffffb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x5eac66` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfffffffb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x5eac69` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x5eac6b` | **COPY** | `(register, 0x4, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x5eac72` | **COPY** | `(unique, 0x1000003b, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 9 | `0x5eac72` | **COPY** | `(unique, 0x10000043, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x5eac74` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 11 | `0x5eac74` | **CBRANCH** | `` | `(ram, 0x5eac76, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 12 | `0x5eac74` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 13 | `0x5eac74` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 14 | `0x5eac74` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 15 | `0x5eac74` | **BRANCH** | `` | `(ram, 0x5eac74, 1)` | Unconditional jump to target address |
| 16 | `0x5eac74` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x5eac74` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000003b, 4), (unique, 0x1000003f, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x5eac74` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000043, 4), (unique, 0x10000047, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x5eac74` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 20 | `0x5eac74` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 21 | `0x5eac74` | **COPY** | `(unique, 0x1000003f, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 22 | `0x5eac74` | **COPY** | `(unique, 0x10000047, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x5eac76` | **CBRANCH** | `` | `(ram, 0x5eac63, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x5eac7e` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 25 | `0x5eac81` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 26 | `0x5eac8a` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (stack, 0x10, 4)` | Store value to memory address |
| | | | | | |
| 27 | `0x5eac8d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |