# P-code Listing: `FUN_014a961c`

> **Function:** `FUN_014a961c` | **Entry:** `0x14a961c` | **Total ops:** 66

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_sprintf` | `0x14b01fb` | — | [method.md](../sprintf_0x14b01fb/method.md) | No |
| `?` | `(const, 0x56c378c4, 4)` | — | — | Yes |
| `?` | `(const, 0x244e8d00, 4)` | — | — | Yes |
| `?` | `(const, 0x835e01b0, 4)` | — | — | Yes |
| `?` | `(const, 0x77a05c4, 4)` | — | — | Yes |
| `?` | `(const, 0x4c8d5020, 4)` | — | — | Yes |
| `?` | `(const, 0xc483204e, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14a9625` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x14a962f` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x42, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x14a9642` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x14a9646` | **CALL** | `` | `(ram, 0x14b01fb, 8), (unique, 0x6600, 4), (const, 0x4165c...` | Direct function call |
| 4 | `0x14a9646` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x14a9646` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x14a9646` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x14a964e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x14a964e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x14a964e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x14a9657` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x14a9670` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x14a9674` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x56c378c4, 4), (unique, 0x6600, 4), (const, 0xc0...` | Indirect (virtual/computed) function call |
| 13 | `0x14a9674` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x14a9674` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x14a9674` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x14a9674` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x14a9680` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x14a9687` | **CBRANCH** | `` | `(ram, 0x14a968b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x14a968b` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x244e8d00, 4)` | Indirect (virtual/computed) function call |
| 20 | `0x14a968b` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(register, 0x0, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x14a968b` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x14a968b` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x14a968b` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x14a9697` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xe7, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x14a96a1` | **CBRANCH** | `` | `(ram, 0x14a96a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x14a96aa` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 27 | `0x14a96ae` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x835e01b0, 4), (unique, 0x6600, 4), (const, 0x64...` | Indirect (virtual/computed) function call |
| 28 | `0x14a96ae` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x14a96ae` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x14a96ae` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x14a96ae` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x14a96b4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x14a96b6` | **CBRANCH** | `` | `(ram, 0x14a96ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x14a96bc` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x14a96ca` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 36 | `0x14a96d8` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x77a05c4, 4), (register, 0x0, 4), (unique, 0x680...` | Indirect (virtual/computed) function call |
| 37 | `0x14a96d8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(register, 0x0, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x14a96d8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x14a96d8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x14a96e4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 41 | `0x14a96eb` | **CBRANCH** | `` | `(ram, 0x14a96ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x14a96ed` | **BRANCH** | `` | `(ram, 0x14a9729, 1)` | Unconditional jump to target address |
| 43 | `0x14a96ed` | **COPY** | `(unique, 0x100000c2, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x14a96f1` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 45 | `0x14a96fa` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 46 | `0x14a9708` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x4c8d5020, 4), (stack, 0xffffffffffffff6c, 4), (...` | Indirect (virtual/computed) function call |
| 47 | `0x14a9708` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x14a9708` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x14a9708` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x0, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x14a9708` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x14a9714` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 52 | `0x14a971b` | **CBRANCH** | `` | `(ram, 0x14a971f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x14a971f` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x14a9729` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x14a9729` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x14a9729` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x14a9729` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x100000c2, 4), (register, 0x0, 4), (register, 0...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x14a9729` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 59 | `0x14a9730` | **CALLIND** | `` | `(const, 0xc483204e, 4), (stack, 0xffffffffffffff6c, 4)` | Indirect (virtual/computed) function call |
| 60 | `0x14a9730` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x14a9730` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x14a9730` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x14a9730` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x14a9736` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff64, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x14a973f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |