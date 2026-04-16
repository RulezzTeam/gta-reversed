# P-code Listing: `FUN_00619b00`

> **Function:** `FUN_00619b00` | **Entry:** `0x619b00` | **Total ops:** 18

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0xc17060, 4)` | — | — | Yes |
| `FUN_007451d0` | `0x7451d0` | — | [method.md](../FUN_007451d0_0x7451d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x619b00` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x619b06` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc1705c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x619b08` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x420, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x619b10` | **CBRANCH** | `` | `(ram, 0x619b22, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x619b19` | **CALLIND** | `` | `(ram, 0xc17060, 4), (const, 0x1d, 4), (register, 0x10, 4)` | Indirect (virtual/computed) function call |
| 5 | `0x619b19` | **INDIRECT** | `(ram, 0xc1705c, 4)` | `(ram, 0xc1705c, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x619b19` | **INDIRECT** | `(ram, 0xc17060, 4)` | `(ram, 0xc17060, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x619b19` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x619b22` | **MULTIEQUAL** | `(ram, 0xc1705c, 4)` | `(ram, 0xc1705c, 4), (ram, 0xc1705c, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x619b22` | **MULTIEQUAL** | `(ram, 0xc17060, 4)` | `(ram, 0xc17060, 4), (ram, 0xc17060, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x619b22` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x619b27` | **CALL** | `` | `(ram, 0x7451d0, 8), (stack, 0x4, 4)` | Direct function call |
| 12 | `0x619b27` | **INDIRECT** | `(ram, 0xc1705c, 4)` | `(ram, 0xc1705c, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x619b27` | **INDIRECT** | `(ram, 0xc17060, 4)` | `(ram, 0xc17060, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x619b27` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x619b2f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 16 | `0x619b2f` | **COPY** | `(ram, 0xc1705c, 4)` | `(ram, 0xc1705c, 4)` | Direct copy/assignment of a value |
| 17 | `0x619b2f` | **COPY** | `(ram, 0xc17060, 4)` | `(ram, 0xc17060, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |