# P-code Listing: `FUN_00cc32e0`

> **Function:** `FUN_00cc32e0` | **Entry:** `0xcc32e0` | **Total ops:** 9

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_strlen` | `0x115b620` | — | [method.md](../strlen_0x115b620/method.md) | No |
| `_memcmp` | `0x115c5b0` | — | [method.md](../memcmp_0x115c5b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef size_t uint | typedef size_t uint | — |
| void * | void | — |
| char * | char | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xcc32e8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b620, 8), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 1 | `0xcc32f3` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x0, 4), (const, 0x9, 4)` | Unsigned integer less-than (<) |
| 2 | `0xcc32f3` | **CBRANCH** | `` | `(ram, 0xcc32fe, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0xcc32f5` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0xcc32fc` | **BRANCH** | `` | `(ram, 0xcc330d, 1)` | Unconditional jump to target address |
| | | | | | |
| 5 | `0xcc3302` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b620, 8), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 6 | `0xcc330d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0xcc3319` | **CALL** | `` | `(ram, 0x115c5b0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (s...` | Direct function call |
| | | | | | |
| 8 | `0xcc3324` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |