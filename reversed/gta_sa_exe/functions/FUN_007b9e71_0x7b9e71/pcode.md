# P-code Listing: `FUN_007b9e71`

> **Function:** `FUN_007b9e71` | **Entry:** `0x7b9e71` | **Total ops:** 37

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
| 0 | `0x7b9e7d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x7b9e83` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x7b9e83` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x7b9e8c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x7b9e8c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x7b9ea6` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 6 | `0x7b9eb0` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 7 | `0x7b9eb9` | **FLOAT_MULT** | `(register, 0x1340, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 8 | `0x7b9ebd` | **FLOAT_ADD** | `(register, 0x1340, 4)` | `(register, 0x1340, 4), (register, 0x1200, 4)` | Floating-point addition |
| | | | | | |
| 9 | `0x7b9ec7` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1340, 4), (register, 0x1200, 4)` | Floating-point addition |
| | | | | | |
| 10 | `0x7b9ed3` | **INT_ZEXT** | `(register, 0x1240, 16)` | `(const, 0x28800000, 4)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 11 | `0x7b9edc` | **CBRANCH** | `` | `(ram, 0x7b9edf, 1), (unique, 0x10000088, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7b9edc` | **FLOAT_LESS** | `(unique, 0x10000088, 1)` | `(register, 0x1200, 4), (const, 0x28800000, 4)` | Floating-point less-than |
| | | | | | |
| 13 | `0x7b9ee4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x7b9ee4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x7b9ee9` | **COPY** | `(register, 0x1200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x7b9eec` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 17 | `0x7b9ef0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 18 | `0x7b9ef4` | **BRANCH** | `` | `(ram, 0x7b9f54, 1)` | Unconditional jump to target address |
| | | | | | |
| 19 | `0x7b9efb` | **CALLOTHER** | `(register, 0x1240, 16)` | `(const, 0xa6, 4), (register, 0x1240, 16), (unique, 0x1000...` | Special/user-defined call (intrinsic, syscall, ... |
| 20 | `0x7b9efb` | **INT_ZEXT** | `(unique, 0x10000024, 16)` | `(unique, 0x1000013f, 4)` | Zero-extend integer to a larger bit-width |
| 21 | `0x7b9efb` | **CAST** | `(unique, 0x1000013f, 4)` | `(register, 0x1200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x7b9eff` | **SUBPIECE** | `(register, 0x1240, 4)` | `(register, 0x1240, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 23 | `0x7b9f0a` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1240, 4)` | Floating-point multiplication |
| | | | | | |
| 24 | `0x7b9f0e` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1240, 4)` | Floating-point multiplication |
| | | | | | |
| 25 | `0x7b9f20` | **FLOAT_SUB** | `(register, 0x1340, 4)` | `(const, 0x40400000, 4), (register, 0x1200, 4)` | Floating-point subtraction |
| | | | | | |
| 26 | `0x7b9f32` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(register, 0x1240, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 27 | `0x7b9f36` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1340, 4)` | Floating-point multiplication |
| | | | | | |
| 28 | `0x7b9f3d` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(register, 0x1200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 29 | `0x7b9f41` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x1240, 4)` | Store value to memory address |
| | | | | | |
| 30 | `0x7b9f48` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(register, 0x1200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 31 | `0x7b9f4c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1240...` | Store value to memory address |
| | | | | | |
| 32 | `0x7b9f50` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 33 | `0x7b9f54` | **MULTIEQUAL** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1200, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x7b9f54` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x7b9f57` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1200...` | Store value to memory address |
| | | | | | |
| 36 | `0x7b9f5e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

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