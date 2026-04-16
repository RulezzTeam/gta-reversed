# P-code Listing: `FUN_007d33d0`

> **Function:** `FUN_007d33d0` | **Entry:** `0x7d33d0` | **Total ops:** 28

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007d3010` | `0x7d3010` | — | [method.md](../FUN_007d3010_0x7d3010/method.md) | No |
| `FUN_007dec70` | `0x7dec70` | — | [method.md](../FUN_007dec70_0x7dec70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d33e3` | **CALL** | `` | `(ram, 0x7d3010, 8), (stack, 0x4, 4), (stack, 0x8, 4), (co...` | Direct function call |
| | | | | | |
| 1 | `0x7d33e8` | **INT_ADD** | `(unique, 0x10000048, 4)` | `(stack, 0x4, 4), (const, 0x1d0, 4)` | Integer addition |
| 2 | `0x7d33e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3 | `0x7d33e8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000048, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x7d33f1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x7d33f3` | **CBRANCH** | `` | `(ram, 0x7d3419, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x7d33f5` | **INT_ADD** | `(unique, 0x1000004c, 4)` | `(stack, 0x4, 4), (const, 0x1d4, 4)` | Integer addition |
| 7 | `0x7d33f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8 | `0x7d33f5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000004c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x7d33fd` | **CALL** | `` | `(ram, 0x7dec70, 8), (stack, 0x4, 4), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 10 | `0x7d3405` | **INT_ADD** | `(unique, 0x10000050, 4)` | `(stack, 0x4, 4), (const, 0x1d4, 4)` | Integer addition |
| 11 | `0x7d3405` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 12 | `0x7d3405` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000050, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x7d340f` | **INT_ADD** | `(unique, 0x10000054, 4)` | `(stack, 0x4, 4), (const, 0x1d0, 4)` | Integer addition |
| 14 | `0x7d340f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 15 | `0x7d340f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000054, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x7d3419` | **COPY** | `(register, 0x4, 4)` | `(const, 0x48, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x7d341e` | **COPY** | `(unique, 0x10000040, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x7d3420` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 19 | `0x7d3420` | **CBRANCH** | `` | `(ram, 0x7d3422, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 20 | `0x7d3420` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 21 | `0x7d3420` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 22 | `0x7d3420` | **BRANCH** | `` | `(ram, 0x7d3420, 1)` | Unconditional jump to target address |
| 23 | `0x7d3420` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x7d3420` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000040, 4), (unique, 0x10000044, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x7d3420` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 26 | `0x7d3420` | **COPY** | `(unique, 0x10000044, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x7d3424` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |