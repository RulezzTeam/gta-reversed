# P-code Listing: `FUN_014c1db6`

> **Function:** `FUN_014c1db6` | **Entry:** `0x14c1db6` | **Total ops:** 52

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_malloc` | `0x14c2052` | — | [method.md](../malloc_0x14c2052/method.md) | No |
| `__amsg_exit` | `0x14c0ff6` | — | [method.md](../amsg_exit_0x14c0ff6/method.md) | No |
| `FUN_014c1db6` | `0x14c1db6` | — | [method.md](../FUN_014c1db6_0x14c1db6/method.md) | No |
| `?` | `(ram, 0x10006098, 4)` | — | — | Yes |
| `FUN_014c1f69` | `0x14c1f69` | — | [method.md](../FUN_014c1f69_0x14c1f69/method.md) | No |
| `FUN_014c1e17` | `0x14c1e17` | — | [method.md](../FUN_014c1e17_0x14c1e17/method.md) | No |
| `?` | `(ram, 0x1000609c, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14c1dbd` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 1 | `0x14c1dbd` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000073, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2 | `0x14c1dbd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000007b, 4)` | Load value from memory address |
| 3 | `0x14c1dbd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4 | `0x14c1dbd` | **PTRSUB** | `(unique, 0x10000073, 4)` | `(const, 0x0, 4), (const, 0x10007128, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x14c1dbd` | **CAST** | `(unique, 0x1000007b, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x14c1dc5` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 7 | `0x14c1dc5` | **PTRADD** | `(unique, 0x1000007f, 4)` | `(unique, 0x10000077, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 8 | `0x14c1dc5` | **PTRSUB** | `(unique, 0x10000077, 4)` | `(const, 0x0, 4), (const, 0x10007128, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x14c1dc5` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x1000007f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x14c1dcc` | **CBRANCH** | `` | `(ram, 0x14c1e0c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x14c1dd1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14c2052, 8), (const, 0x18, 4)` | Direct function call |
| 12 | `0x14c1dd1` | **INDIRECT** | `(ram, 0x10006098, 4)` | `(ram, 0x10006098, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x14c1dd1` | **INDIRECT** | `(ram, 0x1000609c, 4)` | `(ram, 0x1000609c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x14c1dd9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x14c1ddb` | **CBRANCH** | `` | `(ram, 0x14c1de5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x14c1ddf` | **CALL** | `` | `(ram, 0x14c0ff6, 8), (const, 0x11, 4)` | Direct function call |
| 17 | `0x14c1ddf` | **INDIRECT** | `(ram, 0x10006098, 4)` | `(ram, 0x10006098, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x14c1ddf` | **INDIRECT** | `(ram, 0x1000609c, 4)` | `(ram, 0x1000609c, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x14c1de5` | **MULTIEQUAL** | `(ram, 0x10006098, 4)` | `(ram, 0x10006098, 4), (ram, 0x10006098, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x14c1de5` | **MULTIEQUAL** | `(ram, 0x1000609c, 4)` | `(ram, 0x1000609c, 4), (ram, 0x1000609c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x14c1de7` | **CALL** | `` | `(ram, 0x14c1db6, 8), (const, 0x11, 4)` | Direct function call |
| 22 | `0x14c1de7` | **INDIRECT** | `(ram, 0x10006098, 4)` | `(ram, 0x10006098, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x14c1de7` | **INDIRECT** | `(ram, 0x1000609c, 4)` | `(ram, 0x1000609c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x14c1dec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 25 | `0x14c1dec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x14c1df1` | **CBRANCH** | `` | `(ram, 0x14c1dfd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x14c1df3` | **CALLIND** | `` | `(ram, 0x10006098, 4)` | Indirect (virtual/computed) function call |
| 28 | `0x14c1df3` | **INDIRECT** | `(ram, 0x10006098, 4)` | `(ram, 0x10006098, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x14c1df3` | **INDIRECT** | `(ram, 0x1000609c, 4)` | `(ram, 0x1000609c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x14c1df9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (unique, 0x100000...` | Store value to memory address |
| 31 | `0x14c1df9` | **INDIRECT** | `(ram, 0x10006098, 4)` | `(ram, 0x10006098, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x14c1df9` | **INDIRECT** | `(ram, 0x1000609c, 4)` | `(ram, 0x1000609c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x14c1df9` | **CAST** | `(unique, 0x10000083, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x14c1dfb` | **BRANCH** | `` | `(ram, 0x14c1e03, 1)` | Unconditional jump to target address |
| | | | | | |
| 35 | `0x14c1dfd` | **CALL** | `` | `(ram, 0x14c1f69, 8), (register, 0x0, 4)` | Direct function call |
| 36 | `0x14c1dfd` | **INDIRECT** | `(ram, 0x10006098, 4)` | `(ram, 0x10006098, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x14c1dfd` | **INDIRECT** | `(ram, 0x1000609c, 4)` | `(ram, 0x1000609c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x14c1e03` | **MULTIEQUAL** | `(ram, 0x10006098, 4)` | `(ram, 0x10006098, 4), (ram, 0x10006098, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x14c1e03` | **MULTIEQUAL** | `(ram, 0x1000609c, 4)` | `(ram, 0x1000609c, 4), (ram, 0x1000609c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x14c1e05` | **CALL** | `` | `(ram, 0x14c1e17, 8), (const, 0x11, 4)` | Direct function call |
| 41 | `0x14c1e05` | **INDIRECT** | `(ram, 0x10006098, 4)` | `(ram, 0x10006098, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x14c1e05` | **INDIRECT** | `(ram, 0x1000609c, 4)` | `(ram, 0x1000609c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x14c1e0c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 44 | `0x14c1e0c` | **MULTIEQUAL** | `(ram, 0x10006098, 4)` | `(ram, 0x10006098, 4), (ram, 0x10006098, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x14c1e0c` | **MULTIEQUAL** | `(ram, 0x1000609c, 4)` | `(ram, 0x1000609c, 4), (ram, 0x1000609c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 46 | `0x14c1e0e` | **CALLIND** | `` | `(ram, 0x1000609c, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 47 | `0x14c1e0e` | **INDIRECT** | `(ram, 0x10006098, 4)` | `(ram, 0x10006098, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x14c1e0e` | **INDIRECT** | `(ram, 0x1000609c, 4)` | `(ram, 0x1000609c, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x14c1e16` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 50 | `0x14c1e16` | **COPY** | `(ram, 0x10006098, 4)` | `(ram, 0x10006098, 4)` | Direct copy/assignment of a value |
| 51 | `0x14c1e16` | **COPY** | `(ram, 0x1000609c, 4)` | `(ram, 0x1000609c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALLIND** | Indirect (virtual/computed) function call |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |