# P-code Listing: `FUN_00832ceb`

> **Function:** `FUN_00832ceb` | **Entry:** `0x832ceb` | **Total ops:** 61

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_strlen` | `0x826330` | — | [method.md](../strlen_0x826330/method.md) | No |
| `_memmove` | `0x822a20` | — | [method.md](../memmove_0x822a20/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| typedef size_t uint | typedef size_t uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x832ceb` | **COPY** | `(unique, 0x1000005a, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x832cf1` | **INT_ADD** | `(unique, 0x10000066, 4)` | `(stack, 0xc, 4), (const, 0xc, 4)` | Integer addition |
| 2 | `0x832cf1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x832cf1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000066, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x832cff` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x832d02` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x30, 1)` | Store value to memory address |
| | | | | | |
| 6 | `0x832d07` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| 7 | `0x832d07` | **CBRANCH** | `` | `(ram, 0x832d28, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x832d07` | **COPY** | `(unique, 0x10000062, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x832d09` | **COPY** | `(stack, 0x4, 4)` | `(unique, 0x1000006a, 4)` | Direct copy/assignment of a value |
| 10 | `0x832d09` | **CAST** | `(unique, 0x1000006a, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x832d0c` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x832d0e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 13 | `0x832d0e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000062, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x832d0e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x832d0e` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x832d10` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x832d12` | **CBRANCH** | `` | `(ram, 0x832d1a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x832d17` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x832d18` | **BRANCH** | `` | `(ram, 0x832d1d, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x832d1c` | **COPY** | `(register, 0x8, 1)` | `(const, 0x30, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x832d1d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x8, 1)` | Store value to memory address |
| 22 | `0x832d1d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x832d1d` | **MULTIEQUAL** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (register, 0x8, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x832d1f` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x832d20` | **INT_ADD** | `(unique, 0x10000072, 4)` | `(unique, 0x1000006e, 4), (const, 0xffffffff, 4)` | Integer addition |
| 26 | `0x832d20` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 27 | `0x832d20` | **CAST** | `(unique, 0x1000006e, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 28 | `0x832d20` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000072, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x832d23` | **CBRANCH** | `` | `(ram, 0x832d0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x832d28` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 1)` | Store value to memory address |
| 31 | `0x832d28` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000062, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x832d28` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x832d28` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(stack, 0x8, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x832d2b` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0xc, 4)` | Signed integer less-than (<) |
| | | | | | |
| 35 | `0x832d2d` | **CBRANCH** | `` | `(ram, 0x832d41, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x832d2f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 37 | `0x832d32` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x34, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 38 | `0x832d32` | **CBRANCH** | `` | `(ram, 0x832d41, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x832d36` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x30, 1)` | Store value to memory address |
| | | | | | |
| 40 | `0x832d39` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 41 | `0x832d39` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 42 | `0x832d3a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 43 | `0x832d3a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x39, 1)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x832d3d` | **CBRANCH** | `` | `(ram, 0x832d36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x832d3f` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 46 | `0x832d3f` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x1, 1)` | Integer addition |
| 47 | `0x832d3f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0xa100, 1)` | Store value to memory address |
| | | | | | |
| 48 | `0x832d41` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000005a, 4)` | Load value from memory address |
| 49 | `0x832d41` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x31, 1)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x832d44` | **CBRANCH** | `` | `(ram, 0x832d4b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x832d46` | **INT_ADD** | `(unique, 0x10000076, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 52 | `0x832d46` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x832d46` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 54 | `0x832d46` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 55 | `0x832d46` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000076, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x832d49` | **BRANCH** | `` | `(ram, 0x832d5d, 1)` | Unconditional jump to target address |
| | | | | | |
| 57 | `0x832d4c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x826330, 8), (unique, 0x6600, 4)` | Direct function call |
| | | | | | |
| 58 | `0x832d51` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 59 | `0x832d55` | **CALL** | `` | `(ram, 0x822a20, 8), (unique, 0x1000005a, 4), (unique, 0x6...` | Direct function call |
| | | | | | |
| 60 | `0x832d61` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |