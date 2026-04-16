# P-code Listing: `FUN_005cfd20`

> **Function:** `FUN_005cfd20` | **Entry:** `0x5cfd20` | **Total ops:** 89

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
| `FUN_005cc7d0` | `0x5cc7d0` | — | [method.md](../FUN_005cc7d0_0x5cc7d0/method.md) | No |
| `FUN_005ca840` | `0x5ca840` | — | [method.md](../FUN_005ca840_0x5ca840/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5cfd2c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x3e, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x5cfd2f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 2 | `0x5cfd2f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x5cfd32` | **CBRANCH** | `` | `(ram, 0x5cfd53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x5cfd34` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 5 | `0x5cfd36` | **INT_ADD** | `(unique, 0x100000b0, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 6 | `0x5cfd36` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xc, 4)` | Store value to memory address |
| 7 | `0x5cfd36` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x5cfd3d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 9 | `0x5cfd3f` | **INT_ADD** | `(unique, 0x100000b4, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 10 | `0x5cfd3f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3e, 4)` | Store value to memory address |
| 11 | `0x5cfd3f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x5cfd46` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 13 | `0x5cfd48` | **INT_ADD** | `(unique, 0x100000b8, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 14 | `0x5cfd48` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 4)` | Store value to memory address |
| 15 | `0x5cfd48` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x5cfd4b` | **LOAD** | `(unique, 0x100000bc, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 17 | `0x5cfd4b` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x5cfd4e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 19 | `0x5cfd4e` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 20 | `0x5cfd57` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x1b0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x5cfd5c` | **CBRANCH** | `` | `(ram, 0x5cfd7d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x5cfd5e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 23 | `0x5cfd60` | **INT_ADD** | `(unique, 0x100000c0, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 24 | `0x5cfd60` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x15, 4)` | Store value to memory address |
| 25 | `0x5cfd60` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x5cfd67` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 27 | `0x5cfd69` | **INT_ADD** | `(unique, 0x100000c4, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 28 | `0x5cfd69` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1b0, 4)` | Store value to memory address |
| 29 | `0x5cfd69` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x5cfd70` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 31 | `0x5cfd72` | **INT_ADD** | `(unique, 0x100000c8, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 32 | `0x5cfd72` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 4)` | Store value to memory address |
| 33 | `0x5cfd72` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x5cfd75` | **LOAD** | `(unique, 0x100000cc, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 35 | `0x5cfd75` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x5cfd78` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 37 | `0x5cfd78` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 38 | `0x5cfd7d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 39 | `0x5cfd80` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x5cfd80` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x5cfd86` | **COPY** | `(register, 0x4, 4)` | `(const, 0x6c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x5cfd8b` | **COPY** | `(unique, 0x100000a8, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x5cfd8d` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 44 | `0x5cfd8d` | **CBRANCH** | `` | `(ram, 0x5cfd8f, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 45 | `0x5cfd8d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 46 | `0x5cfd8d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 47 | `0x5cfd8d` | **BRANCH** | `` | `(ram, 0x5cfd8d, 1)` | Unconditional jump to target address |
| 48 | `0x5cfd8d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x5cfd8d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000a8, 4), (unique, 0x100000ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x5cfd8d` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 51 | `0x5cfd8d` | **COPY** | `(unique, 0x100000ac, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x5cfd90` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 53 | `0x5cfd92` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 54 | `0x5cfd92` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x5cfd95` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000d0, 4), (const, 0x1, 1)` | Store value to memory address |
| 56 | `0x5cfd95` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 57 | `0x5cfd95` | **CAST** | `(unique, 0x100000d0, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x5cfd99` | **CALL** | `` | `(ram, 0x5cf6d0, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 59 | `0x5cfda3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 60 | `0x5cfda3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x5cfda6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 62 | `0x5cfda6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x5cfda9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 64 | `0x5cfda9` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x24, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x5cfdaf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 66 | `0x5cfdaf` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x25, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x5cfdb5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 68 | `0x5cfdb5` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x5cfdbc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 70 | `0x5cfdbc` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x27, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x5cfdc2` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x2c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x5cfdc8` | **COPY** | `(register, 0x4, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x5cfdd0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 74 | `0x5cfdd0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6800, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x5cfdd0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x5cfdd0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x5cfdd3` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 78 | `0x5cfdd5` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 79 | `0x5cfdd8` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 80 | `0x5cfdd8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 81 | `0x5cfdd9` | **CBRANCH** | `` | `(ram, 0x5cfdd0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x5cfddc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 83 | `0x5cfddc` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x43, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 84 | `0x5cfde2` | **CALL** | `` | `(ram, 0x5cc7d0, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 85 | `0x5cfde8` | **CALL** | `` | `(ram, 0x5ca840, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 86 | `0x5cfdf0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xc8, 4)` | Store value to memory address |
| 87 | `0x5cfdf0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 88 | `0x5cfdf9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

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