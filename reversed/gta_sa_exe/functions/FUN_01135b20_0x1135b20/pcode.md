# P-code Listing: `FUN_01135b20`

> **Function:** `FUN_01135b20` | **Entry:** `0x1135b20` | **Total ops:** 84

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0115cf00` | `0x115cf00` | — | [method.md](../FUN_0115cf00_0x115cf00/method.md) | No |
| `?` | `(ram, 0x155774a, 4)` | — | — | Yes |
| `_strlen` | `0x115b620` | — | [method.md](../strlen_0x115b620/method.md) | No |
| `_sprintf` | `0x115affb` | — | [method.md](../sprintf_0x115affb/method.md) | No |
| `FUN_0115b460` | `0x115b460` | — | [method.md](../FUN_0115b460_0x115b460/method.md) | No |
| `?` | `(ram, 0x15576c6, 4)` | — | — | Yes |
| `?` | `(ram, 0x15576ba, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| typedef size_t uint | typedef size_t uint | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1135b2f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115cf00, 8), (stack, 0x4, 4), (const, 0x5c, 4)` | Direct function call |
| 1 | `0x1135b2f` | **INDIRECT** | `(ram, 0x15576ba, 4)` | `(ram, 0x15576ba, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x1135b2f` | **INDIRECT** | `(ram, 0x15576c6, 4)` | `(ram, 0x15576c6, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x1135b2f` | **INDIRECT** | `(ram, 0x155774a, 4)` | `(ram, 0x155774a, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x1135b37` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x1135b39` | **CBRANCH** | `` | `(ram, 0x1135bce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x1135b44` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffcb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x1135b4b` | **CALLIND** | `` | `(ram, 0x155774a, 4), (unique, 0x6800, 4), (const, 0x100, 4)` | Indirect (virtual/computed) function call |
| 8 | `0x1135b4b` | **INDIRECT** | `(ram, 0x15576ba, 4)` | `(ram, 0x15576ba, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x1135b4b` | **INDIRECT** | `(ram, 0x15576c6, 4)` | `(ram, 0x15576c6, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x1135b4b` | **INDIRECT** | `(ram, 0x155774a, 4)` | `(ram, 0x155774a, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x1135b51` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffcb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x1135b58` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b620, 8), (unique, 0x6800, 4)` | Direct function call |
| 13 | `0x1135b58` | **INDIRECT** | `(ram, 0x15576ba, 4)` | `(ram, 0x15576ba, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x1135b58` | **INDIRECT** | `(ram, 0x15576c6, 4)` | `(ram, 0x15576c6, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x1135b58` | **INDIRECT** | `(ram, 0x155774a, 4)` | `(ram, 0x155774a, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x1135b60` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 17 | `0x1135b60` | **INT_SUB** | `(unique, 0x100000e9, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| 18 | `0x1135b60` | **PTRSUB** | `(unique, 0x100000ed, 4)` | `(register, 0x10, 4), (const, 0xfffffcb4, 4)` | Pointer subtraction or struct field offset access |
| 19 | `0x1135b60` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100000ed, 4), (unique, 0x100000e9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x1135b68` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5c, 1)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x1135b6b` | **CBRANCH** | `` | `(ram, 0x1135b84, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x1135b6d` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffcb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x1135b74` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b620, 8), (unique, 0x6800, 4)` | Direct function call |
| 24 | `0x1135b74` | **INDIRECT** | `(ram, 0x15576ba, 4)` | `(ram, 0x15576ba, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x1135b74` | **INDIRECT** | `(ram, 0x15576c6, 4)` | `(ram, 0x15576c6, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x1135b74` | **INDIRECT** | `(ram, 0x155774a, 4)` | `(ram, 0x155774a, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x1135b7c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x0, 1)` | Store value to memory address |
| 28 | `0x1135b7c` | **INT_SUB** | `(unique, 0x100000fd, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| 29 | `0x1135b7c` | **PTRSUB** | `(unique, 0x10000101, 4)` | `(register, 0x10, 4), (const, 0xfffffcb4, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x1135b7c` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000101, 4), (unique, 0x100000fd, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x1135b84` | **MULTIEQUAL** | `(ram, 0x15576ba, 4)` | `(ram, 0x15576ba, 4), (ram, 0x15576ba, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x1135b84` | **MULTIEQUAL** | `(ram, 0x15576c6, 4)` | `(ram, 0x15576c6, 4), (ram, 0x15576c6, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x1135b84` | **MULTIEQUAL** | `(ram, 0x155774a, 4)` | `(ram, 0x155774a, 4), (ram, 0x155774a, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x1135b88` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x1135b8a` | **CBRANCH** | `` | `(ram, 0x1135bad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x1135b90` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffcb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 37 | `0x1135b9c` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 38 | `0x1135ba3` | **CALL** | `` | `(ram, 0x115affb, 8), (unique, 0x6800, 4), (unique, 0x1000...` | Direct function call |
| 39 | `0x1135ba3` | **INDIRECT** | `(ram, 0x15576ba, 4)` | `(ram, 0x15576ba, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x1135ba3` | **INDIRECT** | `(ram, 0x15576c6, 4)` | `(ram, 0x15576c6, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x1135ba3` | **INDIRECT** | `(ram, 0x155774a, 4)` | `(ram, 0x155774a, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x1135ba3` | **PTRSUB** | `(unique, 0x100000d5, 4)` | `(const, 0x0, 4), (const, 0x15433e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 43 | `0x1135bab` | **BRANCH** | `` | `(ram, 0x1135bcc, 1)` | Unconditional jump to target address |
| | | | | | |
| 44 | `0x1135bb1` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffcb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 45 | `0x1135bbd` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 46 | `0x1135bc4` | **CALL** | `` | `(ram, 0x115affb, 8), (unique, 0x6800, 4), (unique, 0x1000...` | Direct function call |
| 47 | `0x1135bc4` | **INDIRECT** | `(ram, 0x15576ba, 4)` | `(ram, 0x15576ba, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x1135bc4` | **INDIRECT** | `(ram, 0x15576c6, 4)` | `(ram, 0x15576c6, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x1135bc4` | **INDIRECT** | `(ram, 0x155774a, 4)` | `(ram, 0x155774a, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x1135bc4` | **PTRSUB** | `(unique, 0x100000d9, 4)` | `(const, 0x0, 4), (const, 0x15433f8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 51 | `0x1135bd2` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 52 | `0x1135bd9` | **CALL** | `` | `(ram, 0x115b460, 8), (unique, 0x6800, 4), (stack, 0x4, 4)` | Direct function call |
| 53 | `0x1135bd9` | **INDIRECT** | `(ram, 0x15576ba, 4)` | `(ram, 0x15576ba, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x1135bd9` | **INDIRECT** | `(ram, 0x15576c6, 4)` | `(ram, 0x15576c6, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x1135bd9` | **INDIRECT** | `(ram, 0x155774a, 4)` | `(ram, 0x155774a, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x1135be1` | **MULTIEQUAL** | `(ram, 0x15576ba, 4)` | `(ram, 0x15576ba, 4), (ram, 0x15576ba, 4), (ram, 0x15576ba...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x1135be1` | **MULTIEQUAL** | `(ram, 0x15576c6, 4)` | `(ram, 0x15576c6, 4), (ram, 0x15576c6, 4), (ram, 0x15576c6...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x1135be1` | **MULTIEQUAL** | `(ram, 0x155774a, 4)` | `(ram, 0x155774a, 4), (ram, 0x155774a, 4), (ram, 0x155774a...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x1135be1` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffdb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 60 | `0x1135be8` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 61 | `0x1135bef` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x15576c6, 4), (unique, 0x6800, 4), (unique, 0x6800...` | Indirect (virtual/computed) function call |
| 62 | `0x1135bef` | **INDIRECT** | `(ram, 0x15576ba, 4)` | `(ram, 0x15576ba, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x1135bef` | **INDIRECT** | `(ram, 0x15576c6, 4)` | `(ram, 0x15576c6, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x1135bef` | **INDIRECT** | `(ram, 0x155774a, 4)` | `(ram, 0x155774a, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x1135bfb` | **COPY** | `(stack, 0xfffffffffffffef8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x1135c05` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 67 | `0x1135c0c` | **CBRANCH** | `` | `(ram, 0x1135c25, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x1135c0e` | **COPY** | `(stack, 0xfffffffffffffef8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x1135c1f` | **CALLIND** | `` | `(ram, 0x15576ba, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 70 | `0x1135c1f` | **INDIRECT** | `(ram, 0x15576ba, 4)` | `(ram, 0x15576ba, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x1135c1f` | **INDIRECT** | `(ram, 0x15576c6, 4)` | `(ram, 0x15576c6, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x1135c1f` | **INDIRECT** | `(ram, 0x155774a, 4)` | `(ram, 0x155774a, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x1135c1f` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(register, 0x0, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x1135c1f` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 75 | `0x1135c25` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffef8, 4)` | Direct copy/assignment of a value |
| 76 | `0x1135c25` | **MULTIEQUAL** | `(ram, 0x15576ba, 4)` | `(ram, 0x15576ba, 4), (ram, 0x15576ba, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x1135c25` | **MULTIEQUAL** | `(ram, 0x15576c6, 4)` | `(ram, 0x15576c6, 4), (ram, 0x15576c6, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x1135c25` | **MULTIEQUAL** | `(ram, 0x155774a, 4)` | `(ram, 0x155774a, 4), (ram, 0x155774a, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x1135c25` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 80 | `0x1135c2e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 81 | `0x1135c2e` | **COPY** | `(ram, 0x15576ba, 4)` | `(ram, 0x15576ba, 4)` | Direct copy/assignment of a value |
| 82 | `0x1135c2e` | **COPY** | `(ram, 0x15576c6, 4)` | `(ram, 0x15576c6, 4)` | Direct copy/assignment of a value |
| 83 | `0x1135c2e` | **COPY** | `(ram, 0x155774a, 4)` | `(ram, 0x155774a, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **LOAD** | Load value from memory address |
| **INT_SUB** | Integer subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |