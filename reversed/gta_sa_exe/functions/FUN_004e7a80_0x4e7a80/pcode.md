# P-code Listing: `FUN_004e7a80`

> **Function:** `FUN_004e7a80` | **Entry:** `0x4e7a80` | **Total ops:** 91

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00818db0` | `0x818db0` | — | [method.md](../FUN_00818db0_0x818db0/method.md) | No |
| `FUN_0081a300` | `0x81a300` | — | [method.md](../FUN_0081a300_0x81a300/method.md) | No |
| `FUN_00819860` | `0x819860` | — | [method.md](../FUN_00819860_0x819860/method.md) | No |
| `FUN_0081c600` | `0x81c600` | — | [method.md](../FUN_0081c600_0x81c600/method.md) | No |
| `FUN_008192b0` | `0x8192b0` | — | [method.md](../FUN_008192b0_0x8192b0/method.md) | No |
| `FUN_00818f90` | `0x818f90` | — | [method.md](../FUN_00818f90_0x818f90/method.md) | No |
| `FUN_00818e70` | `0x818e70` | — | [method.md](../FUN_00818e70_0x818e70/method.md) | No |
| `FUN_00818d70` | `0x818d70` | — | [method.md](../FUN_00818d70_0x818d70/method.md) | No |
| `FUN_00819390` | `0x819390` | — | [method.md](../FUN_00819390_0x819390/method.md) | No |
| `FUN_00818fb0` | `0x818fb0` | — | [method.md](../FUN_00818fb0_0x818fb0/method.md) | No |
| `FUN_00819270` | `0x819270` | — | [method.md](../FUN_00819270_0x819270/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| short | short | — |
| undefined4 | undefined4 | — |
| undefined2 | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e7a85` | **CALL** | `(unique, 0x100000dc, 4)` | `(ram, 0x818db0, 8), (const, 0x0, 4)` | Direct function call |
| 1 | `0x4e7a85` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x4e7a85` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4e7a94` | **CALL** | `` | `(ram, 0x81a300, 8), (stack, 0x4, 4), (const, 0x1, 4), (re...` | Direct function call |
| 4 | `0x4e7a94` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x4e7a9c` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x819860, 8)` | Direct function call |
| 6 | `0x4e7a9c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x4e7aa3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x4e7aa6` | **CBRANCH** | `` | `(ram, 0x4e7b50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x4e7aae` | **CALL** | `(unique, 0x100000e0, 4)` | `(ram, 0x818db0, 8), (const, 0x0, 4)` | Direct function call |
| 10 | `0x4e7aae` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x4e7ab8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x4e7ac2` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x81c600, 8), (register, 0x0, 4), (unique, 0x7600, ...` | Direct function call |
| 13 | `0x4e7ac2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x4e7aca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x4e7acd` | **CBRANCH** | `` | `(ram, 0x4e7b1d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x4e7ad6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8192b0, 8), (stack, 0xfffffffffffffffc, 4)` | Direct function call |
| 17 | `0x4e7ad6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x4e7ae2` | **CALL** | `` | `(ram, 0x818f90, 8), (stack, 0xfffffffffffffffc, 4)` | Direct function call |
| 19 | `0x4e7ae2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x4e7ae8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x818e70, 8), (register, 0x0, 4)` | Direct function call |
| 21 | `0x4e7ae8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x4e7af1` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 23 | `0x4e7af4` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x818d70, 8)` | Direct function call |
| 24 | `0x4e7af4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x4e7af9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 26 | `0x4e7b04` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffffc, 4)` | Load value from memory address |
| | | | | | |
| 27 | `0x4e7b07` | **CALL** | `` | `(ram, 0x819390, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 28 | `0x4e7b07` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x4e7b11` | **CALL** | `` | `(ram, 0x818fb0, 8), (stack, 0xfffffffffffffffc, 4)` | Direct function call |
| 30 | `0x4e7b11` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x4e7b1b` | **BRANCH** | `` | `(ram, 0x4e7b1f, 1)` | Unconditional jump to target address |
| | | | | | |
| 32 | `0x4e7b1d` | **COPY** | `(register, 0x1c, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x4e7b1f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 34 | `0x4e7b1f` | **MULTIEQUAL** | `(register, 0x1c, 2)` | `(register, 0x0, 2), (register, 0x1c, 2)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x4e7b1f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x4e7b21` | **INT_ADD** | `(unique, 0x100000e4, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 37 | `0x4e7b21` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x4e7b21` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x4e7b28` | **INT_ADD** | `(unique, 0x100000e8, 4)` | `(stack, 0xc, 4), (const, 0x28, 4)` | Integer addition |
| 40 | `0x4e7b28` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 41 | `0x4e7b28` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x4e7b2b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 43 | `0x4e7b2d` | **INT_ADD** | `(unique, 0x100000ec, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 44 | `0x4e7b2d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x4e7b2d` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 46 | `0x4e7b2d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x4e7b31` | **INT_ADD** | `(unique, 0x100000f0, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 48 | `0x4e7b31` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 49 | `0x4e7b31` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x4e7b34` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 51 | `0x4e7b36` | **INT_ADD** | `(unique, 0x100000f4, 4)` | `(unique, 0x17200, 4), (const, 0x1a, 4)` | Integer addition |
| 52 | `0x4e7b36` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x4e7b36` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x4e7b3a` | **INT_ADD** | `(unique, 0x100000f8, 4)` | `(stack, 0xc, 4), (const, 0x3e, 4)` | Integer addition |
| 55 | `0x4e7b3a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 56 | `0x4e7b3a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x4e7b3e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 58 | `0x4e7b40` | **INT_ADD** | `(unique, 0x100000fc, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 59 | `0x4e7b40` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x4e7b40` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x4e7b43` | **INT_ADD** | `(unique, 0x10000100, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| 62 | `0x4e7b43` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 63 | `0x4e7b43` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000100, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x4e7b46` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 65 | `0x4e7b48` | **INT_ADD** | `(unique, 0x10000104, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 66 | `0x4e7b48` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x4e7b48` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000104, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x4e7b4c` | **INT_ADD** | `(unique, 0x10000108, 4)` | `(stack, 0xc, 4), (const, 0x38, 4)` | Integer addition |
| 69 | `0x4e7b4c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 70 | `0x4e7b4c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000108, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x4e7b50` | **MULTIEQUAL** | `(register, 0x1c, 2)` | `(register, 0x0, 2), (register, 0x1c, 2)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x4e7b50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 73 | `0x4e7b54` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 74 | `0x4e7b56` | **CBRANCH** | `` | `(ram, 0x4e7b61, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 75 | `0x4e7b56` | **COPY** | `(unique, 0x100000d2, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x4e7b59` | **CALL** | `` | `(ram, 0x819270, 8), (stack, 0xfffffffffffffffc, 4)` | Direct function call |
| 77 | `0x4e7b59` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x4e7b59` | **INDIRECT** | `(register, 0x2, 2)` | `(const, 0x0, 2), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x4e7b5e` | **COPY** | `(unique, 0x100000da, 2)` | `(register, 0x2, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x4e7b61` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 81 | `0x4e7b61` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x4e7b61` | **MULTIEQUAL** | `(register, 0x2, 2)` | `(unique, 0x100000d2, 2), (unique, 0x100000da, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 83 | `0x4e7b63` | **CBRANCH** | `` | `(ram, 0x4e7b6e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x4e7b66` | **CALL** | `` | `(ram, 0x819270, 8), (register, 0x0, 4)` | Direct function call |
| 85 | `0x4e7b66` | **INDIRECT** | `(register, 0x2, 2)` | `(const, 0x0, 2), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x4e7b66` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 87 | `0x4e7b6b` | **COPY** | `(unique, 0x100000d8, 2)` | `(register, 0x2, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x4e7b6e` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x1c, 2)` | Concatenate two values into a larger one |
| 89 | `0x4e7b6e` | **MULTIEQUAL** | `(register, 0x2, 2)` | `(register, 0x2, 2), (unique, 0x100000d8, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 90 | `0x4e7b74` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **STORE** | Store value to memory address |
| **LOAD** | Load value from memory address |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PIECE** | Concatenate two values into a larger one |
| **RETURN** | Return from current function |