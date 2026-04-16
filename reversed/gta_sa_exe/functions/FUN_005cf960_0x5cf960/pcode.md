# P-code Listing: `FUN_005cf960`

> **Function:** `FUN_005cf960` | **Entry:** `0x5cf960` | **Total ops:** 93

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
| `FUN_005cf6d0` | `0x5cf6d0` | — | [method.md](../FUN_005cf6d0_0x5cf6d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5cf96c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x3e, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x5cf96f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 2 | `0x5cf96f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x5cf972` | **CBRANCH** | `` | `(ram, 0x5cf993, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x5cf974` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 5 | `0x5cf976` | **INT_ADD** | `(unique, 0x100000a2, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 6 | `0x5cf976` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xc, 4)` | Store value to memory address |
| 7 | `0x5cf976` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x5cf97d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 9 | `0x5cf97f` | **INT_ADD** | `(unique, 0x100000a6, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 10 | `0x5cf97f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3e, 4)` | Store value to memory address |
| 11 | `0x5cf97f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x5cf986` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 13 | `0x5cf988` | **INT_ADD** | `(unique, 0x100000aa, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 14 | `0x5cf988` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 4)` | Store value to memory address |
| 15 | `0x5cf988` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x5cf98b` | **LOAD** | `(unique, 0x100000ae, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 17 | `0x5cf98b` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x5cf98e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 19 | `0x5cf98e` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 20 | `0x5cf997` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x168, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x5cf99c` | **CBRANCH** | `` | `(ram, 0x5cf9bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x5cf99e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 23 | `0x5cf9a0` | **INT_ADD** | `(unique, 0x100000b2, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 24 | `0x5cf9a0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x15, 4)` | Store value to memory address |
| 25 | `0x5cf9a0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x5cf9a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 27 | `0x5cf9a9` | **INT_ADD** | `(unique, 0x100000b6, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 28 | `0x5cf9a9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x168, 4)` | Store value to memory address |
| 29 | `0x5cf9a9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x5cf9b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 31 | `0x5cf9b2` | **INT_ADD** | `(unique, 0x100000ba, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 32 | `0x5cf9b2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 4)` | Store value to memory address |
| 33 | `0x5cf9b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x5cf9b5` | **LOAD** | `(unique, 0x100000be, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 35 | `0x5cf9b5` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x5cf9b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 37 | `0x5cf9b8` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 38 | `0x5cf9bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 39 | `0x5cf9c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x5cf9c0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x5cf9c6` | **COPY** | `(register, 0x4, 4)` | `(const, 0x5a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x5cf9cb` | **COPY** | `(unique, 0x1000009a, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x5cf9cd` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 44 | `0x5cf9cd` | **CBRANCH** | `` | `(ram, 0x5cf9cf, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 45 | `0x5cf9cd` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 46 | `0x5cf9cd` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 47 | `0x5cf9cd` | **BRANCH** | `` | `(ram, 0x5cf9cd, 1)` | Unconditional jump to target address |
| 48 | `0x5cf9cd` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x5cf9cd` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000009a, 4), (unique, 0x1000009e, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x5cf9cd` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 51 | `0x5cf9cd` | **COPY** | `(unique, 0x1000009e, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x5cf9d0` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 53 | `0x5cf9d2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 54 | `0x5cf9d2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x5cf9d5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000c2, 4), (const, 0x0, 1)` | Store value to memory address |
| 56 | `0x5cf9d5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 57 | `0x5cf9d5` | **CAST** | `(unique, 0x100000c2, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x5cf9d8` | **CALL** | `` | `(ram, 0x5cf6d0, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 59 | `0x5cf9e2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 60 | `0x5cf9e2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x5cf9e5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 62 | `0x5cf9e5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x5cf9e8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 64 | `0x5cf9e8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x5cf9eb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 66 | `0x5cf9eb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x5cf9ee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 68 | `0x5cf9ee` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x5cf9f1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 70 | `0x5cf9f1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x5cf9f5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 72 | `0x5cf9f5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x5cf9f8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x5cf9fb` | **COPY** | `(register, 0x4, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x5cfa01` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 76 | `0x5cfa01` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x5cfa01` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x5cfa01` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 79 | `0x5cfa04` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 80 | `0x5cfa06` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x5cfa09` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 82 | `0x5cfa09` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 83 | `0x5cfa0a` | **CBRANCH** | `` | `(ram, 0x5cfa01, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x5cfa0c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 85 | `0x5cfa0c` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x58, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 86 | `0x5cfa12` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 87 | `0x5cfa12` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 88 | `0x5cfa15` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3ff0000...` | Store value to memory address |
| 89 | `0x5cfa15` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x5cfa1c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x64, 4)` | Store value to memory address |
| 91 | `0x5cfa1c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x5cfa25` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |