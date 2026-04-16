# P-code Listing: `FUN_006d3450`

> **Function:** `FUN_006d3450` | **Entry:** `0x6d3450` | **Total ops:** 13

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00749e60` | `0x749e60` | — | [method.md](../FUN_00749e60_0x749e60/method.md) | No |
| `FUN_0074a490` | `0x74a490` | — | [method.md](../FUN_0074a490_0x74a490/method.md) | No |
| `FUN_0074bf20` | `0x74bf20` | — | [method.md](../FUN_0074bf20_0x74bf20/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d3455` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 1 | `0x6d3455` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x6d3458` | **CBRANCH** | `` | `(ram, 0x6d347e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x6d345c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x749e60, 8), (stack, 0x4, 4)` | Direct function call |
| 4 | `0x6d345c` | **INDIRECT** | `(ram, 0xc1cb58, 4)` | `(ram, 0xc1cb58, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x6d346a` | **CALL** | `` | `(ram, 0x74a490, 8), (ram, 0xc1cb58, 4), (register, 0x0, 4)` | Direct function call |
| 6 | `0x6d346a` | **INDIRECT** | `(ram, 0xc1cb58, 4)` | `(ram, 0xc1cb58, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x6d3475` | **CALL** | `` | `(ram, 0x74bf20, 8), (register, 0x0, 4), (stack, 0x8, 4)` | Direct function call |
| 8 | `0x6d3475` | **INDIRECT** | `(ram, 0xc1cb58, 4)` | `(ram, 0xc1cb58, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x6d347e` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 10 | `0x6d347e` | **MULTIEQUAL** | `(ram, 0xc1cb58, 4)` | `(ram, 0xc1cb58, 4), (ram, 0xc1cb58, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x6d3481` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 12 | `0x6d3481` | **COPY** | `(ram, 0xc1cb58, 4)` | `(ram, 0xc1cb58, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |