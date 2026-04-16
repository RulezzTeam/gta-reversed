# P-code Listing: `FUN_0053cb50`

> **Function:** `FUN_0053cb50` | **Entry:** `0x53cb50` | **Total ops:** 21

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53cb5e` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(const, 0xc1c80000, 4), (stack, 0x4, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1 | `0x53cb61` | **CBRANCH** | `` | `(ram, 0x53cb6d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x53cb65` | **COPY** | `(unique, 0x1000003c, 4)` | `(const, 0xc1c80000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x53cb6b` | **BRANCH** | `` | `(ram, 0x53cbc0, 1)` | Unconditional jump to target address |
| | | | | | |
| 4 | `0x53cb73` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0x4, 4), (const, 0x41c80000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 5 | `0x53cb7a` | **CBRANCH** | `` | `(ram, 0x53cb86, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x53cb7e` | **COPY** | `(unique, 0x10000028, 4)` | `(const, 0x41c80000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x53cb84` | **BRANCH** | `` | `(ram, 0x53cba0, 1)` | Unconditional jump to target address |
| | | | | | |
| 8 | `0x53cb86` | **FLOAT_LESSEQUAL** | `(unique, 0x1000007d, 1)` | `(const, 0x40490fdb, 4), (unique, 0x1000007e, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 9 | `0x53cb91` | **CBRANCH** | `` | `(ram, 0x53cbb3, 1), (unique, 0x1000007d, 1)` | Conditional branch based on boolean condition |
| 10 | `0x53cb91` | **MULTIEQUAL** | `(unique, 0x1000007e, 4)` | `(unique, 0x1000001c, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x53cba0` | **MULTIEQUAL** | `(unique, 0x10000018, 4)` | `(unique, 0x10000028, 4), (unique, 0x1000007e, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x53cba0` | **FLOAT_SUB** | `(unique, 0x1000001c, 4)` | `(unique, 0x10000018, 4), (const, 0x40c90fdb, 4)` | Floating-point subtraction |
| | | | | | |
| 13 | `0x53cbb3` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0xc0490fdb, 4), (unique, 0x1000007e, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 14 | `0x53cbbe` | **CBRANCH** | `` | `(ram, 0x53cbd3, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x53cbc0` | **MULTIEQUAL** | `(unique, 0x1000002c, 4)` | `(unique, 0x1000003c, 4), (unique, 0x10000030, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x53cbc0` | **FLOAT_ADD** | `(unique, 0x10000030, 4)` | `(unique, 0x1000002c, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| | | | | | |
| 17 | `0x53cbc6` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000030, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| | | | | | |
| 18 | `0x53cbd1` | **CBRANCH** | `` | `(ram, 0x53cbc0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x53cbd3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 20 | `0x53cbd3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **RETURN** | Return from current function |