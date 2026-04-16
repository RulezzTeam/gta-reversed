# P-code Listing: `FUN_01487b1c`

> **Function:** `FUN_01487b1c` | **Entry:** `0x1487b1c` | **Total ops:** 100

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

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1487b25` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x1487b29` | **CBRANCH** | `` | `(ram, 0x1487b51, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x1487b2e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 3 | `0x1487b36` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x1487b36` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x1487b3f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x1487b3f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x1487b48` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x1487b48` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x1487b51` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 10 | `0x1487b51` | **MULTIEQUAL** | `(ram, 0x10014824, 4)` | `(ram, 0x10014824, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x1487b51` | **MULTIEQUAL** | `(ram, 0x10014828, 4)` | `(ram, 0x10014828, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x1487b51` | **MULTIEQUAL** | `(ram, 0x1001482c, 4)` | `(ram, 0x1001482c, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x1487b51` | **MULTIEQUAL** | `(ram, 0x10014830, 4)` | `(ram, 0x10014830, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0x1487b55` | **CBRANCH** | `` | `(ram, 0x1487b8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x1487b5d` | **INT_ADD** | `(unique, 0x10000054, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 16 | `0x1487b5d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 4)` | Store value to memory address |
| 17 | `0x1487b5d` | **INDIRECT** | `(ram, 0x10014824, 4)` | `(ram, 0x10014824, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x1487b5d` | **INDIRECT** | `(ram, 0x10014828, 4)` | `(ram, 0x10014828, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x1487b5d` | **INDIRECT** | `(ram, 0x1001482c, 4)` | `(ram, 0x1001482c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x1487b5d` | **INDIRECT** | `(ram, 0x10014830, 4)` | `(ram, 0x10014830, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x1487b5d` | **INDIRECT** | `(ram, 0x10014934, 4)` | `(ram, 0x10014934, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x1487b5d` | **INDIRECT** | `(ram, 0x10014938, 4)` | `(ram, 0x10014938, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x1487b5d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000054, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x1487b63` | **INT_ADD** | `(unique, 0x10000058, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 25 | `0x1487b63` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x1487b63` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 27 | `0x1487b63` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000058, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x1487b67` | **CBRANCH** | `` | `(ram, 0x1487b8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x1487b6c` | **INT_ADD** | `(unique, 0x1000005c, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 30 | `0x1487b6c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x1487b6c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x1487b72` | **MULTIEQUAL** | `(ram, 0x10014824, 4)` | `(ram, 0x10014824, 4), (ram, 0x10014824, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x1487b72` | **MULTIEQUAL** | `(ram, 0x10014828, 4)` | `(ram, 0x10014828, 4), (ram, 0x10014828, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x1487b72` | **MULTIEQUAL** | `(ram, 0x1001482c, 4)` | `(ram, 0x1001482c, 4), (ram, 0x1001482c, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x1487b72` | **MULTIEQUAL** | `(ram, 0x10014830, 4)` | `(ram, 0x10014830, 4), (ram, 0x10014830, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x1487b72` | **MULTIEQUAL** | `(ram, 0x10014934, 4)` | `(ram, 0x10014934, 4), (ram, 0x10014934, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x1487b72` | **MULTIEQUAL** | `(ram, 0x10014938, 4)` | `(ram, 0x10014938, 4), (ram, 0x10014938, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x1487b72` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x1487b75` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff8, 4)` | Load value from memory address |
| 40 | `0x1487b75` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 41 | `0x1487b78` | **CBRANCH** | `` | `(ram, 0x1487b8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x1487b7f` | **LOAD** | `(unique, 0x10000064, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x1487b7f` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 44 | `0x1487b7f` | **INDIRECT** | `(ram, 0x10014824, 4)` | `(ram, 0x10014824, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x1487b7f` | **INDIRECT** | `(ram, 0x10014828, 4)` | `(ram, 0x10014828, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x1487b7f` | **INDIRECT** | `(ram, 0x1001482c, 4)` | `(ram, 0x1001482c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x1487b7f` | **INDIRECT** | `(ram, 0x10014830, 4)` | `(ram, 0x10014830, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x1487b7f` | **INDIRECT** | `(ram, 0x10014934, 4)` | `(ram, 0x10014934, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x1487b7f` | **INDIRECT** | `(ram, 0x10014938, 4)` | `(ram, 0x10014938, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x1487b7f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 51 | `0x1487b7f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000064, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x1487b85` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x1487b8b` | **BRANCH** | `` | `(ram, 0x1487b72, 1)` | Unconditional jump to target address |
| | | | | | |
| 54 | `0x1487b8d` | **MULTIEQUAL** | `(ram, 0x10014824, 4)` | `(ram, 0x10014824, 4), (ram, 0x10014824, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x1487b8d` | **MULTIEQUAL** | `(ram, 0x10014828, 4)` | `(ram, 0x10014828, 4), (ram, 0x10014828, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x1487b8d` | **MULTIEQUAL** | `(ram, 0x1001482c, 4)` | `(ram, 0x1001482c, 4), (ram, 0x1001482c, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x1487b8d` | **MULTIEQUAL** | `(ram, 0x10014830, 4)` | `(ram, 0x10014830, 4), (ram, 0x10014830, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x1487b8d` | **MULTIEQUAL** | `(ram, 0x10014934, 4)` | `(ram, 0x10014934, 4), (ram, 0x10014934, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x1487b8d` | **MULTIEQUAL** | `(ram, 0x10014938, 4)` | `(ram, 0x10014938, 4), (ram, 0x10014938, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 60 | `0x1487b93` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0x10014934, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x1487b96` | **BRANCH** | `` | `(ram, 0x1487ba1, 1)` | Unconditional jump to target address |
| | | | | | |
| 62 | `0x1487b98` | **MULTIEQUAL** | `(ram, 0x10014824, 4)` | `(ram, 0x10014824, 4), (ram, 0x10014824, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x1487b98` | **MULTIEQUAL** | `(ram, 0x10014828, 4)` | `(ram, 0x10014828, 4), (ram, 0x10014828, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x1487b98` | **MULTIEQUAL** | `(ram, 0x1001482c, 4)` | `(ram, 0x1001482c, 4), (ram, 0x1001482c, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x1487b98` | **MULTIEQUAL** | `(ram, 0x10014830, 4)` | `(ram, 0x10014830, 4), (ram, 0x10014830, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x1487b98` | **MULTIEQUAL** | `(ram, 0x10014934, 4)` | `(ram, 0x10014934, 4), (ram, 0x10014934, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x1487b98` | **MULTIEQUAL** | `(ram, 0x10014938, 4)` | `(ram, 0x10014938, 4), (ram, 0x10014938, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 68 | `0x1487b9b` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x1487ba1` | **MULTIEQUAL** | `(ram, 0x10014824, 4)` | `(ram, 0x10014824, 4), (ram, 0x10014824, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x1487ba1` | **MULTIEQUAL** | `(ram, 0x10014828, 4)` | `(ram, 0x10014828, 4), (ram, 0x10014828, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x1487ba1` | **MULTIEQUAL** | `(ram, 0x1001482c, 4)` | `(ram, 0x1001482c, 4), (ram, 0x1001482c, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x1487ba1` | **MULTIEQUAL** | `(ram, 0x10014830, 4)` | `(ram, 0x10014830, 4), (ram, 0x10014830, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x1487ba1` | **MULTIEQUAL** | `(ram, 0x10014934, 4)` | `(ram, 0x10014934, 4), (ram, 0x10014934, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x1487ba1` | **MULTIEQUAL** | `(ram, 0x10014938, 4)` | `(ram, 0x10014938, 4), (ram, 0x10014938, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x1487ba1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 76 | `0x1487ba4` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffff4, 4), (ram, 0x10014938, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 77 | `0x1487baa` | **CBRANCH** | `` | `(ram, 0x1487bc0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x1487baf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff4, 4)` | Load value from memory address |
| 79 | `0x1487baf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 80 | `0x1487bb2` | **CBRANCH** | `` | `(ram, 0x1487bbe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x1487bb9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff4, 4)` | Load value from memory address |
| | | | | | |
| 82 | `0x1487bbb` | **INT_ADD** | `(unique, 0x10000060, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 83 | `0x1487bbb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x1487bbb` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 85 | `0x1487bbb` | **INDIRECT** | `(ram, 0x10014824, 4)` | `(ram, 0x10014824, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x1487bbb` | **INDIRECT** | `(ram, 0x10014828, 4)` | `(ram, 0x10014828, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x1487bbb` | **INDIRECT** | `(ram, 0x1001482c, 4)` | `(ram, 0x1001482c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x1487bbb` | **INDIRECT** | `(ram, 0x10014830, 4)` | `(ram, 0x10014830, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x1487bbb` | **INDIRECT** | `(ram, 0x10014934, 4)` | `(ram, 0x10014934, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x1487bbb` | **INDIRECT** | `(ram, 0x10014938, 4)` | `(ram, 0x10014938, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x1487bbb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000060, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x1487bc0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x1487bc5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 94 | `0x1487bc5` | **COPY** | `(ram, 0x10014824, 4)` | `(ram, 0x10014824, 4)` | Direct copy/assignment of a value |
| 95 | `0x1487bc5` | **COPY** | `(ram, 0x10014828, 4)` | `(ram, 0x10014828, 4)` | Direct copy/assignment of a value |
| 96 | `0x1487bc5` | **COPY** | `(ram, 0x1001482c, 4)` | `(ram, 0x1001482c, 4)` | Direct copy/assignment of a value |
| 97 | `0x1487bc5` | **COPY** | `(ram, 0x10014830, 4)` | `(ram, 0x10014830, 4)` | Direct copy/assignment of a value |
| 98 | `0x1487bc5` | **COPY** | `(ram, 0x10014934, 4)` | `(ram, 0x10014934, 4)` | Direct copy/assignment of a value |
| 99 | `0x1487bc5` | **COPY** | `(ram, 0x10014938, 4)` | `(ram, 0x10014938, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |