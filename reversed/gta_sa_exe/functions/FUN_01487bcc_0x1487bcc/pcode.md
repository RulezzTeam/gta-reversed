# P-code Listing: `FUN_01487bcc`

> **Function:** `FUN_01487bcc` | **Entry:** `0x1487bcc` | **Total ops:** 72

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_01487c6c` | `0x1487c6c` | — | [method.md](../FUN_01487c6c_0x1487c6c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1487bd8` | **INT_ADD** | `(unique, 0x10000069, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 1 | `0x1487bd8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x1487bd8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x1487bd8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000069, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x1487bdc` | **CBRANCH** | `` | `(ram, 0x1487c27, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x1487be1` | **INT_ADD** | `(unique, 0x1000006d, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 6 | `0x1487be1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x1487be1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x1487be7` | **MULTIEQUAL** | `(ram, 0x10014934, 4)` | `(ram, 0x10014934, 4), (ram, 0x10014934, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x1487be7` | **MULTIEQUAL** | `(ram, 0x10014938, 4)` | `(ram, 0x10014938, 4), (ram, 0x10014938, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x1487be7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x1487bea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff8, 4)` | Load value from memory address |
| 12 | `0x1487bea` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x1487bed` | **CBRANCH** | `` | `(ram, 0x1487c27, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x1487bf2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x1487bf2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16 | `0x1487bf2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x1487bf6` | **CBRANCH** | `` | `(ram, 0x1487c0a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x1487bfb` | **LOAD** | `(unique, 0x10000075, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x1487bfb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 20 | `0x1487bfb` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000075, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x1487c01` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x1487c01` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x1487c04` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 24 | `0x1487c07` | **INT_ADD** | `(unique, 0x10000079, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 25 | `0x1487c07` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x1487c07` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 27 | `0x1487c07` | **INDIRECT** | `(ram, 0x10014934, 4)` | `(ram, 0x10014934, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x1487c07` | **INDIRECT** | `(ram, 0x10014938, 4)` | `(ram, 0x10014938, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x1487c07` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000079, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x1487c0a` | **MULTIEQUAL** | `(ram, 0x10014934, 4)` | `(ram, 0x10014934, 4), (ram, 0x10014934, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x1487c0a` | **MULTIEQUAL** | `(ram, 0x10014938, 4)` | `(ram, 0x10014938, 4), (ram, 0x10014938, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x1487c0d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 33 | `0x1487c0d` | **INDIRECT** | `(ram, 0x10014934, 4)` | `(ram, 0x10014934, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x1487c0d` | **INDIRECT** | `(ram, 0x10014938, 4)` | `(ram, 0x10014938, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x1487c0d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x1487c19` | **LOAD** | `(unique, 0x1000007d, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x1487c19` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 38 | `0x1487c19` | **INDIRECT** | `(ram, 0x10014934, 4)` | `(ram, 0x10014934, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x1487c19` | **INDIRECT** | `(ram, 0x10014938, 4)` | `(ram, 0x10014938, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x1487c19` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 41 | `0x1487c19` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000007d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x1487c1f` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x1487c25` | **BRANCH** | `` | `(ram, 0x1487be7, 1)` | Unconditional jump to target address |
| | | | | | |
| 44 | `0x1487c27` | **MULTIEQUAL** | `(ram, 0x10014934, 4)` | `(ram, 0x10014934, 4), (ram, 0x10014934, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x1487c27` | **MULTIEQUAL** | `(ram, 0x10014938, 4)` | `(ram, 0x10014938, 4), (ram, 0x10014938, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 46 | `0x1487c2d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0x10014934, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x1487c30` | **BRANCH** | `` | `(ram, 0x1487c3b, 1)` | Unconditional jump to target address |
| | | | | | |
| 48 | `0x1487c32` | **MULTIEQUAL** | `(ram, 0x10014934, 4)` | `(ram, 0x10014934, 4), (ram, 0x10014934, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x1487c32` | **MULTIEQUAL** | `(ram, 0x10014938, 4)` | `(ram, 0x10014938, 4), (ram, 0x10014938, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 50 | `0x1487c35` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x1487c3b` | **MULTIEQUAL** | `(ram, 0x10014934, 4)` | `(ram, 0x10014934, 4), (ram, 0x10014934, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x1487c3b` | **MULTIEQUAL** | `(ram, 0x10014938, 4)` | `(ram, 0x10014938, 4), (ram, 0x10014938, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x1487c3b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 54 | `0x1487c3e` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffff4, 4), (ram, 0x10014938, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 55 | `0x1487c44` | **CBRANCH** | `` | `(ram, 0x1487c5a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x1487c49` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff4, 4)` | Load value from memory address |
| 57 | `0x1487c49` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 58 | `0x1487c4c` | **CBRANCH** | `` | `(ram, 0x1487c58, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x1487c53` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff4, 4)` | Load value from memory address |
| | | | | | |
| 60 | `0x1487c55` | **INT_ADD** | `(unique, 0x10000071, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 61 | `0x1487c55` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x1487c55` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 63 | `0x1487c55` | **INDIRECT** | `(ram, 0x10014934, 4)` | `(ram, 0x10014934, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x1487c55` | **INDIRECT** | `(ram, 0x10014938, 4)` | `(ram, 0x10014938, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x1487c55` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000071, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x1487c5d` | **CALL** | `` | `(ram, 0x1487c6c, 8)` | Direct function call |
| 67 | `0x1487c5d` | **INDIRECT** | `(ram, 0x10014934, 4)` | `(ram, 0x10014934, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x1487c5d` | **INDIRECT** | `(ram, 0x10014938, 4)` | `(ram, 0x10014938, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x1487c65` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 70 | `0x1487c65` | **COPY** | `(ram, 0x10014934, 4)` | `(ram, 0x10014934, 4)` | Direct copy/assignment of a value |
| 71 | `0x1487c65` | **COPY** | `(ram, 0x10014938, 4)` | `(ram, 0x10014938, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |