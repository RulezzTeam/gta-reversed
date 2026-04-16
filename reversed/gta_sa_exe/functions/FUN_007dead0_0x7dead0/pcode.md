# P-code Listing: `FUN_007dead0`

> **Function:** `FUN_007dead0` | **Entry:** `0x7dead0` | **Total ops:** 54

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(stack, 0x8, 4)` | — | — | Yes |
| `_malloc` | `0x824257` | — | [method.md](../malloc_0x824257/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| uint | uint | — |
| int | int | — |
| undefined * | undefined | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7deada` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x7deadf` | **CBRANCH** | `` | `(ram, 0x7deae8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7deae1` | **COPY** | `(register, 0x18, 4)` | `(const, 0x120, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x7deae6` | **BRANCH** | `` | `(ram, 0x7deaf2, 1)` | Unconditional jump to target address |
| | | | | | |
| 4 | `0x7deae8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x7deaeb` | **CBRANCH** | `` | `(ram, 0x7deb50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x7deaed` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1f4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x7deaf2` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x7deafa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x7deafc` | **CBRANCH** | `` | `(ram, 0x7deb25, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x7deb05` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x7deb07` | **CBRANCH** | `` | `(ram, 0x7deb1c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x7deb09` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x7deb10` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe0c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x7deb15` | **CALLIND** | `(unique, 0x1000006d, 4)` | `(stack, 0x8, 4), (unique, 0x7600, 4)` | Indirect (virtual/computed) function call |
| 15 | `0x7deb15` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x7deb15` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000006d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x7deb1a` | **BRANCH** | `` | `(ram, 0x7deb2d, 1)` | Unconditional jump to target address |
| | | | | | |
| 18 | `0x7deb1e` | **CALLIND** | `(unique, 0x10000069, 4)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 19 | `0x7deb1e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000069, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x7deb23` | **BRANCH** | `` | `(ram, 0x7deb2d, 1)` | Unconditional jump to target address |
| | | | | | |
| 21 | `0x7deb25` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x824257, 8), (register, 0x18, 4)` | Direct function call |
| | | | | | |
| 22 | `0x7deb2d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23 | `0x7deb2f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x7deb31` | **CBRANCH** | `` | `(ram, 0x7deb45, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x7deb39` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 26 | `0x7deb39` | **COPY** | `(unique, 0x10000061, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x7deb3c` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 28 | `0x7deb3c` | **CBRANCH** | `` | `(ram, 0x7deb3e, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 29 | `0x7deb3c` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 30 | `0x7deb3c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 31 | `0x7deb3c` | **BRANCH** | `` | `(ram, 0x7deb3c, 1)` | Unconditional jump to target address |
| 32 | `0x7deb3c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x7deb3c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000061, 4), (unique, 0x10000065, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x7deb3c` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 35 | `0x7deb3c` | **COPY** | `(unique, 0x10000065, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x7deb40` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 37 | `0x7deb40` | **COPY** | `(unique, 0x10000059, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x7deb43` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 39 | `0x7deb43` | **CBRANCH** | `` | `(ram, 0x7deb45, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 40 | `0x7deb43` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 41 | `0x7deb43` | **INT_ADD** | `(unique, 0x10000075, 4)` | `(unique, 0x10000071, 4), (const, 0x1, 4)` | Integer addition |
| 42 | `0x7deb43` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000079, 4), (const, 0x0, 1)` | Store value to memory address |
| 43 | `0x7deb43` | **BRANCH** | `` | `(ram, 0x7deb43, 1)` | Unconditional jump to target address |
| 44 | `0x7deb43` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x7deb43` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000059, 4), (unique, 0x1000005d, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x7deb43` | **COPY** | `(unique, 0x1000005d, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 47 | `0x7deb43` | **CAST** | `(unique, 0x10000071, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 48 | `0x7deb43` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000075, 4)` | Type cast without changing bit representation |
| 49 | `0x7deb43` | **CAST** | `(unique, 0x10000079, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x7deb46` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x7deb4f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 52 | `0x7deb51` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x7deb5a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |