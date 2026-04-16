# P-code Listing: ``eh_vector_destructor_iterator'`

> **Function:** ``eh_vector_destructor_iterator'` | **Entry:** `0x821e02` | **Total ops:** 10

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
| `FUN_00821e4a` | `0x821e4a` | — | [method.md](../FUN_00821e4a_0x821e4a/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| uint | uint | — |
| int | int | — |
| _func_void_void_ptr * | _func_void_void_ptr | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x821e22` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1 | `0x821e22` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 2 | `0x821e22` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x821e22` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x1c, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4 | `0x821e25` | **CBRANCH** | `` | `(ram, 0x821e32, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x821e2d` | **CALLIND** | `` | `(stack, 0x10, 4), (stack, 0xffffffffffffffd4, 4)` | Indirect (virtual/computed) function call |
| 6 | `0x821e2d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x821e30` | **BRANCH** | `` | `(ram, 0x821e22, 1)` | Unconditional jump to target address |
| | | | | | |
| 8 | `0x821e3d` | **CALL** | `` | `(ram, 0x821e4a, 8)` | Direct function call |
| | | | | | |
| 9 | `0x821e47` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |