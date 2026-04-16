# P-code Listing: `FUN_005eaac0`

> **Function:** `FUN_005eaac0` | **Entry:** `0x5eaac0` | **Total ops:** 23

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
| 0 | `0x5eaac8` | **INT_NOTEQUAL** | `(unique, 0x1000002e, 1)` | `(unique, 0x1000002f, 4), (stack, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x5eaaca` | **CBRANCH** | `` | `(ram, 0x5eaae8, 1), (unique, 0x1000002e, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5eaaca` | **MULTIEQUAL** | `(unique, 0x1000002f, 4)` | `(unique, 0x10000043, 4), (unique, 0x10000047, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x5eaaca` | **COPY** | `(unique, 0x10000043, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x5eaad5` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000002f, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x5eaada` | **COPY** | `(register, 0x4, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x5eaadf` | **COPY** | `(unique, 0x10000033, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 7 | `0x5eaadf` | **COPY** | `(unique, 0x1000003b, 4)` | `(unique, 0x1000002f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x5eaae1` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x5eaae1` | **CBRANCH** | `` | `(ram, 0x5eaae3, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 10 | `0x5eaae1` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 11 | `0x5eaae1` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 12 | `0x5eaae1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 13 | `0x5eaae1` | **BRANCH** | `` | `(ram, 0x5eaae1, 1)` | Unconditional jump to target address |
| 14 | `0x5eaae1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x5eaae1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000033, 4), (unique, 0x10000037, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x5eaae1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000003b, 4), (unique, 0x1000003f, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x5eaae1` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 18 | `0x5eaae1` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 19 | `0x5eaae1` | **COPY** | `(unique, 0x10000037, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 20 | `0x5eaae1` | **COPY** | `(unique, 0x1000003f, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| 21 | `0x5eaae1` | **COPY** | `(unique, 0x10000047, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x5eaae8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |