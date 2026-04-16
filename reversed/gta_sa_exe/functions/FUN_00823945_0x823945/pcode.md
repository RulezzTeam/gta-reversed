# P-code Listing: `FUN_00823945`

> **Function:** `FUN_00823945` | **Entry:** `0x823945` | **Total ops:** 110

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0082aae2` | `0x82aae2` | — | [method.md](../FUN_0082aae2_0x82aae2/method.md) | No |
| `FUN_0082bb1e` | `0x82bb1e` | — | [method.md](../FUN_0082bb1e_0x82bb1e/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x823945` | **COPY** | `(unique, 0x100000b7, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 1 | `0x823945` | **COPY** | `(unique, 0x100000bb, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x823951` | **INT_ADD** | `(unique, 0x100000bf, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 3 | `0x823951` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x823951` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x823951` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x823955` | **CBRANCH** | `` | `(ram, 0x8239fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x82395b` | **INT_ADD** | `(unique, 0x100000c3, 4)` | `(stack, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 8 | `0x82395b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x82395b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10 | `0x82395b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x82395f` | **CBRANCH** | `` | `(ram, 0x82396a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x823964` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(stack, 0x8, 4), (const, 0x80, 4)` | Unsigned integer less-than (<) |
| 13 | `0x823964` | **CBRANCH** | `` | `(ram, 0x8239fb, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x82396a` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0x8, 4), (const, 0x100, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 15 | `0x823970` | **CBRANCH** | `` | `(ram, 0x823994, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x823972` | **INT_ADD** | `(unique, 0x100000cf, 4)` | `(stack, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 17 | `0x823972` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x823972` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x823976` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 20 | `0x823976` | **CBRANCH** | `` | `(ram, 0x823986, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x82397c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82aae2, 8), (stack, 0x4, 4), (stack, 0x8, 4), (co...` | Direct function call |
| 22 | `0x82397c` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x82397c` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x823984` | **BRANCH** | `` | `(ram, 0x823990, 1)` | Unconditional jump to target address |
| | | | | | |
| 25 | `0x823986` | **INT_ADD** | `(unique, 0x100000d3, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 26 | `0x823986` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x823986` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x823989` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x8, 4), (const, 0x2, 4)` | Integer multiplication |
| 29 | `0x823989` | **INT_ADD** | `(unique, 0x100000d7, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 30 | `0x823989` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 31 | `0x823989` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 32 | `0x823989` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x82398d` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 34 | `0x823990` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 35 | `0x823990` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x823990` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x823990` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 38 | `0x823992` | **CBRANCH** | `` | `(ram, 0x823a08, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x823994` | **INT_ADD** | `(unique, 0x100000db, 4)` | `(unique, 0x100000b7, 4), (const, 0x48, 4)` | Integer addition |
| 40 | `0x823994` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x823994` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x823994` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x823994` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x823999` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x100000df, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 45 | `0x823999` | **CAST** | `(unique, 0x100000df, 4)` | `(unique, 0x100000bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x82399c` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 47 | `0x82399f` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| 48 | `0x82399f` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 49 | `0x82399f` | **INT_ADD** | `(unique, 0x100000e3, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 50 | `0x82399f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 51 | `0x82399f` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 52 | `0x82399f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 53 | `0x82399f` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x8239a4` | **CBRANCH** | `` | `(ram, 0x8239b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 55 | `0x8239a4` | **SUBPIECE** | `(register, 0xc, 1)` | `(unique, 0x100000bb, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 56 | `0x8239ac` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x100000ab, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 57 | `0x8239ac` | **INT_RIGHT** | `(unique, 0x100000ab, 4)` | `(unique, 0x100000bb, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 58 | `0x8239af` | **PIECE** | `(stack, 0x4, 2)` | `(register, 0xc, 1), (register, 0x0, 1)` | Concatenate two values into a larger one |
| 59 | `0x8239af` | **INT_AND** | `(stack, 0x4, 4)` | `(unique, 0x10000099, 4), (const, 0xff00ffff, 4)` | Bitwise AND |
| 60 | `0x8239af` | **SUBPIECE** | `(unique, 0x1000008f, 2)` | `(unique, 0x100000af, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 61 | `0x8239af` | **PIECE** | `(unique, 0x10000099, 4)` | `(unique, 0x1000008f, 2), (stack, 0x4, 2)` | Concatenate two values into a larger one |
| 62 | `0x8239af` | **INT_RIGHT** | `(unique, 0x100000af, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 63 | `0x8239b2` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x8239b3` | **BRANCH** | `` | `(ram, 0x8239bf, 1)` | Unconditional jump to target address |
| | | | | | |
| 65 | `0x8239bb` | **INT_AND** | `(stack, 0x4, 4)` | `(unique, 0x1000009d, 4), (const, 0xffff00ff, 4)` | Bitwise AND |
| 66 | `0x8239bb` | **SUBPIECE** | `(unique, 0x10000093, 3)` | `(unique, 0x100000b3, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 67 | `0x8239bb` | **PIECE** | `(unique, 0x1000009d, 4)` | `(unique, 0x10000093, 3), (register, 0xc, 1)` | Concatenate two values into a larger one |
| 68 | `0x8239bb` | **INT_RIGHT** | `(unique, 0x100000b3, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 69 | `0x8239be` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x8239bf` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x87300, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x8239bf` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 72 | `0x8239c1` | **INT_ADD** | `(unique, 0x100000e7, 4)` | `(unique, 0x100000b7, 4), (const, 0x4, 4)` | Integer addition |
| 73 | `0x8239c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x8239c1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x8239c4` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 76 | `0x8239cb` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 77 | `0x8239d4` | **INT_ADD** | `(unique, 0x100000eb, 4)` | `(unique, 0x100000b7, 4), (const, 0x14, 4)` | Integer addition |
| 78 | `0x8239d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x8239d4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x8239d7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82bb1e, 8), (unique, 0x17200, 4), (const, 0x200, ...` | Direct function call |
| 81 | `0x8239d7` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x8239d7` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x8239d7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 84 | `0x8239df` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 85 | `0x8239e1` | **CBRANCH** | `` | `(ram, 0x823a08, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x8239e3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 87 | `0x8239e6` | **CBRANCH** | `` | `(ram, 0x8239ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 88 | `0x8239e6` | **SUBPIECE** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 89 | `0x8239e8` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 90 | `0x8239ee` | **SUBPIECE** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 91 | `0x8239f7` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000074, 2)` | Zero-extend integer to a larger bit-width |
| 92 | `0x8239f7` | **PIECE** | `(unique, 0x10000074, 2)` | `(stack, 0xfffffffffffffff8, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| | | | | | |
| 93 | `0x8239fe` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x60, 4), (unique, 0x100000c7, 4)` | Signed integer less-than (<) |
| 94 | `0x8239fe` | **CBRANCH** | `` | `(ram, 0x823a08, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 95 | `0x8239fe` | **CAST** | `(unique, 0x100000c7, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x823a03` | **INT_SUB** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x20, 4)` | Integer subtraction |
| | | | | | |
| 97 | `0x823a06` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x100000cb, 4), (const, 0x7b, 4)` | Signed integer less-than (<) |
| 98 | `0x823a06` | **CBRANCH** | `` | `(ram, 0x823a0a, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 99 | `0x823a06` | **CAST** | `(unique, 0x100000cb, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x823a0a` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x100000bb, 4)` | Direct copy/assignment of a value |
| 101 | `0x823a0a` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 102 | `0x823a0a` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 103 | `0x823a0a` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 104 | `0x823a0a` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x100000bb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x823a0d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 106 | `0x823a0d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 107 | `0x823a0d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 108 | `0x823a0d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 109 | `0x823a0d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SLESS** | Signed integer less-than (<) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **INT_MULT** | Integer multiplication |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_AND** | Bitwise AND |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **PIECE** | Concatenate two values into a larger one |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SUB** | Integer subtraction |
| **RETURN** | Return from current function |