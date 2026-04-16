# P-code Listing: `FUN_01171079`

> **Function:** `FUN_01171079` | **Entry:** `0x1171079` | **Total ops:** 70

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_011710b7` | `0x11710b7` | — | [method.md](../FUN_011710b7_0x11710b7/method.md) | No |
| `?` | `(const, 0x2, 4)` | — | — | No |
| `?` | `(const, 0x11, 4)` | — | — | No |
| `?` | `(const, 0x12, 4)` | — | — | No |
| `?` | `0x17676987` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| uint | uint | — |
| undefined2 | undefined2 | — |
| void * | void | — |
| undefined * | undefined | — |
| short | short | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1171081` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1171083` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x12c2765, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x117108e` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x1171091` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x11710a0` | **COPY** | `(register, 0x200, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x11710a8` | **CALL** | `` | `(ram, 0x11710b7, 8)` | Direct function call |
| 6 | `0x11710a8` | **INDIRECT** | `(register, 0x8, 2)` | `(const, 0x0, 2), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x11710a8` | **INDIRECT** | `(register, 0x104, 2)` | `(register, 0x104, 2), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x11710a8` | **INDIRECT** | `(register, 0x200, 1)` | `(register, 0x200, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x11710a8` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x11710a8` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x11710a8` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x11710a8` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x11710a8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000346, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x11710a8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x11710a8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x11710a8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x11710a8` | **COPY** | `(unique, 0x10000346, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x11710ad` | **INT_ADD** | `(unique, 0x1000034e, 4)` | `(unique, 0x1000034a, 4), (const, 0xffffffe5, 4)` | Integer addition |
| 19 | `0x11710ad` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 20 | `0x11710ad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x11710ad` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 22 | `0x11710ad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x11710ad` | **INT_SUB** | `(unique, 0x49000, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 24 | `0x11710ad` | **INT_LESS** | `(unique, 0x49100, 1)` | `(unique, 0x49000, 4), (unique, 0x48c00, 4)` | Unsigned integer less-than (<) |
| 25 | `0x11710ad` | **BOOL_OR** | `(register, 0x200, 1)` | `(register, 0x200, 1), (unique, 0x49100, 1)` | Boolean OR |
| 26 | `0x11710ad` | **CAST** | `(unique, 0x1000034a, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 27 | `0x11710ad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000034e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x11710b0` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 29 | `0x11710b0` | **CALLOTHER** | `` | `(const, 0x2, 4), (unique, 0x14800, 4), (register, 0x8, 2)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 30 | `0x11710b2` | **INT_ZEXT** | `(unique, 0x48100, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 31 | `0x11710b2` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000352, 4), (unique, 0x10000342, 4)` | Integer addition |
| 32 | `0x11710b2` | **INT_ADD** | `(unique, 0x10000342, 4)` | `(unique, 0x48100, 4), (const, 0x9f576605, 4)` | Integer addition |
| 33 | `0x11710b2` | **CAST** | `(unique, 0x10000352, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x11710b7` | **INT_ADD** | `(unique, 0x1000035a, 4)` | `(unique, 0x10000356, 4), (const, 0xb0, 4)` | Integer addition |
| 35 | `0x11710b7` | **CAST** | `(unique, 0x10000356, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| 36 | `0x11710b7` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x1000035a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x11710cb` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 38 | `0x11710cb` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 39 | `0x11710d3` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 40 | `0x11710d3` | **INT_ZEXT** | `(unique, 0x46f00, 2)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 41 | `0x11710d3` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 42 | `0x11710d3` | **INT_ZEXT** | `(unique, 0x47300, 2)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 43 | `0x11710d3` | **INT_OR** | `(unique, 0x1000032e, 2)` | `(unique, 0x1000033a, 2), (unique, 0x1000033c, 2)` | Bitwise OR |
| 44 | `0x11710d3` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 45 | `0x11710d3` | **INT_ZEXT** | `(unique, 0x47700, 2)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 46 | `0x11710d3` | **INT_OR** | `(unique, 0x1000032a, 2)` | `(unique, 0x1000032e, 2), (unique, 0x10000338, 2)` | Bitwise OR |
| 47 | `0x11710d3` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 48 | `0x11710d3` | **INT_ZEXT** | `(unique, 0x47b00, 2)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 49 | `0x11710d3` | **INT_OR** | `(stack, 0xffffffffffffffe2, 2)` | `(unique, 0x1000032a, 2), (unique, 0x10000336, 2)` | Bitwise OR |
| 50 | `0x11710d3` | **INT_MULT** | `(unique, 0x10000336, 2)` | `(unique, 0x47b00, 2), (const, 0x4, 2)` | Integer multiplication |
| 51 | `0x11710d3` | **INT_MULT** | `(unique, 0x10000338, 2)` | `(unique, 0x47700, 2), (const, 0x8, 2)` | Integer multiplication |
| 52 | `0x11710d3` | **INT_MULT** | `(unique, 0x1000033a, 2)` | `(unique, 0x46f00, 2), (const, 0x20, 2)` | Integer multiplication |
| 53 | `0x11710d3` | **INT_MULT** | `(unique, 0x1000033c, 2)` | `(unique, 0x47300, 2), (const, 0x10, 2)` | Integer multiplication |
| | | | | | |
| 54 | `0x11710e5` | **CALL** | `` | `(ram, 0x17676987, 8), (stack, 0xffffffffffffffe0, 4)` | Direct function call |
| 55 | `0x11710e5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x11710e5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0xa300, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x11710e5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x11710e5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x11710e9` | **PIECE** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe2, 2), (register, 0x104, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 60 | `0x117110b` | **COPY** | `(stack, 0xffffffffffffffe0, 2)` | `(const, 0x67, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x1171126` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 2)` | `(stack, 0xffffffffffffffe0, 2), (unique, 0xa200, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 62 | `0x1171137` | **INT_ADD** | `(unique, 0xa200, 2)` | `(stack, 0xffffffffffffffe0, 2), (const, 0xffff, 2)` | Integer addition |
| 63 | `0x1171137` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa200, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 64 | `0x117113c` | **CBRANCH** | `` | `(ram, 0x1171126, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x1171145` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x117114f` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 67 | `0x117114f` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 68 | `0x1171156` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 69 | `0x1171156` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **LOAD** | Load value from memory address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **BOOL_OR** | Boolean OR |
| **CAST** | Type cast without changing bit representation |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **INT_MULT** | Integer multiplication |
| **PIECE** | Concatenate two values into a larger one |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |