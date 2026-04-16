# P-code Listing: `FUN_01297640`

> **Function:** `FUN_01297640` | **Entry:** `0x1297640` | **Total ops:** 96

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x1779cf23` | — | — | No |
| `?` | `0x1779cfbf` | — | — | No |
| `?` | `0x1779cfd7` | — | — | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `?` | `(const, 0x10, 4)` | — | — | No |
| `?` | `(unique, 0x7ce00, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| undefined1 | undefined1 | — |
| short | short | — |
| int | int | — |
| char | char | — |
| bool | bool | — |
| undefined2 | undefined2 | — |
| undefined * | undefined | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1297640` | **BOOL_NEGATE** | `(unique, 0x18300, 1)` | `(register, 0x207, 1)` | Boolean NOT (logical negation) |
| 1 | `0x1297640` | **CBRANCH** | `` | `(ram, 0x12978b1, 1), (unique, 0x18300, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x1297669` | **INT_ADD** | `(unique, 0x10000ae0, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 3 | `0x1297669` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x1297669` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ae0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x1297681` | **CALL** | `` | `(ram, 0x1779cf23, 8)` | Direct function call |
| 6 | `0x1297681` | **COPY** | `(stack, 0xffffffffffffffeb, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 7 | `0x1297681` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x12976a5` | **INT_ADD** | `(unique, 0x10000ae4, 4)` | `(register, 0x18, 4), (const, 0x102444c7, 4)` | Integer addition |
| 9 | `0x12976a5` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 10 | `0x12976a5` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xfffdf1ca, 4)` | Integer addition |
| 11 | `0x12976a5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 12 | `0x12976a5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ae4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x12976a7` | **COPY** | `(stack, 0xfffffffffffffffc, 2)` | `(const, 0xe36, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x12976bc` | **PTRSUB** | `(stack, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1297610, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x12976c0` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x12976c3` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x12976c3` | **MULTIEQUAL** | `(stack, 0x0, 4)` | `(stack, 0x0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x12976c3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 2)` | `(stack, 0xfffffffffffffffc, 2), (unique, 0xa200, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x12976c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 20 | `0x12976c9` | **INT_XOR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 21 | `0x12976cb` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x12976d0` | **INT_ADD** | `(unique, 0xa200, 2)` | `(stack, 0xfffffffffffffffc, 2), (const, 0xffff, 2)` | Integer addition |
| 23 | `0x12976d0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa200, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x12976d5` | **CBRANCH** | `` | `(ram, 0x12976c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x12976d7` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x12976e4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x12976f6` | **CBRANCH** | `` | `(ram, 0x1297708, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x1297702` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 29 | `0x129771d` | **CALL** | `` | `(ram, 0x1779cfbf, 8)` | Direct function call |
| 30 | `0x129771d` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x1297735` | **CALL** | `` | `(ram, 0x1779cfd7, 8), (stack, 0xffffffffffffffeb, 1)` | Direct function call |
| | | | | | |
| 32 | `0x129774f` | **INT_MULT** | `(unique, 0x1000012c, 4)` | `(register, 0x4, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 33 | `0x129775b` | **COPY** | `(unique, 0x100004f5, 2)` | `(const, 0x66, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x1297771` | **COPY** | `(stack, 0xffffffffffffffef, 1)` | `(const, 0xd8, 1)` | Direct copy/assignment of a value |
| 35 | `0x1297771` | **COPY** | `(stack, 0xfffffffffffffff0, 1)` | `(const, 0x76, 1)` | Direct copy/assignment of a value |
| 36 | `0x1297771` | **COPY** | `(stack, 0xfffffffffffffff1, 2)` | `(const, 0x129, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x1297775` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x1297778` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x1297778` | **PIECE** | `(unique, 0x10000136, 2)` | `(stack, 0xfffffffffffffff0, 1), (stack, 0xffffffffffffffe...` | Concatenate two values into a larger one |
| 40 | `0x1297778` | **PIECE** | `(unique, 0x10000ae8, 4)` | `(stack, 0xfffffffffffffff1, 2), (unique, 0x10000136, 2)` | Concatenate two values into a larger one |
| 41 | `0x1297778` | **MULTIEQUAL** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x1297778` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x1297778` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff1, 2)` | `(stack, 0xfffffffffffffff1, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x1297778` | **MULTIEQUAL** | `(unique, 0x100004f3, 2)` | `(unique, 0x100004f5, 2), (unique, 0xa200, 2)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x1297778` | **CAST** | `(unique, 0x10000132, 4)` | `(unique, 0x10000ae8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x129777d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000132, 4)` | Load value from memory address |
| | | | | | |
| 47 | `0x1297781` | **INT_XOR** | `(register, 0xc, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 48 | `0x1297783` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0x10000138, 4), (const, 0x4, 4)` | Integer addition |
| 49 | `0x1297783` | **PIECE** | `(unique, 0x1000013c, 2)` | `(stack, 0xfffffffffffffff0, 1), (stack, 0xffffffffffffffe...` | Concatenate two values into a larger one |
| 50 | `0x1297783` | **PIECE** | `(unique, 0x10000138, 4)` | `(stack, 0xfffffffffffffff1, 2), (unique, 0x1000013c, 2)` | Concatenate two values into a larger one |
| 51 | `0x1297783` | **SUBPIECE** | `(stack, 0xffffffffffffffef, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 52 | `0x1297783` | **SUBPIECE** | `(stack, 0xfffffffffffffff0, 1)` | `(unique, 0x10000ad4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 53 | `0x1297783` | **SUBPIECE** | `(stack, 0xfffffffffffffff1, 2)` | `(unique, 0x10000ad8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 54 | `0x1297783` | **INT_RIGHT** | `(unique, 0x10000ad4, 4)` | `(unique, 0x10000aec, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 55 | `0x1297783` | **INT_RIGHT** | `(unique, 0x10000ad8, 4)` | `(unique, 0x10000af0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 56 | `0x1297783` | **CAST** | `(unique, 0x10000aec, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| 57 | `0x1297783` | **CAST** | `(unique, 0x10000af0, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x1297789` | **INT_ADD** | `(unique, 0xa200, 2)` | `(unique, 0x100004f3, 2), (const, 0xffff, 2)` | Integer addition |
| 59 | `0x1297789` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa200, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 60 | `0x129778e` | **CBRANCH** | `` | `(ram, 0x1297778, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x1297797` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0xfb5, 4), (unique, 0x10000af4, 4)` | Signed integer less-than (<) |
| 62 | `0x1297797` | **CBRANCH** | `` | `(ram, 0x12977aa, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 63 | `0x1297797` | **CAST** | `(unique, 0x10000af4, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x1297799` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x1000011d, 4), (const, 0x2c, 4)` | Unsigned integer less-than (<) |
| 65 | `0x1297799` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000011d, 4), (const, 0x2c, 4)` | Integer inequality comparison (!=) |
| 66 | `0x1297799` | **PIECE** | `(unique, 0x10000123, 3)` | `(stack, 0xffffffffffffffef, 1), (const, 0x2, 2)` | Concatenate two values into a larger one |
| 67 | `0x1297799` | **PIECE** | `(unique, 0x1000011d, 4)` | `(stack, 0xfffffffffffffff0, 1), (unique, 0x10000123, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 68 | `0x129779e` | **CBRANCH** | `` | `(ram, 0x129779f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x129779f` | **INT_ADD** | `(unique, 0x10000afc, 4)` | `(unique, 0x1000012c, 4), (const, 0x24548bcc, 4)` | Integer addition |
| 70 | `0x129779f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 71 | `0x129779f` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 72 | `0x129779f` | **INDIRECT** | `(register, 0x200, 1)` | `(register, 0x200, 1), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x129779f` | **INDIRECT** | `(register, 0x4, 1)` | `(const, 0x0, 1), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x129779f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000afc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x12977a1` | **CALLOTHER** | `(unique, 0x10000af8, 4)` | `(const, 0x10, 4), (const, 0x3, 1)` | Special/user-defined call (intrinsic, syscall, ... |
| 76 | `0x12977a1` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x7ce00, 4)` | Indirect (virtual/computed) function call |
| 77 | `0x12977a1` | **RETURN** | `` | `(const, 0x0, 1), (register, 0x0, 4)` | Return from current function |
| 78 | `0x12977a1` | **CAST** | `(unique, 0x7ce00, 4)` | `(unique, 0x10000af8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x12977a5` | **INT_ADD** | `(unique, 0x10000b00, 4)` | `(register, 0xc, 4), (const, 0x8bd0235d, 4)` | Integer addition |
| 80 | `0x12977a5` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 81 | `0x12977a5` | **INT_SUB** | `(unique, 0x49000, 1)` | `(unique, 0xa100, 1), (register, 0x4, 1)` | Integer subtraction |
| 82 | `0x12977a5` | **INT_SUB** | `(unique, 0xa100, 1)` | `(unique, 0x49000, 1), (register, 0x200, 1)` | Integer subtraction |
| 83 | `0x12977a5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 84 | `0x12977a5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x12977ac` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff0c, 4)` | Bitwise AND |
| | | | | | |
| 86 | `0x12977af` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x1000012c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 87 | `0x12977c0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 88 | `0x12978c7` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x12978d4` | **INT_ADD** | `(unique, 0x10000adc, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 90 | `0x12978d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x12978d4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000adc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x12978d7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 93 | `0x12978e0` | **CBRANCH** | `` | `(ram, 0x12978f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x12978ec` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 95 | `0x12978fe` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_XOR** | Bitwise exclusive OR |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |
| **INT_MULT** | Integer multiplication |
| **PIECE** | Concatenate two values into a larger one |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **INT_SUB** | Integer subtraction |
| **INT_AND** | Bitwise AND |