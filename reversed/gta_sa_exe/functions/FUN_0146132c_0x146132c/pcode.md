# P-code Listing: `FUN_0146132c`

> **Function:** `FUN_0146132c` | **Entry:** `0x146132c` | **Total ops:** 76

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_memset` | `0x1467f7c` | — | [method.md](../memset_0x1467f7c/method.md) | No |
| `FUN_0146359c` | `0x146359c` | — | [method.md](../FUN_0146359c_0x146359c/method.md) | No |
| `FUN_0146824c` | `0x146824c` | — | [method.md](../FUN_0146824c_0x146824c/method.md) | No |
| `FUN_01463a2c` | `0x1463a2c` | — | [method.md](../FUN_01463a2c_0x1463a2c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| bool | bool | — |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1461335` | **COPY** | `(unique, 0x1000009a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1461345` | **CALL** | `` | `(ram, 0x1467f7c, 8), (unique, 0x1000009b, 4), (const, 0x0...` | Direct function call |
| 2 | `0x1461345` | **PTRSUB** | `(unique, 0x1000009b, 4)` | `(const, 0x0, 4), (const, 0x426f88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x1461362` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146359c, 8), (const, 0x40adc0, 4), (register, 0x4...` | Direct function call |
| 4 | `0x1461362` | **PTRSUB** | `(unique, 0x1000009f, 4)` | `(const, 0x0, 4), (const, 0x426f88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x146136a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x146136c` | **CBRANCH** | `` | `(ram, 0x1461473, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x1461372` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x14613a8` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 9 | `0x14613aa` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0xa300, 4), (const, 0x10ea, 4)` | Signed integer less-than (<) |
| 10 | `0x14613aa` | **CBRANCH** | `` | `(ram, 0x14613b5, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x14613ac` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x14613b3` | **BRANCH** | `` | `(ram, 0x14613bd, 1)` | Unconditional jump to target address |
| | | | | | |
| 13 | `0x14613bb` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x10ea, 4)` | Store value to memory address |
| | | | | | |
| 14 | `0x14613bd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 15 | `0x14613c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 16 | `0x14613c2` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Left bit shift |
| | | | | | |
| 17 | `0x14613ce` | **CALL** | `` | `(ram, 0x146824c, 8), (stack, 0x4, 4), (unique, 0x100000a3...` | Direct function call |
| 18 | `0x14613ce` | **PTRSUB** | `(unique, 0x100000a3, 4)` | `(const, 0x0, 4), (const, 0x426f8c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x14613d6` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x14613dd` | **BRANCH** | `` | `(ram, 0x14613e8, 1)` | Unconditional jump to target address |
| | | | | | |
| 21 | `0x14613e2` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 22 | `0x14613e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x14613e8` | **MULTIEQUAL** | `(unique, 0x10000099, 1)` | `(unique, 0x1000009a, 1), (unique, 0x10000096, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x14613ee` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x10ea, 4)` | Signed integer less-than (<) |
| 25 | `0x14613ee` | **CBRANCH** | `` | `(ram, 0x146146e, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x14613f0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x14613f4` | **CBRANCH** | `` | `(ram, 0x1461407, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x14613fc` | **INT_ADD** | `(unique, 0x100000a7, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 29 | `0x14613fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7100, 4)` | Load value from memory address |
| 30 | `0x14613fc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 31 | `0x14613fc` | **CAST** | `(unique, 0x7100, 4)` | `(unique, 0x100000a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x1461401` | **CBRANCH** | `` | `(ram, 0x1461407, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x1461403` | **COPY** | `(unique, 0x10000098, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x1461407` | **MULTIEQUAL** | `(unique, 0x10000096, 1)` | `(unique, 0x10000099, 1), (unique, 0x10000099, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x146140d` | **CBRANCH** | `` | `(ram, 0x146144f, 1), (unique, 0x10000096, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x1461415` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 37 | `0x1461415` | **INT_MULT** | `(unique, 0x7200, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x8, 4)` | Integer multiplication |
| 38 | `0x1461415` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| | | | | | |
| 39 | `0x146141f` | **INT_ADD** | `(unique, 0x100000b3, 4)` | `(unique, 0x7400, 4), (const, 0x1, 4)` | Integer addition |
| 40 | `0x146141f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x146141f` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 42 | `0x146141f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x1461423` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1194, 4)` | Integer multiplication |
| | | | | | |
| 44 | `0x146142c` | **INT_ADD** | `(unique, 0x100000b7, 4)` | `(unique, 0x7400, 4), (const, 0x2, 4)` | Integer addition |
| 45 | `0x146142c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x146142c` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 47 | `0x146142c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x1461430` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x4b, 4)` | Integer multiplication |
| | | | | | |
| 49 | `0x1461433` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 50 | `0x1461438` | **INT_ADD** | `(unique, 0x100000bb, 4)` | `(unique, 0x7400, 4), (const, 0x3, 4)` | Integer addition |
| 51 | `0x1461438` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x1461438` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 53 | `0x1461438` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x146143c` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0xffffff6a, 4)` | Integer addition |
| 55 | `0x146143c` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 56 | `0x1461449` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 57 | `0x1461449` | **INT_MULT** | `(unique, 0x7200, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x8, 4)` | Integer multiplication |
| 58 | `0x1461449` | **INT_ADD** | `(unique, 0x100000bf, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 59 | `0x1461449` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x7d00, 4)` | Store value to memory address |
| 60 | `0x1461449` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x146144d` | **BRANCH** | `` | `(ram, 0x1461469, 1)` | Unconditional jump to target address |
| | | | | | |
| 62 | `0x1461455` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 63 | `0x1461455` | **INT_MULT** | `(unique, 0x7200, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x8, 4)` | Integer multiplication |
| 64 | `0x1461455` | **INT_ADD** | `(unique, 0x100000ab, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 65 | `0x1461455` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 66 | `0x1461455` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x146145a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1463a2c, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 68 | `0x1461465` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 69 | `0x1461465` | **INT_MULT** | `(unique, 0x7200, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x8, 4)` | Integer multiplication |
| 70 | `0x1461465` | **INT_ADD** | `(unique, 0x100000af, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 71 | `0x1461465` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 4)` | Store value to memory address |
| 72 | `0x1461465` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x1461473` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x1461478` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 75 | `0x146147b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LEFT** | Left bit shift |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **RETURN** | Return from current function |