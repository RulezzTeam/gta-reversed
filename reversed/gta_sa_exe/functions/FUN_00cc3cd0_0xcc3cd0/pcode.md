# P-code Listing: `FUN_00cc3cd0`

> **Function:** `FUN_00cc3cd0` | **Entry:** `0xcc3cd0` | **Total ops:** 43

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
| int | int | — |
| typedef size_t uint | typedef size_t uint | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xcc3cd6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0xcc3cda` | **CBRANCH** | `` | `(ram, 0xcc3cf8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0xcc3ce0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b620, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 3 | `0xcc3cee` | **INT_SDIV** | `(register, 0x0, 4)` | `(stack, 0xc, 4), (stack, 0x10, 4)` | Signed integer division |
| | | | | | |
| 4 | `0xcc3cf1` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xc, 4)` | Integer addition |
| | | | | | |
| 5 | `0xcc3cf4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0xcc3cf6` | **CBRANCH** | `` | `(ram, 0xcc3cfc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0xcc3cfc` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0xcc3d03` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0xcc3d0a` | **BRANCH** | `` | `(ram, 0xcc3d15, 1)` | Unconditional jump to target address |
| | | | | | |
| 10 | `0xcc3d0c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0xcc3d0f` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 12 | `0xcc3d15` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0xcc3d15` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0xcc3d1b` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(stack, 0xc, 4), (stack, 0xfffffffffffffff4, 4)` | Signed integer less-than-or-equal (<=) |
| 15 | `0xcc3d1b` | **CBRANCH** | `` | `(ram, 0xcc3d6c, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0xcc3d20` | **INT_ADD** | `(unique, 0x10000046, 4)` | `(stack, 0x8, 4), (stack, 0xfffffffffffffff4, 4)` | Integer addition |
| 17 | `0xcc3d20` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000046, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0xcc3d26` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (stack, 0xfffffffffffffff8, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0xcc3d29` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 20 | `0xcc3d2b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 21 | `0xcc3d30` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 22 | `0xcc3d34` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (stack, 0x10, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 23 | `0xcc3d37` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0xcc3d39` | **CBRANCH** | `` | `(ram, 0xcc3d61, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0xcc3d3e` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 26 | `0xcc3d41` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0xcc3d44` | **CBRANCH** | `` | `(ram, 0xcc3d61, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0xcc3d49` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 29 | `0xcc3d52` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0xcc3d55` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 31 | `0xcc3d58` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2d, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0xcc3d5b` | **CBRANCH** | `` | `(ram, 0xcc3d61, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0xcc3d64` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 34 | `0xcc3d6f` | **INT_ADD** | `(unique, 0x1000004a, 4)` | `(stack, 0x8, 4), (stack, 0xfffffffffffffff4, 4)` | Integer addition |
| 35 | `0xcc3d6f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000004a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0xcc3d72` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 37 | `0xcc3d7a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 38 | `0xcc3d7a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 39 | `0xcc3d7a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0xcc3d7d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 41 | `0xcc3d7d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 42 | `0xcc3d7d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INT_SDIV** | Signed integer division |
| **INT_ADD** | Integer addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **INT_SREM** | Signed integer remainder / modulo |
| **RETURN** | Return from current function |