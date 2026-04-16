# P-code Listing: `FUN_007b7f30`

> **Function:** `FUN_007b7f30` | **Entry:** `0x7b7f30` | **Total ops:** 28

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
| 0 | `0x7b7f3c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x7b7f3e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x7b7f3e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x7b7f58` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 4 | `0x7b7f67` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 5 | `0x7b7f6b` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1200, 4)` | Floating-point addition |
| | | | | | |
| 6 | `0x7b7f77` | **INT_ZEXT** | `(register, 0x1240, 16)` | `(const, 0x28800000, 4)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 7 | `0x7b7f80` | **CBRANCH** | `` | `(ram, 0x7b7f83, 1), (unique, 0x10000088, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7b7f80` | **FLOAT_LESS** | `(unique, 0x10000088, 1)` | `(register, 0x1200, 4), (const, 0x28800000, 4)` | Floating-point less-than |
| | | | | | |
| 9 | `0x7b7f88` | **PTRADD** | `(unique, 0x100000fb, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x7b7f8d` | **COPY** | `(register, 0x1200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x7b7f90` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 12 | `0x7b7f94` | **BRANCH** | `` | `(ram, 0x7b7fe9, 1)` | Unconditional jump to target address |
| | | | | | |
| 13 | `0x7b7f9b` | **CALLOTHER** | `(register, 0x1240, 16)` | `(const, 0xa6, 4), (register, 0x1240, 16), (unique, 0x1000...` | Special/user-defined call (intrinsic, syscall, ... |
| 14 | `0x7b7f9b` | **INT_ZEXT** | `(unique, 0x10000024, 16)` | `(unique, 0x10000107, 4)` | Zero-extend integer to a larger bit-width |
| 15 | `0x7b7f9b` | **CAST** | `(unique, 0x10000107, 4)` | `(register, 0x1200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x7b7f9f` | **SUBPIECE** | `(register, 0x1240, 4)` | `(register, 0x1240, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 17 | `0x7b7faa` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1240, 4)` | Floating-point multiplication |
| | | | | | |
| 18 | `0x7b7fae` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1240, 4)` | Floating-point multiplication |
| | | | | | |
| 19 | `0x7b7fc0` | **FLOAT_SUB** | `(register, 0x1300, 4)` | `(const, 0x40400000, 4), (register, 0x1200, 4)` | Floating-point subtraction |
| | | | | | |
| 20 | `0x7b7fd2` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(register, 0x1240, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 21 | `0x7b7fd6` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1300, 4)` | Floating-point multiplication |
| | | | | | |
| 22 | `0x7b7fdd` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(register, 0x1200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 23 | `0x7b7fe1` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x1240, 4)` | Store value to memory address |
| | | | | | |
| 24 | `0x7b7fe5` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 25 | `0x7b7fe9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000fb, 4), (register, 0x...` | Store value to memory address |
| 26 | `0x7b7fe9` | **MULTIEQUAL** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 27 | `0x7b7ff0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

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