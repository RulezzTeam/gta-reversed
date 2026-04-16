# P-code Listing: `fast_error_exit`

> **Function:** `fast_error_exit` | **Entry:** `0x8244f6` | **Total ops:** 11

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__FF_MSGBANNER` | `0x82d6c1` | — | [method.md](../FF_MSGBANNER_0x82d6c1/method.md) | No |
| `FUN_0082d520` | `0x82d520` | — | [method.md](../FUN_0082d520_0x82d520/method.md) | No |
| `___crtExitProcess` | `0x823afe` | — | [method.md](../crtExitProcess_0x823afe/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x8244f6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9ac58, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x8244fd` | **CBRANCH** | `` | `(ram, 0x824504, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x8244ff` | **CALL** | `` | `(ram, 0x82d6c1, 8)` | Direct function call |
| 3 | `0x8244ff` | **INDIRECT** | `(ram, 0xc9ac58, 4)` | `(ram, 0xc9ac58, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x824504` | **MULTIEQUAL** | `(ram, 0xc9ac58, 4)` | `(ram, 0xc9ac58, 4), (ram, 0xc9ac58, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5 | `0x824508` | **CALL** | `` | `(ram, 0x82d520, 8), (stack, 0x4, 4)` | Direct function call |
| 6 | `0x824508` | **INDIRECT** | `(ram, 0xc9ac58, 4)` | `(ram, 0xc9ac58, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x824512` | **CALL** | `` | `(ram, 0x823afe, 8), (const, 0xff, 4)` | Direct function call |
| 8 | `0x824512` | **INDIRECT** | `(ram, 0xc9ac58, 4)` | `(ram, 0xc9ac58, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x824519` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 10 | `0x824519` | **COPY** | `(ram, 0xc9ac58, 4)` | `(ram, 0xc9ac58, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |