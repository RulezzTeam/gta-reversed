# P-code Listing: `write_multi_char`

> **Function:** `write_multi_char` | **Entry:** `0x12ab72e` | **Total ops:** 11

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `write_char` | `0x12ab709` | — | [method.md](../write_char_0x12ab709/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12ab734` | **BRANCH** | `` | `(ram, 0x12ab74a, 1)` | Unconditional jump to target address |
| | | | | | |
| 1 | `0x12ab73c` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 2 | `0x12ab73f` | **CALL** | `` | `(ram, 0x12ab709, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 3 | `0x12ab744` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 4 | `0x12ab744` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x12ab748` | **CBRANCH** | `` | `(ram, 0x12ab750, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x12ab74a` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x12ab74e` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 8 | `0x12ab74e` | **CBRANCH** | `` | `(ram, 0x12ab736, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x12ab752` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 10 | `0x12ab752` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |