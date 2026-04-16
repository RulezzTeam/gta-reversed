# P-code Listing: `FUN_005eab80`

> **Function:** `FUN_005eab80` | **Entry:** `0x5eab80` | **Total ops:** 30

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5eab89` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (stack, 0xc, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x5eab8b` | **CBRANCH** | `` | `(ram, 0x5eabb2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x5eab93` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000033, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x5eab93` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000037, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4 | `0x5eab97` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x5eab9a` | **COPY** | `(register, 0x4, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x5eab9f` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x5eaba2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (stack, 0xc, 4)` | Integer inequality comparison (!=) |
| 8 | `0x5eaba2` | **COPY** | `(unique, 0x1000003b, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 9 | `0x5eaba2` | **COPY** | `(unique, 0x10000043, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x5eaba4` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 11 | `0x5eaba4` | **CBRANCH** | `` | `(ram, 0x5eaba6, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 12 | `0x5eaba4` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 13 | `0x5eaba4` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 14 | `0x5eaba4` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 15 | `0x5eaba4` | **BRANCH** | `` | `(ram, 0x5eaba4, 1)` | Unconditional jump to target address |
| 16 | `0x5eaba4` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x5eaba4` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000003b, 4), (unique, 0x1000003f, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x5eaba4` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000043, 4), (unique, 0x10000047, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x5eaba4` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 20 | `0x5eaba4` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 21 | `0x5eaba4` | **COPY** | `(unique, 0x1000003f, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 22 | `0x5eaba4` | **COPY** | `(unique, 0x10000047, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x5eaba6` | **CBRANCH** | `` | `(ram, 0x5eab93, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 24 | `0x5eaba6` | **COPY** | `(unique, 0x10000033, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 25 | `0x5eaba6` | **COPY** | `(unique, 0x10000037, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x5eabae` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 27 | `0x5eabb1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 28 | `0x5eabba` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (stack, 0x10, 4)` | Store value to memory address |
| | | | | | |
| 29 | `0x5eabbd` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |