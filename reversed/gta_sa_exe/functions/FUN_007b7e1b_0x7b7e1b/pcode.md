# P-code Listing: `FUN_007b7e1b`

> **Function:** `FUN_007b7e1b` | **Entry:** `0x7b7e1b` | **Total ops:** 44

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0xa6, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined1[16] | undefined1[16 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b7e27` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x7b7e33` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x7b7e33` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x7b7e40` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x7b7e40` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x7b7e50` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 6 | `0x7b7e5a` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 7 | `0x7b7e63` | **FLOAT_MULT** | `(register, 0x1340, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 8 | `0x7b7e67` | **FLOAT_ADD** | `(register, 0x1340, 4)` | `(register, 0x1340, 4), (register, 0x1200, 4)` | Floating-point addition |
| | | | | | |
| 9 | `0x7b7e6f` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1340, 4), (register, 0x1200, 4)` | Floating-point addition |
| | | | | | |
| 10 | `0x7b7e7b` | **INT_ZEXT** | `(register, 0x1240, 16)` | `(const, 0x28800000, 4)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 11 | `0x7b7e86` | **CBRANCH** | `` | `(ram, 0x7b7e89, 1), (unique, 0x10000088, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7b7e86` | **FLOAT_LESS** | `(unique, 0x10000088, 1)` | `(register, 0x1200, 4), (const, 0x28800000, 4)` | Floating-point less-than |
| | | | | | |
| 13 | `0x7b7e90` | **COPY** | `(register, 0x1200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x7b7e93` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x7b7e96` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 16 | `0x7b7e9a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 17 | `0x7b7e9e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x7b7ea1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 19 | `0x7b7ea5` | **BRANCH** | `` | `(ram, 0x7b7f23, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x7b7eac` | **CALLOTHER** | `(register, 0x1240, 16)` | `(const, 0xa6, 4), (register, 0x1240, 16), (unique, 0x1000...` | Special/user-defined call (intrinsic, syscall, ... |
| 21 | `0x7b7eac` | **INT_ZEXT** | `(unique, 0x10000024, 16)` | `(unique, 0x10000157, 4)` | Zero-extend integer to a larger bit-width |
| 22 | `0x7b7eac` | **CAST** | `(unique, 0x10000157, 4)` | `(register, 0x1200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x7b7eb0` | **SUBPIECE** | `(register, 0x1240, 4)` | `(register, 0x1240, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 24 | `0x7b7ebb` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1240, 4)` | Floating-point multiplication |
| | | | | | |
| 25 | `0x7b7ebf` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1240, 4)` | Floating-point multiplication |
| | | | | | |
| 26 | `0x7b7ed1` | **FLOAT_SUB** | `(register, 0x1340, 4)` | `(const, 0x40400000, 4), (register, 0x1200, 4)` | Floating-point subtraction |
| | | | | | |
| 27 | `0x7b7ee3` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(register, 0x1240, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 28 | `0x7b7ee7` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1340, 4)` | Floating-point multiplication |
| | | | | | |
| 29 | `0x7b7eee` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(register, 0x1200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 30 | `0x7b7ef2` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x1240, 4)` | Store value to memory address |
| | | | | | |
| 31 | `0x7b7ef9` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(register, 0x1200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 32 | `0x7b7efd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x7b7f00` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1240...` | Store value to memory address |
| | | | | | |
| 34 | `0x7b7f07` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(register, 0x1200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 35 | `0x7b7f0b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x7b7f0e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1240...` | Store value to memory address |
| | | | | | |
| 37 | `0x7b7f12` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x7b7f12` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x7b7f1f` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 40 | `0x7b7f23` | **MULTIEQUAL** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1200, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x7b7f23` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x7b7f26` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1200...` | Store value to memory address |
| | | | | | |
| 43 | `0x7b7f2d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_LESS** | Floating-point less-than |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **CAST** | Type cast without changing bit representation |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **FLOAT_SUB** | Floating-point subtraction |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |