# P-code Listing: `FUN_0107eb90`

> **Function:** `FUN_0107eb90` | **Entry:** `0x107eb90` | **Total ops:** 14

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0107ed20` | `0x107ed20` | — | [method.md](../FUN_0107ed20_0x107ed20/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x107eb93` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x139619c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x107eb9a` | **CBRANCH** | `` | `(ram, 0x107ebbd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x107eb9f` | **COPY** | `(ram, 0x13961a0, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x107ebb6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x107ed20, 8), (stack, 0x4, 4), (stack, 0x8, 4), (s...` | Direct function call |
| 4 | `0x107ebb6` | **INDIRECT** | `(ram, 0x139619c, 4)` | `(ram, 0x139619c, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x107ebb6` | **INDIRECT** | `(ram, 0x13961a0, 4)` | `(ram, 0x13961a0, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x107ebbb` | **BRANCH** | `` | `(ram, 0x107ebbf, 1)` | Unconditional jump to target address |
| | | | | | |
| 7 | `0x107ebbd` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 8 | `0x107ebbf` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x107ebbf` | **MULTIEQUAL** | `(ram, 0x139619c, 4)` | `(ram, 0x139619c, 4), (ram, 0x139619c, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x107ebbf` | **MULTIEQUAL** | `(ram, 0x13961a0, 4)` | `(ram, 0x13961a0, 4), (ram, 0x13961a0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x107ebc0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 12 | `0x107ebc0` | **COPY** | `(ram, 0x139619c, 4)` | `(ram, 0x139619c, 4)` | Direct copy/assignment of a value |
| 13 | `0x107ebc0` | **COPY** | `(ram, 0x13961a0, 4)` | `(ram, 0x13961a0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **INT_AND** | Bitwise AND |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |