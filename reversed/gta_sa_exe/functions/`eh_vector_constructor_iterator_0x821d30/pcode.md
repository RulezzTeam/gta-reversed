# P-code Listing: ``eh_vector_constructor_iterator'`

> **Function:** ``eh_vector_constructor_iterator'` | **Entry:** `0x821d30` | **Total ops:** 11

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(stack, 0x10, 4)` | — | — | Yes |
| `FUN_00821d7a` | `0x821d7a` | — | [method.md](../FUN_00821d7a_0x821d7a/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| _func_void_void_ptr * | _func_void_void_ptr | — |
| void * | void | — |
| undefined4 | undefined4 | — |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x821d44` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x821d47` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x1c, 4), (stack, 0xffffffffffffffd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2 | `0x821d47` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3 | `0x821d4d` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xc, 4)` | Signed integer less-than (<) |
| 4 | `0x821d4d` | **CBRANCH** | `` | `(ram, 0x821d62, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x821d54` | **CALLIND** | `` | `(stack, 0x10, 4), (stack, 0xffffffffffffffd0, 4)` | Indirect (virtual/computed) function call |
| 6 | `0x821d54` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x821d5d` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 8 | `0x821d60` | **BRANCH** | `` | `(ram, 0x821d47, 1)` | Unconditional jump to target address |
| | | | | | |
| 9 | `0x821d6d` | **CALL** | `` | `(ram, 0x821d7a, 8)` | Direct function call |
| | | | | | |
| 10 | `0x821d77` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |