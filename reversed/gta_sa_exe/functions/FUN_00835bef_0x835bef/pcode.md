# P-code Listing: `FUN_00835bef`

> **Function:** `FUN_00835bef` | **Entry:** `0x835bef` | **Total ops:** 43

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__aulldvrm` | `0x833570` | — | [method.md](../aulldvrm_0x833570/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| longlong | longlong | — |
| int | int | — |
| undefined4 | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x835bef` | **PIECE** | `(unique, 0x1000004e, 8)` | `(stack, 0x8, 4), (stack, 0x4, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 1 | `0x835bfb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x835c04` | **CBRANCH** | `` | `(ram, 0x835c10, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3 | `0x835c04` | **COPY** | `(unique, 0x10000063, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x835c06` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x2d, 1)` | Store value to memory address |
| | | | | | |
| 5 | `0x835c09` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x835c0a` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x835c0a` | **INT_2COMP** | `(register, 0xc, 4)` | `(stack, 0x4, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 8 | `0x835c0c` | **INT_ZEXT** | `(unique, 0x48100, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 9 | `0x835c0c` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (unique, 0x48100, 4)` | Integer addition |
| | | | | | |
| 10 | `0x835c0e` | **INT_2COMP** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Two's complement negation (unary minus) |
| 11 | `0x835c0e` | **PIECE** | `(unique, 0x10000056, 8)` | `(register, 0x0, 4), (register, 0xc, 4)` | Concatenate two values into a larger one |
| 12 | `0x835c0e` | **COPY** | `(unique, 0x10000067, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x835c15` | **MULTIEQUAL** | `(unique, 0x1000006b, 4)` | `(unique, 0x1000005f, 4), (unique, 0x10000063, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x835c15` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x835c15` | **MULTIEQUAL** | `(unique, 0x10000046, 8)` | `(VARIABLE, 0x0, 8), (unique, 0x1000004e, 8), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x835c15` | **COPY** | `(register, 0x18, 4)` | `(unique, 0x1000006b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x835c1d` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x833570, 8), (unique, 0x10000046, 8), (stack, 0xc,...` | Direct function call |
| 18 | `0x835c1d` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x835c2c` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x4, 4), (const, 0xa, 4)` | Unsigned integer less-than (<) |
| 20 | `0x835c2c` | **CBRANCH** | `` | `(ram, 0x835c33, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x835c2c` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 22 | `0x835c2e` | **INT_ADD** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x57, 1)` | Integer addition |
| | | | | | |
| 23 | `0x835c31` | **BRANCH** | `` | `(ram, 0x835c36, 1)` | Unconditional jump to target address |
| | | | | | |
| 24 | `0x835c33` | **INT_ADD** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x30, 1)` | Integer addition |
| | | | | | |
| 25 | `0x835c36` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (register, 0x4, 1)` | Store value to memory address |
| 26 | `0x835c36` | **MULTIEQUAL** | `(register, 0x4, 1)` | `(register, 0x4, 1), (register, 0x4, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 27 | `0x835c38` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x835c39` | **INT_NOTEQUAL** | `(unique, 0x1000005e, 1)` | `(VARIABLE, 0x0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x835c3b` | **CBRANCH** | `` | `(ram, 0x835c15, 1), (unique, 0x1000005e, 1)` | Conditional branch based on boolean condition |
| 30 | `0x835c3b` | **COPY** | `(unique, 0x1000005f, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x835c43` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 32 | `0x835c47` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 33 | `0x835c47` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x835c47` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x18, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x835c49` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 36 | `0x835c4b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 37 | `0x835c4d` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x835c4e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 39 | `0x835c50` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x835c51` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (register, 0x18, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 41 | `0x835c53` | **CBRANCH** | `` | `(ram, 0x835c47, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x835c59` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PIECE** | Concatenate two values into a larger one |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_LESS** | Unsigned integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **BRANCH** | Unconditional jump to target address |
| **LOAD** | Load value from memory address |
| **RETURN** | Return from current function |