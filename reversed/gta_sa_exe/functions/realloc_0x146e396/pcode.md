# P-code Listing: `_realloc`

> **Function:** `_realloc` | **Entry:** `0x146e396` | **Total ops:** 28

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_malloc` | `0x1469bb8` | — | [method.md](../malloc_0x1469bb8/method.md) | No |
| `_free` | `0x1469d14` | — | [method.md](../free_0x1469d14/method.md) | No |
| `?` | `(const, 0xd9027a05, 4)` | — | — | Yes |
| `__callnewh` | `0x146a201` | — | [method.md](../callnewh_0x146a201/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| typedef size_t uint | typedef size_t uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x146e39b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x146e39f` | **CBRANCH** | `` | `(ram, 0x146e3b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x146e3a5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1469bb8, 8), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 3 | `0x146e3ab` | **BRANCH** | `` | `(ram, 0x146e4f4, 1)` | Unconditional jump to target address |
| | | | | | |
| 4 | `0x146e3b5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x146e3b7` | **CBRANCH** | `` | `(ram, 0x146e3c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x146e3ba` | **CALL** | `` | `(ram, 0x1469d14, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 7 | `0x146e3c0` | **BRANCH** | `` | `(ram, 0x146e4f1, 1)` | Unconditional jump to target address |
| | | | | | |
| 8 | `0x146e4bd` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x146e4c2` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x18, 4), (const, 0xffffffe1, 4)` | Unsigned integer less-than (<) |
| 10 | `0x146e4c2` | **CBRANCH** | `` | `(ram, 0x146e4dd, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x146e4c4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x146e4c6` | **CBRANCH** | `` | `(ram, 0x146e4c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x146e4c8` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x146e4c9` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 15 | `0x146e4d3` | **CALLIND** | `(unique, 0x10000141, 4)` | `(const, 0xd9027a05, 4), (const, 0xc8b1c24, 4), (const, 0x...` | Indirect (virtual/computed) function call |
| 16 | `0x146e4d3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000141, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x146e4d9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x146e4db` | **CBRANCH** | `` | `(ram, 0x146e4f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x146e4dd` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x146e4e7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146a201, 8), (register, 0x18, 4)` | Direct function call |
| | | | | | |
| 21 | `0x146e4ec` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x146e4ef` | **CBRANCH** | `` | `(ram, 0x146e4bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x146e4f1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x146e4f4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x146e4f4` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x146e4f7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 27 | `0x146e4f7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LESS** | Unsigned integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |