# P-code Listing: `FUN_014c0f59`

> **Function:** `FUN_014c0f59` | **Entry:** `0x14c0f59` | **Total ops:** 89

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x1000a15c, 4)` | — | — | Yes |
| `FUN_014c0e80` | `0x14c0e80` | — | [method.md](../FUN_014c0e80_0x14c0e80/method.md) | No |
| `FUN_014c0e4c` | `0x14c0e4c` | — | [method.md](../FUN_014c0e4c_0x14c0e4c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14c0f59` | **COPY** | `(unique, 0x100000bc, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x14c0f68` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x14c0f6a` | **CBRANCH** | `` | `(ram, 0x14c0f75, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3 | `0x14c0f6a` | **COPY** | `(unique, 0x100000c4, 4)` | `(ram, 0x10009a68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x14c0f6c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000005a, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x14c0f75` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x14c0f78` | **CBRANCH** | `` | `(ram, 0x14c0f7f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x14c0f7a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x14c0f7d` | **CBRANCH** | `` | `(ram, 0x14c0fa1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x14c0f84` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x1000a15c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x14c0f86` | **CBRANCH** | `` | `(ram, 0x14c0f91, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x14c0f8b` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1000a15c, 4), (stack, 0x4, 4), (stack, 0x8, 4), (...` | Indirect (virtual/computed) function call |
| 12 | `0x14c0f8b` | **INDIRECT** | `(ram, 0x10009a68, 4)` | `(ram, 0x10009a68, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x14c0f8b` | **INDIRECT** | `(ram, 0x1000a15c, 4)` | `(ram, 0x1000a15c, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x14c0f8d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x14c0f8f` | **CBRANCH** | `` | `(ram, 0x14c0f9d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x14c0f91` | **MULTIEQUAL** | `(ram, 0x10009a68, 4)` | `(ram, 0x10009a68, 4), (ram, 0x10009a68, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x14c0f91` | **MULTIEQUAL** | `(ram, 0x1000a15c, 4)` | `(ram, 0x1000a15c, 4), (ram, 0x1000a15c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x14c0f94` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14c0e80, 8), (stack, 0x4, 4), (stack, 0x8, 4), (s...` | Direct function call |
| 19 | `0x14c0f94` | **INDIRECT** | `(ram, 0x10009a68, 4)` | `(ram, 0x10009a68, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x14c0f94` | **INDIRECT** | `(ram, 0x1000a15c, 4)` | `(ram, 0x1000a15c, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x14c0f99` | **COPY** | `(unique, 0x100000c0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x14c0f9b` | **CBRANCH** | `` | `(ram, 0x14c0fa1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 23 | `0x14c0f9b` | **MULTIEQUAL** | `(unique, 0x1000005a, 4)` | `(unique, 0x100000c0, 4), (unique, 0x100000c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x14c0f9b` | **MULTIEQUAL** | `(ram, 0x10009a68, 4)` | `(ram, 0x10009a68, 4), (ram, 0x10009a68, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x14c0f9b` | **MULTIEQUAL** | `(ram, 0x1000a15c, 4)` | `(ram, 0x1000a15c, 4), (ram, 0x1000a15c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x14c0fa1` | **MULTIEQUAL** | `(ram, 0x10009a68, 4)` | `(ram, 0x10009a68, 4), (ram, 0x10009a68, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x14c0fa1` | **MULTIEQUAL** | `(ram, 0x1000a15c, 4)` | `(ram, 0x1000a15c, 4), (ram, 0x1000a15c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x14c0fa4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14c0e4c, 8), (stack, 0x4, 4), (stack, 0x8, 4), (s...` | Direct function call |
| 29 | `0x14c0fa4` | **INDIRECT** | `(ram, 0x10009a68, 4)` | `(ram, 0x10009a68, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x14c0fa4` | **INDIRECT** | `(ram, 0x1000a15c, 4)` | `(ram, 0x1000a15c, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x14c0fa9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x14c0faf` | **CBRANCH** | `` | `(ram, 0x14c0fbd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x14c0fb1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 34 | `0x14c0fb3` | **CBRANCH** | `` | `(ram, 0x14c0fec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x14c0fb8` | **CALL** | `` | `(ram, 0x14c0e80, 8), (stack, 0x4, 4), (const, 0x0, 4), (s...` | Direct function call |
| 36 | `0x14c0fb8` | **INDIRECT** | `(ram, 0x10009a68, 4)` | `(ram, 0x10009a68, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x14c0fb8` | **INDIRECT** | `(ram, 0x1000a15c, 4)` | `(ram, 0x1000a15c, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x14c0fbd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 39 | `0x14c0fbd` | **MULTIEQUAL** | `(ram, 0x10009a68, 4)` | `(ram, 0x10009a68, 4), (ram, 0x10009a68, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x14c0fbd` | **MULTIEQUAL** | `(ram, 0x1000a15c, 4)` | `(ram, 0x1000a15c, 4), (ram, 0x1000a15c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 41 | `0x14c0fbf` | **CBRANCH** | `` | `(ram, 0x14c0fc6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x14c0fc1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 43 | `0x14c0fc4` | **CBRANCH** | `` | `(ram, 0x14c0fec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x14c0fc9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14c0e80, 8), (stack, 0x4, 4), (stack, 0x8, 4), (s...` | Direct function call |
| 45 | `0x14c0fc9` | **INDIRECT** | `(ram, 0x10009a68, 4)` | `(ram, 0x10009a68, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x14c0fc9` | **INDIRECT** | `(ram, 0x1000a15c, 4)` | `(ram, 0x1000a15c, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x14c0fce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 48 | `0x14c0fd0` | **CBRANCH** | `` | `(ram, 0x14c0fd5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 49 | `0x14c0fd0` | **COPY** | `(unique, 0x100000c8, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x14c0fd2` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x14c0fd5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 52 | `0x14c0fd5` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x100000c8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 53 | `0x14c0fd9` | **CBRANCH** | `` | `(ram, 0x14c0fec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x14c0fe0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x1000a15c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 55 | `0x14c0fe2` | **CBRANCH** | `` | `(ram, 0x14c0fec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x14c0fe7` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1000a15c, 4), (stack, 0x4, 4), (unique, 0x100000b...` | Indirect (virtual/computed) function call |
| 57 | `0x14c0fe7` | **INDIRECT** | `(ram, 0x10009a68, 4)` | `(ram, 0x10009a68, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x14c0fe7` | **INDIRECT** | `(ram, 0x1000a15c, 4)` | `(ram, 0x1000a15c, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x14c0fef` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 60 | `0x14c0fef` | **COPY** | `(ram, 0x10009a68, 4)` | `(ram, 0x10009a68, 4)` | Direct copy/assignment of a value |
| 61 | `0x14c0fef` | **COPY** | `(ram, 0x1000a15c, 4)` | `(ram, 0x1000a15c, 4)` | Direct copy/assignment of a value |
| 62 | `0x14c0fef` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 63 | `0x14c0fef` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 64 | `0x14c0fef` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 65 | `0x14c0fef` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 66 | `0x14c0fef` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 67 | `0x14c0fef` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x14c0ff3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 69 | `0x14c0ff3` | **COPY** | `(ram, 0x10009a68, 4)` | `(ram, 0x10009a68, 4)` | Direct copy/assignment of a value |
| 70 | `0x14c0ff3` | **COPY** | `(ram, 0x1000a15c, 4)` | `(ram, 0x1000a15c, 4)` | Direct copy/assignment of a value |
| 71 | `0x14c0ff3` | **COPY** | `(ram, 0x10009a68, 4)` | `(ram, 0x10009a68, 4)` | Direct copy/assignment of a value |
| 72 | `0x14c0ff3` | **COPY** | `(ram, 0x1000a15c, 4)` | `(ram, 0x1000a15c, 4)` | Direct copy/assignment of a value |
| 73 | `0x14c0ff3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 74 | `0x14c0ff3` | **COPY** | `(ram, 0x10009a68, 4)` | `(ram, 0x10009a68, 4)` | Direct copy/assignment of a value |
| 75 | `0x14c0ff3` | **COPY** | `(ram, 0x1000a15c, 4)` | `(ram, 0x1000a15c, 4)` | Direct copy/assignment of a value |
| 76 | `0x14c0ff3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 77 | `0x14c0ff3` | **COPY** | `(ram, 0x10009a68, 4)` | `(ram, 0x10009a68, 4)` | Direct copy/assignment of a value |
| 78 | `0x14c0ff3` | **COPY** | `(ram, 0x1000a15c, 4)` | `(ram, 0x1000a15c, 4)` | Direct copy/assignment of a value |
| 79 | `0x14c0ff3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 80 | `0x14c0ff3` | **COPY** | `(ram, 0x10009a68, 4)` | `(ram, 0x10009a68, 4)` | Direct copy/assignment of a value |
| 81 | `0x14c0ff3` | **COPY** | `(ram, 0x1000a15c, 4)` | `(ram, 0x1000a15c, 4)` | Direct copy/assignment of a value |
| 82 | `0x14c0ff3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 83 | `0x14c0ff3` | **COPY** | `(ram, 0x10009a68, 4)` | `(ram, 0x10009a68, 4)` | Direct copy/assignment of a value |
| 84 | `0x14c0ff3` | **COPY** | `(ram, 0x1000a15c, 4)` | `(ram, 0x1000a15c, 4)` | Direct copy/assignment of a value |
| 85 | `0x14c0ff3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 86 | `0x14c0ff3` | **COPY** | `(ram, 0x10009a68, 4)` | `(ram, 0x10009a68, 4)` | Direct copy/assignment of a value |
| 87 | `0x14c0ff3` | **COPY** | `(ram, 0x1000a15c, 4)` | `(ram, 0x1000a15c, 4)` | Direct copy/assignment of a value |
| 88 | `0x14c0ff3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |