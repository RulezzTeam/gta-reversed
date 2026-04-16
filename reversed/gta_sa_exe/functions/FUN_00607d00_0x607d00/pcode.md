# P-code Listing: `FUN_00607d00`

> **Function:** `FUN_00607d00` | **Entry:** `0x607d00` | **Total ops:** 13

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004684f0` | `0x4684f0` | — | [method.md](../FUN_004684f0_0x4684f0/method.md) | No |
| `FUN_006043a0` | `0x6043a0` | — | [method.md](../FUN_006043a0_0x6043a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x607d01` | **COPY** | `(register, 0x18, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x607d07` | **COPY** | `(register, 0x1c, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x607d10` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x607d10` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4 | `0x607d11` | **CALL** | `` | `(ram, 0x4684f0, 8), (register, 0x18, 4)` | Direct function call |
| 5 | `0x607d11` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000022, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x607d11` | **COPY** | `(unique, 0x10000022, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x607d18` | **CALL** | `` | `(ram, 0x6043a0, 8), (stack, 0xfffffffffffffff4, 4)` | Direct function call |
| | | | | | |
| 8 | `0x607d1d` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 9 | `0x607d1e` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 10 | `0x607d1e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x607d1f` | **CBRANCH** | `` | `(ram, 0x607d10, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x607d23` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |