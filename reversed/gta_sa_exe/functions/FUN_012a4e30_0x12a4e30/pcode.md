# P-code Listing: `FUN_012a4e30`

> **Function:** `FUN_012a4e30` | **Entry:** `0x12a4e30` | **Total ops:** 17

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_012a4d40` | `0x12a4d40` | — | [method.md](../FUN_012a4d40_0x12a4d40/method.md) | No |
| `FUN_012a5190` | `0x12a5190` | — | [method.md](../FUN_012a5190_0x12a5190/method.md) | No |
| `FUN_012a5410` | `0x12a5410` | — | [method.md](../FUN_012a5410_0x12a5410/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12a4e39` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x12a4e40` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| 2 | `0x12a4e40` | **CBRANCH** | `` | `(ram, 0x12a4e50, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x12a4e48` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a4d40, 8), (stack, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 4 | `0x12a4e50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5 | `0x12a4e5a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a5190, 8), (stack, 0xfffffffffffffff8, 4), (con...` | Direct function call |
| | | | | | |
| 6 | `0x12a4e62` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x12a4e66` | **CBRANCH** | `` | `(ram, 0x12a4e86, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 8 | `0x12a4e66` | **COPY** | `(unique, 0x10000052, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x12a4e72` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a5410, 8), (register, 0x0, 4), (stack, 0xc, 4),...` | Direct function call |
| | | | | | |
| 10 | `0x12a4e7a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x12a4e7e` | **CBRANCH** | `` | `(ram, 0x12a4e86, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 12 | `0x12a4e7e` | **COPY** | `(unique, 0x10000056, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x12a4e83` | **COPY** | `(unique, 0x1000005a, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x12a4e86` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 15 | `0x12a4e86` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000052, 4), (unique, 0x10000056, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x12a4e8c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |