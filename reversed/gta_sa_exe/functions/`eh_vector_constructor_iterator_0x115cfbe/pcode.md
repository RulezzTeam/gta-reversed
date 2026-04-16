# P-code Listing: ``eh_vector_constructor_iterator'`

> **Function:** ``eh_vector_constructor_iterator'` | **Entry:** `0x115cfbe` | **Total ops:** 11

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
| `FUN_0115d008` | `0x115d008` | — | [method.md](../FUN_0115d008_0x115d008/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| _func_void_void_ptr * | _func_void_void_ptr | — |
| void * | void | — |
| undefined4 | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x115cfd2` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x115cfd5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x1c, 4), (stack, 0xffffffffffffffd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2 | `0x115cfd5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3 | `0x115cfdb` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xc, 4)` | Signed integer less-than (<) |
| 4 | `0x115cfdb` | **CBRANCH** | `` | `(ram, 0x115cff0, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x115cfe2` | **CALLIND** | `` | `(stack, 0x10, 4), (stack, 0xffffffffffffffd0, 4)` | Indirect (virtual/computed) function call |
| 6 | `0x115cfe2` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x115cfeb` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 8 | `0x115cfee` | **BRANCH** | `` | `(ram, 0x115cfd5, 1)` | Unconditional jump to target address |
| | | | | | |
| 9 | `0x115cffb` | **CALL** | `` | `(ram, 0x115d008, 8)` | Direct function call |
| | | | | | |
| 10 | `0x115d005` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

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