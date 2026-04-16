# P-code Listing: `FUN_00d53b90`

> **Function:** `FUN_00d53b90` | **Entry:** `0xd53b90` | **Total ops:** 64

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00d53bc2` | `0xd53bc2` | — | [method.md](../FUN_00d53bc2_0xd53bc2/method.md) | No |
| `?` | `0xd53cb9` | — | — | No |
| `?` | `(const, 0x11, 4)` | — | — | No |
| `?` | `(const, 0x12, 4)` | — | — | No |
| `?` | `0x17259589` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| byte | byte | — |
| short | short | — |
| undefined4 | undefined4 | — |
| undefined2 | undefined2 | — |
| bool | bool | — |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xd53b90` | **INT_EQUAL** | `(unique, 0x18e00, 1)` | `(register, 0x20b, 1), (register, 0x207, 1)` | Integer equality comparison (==) |
| 1 | `0xd53b90` | **CBRANCH** | `` | `(ram, 0xd53c8d, 1), (unique, 0x1000036c, 1)` | Conditional branch based on boolean condition |
| 2 | `0xd53b90` | **BOOL_AND** | `(unique, 0x1000036c, 1)` | `(unique, 0x1000036d, 1), (unique, 0x18e00, 1)` | Boolean AND |
| 3 | `0xd53b90` | **BOOL_NEGATE** | `(unique, 0x1000036d, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 4 | `0xd53baa` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x138, 4)` | Integer multiplication |
| | | | | | |
| 5 | `0xd53bb6` | **CALL** | `` | `(ram, 0xd53bc2, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 6 | `0xd53c8d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0xd53ca1` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x138, 4)` | Integer multiplication |
| | | | | | |
| 8 | `0xd53ca7` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x10, 4), (unique, 0x10000361, 4)` | Unsigned integer less-than (<) |
| 9 | `0xd53ca7` | **PTRSUB** | `(unique, 0x10000361, 4)` | `(const, 0x0, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0xd53cad` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xd53cb9, 8)` | Direct function call |
| 11 | `0xd53cad` | **INDIRECT** | `(register, 0x104, 2)` | `(register, 0x104, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0xd53cad` | **INDIRECT** | `(register, 0x200, 1)` | `(register, 0x200, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0xd53cad` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0xd53cad` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0xd53cad` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0xd53cad` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0xd53cad` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0xd53cb2` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 19 | `0xd53cb2` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| | | | | | |
| 20 | `0xd53cb6` | **INT_ZEXT** | `(unique, 0x48100, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 21 | `0xd53cb6` | **INT_ADD** | `(unique, 0x48500, 4)` | `(register, 0x0, 4), (const, 0x481de01, 4)` | Integer addition |
| 22 | `0xd53cb6` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x48500, 4), (unique, 0x48100, 4)` | Integer addition |
| | | | | | |
| 23 | `0xd53cbb` | **INT_AND** | `(unique, 0x1000036f, 4)` | `(register, 0x0, 4), (const, 0xffffffae, 4)` | Bitwise AND |
| 24 | `0xd53cbb` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000036f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0xd53cbd` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 26 | `0xd53cbd` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (register, 0x0, 1)` | Integer addition |
| 27 | `0xd53cbd` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 28 | `0xd53cbd` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 29 | `0xd53cc3` | **INT_ADD** | `(unique, 0x10000373, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xffffff54, 4)` | Integer addition |
| 30 | `0xd53cc3` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000373, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0xd53ccd` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 32 | `0xd53ccd` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 33 | `0xd53cd0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0xa300, 4)` | Load value from memory address |
| | | | | | |
| 34 | `0xd53cd5` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 35 | `0xd53cd5` | **INT_ZEXT** | `(unique, 0x46f00, 2)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 36 | `0xd53cd5` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 37 | `0xd53cd5` | **INT_ZEXT** | `(unique, 0x47300, 2)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 38 | `0xd53cd5` | **INT_OR** | `(unique, 0x1000033e, 2)` | `(unique, 0x1000035d, 2), (unique, 0x1000035f, 2)` | Bitwise OR |
| 39 | `0xd53cd5` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 40 | `0xd53cd5` | **INT_ZEXT** | `(unique, 0x47700, 2)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 41 | `0xd53cd5` | **INT_OR** | `(unique, 0x1000033a, 2)` | `(unique, 0x1000033e, 2), (unique, 0x1000035b, 2)` | Bitwise OR |
| 42 | `0xd53cd5` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 43 | `0xd53cd5` | **INT_ZEXT** | `(unique, 0x47b00, 2)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 44 | `0xd53cd5` | **INT_OR** | `(stack, 0xffffffffffffffee, 2)` | `(unique, 0x1000033a, 2), (unique, 0x10000359, 2)` | Bitwise OR |
| 45 | `0xd53cd5` | **INT_MULT** | `(unique, 0x10000359, 2)` | `(unique, 0x47b00, 2), (const, 0x4, 2)` | Integer multiplication |
| 46 | `0xd53cd5` | **INT_MULT** | `(unique, 0x1000035b, 2)` | `(unique, 0x47700, 2), (const, 0x8, 2)` | Integer multiplication |
| 47 | `0xd53cd5` | **INT_MULT** | `(unique, 0x1000035d, 2)` | `(unique, 0x46f00, 2), (const, 0x20, 2)` | Integer multiplication |
| 48 | `0xd53cd5` | **INT_MULT** | `(unique, 0x1000035f, 2)` | `(unique, 0x47300, 2), (const, 0x10, 2)` | Integer multiplication |
| | | | | | |
| 49 | `0xd53ce7` | **CALL** | `` | `(ram, 0x17259589, 8), (stack, 0xffffffffffffffec, 4), (un...` | Direct function call |
| 50 | `0xd53ce7` | **INDIRECT** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0xd53ceb` | **PIECE** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffee, 2), (register, 0x104, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 52 | `0xd53d0d` | **COPY** | `(stack, 0xffffffffffffffec, 2)` | `(const, 0x4a, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0xd53d29` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (unique, 0xa200, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 54 | `0xd53d39` | **INT_ADD** | `(unique, 0xa200, 2)` | `(stack, 0xffffffffffffffec, 2), (const, 0xffff, 2)` | Integer addition |
| 55 | `0xd53d39` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa200, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 56 | `0xd53d40` | **CBRANCH** | `` | `(ram, 0xd53d29, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0xd53d52` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 58 | `0xd53d52` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 59 | `0xd53d59` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 60 | `0xd53d59` | **INT_XOR** | `(VARIABLE, 0x0, 8)` | `(unique, 0x10000346, 8), (const, 0x24, 8)` | Bitwise exclusive OR |
| 61 | `0xd53d59` | **INT_AND** | `(unique, 0x10000346, 8)` | `(unique, 0x1000034e, 8), (const, 0xffffffffffffffae, 8)` | Bitwise AND |
| 62 | `0xd53d59` | **PIECE** | `(unique, 0x1000034e, 8)` | `(register, 0x8, 4), (register, 0x0, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 63 | `0x1eaf735` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BOOL_AND** | Boolean AND |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_ADD** | Integer addition |
| **INT_AND** | Bitwise AND |
| **CAST** | Type cast without changing bit representation |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **INT_OR** | Bitwise OR |
| **PIECE** | Concatenate two values into a larger one |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |
| **INT_XOR** | Bitwise exclusive OR |