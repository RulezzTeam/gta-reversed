# P-code Listing: `FUN_0148bc1c`

> **Function:** `FUN_0148bc1c` | **Entry:** `0x148bc1c` | **Total ops:** 16

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0148bacc` | `0x148bacc` | — | [method.md](../FUN_0148bacc_0x148bacc/method.md) | No |
| `FUN_0148c4ac` | `0x148c4ac` | — | [method.md](../FUN_0148c4ac_0x148c4ac/method.md) | No |
| `FUN_0148c8bc` | `0x148c8bc` | — | [method.md](../FUN_0148c8bc_0x148c8bc/method.md) | No |
| `FUN_0148c88c` | `0x148c88c` | — | [method.md](../FUN_0148c88c_0x148c88c/method.md) | No |
| `FUN_0148c8ec` | `0x148c8ec` | — | [method.md](../FUN_0148c8ec_0x148c8ec/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148bc26` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148bacc, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 1 | `0x148bc31` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x148bc35` | **CBRANCH** | `` | `(ram, 0x148bc74, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x148bc3b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148c4ac, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 4 | `0x148bc46` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x148bc4a` | **CBRANCH** | `` | `(ram, 0x148bc6f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x148bc53` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148c8bc, 8), (const, 0x100117d4, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 7 | `0x148bc5c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148c88c, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 8 | `0x148bc64` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x148bc66` | **CBRANCH** | `` | `(ram, 0x148bc6f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x148bc68` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x148bc6f` | **CALL** | `` | `(ram, 0x148c8ec, 8)` | Direct function call |
| 12 | `0x148bc6f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (stack, 0xfffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0x148bc74` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 14 | `0x148bc74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 15 | `0x148bc7a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |