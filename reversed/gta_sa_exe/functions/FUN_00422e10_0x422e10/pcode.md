# P-code Listing: `FUN_00422e10`

> **Function:** `FUN_00422e10` | **Entry:** `0x422e10` | **Total ops:** 108

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_0056ba00` | `0x56ba00` | — | [method.md](../FUN_0056ba00_0x56ba00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| float * | float | — |
| float10 | float10 | — |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x422e10` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x422e17` | **INT_ADD** | `(unique, 0x10000127, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 2 | `0x422e17` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x422e17` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000127, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x422e1a` | **INT_ADD** | `(unique, 0x1000012b, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 5 | `0x422e1a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x422e1a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x422e1d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x422e1f` | **FLOAT_MULT** | `(unique, 0x10000012, 4)` | `(unique, 0xa900, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| | | | | | |
| 9 | `0x422e29` | **INT_ADD** | `(unique, 0x1000012f, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 10 | `0x422e29` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x422e29` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x422e2c` | **FLOAT_MULT** | `(unique, 0x1000001e, 4)` | `(unique, 0xa900, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| | | | | | |
| 13 | `0x422e36` | **INT_ADD** | `(unique, 0x10000133, 4)` | `(stack, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 14 | `0x422e36` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x422e36` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000133, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x422e39` | **FLOAT_MULT** | `(unique, 0x1000002a, 4)` | `(unique, 0xa900, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| | | | | | |
| 17 | `0x422e3f` | **CBRANCH** | `` | `(ram, 0x422e46, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x422e41` | **INT_ADD** | `(unique, 0x1000013b, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 19 | `0x422e41` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x422e44` | **BRANCH** | `` | `(ram, 0x422e49, 1)` | Unconditional jump to target address |
| | | | | | |
| 21 | `0x422e46` | **INT_ADD** | `(unique, 0x10000137, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 22 | `0x422e46` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000137, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x422e49` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x422e49` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x422e49` | **FLOAT_ADD** | `(unique, 0x1000002e, 4)` | `(unique, 0x1000002a, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 26 | `0x422e49` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x422e54` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x422e54` | **FLOAT_ADD** | `(unique, 0x1000004e, 4)` | `(unique, 0x1000001e, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 29 | `0x422e54` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x422e5b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 31 | `0x422e5b` | **FLOAT_ADD** | `(unique, 0x10000062, 4)` | `(unique, 0x10000012, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 32 | `0x422e5d` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x422e71` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xc, 4)` | P-code operation |
| | | | | | |
| 34 | `0x422e78` | **CALLOTHER** | `(unique, 0x1000013f, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 35 | `0x422e78` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000013f, 10)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x422e7a` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 37 | `0x422e7e` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xc, 4)` | P-code operation |
| | | | | | |
| 38 | `0x422e85` | **CALLOTHER** | `(unique, 0x10000149, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 39 | `0x422e85` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000149, 10)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x422e87` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 41 | `0x422e8b` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 42 | `0x422e8b` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0xa900, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x422e8b` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0xa900, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x422e8b` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x422e8b` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000062, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x422e8b` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x1000004e, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x422e8b` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x1000002e, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x422e8b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x422e90` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x8, 4)` | P-code operation |
| | | | | | |
| 50 | `0x422e97` | **CALLOTHER** | `(unique, 0x10000153, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 51 | `0x422e97` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000153, 10)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x422ead` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 53 | `0x422eb3` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 54 | `0x422eb5` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 55 | `0x422ebb` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 56 | `0x422ebf` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x8, 4)` | P-code operation |
| | | | | | |
| 57 | `0x422ec6` | **CALLOTHER** | `(unique, 0x1000015d, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 58 | `0x422ec6` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000015d, 10)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x422ec8` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffff8c, 4)` | P-code operation |
| | | | | | |
| 60 | `0x422ecc` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 61 | `0x422ece` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffff90, 4)` | P-code operation |
| | | | | | |
| 62 | `0x422ed2` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 63 | `0x422ed4` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 64 | `0x422eda` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0xffffffffffffff94, 4)` | P-code operation |
| 65 | `0x422eda` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 66 | `0x422ede` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 67 | `0x422ee2` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 68 | `0x422ee2` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 69 | `0x422ee6` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 70 | `0x422eea` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 71 | `0x422eee` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 72 | `0x422ef8` | **FLOAT_ADD** | `(unique, 0x10000092, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 73 | `0x422f00` | **FLOAT_MULT** | `(unique, 0x100000d2, 4)` | `(unique, 0xa900, 4), (const, 0x43480000, 4)` | Floating-point multiplication |
| | | | | | |
| 74 | `0x422f0c` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x43480000, 4)` | P-code operation |
| 75 | `0x422f0c` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 76 | `0x422f12` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 77 | `0x422f16` | **FLOAT_MULT** | `(unique, 0x100000aa, 4)` | `(unique, 0x10000092, 4), (const, 0x43480000, 4)` | Floating-point multiplication |
| | | | | | |
| 78 | `0x422f20` | **FLOAT_ADD** | `(unique, 0x100000de, 4)` | `(unique, 0x100000d2, 4), (stack, 0xffffffffffffff98, 4)` | Floating-point addition |
| | | | | | |
| 79 | `0x422f2c` | **FLOAT_ADD** | `(unique, 0x100000ea, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff9c, 4)` | Floating-point addition |
| | | | | | |
| 80 | `0x422f34` | **FLOAT_ADD** | `(unique, 0x100000be, 4)` | `(unique, 0x100000aa, 4), (stack, 0xffffffffffffffa0, 4)` | Floating-point addition |
| | | | | | |
| 81 | `0x422f3d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 82 | `0x422f42` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 83 | `0x422f47` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 84 | `0x422f4c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56ba00, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 85 | `0x422f4c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x422f4c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x422f4c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x422f4c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x422f4c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x422f4c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x422f4c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0xa900, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x422f4c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0xa900, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x422f4c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x100000d2, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x422f4c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0xa900, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x422f4c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0xa900, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x422f4c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100000de, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x422f4c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x100000ea, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x422f4c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x100000be, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x422f4c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0xa900, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x422f4c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 101 | `0x422f54` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 102 | `0x422f56` | **CBRANCH** | `` | `(ram, 0x422f6b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x422f63` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (stack, 0xffffffffff...` | Store value to memory address |
| | | | | | |
| 104 | `0x422f65` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x422f6a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 106 | `0x422f6b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x422f70` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_MULT** | Floating-point multiplication |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_ADD** | Floating-point addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT2FLOAT** | P-code operation |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |