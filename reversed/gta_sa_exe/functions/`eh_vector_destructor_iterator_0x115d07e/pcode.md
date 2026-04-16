# P-code Listing: ``eh_vector_destructor_iterator'`

> **Function:** ``eh_vector_destructor_iterator'` | **Entry:** `0x115d07e` | **Total ops:** 10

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
| `FUN_0115d0c6` | `0x115d0c6` | — | [method.md](../FUN_0115d0c6_0x115d0c6/method.md) | No |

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
| 0 | `0x115d09e` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1 | `0x115d09e` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 2 | `0x115d09e` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x115d09e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x1c, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4 | `0x115d0a1` | **CBRANCH** | `` | `(ram, 0x115d0ae, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x115d0a9` | **CALLIND** | `` | `(stack, 0x10, 4), (stack, 0xffffffffffffffd4, 4)` | Indirect (virtual/computed) function call |
| 6 | `0x115d0a9` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x115d0ac` | **BRANCH** | `` | `(ram, 0x115d09e, 1)` | Unconditional jump to target address |
| | | | | | |
| 8 | `0x115d0b9` | **CALL** | `` | `(ram, 0x115d0c6, 8)` | Direct function call |
| | | | | | |
| 9 | `0x115d0c3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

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