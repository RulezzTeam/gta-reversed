# P-code Listing: `FUN_007d0960`

> **Function:** `FUN_007d0960` | **Entry:** `0x7d0960` | **Total ops:** 75

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007dfa90` | `0x7dfa90` | — | [method.md](../FUN_007dfa90_0x7dfa90/method.md) | No |
| `FUN_007d34f0` | `0x7d34f0` | — | [method.md](../FUN_007d34f0_0x7d34f0/method.md) | No |
| `FUN_007db040` | `0x7db040` | — | [method.md](../FUN_007db040_0x7db040/method.md) | No |
| `FUN_007d2c00` | `0x7d2c00` | — | [method.md](../FUN_007d2c00_0x7d2c00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d0965` | **INT_ADD** | `(unique, 0x10000070, 4)` | `(stack, 0x4, 4), (const, 0xe4, 4)` | Integer addition |
| 1 | `0x7d0965` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x7d0965` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000070, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7d096b` | **INT_ADD** | `(unique, 0x10000074, 4)` | `(stack, 0x4, 4), (const, 0xd0, 4)` | Integer addition |
| 4 | `0x7d096b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x7d096b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000074, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x7d0971` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 7 | `0x7d0973` | **CBRANCH** | `` | `(ram, 0x7d0a31, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x7d097a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x74, 4)` | Integer addition |
| | | | | | |
| 9 | `0x7d0980` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7dfa90, 8), (unique, 0x6600, 4), (const, 0x2, 4)` | Direct function call |
| | | | | | |
| 10 | `0x7d0988` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x7d098a` | **CBRANCH** | `` | `(ram, 0x7d09a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x7d098c` | **INT_ADD** | `(unique, 0x10000078, 4)` | `(stack, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 13 | `0x7d098c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 14 | `0x7d098c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000078, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x7d0992` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x7d0994` | **CBRANCH** | `` | `(ram, 0x7d0999, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x7d0999` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x8defd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 18 | `0x7d099e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x7d099f` | **CALL** | `` | `(ram, 0x7d34f0, 8), (stack, 0x4, 4), (stack, 0xffffffffff...` | Direct function call |
| | | | | | |
| 20 | `0x7d09a7` | **INT_ADD** | `(unique, 0x1000007c, 4)` | `(stack, 0x4, 4), (const, 0x84, 4)` | Integer addition |
| 21 | `0x7d09a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 22 | `0x7d09a7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000007c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x7d09ad` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x7d09af` | **CBRANCH** | `` | `(ram, 0x7d09e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x7d09b1` | **INT_ADD** | `(unique, 0x100000a0, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 26 | `0x7d09b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 27 | `0x7d09b1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x7d09b7` | **INT_ADD** | `(unique, 0x100000a4, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 29 | `0x7d09b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 30 | `0x7d09b7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x7d09c0` | **CALL** | `` | `(ram, 0x7db040, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| | | | | | |
| 32 | `0x7d09c5` | **INT_ADD** | `(unique, 0x100000a8, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 33 | `0x7d09c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 34 | `0x7d09c5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x7d09cb` | **INT_ADD** | `(unique, 0x100000ac, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 36 | `0x7d09cb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 37 | `0x7d09cb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x7d09d4` | **INT_ADD** | `(unique, 0x100000b0, 4)` | `(stack, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| 39 | `0x7d09d4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 40 | `0x7d09d4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x7d09da` | **INT_ADD** | `(unique, 0x100000b4, 4)` | `(stack, 0x4, 4), (const, 0x84, 4)` | Integer addition |
| 42 | `0x7d09da` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 43 | `0x7d09da` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x7d09e0` | **BRANCH** | `` | `(ram, 0x7d097d, 1)` | Unconditional jump to target address |
| | | | | | |
| 45 | `0x7d09e2` | **INT_ADD** | `(unique, 0x10000080, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 46 | `0x7d09e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 47 | `0x7d09e2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000080, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x7d09e8` | **INT_ADD** | `(unique, 0x10000084, 4)` | `(stack, 0x4, 4), (const, 0x84, 4)` | Integer addition |
| 49 | `0x7d09e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 50 | `0x7d09e8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000084, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x7d09ee` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 52 | `0x7d09f1` | **CBRANCH** | `` | `(ram, 0x7d0a1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x7d09f3` | **INT_ADD** | `(unique, 0x10000088, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 54 | `0x7d09f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 55 | `0x7d09f3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000088, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x7d09f9` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 57 | `0x7d09fe` | **CALL** | `` | `(ram, 0x7db040, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| | | | | | |
| 58 | `0x7d0a03` | **INT_ADD** | `(unique, 0x1000008c, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 59 | `0x7d0a03` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 60 | `0x7d0a03` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000008c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x7d0a09` | **INT_ADD** | `(unique, 0x10000090, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 62 | `0x7d0a09` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 63 | `0x7d0a09` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000090, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x7d0a12` | **INT_ADD** | `(unique, 0x10000094, 4)` | `(stack, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| 65 | `0x7d0a12` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 66 | `0x7d0a12` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000094, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x7d0a18` | **INT_ADD** | `(unique, 0x10000098, 4)` | `(stack, 0x4, 4), (const, 0x84, 4)` | Integer addition |
| 68 | `0x7d0a18` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 69 | `0x7d0a18` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000098, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x7d0a1f` | **INT_ADD** | `(unique, 0x1000009c, 4)` | `(stack, 0x4, 4), (const, 0x154, 4)` | Integer addition |
| 71 | `0x7d0a1f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 72 | `0x7d0a1f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000009c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x7d0a29` | **CALL** | `` | `(ram, 0x7d2c00, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 74 | `0x7d0a32` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **INT_SUB** | Integer subtraction |
| **RETURN** | Return from current function |