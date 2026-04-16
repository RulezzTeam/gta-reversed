# P-code Listing: `FUN_00f73370`

> **Function:** `FUN_00f73370` | **Entry:** `0xf73370` | **Total ops:** 67

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0xf733a0` | — | — | No |
| `?` | `(const, 0x11, 4)` | — | — | No |
| `?` | `(const, 0x12, 4)` | — | — | No |
| `?` | `0x17478c70` | — | — | No |
| `FUN_00f73538` | `0xf73538` | — | [method.md](../FUN_00f73538_0xf73538/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| undefined2 | undefined2 | — |
| undefined4 | undefined4 | — |
| byte | byte | — |
| bool | bool | — |
| undefined8 | undefined8 | — |
| short | short | — |
| ulonglong | ulonglong | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xf73370` | **CBRANCH** | `` | `(ram, 0xf7350d, 1), (unique, 0x10000351, 1)` | Conditional branch based on boolean condition |
| 1 | `0xf73370` | **BOOL_NEGATE** | `(unique, 0x10000351, 1)` | `(register, 0x202, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 2 | `0xf73393` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0xf733a0, 8)` | Direct function call |
| 3 | `0xf73393` | **INDIRECT** | `(register, 0x104, 2)` | `(register, 0x104, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0xf73393` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0xf73393` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0xf73393` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0xf73393` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0xf73393` | **INDIRECT** | `(ram, 0xa9240481, 1)` | `(ram, 0xa9240481, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0xf73393` | **SUBPIECE** | `(register, 0x0, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 10 | `0xf73398` | **INT_LEFT** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0x1, 4)` | Left bit shift |
| 11 | `0xf73398` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x10000352, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 12 | `0xf73398` | **INT_RIGHT** | `(unique, 0x10000352, 8)` | `(unique, 0x1000036e, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 13 | `0xf73398` | **CAST** | `(unique, 0x1000036e, 8)` | `(VARIABLE, 0x0, 8)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0xf7339c` | **INT_ADD** | `(register, 0x9, 1)` | `(register, 0x9, 1), (register, 0xd, 1)` | Integer addition |
| 15 | `0xf7339c` | **SUBPIECE** | `(register, 0x9, 1)` | `(unique, 0x1000035a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 16 | `0xf7339c` | **SUBPIECE** | `(register, 0xa, 2)` | `(unique, 0x10000362, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 17 | `0xf7339c` | **PIECE** | `(register, 0x8, 2)` | `(register, 0x9, 1), (register, 0x8, 1)` | Concatenate two values into a larger one |
| 18 | `0xf7339c` | **PIECE** | `(register, 0x8, 4)` | `(register, 0xa, 2), (register, 0x8, 2)` | Concatenate two values into a larger one |
| 19 | `0xf7339c` | **SUBPIECE** | `(register, 0xd, 1)` | `(unique, 0x1000036a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 20 | `0xf7339c` | **INT_RIGHT** | `(unique, 0x1000035a, 8)` | `(unique, 0x10000376, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 21 | `0xf7339c` | **INT_RIGHT** | `(unique, 0x10000362, 8)` | `(unique, 0x1000037e, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 22 | `0xf7339c` | **INT_RIGHT** | `(unique, 0x1000036a, 4)` | `(unique, 0x10000386, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 23 | `0xf7339c` | **CAST** | `(unique, 0x10000376, 8)` | `(VARIABLE, 0x0, 8)` | Type cast without changing bit representation |
| 24 | `0xf7339c` | **CAST** | `(unique, 0x1000037e, 8)` | `(VARIABLE, 0x0, 8)` | Type cast without changing bit representation |
| 25 | `0xf7339c` | **CAST** | `(unique, 0x10000386, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0xf7339e` | **INT_ADD** | `(ram, 0xa9240481, 1)` | `(ram, 0xa9240481, 1), (register, 0x9, 1)` | Integer addition |
| | | | | | |
| 27 | `0xf733a4` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 28 | `0xf733a4` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (register, 0x0, 1)` | Integer addition |
| 29 | `0xf733a4` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 30 | `0xf733a4` | **SUBPIECE** | `(register, 0x0, 1)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 31 | `0xf733a4` | **INDIRECT** | `(ram, 0xa9240481, 1)` | `(ram, 0xa9240481, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0xf733b4` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 33 | `0xf733b4` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 34 | `0xf733bc` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 35 | `0xf733bc` | **INT_ZEXT** | `(unique, 0x46f00, 2)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 36 | `0xf733bc` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 37 | `0xf733bc` | **INT_ZEXT** | `(unique, 0x47300, 2)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 38 | `0xf733bc` | **INT_OR** | `(unique, 0x10000337, 2)` | `(unique, 0x1000034c, 2), (unique, 0x1000034e, 2)` | Bitwise OR |
| 39 | `0xf733bc` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 40 | `0xf733bc` | **INT_ZEXT** | `(unique, 0x47700, 2)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 41 | `0xf733bc` | **INT_OR** | `(unique, 0x10000333, 2)` | `(unique, 0x10000337, 2), (unique, 0x1000034a, 2)` | Bitwise OR |
| 42 | `0xf733bc` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 43 | `0xf733bc` | **INT_ZEXT** | `(unique, 0x47b00, 2)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 44 | `0xf733bc` | **INT_OR** | `(stack, 0xffffffffffffffce, 2)` | `(unique, 0x10000333, 2), (unique, 0x10000348, 2)` | Bitwise OR |
| 45 | `0xf733bc` | **INT_MULT** | `(unique, 0x10000348, 2)` | `(unique, 0x47b00, 2), (const, 0x4, 2)` | Integer multiplication |
| 46 | `0xf733bc` | **INT_MULT** | `(unique, 0x1000034a, 2)` | `(unique, 0x47700, 2), (const, 0x8, 2)` | Integer multiplication |
| 47 | `0xf733bc` | **INT_MULT** | `(unique, 0x1000034c, 2)` | `(unique, 0x46f00, 2), (const, 0x20, 2)` | Integer multiplication |
| 48 | `0xf733bc` | **INT_MULT** | `(unique, 0x1000034e, 2)` | `(unique, 0x47300, 2), (const, 0x10, 2)` | Integer multiplication |
| | | | | | |
| 49 | `0xf733ce` | **CALL** | `` | `(ram, 0x17478c70, 8), (stack, 0xffffffffffffffcc, 4)` | Direct function call |
| 50 | `0xf733ce` | **INDIRECT** | `(ram, 0xa9240481, 1)` | `(ram, 0xa9240481, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0xf733d2` | **PIECE** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffce, 2), (register, 0x104, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 52 | `0xf733f4` | **COPY** | `(stack, 0xffffffffffffffcc, 2)` | `(const, 0x3e, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0xf73411` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 2)` | `(stack, 0xffffffffffffffcc, 2), (unique, 0xa200, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 54 | `0xf7341e` | **INT_ADD** | `(unique, 0xa200, 2)` | `(stack, 0xffffffffffffffcc, 2), (const, 0xffff, 2)` | Integer addition |
| 55 | `0xf7341e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa200, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 56 | `0xf73423` | **CBRANCH** | `` | `(ram, 0xf73411, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0xf73433` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 58 | `0xf73433` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 59 | `0xf7343a` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 60 | `0xf7343a` | **INT_XOR** | `(VARIABLE, 0x0, 8)` | `(unique, 0x1000033f, 8), (const, 0x24, 8)` | Bitwise exclusive OR |
| 61 | `0xf7343a` | **COPY** | `(ram, 0xa9240481, 1)` | `(ram, 0xa9240481, 1)` | Direct copy/assignment of a value |
| 62 | `0xf7343a` | **PIECE** | `(unique, 0x1000033f, 8)` | `(register, 0x8, 4), (register, 0x0, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 63 | `0xf7352a` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0xf73538, 8)` | Direct function call |
| 64 | `0xf7352a` | **INDIRECT** | `(ram, 0xa9240481, 1)` | `(ram, 0xa9240481, 1), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0xf7352f` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 66 | `0xf7352f` | **COPY** | `(ram, 0xa9240481, 1)` | `(ram, 0xa9240481, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_LEFT** | Left bit shift |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **PIECE** | Concatenate two values into a larger one |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **INT_AND** | Bitwise AND |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_OR** | Bitwise OR |
| **INT_MULT** | Integer multiplication |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |
| **INT_XOR** | Bitwise exclusive OR |