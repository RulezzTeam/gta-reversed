# P-code Listing: `FUN_00718630`

> **Function:** `FUN_00718630` | **Entry:** `0x718630` | **Total ops:** 21

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x718634` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 1 | `0x718634` | **INT_NOTEQUAL** | `(unique, 0x10000007, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x71863e` | **CBRANCH** | `` | `(ram, 0x718648, 1), (unique, 0x10000007, 1)` | Conditional branch based on boolean condition |
| 3 | `0x71863e` | **MULTIEQUAL** | `(unique, 0x10000008, 4)` | `(stack, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x71863e` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5 | `0x718640` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000008, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 6 | `0x718640` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 7 | `0x718643` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x10000008, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x718648` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 9 | `0x71864a` | **INT_NOTEQUAL** | `(unique, 0x1000000d, 1)` | `(unique, 0x1000000c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x71864c` | **CBRANCH** | `` | `(ram, 0x71865b, 1), (unique, 0x1000000d, 1)` | Conditional branch based on boolean condition |
| 11 | `0x71864c` | **MULTIEQUAL** | `(unique, 0x1000000c, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x71864c` | **MULTIEQUAL** | `(unique, 0x1000000e, 4)` | `(stack, 0x8, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x71864c` | **MULTIEQUAL** | `(unique, 0x10000012, 4)` | `(unique, 0x10000008, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0x718650` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000012, 4), (unique, 0x10...` | Store value to memory address |
| | | | | | |
| 15 | `0x718652` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000000e, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 16 | `0x718652` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 17 | `0x718655` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x10000012, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x718656` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x1000000e, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x71865b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000012, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 20 | `0x71865f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |