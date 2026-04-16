# P-code Listing: `FUN_00cc3770`

> **Function:** `FUN_00cc3770` | **Entry:** `0xcc3770` | **Total ops:** 51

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

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| typedef size_t uint | typedef size_t uint | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xcc377a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b620, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 1 | `0xcc3785` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0xcc378c` | **BRANCH** | `` | `(ram, 0xcc3797, 1)` | Unconditional jump to target address |
| | | | | | |
| 3 | `0xcc3791` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 4 | `0xcc3797` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5 | `0xcc379a` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 6 | `0xcc379d` | **CBRANCH** | `` | `(ram, 0xcc3842, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0xcc37a6` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (stack, 0xfffffffffffffff4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0xcc37a9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 9 | `0xcc37af` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x17000, 1), (const, 0x6e, 1)` | Signed integer less-than (<) |
| 10 | `0xcc37af` | **CBRANCH** | `` | `(ram, 0xcc37bf, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0xcc37b4` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (stack, 0xfffffffffffffff4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0xcc37b7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 13 | `0xcc37bd` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x7a, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 14 | `0xcc37bd` | **CBRANCH** | `` | `(ram, 0xcc37db, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0xcc37c2` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0xfffffffffffffff4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0xcc37c5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 17 | `0xcc37cb` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x17000, 1), (const, 0x4e, 1)` | Signed integer less-than (<) |
| 18 | `0xcc37cb` | **CBRANCH** | `` | `(ram, 0xcc37f1, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0xcc37d0` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (stack, 0xfffffffffffffff4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0xcc37d3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 21 | `0xcc37d9` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x5a, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 22 | `0xcc37d9` | **CBRANCH** | `` | `(ram, 0xcc37f1, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0xcc37de` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (stack, 0xfffffffffffffff4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0xcc37e1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 25 | `0xcc37e4` | **INT_ADD** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xf3, 1)` | Integer addition |
| | | | | | |
| 26 | `0xcc37ea` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0xfffffffffffffff4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0xcc37ed` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (register, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 28 | `0xcc37ef` | **BRANCH** | `` | `(ram, 0xcc383d, 1)` | Unconditional jump to target address |
| | | | | | |
| 29 | `0xcc37f4` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (stack, 0xfffffffffffffff4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0xcc37f7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 31 | `0xcc37fd` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x60, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 32 | `0xcc37fd` | **CBRANCH** | `` | `(ram, 0xcc380d, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0xcc3802` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0xfffffffffffffff4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0xcc3805` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 35 | `0xcc380b` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x17000, 1), (const, 0x6e, 1)` | Signed integer less-than (<) |
| 36 | `0xcc380b` | **CBRANCH** | `` | `(ram, 0xcc3829, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0xcc3810` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (stack, 0xfffffffffffffff4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0xcc3813` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 39 | `0xcc3819` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x40, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 40 | `0xcc3819` | **CBRANCH** | `` | `(ram, 0xcc383d, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0xcc381e` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (stack, 0xfffffffffffffff4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0xcc3821` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 43 | `0xcc3827` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17000, 1), (const, 0x4e, 1)` | Signed integer less-than (<) |
| 44 | `0xcc3827` | **CBRANCH** | `` | `(ram, 0xcc383d, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0xcc382c` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0xfffffffffffffff4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0xcc382f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 47 | `0xcc3832` | **INT_ADD** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xd, 1)` | Integer addition |
| | | | | | |
| 48 | `0xcc3838` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (stack, 0xfffffffffffffff4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0xcc383b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x8, 1)` | Store value to memory address |
| | | | | | |
| 50 | `0xcc3845` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |