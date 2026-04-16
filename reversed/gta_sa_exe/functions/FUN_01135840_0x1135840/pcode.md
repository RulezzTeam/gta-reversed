# P-code Listing: `FUN_01135840`

> **Function:** `FUN_01135840` | **Entry:** `0x1135840` | **Total ops:** 91

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1135847` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x113584e` | **BRANCH** | `` | `(ram, 0x1135859, 1)` | Unconditional jump to target address |
| | | | | | |
| 2 | `0x1135853` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 3 | `0x1135859` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4 | `0x113585d` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 5 | `0x113585d` | **CBRANCH** | `` | `(ram, 0x11358a8, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x113585f` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x1135866` | **BRANCH** | `` | `(ram, 0x1135871, 1)` | Unconditional jump to target address |
| | | | | | |
| 8 | `0x113586b` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 9 | `0x1135871` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x1135875` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x1000003c, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 11 | `0x1135875` | **CBRANCH** | `` | `(ram, 0x11358a6, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 12 | `0x1135875` | **CAST** | `(unique, 0x1000003c, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x1135877` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x113587e` | **BRANCH** | `` | `(ram, 0x1135889, 1)` | Unconditional jump to target address |
| | | | | | |
| 15 | `0x1135883` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 16 | `0x1135889` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x113588d` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10000040, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 18 | `0x113588d` | **CBRANCH** | `` | `(ram, 0x11358a4, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 19 | `0x113588d` | **CAST** | `(unique, 0x10000040, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x1135892` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x80, 4)` | Integer multiplication |
| | | | | | |
| 21 | `0x1135895` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x4, 4)` | Integer addition |
| | | | | | |
| 22 | `0x1135898` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff4, 4)` | Integer addition |
| | | | | | |
| 23 | `0x113589e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x8, 4)` | Integer multiplication |
| 24 | `0x113589e` | **INT_ADD** | `(unique, 0x10000044, 4)` | `(register, 0x0, 4), (unique, 0x6a00, 4)` | Integer addition |
| 25 | `0x113589e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 1)` | Store value to memory address |
| 26 | `0x113589e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000044, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x11358a8` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x11358af` | **BRANCH** | `` | `(ram, 0x11358ba, 1)` | Unconditional jump to target address |
| | | | | | |
| 29 | `0x11358b4` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 30 | `0x11358ba` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x11358be` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 32 | `0x11358be` | **CBRANCH** | `` | `(ram, 0x113597b, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x11358c4` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x11358cb` | **BRANCH** | `` | `(ram, 0x11358d6, 1)` | Unconditional jump to target address |
| | | | | | |
| 35 | `0x11358d0` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 36 | `0x11358d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 37 | `0x11358da` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10000048, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 38 | `0x11358da` | **CBRANCH** | `` | `(ram, 0x1135976, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 39 | `0x11358da` | **CAST** | `(unique, 0x10000048, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x11358e0` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x11358e7` | **BRANCH** | `` | `(ram, 0x11358f2, 1)` | Unconditional jump to target address |
| | | | | | |
| 42 | `0x11358ec` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 43 | `0x11358f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 44 | `0x11358f6` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x1000004c, 4), (const, 0x40, 4)` | Signed integer less-than (<) |
| 45 | `0x11358f6` | **CBRANCH** | `` | `(ram, 0x1135971, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 46 | `0x11358f6` | **CAST** | `(unique, 0x1000004c, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x11358fb` | **INT_ADD** | `(unique, 0x10000050, 4)` | `(stack, 0x8, 4), (stack, 0xfffffffffffffff4, 4)` | Integer addition |
| 48 | `0x11358fb` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000050, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x11358fe` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 50 | `0x11358fe` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 51 | `0x1135901` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 52 | `0x113590a` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x10000054, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| 53 | `0x113590a` | **CAST** | `(unique, 0x10000054, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x113590d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (stack, 0xfffffffffffffff8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x1135910` | **CBRANCH** | `` | `(ram, 0x1135914, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x1135917` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 57 | `0x113591d` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 58 | `0x113591d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000038, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 59 | `0x113591d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000058, 4)` | Load value from memory address |
| 60 | `0x113591d` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x17200, 4)` | Bitwise AND |
| 61 | `0x113591d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 62 | `0x113591d` | **PTRSUB** | `(unique, 0x10000038, 4)` | `(const, 0x0, 4), (const, 0x14a0230, 4)` | Pointer subtraction or struct field offset access |
| 63 | `0x113591d` | **CAST** | `(unique, 0x10000058, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x1135924` | **CBRANCH** | `` | `(ram, 0x1135928, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x113592b` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7, 4)` | Bitwise AND |
| | | | | | |
| 66 | `0x1135934` | **INT_MULT** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x80, 4)` | Integer multiplication |
| | | | | | |
| 67 | `0x1135937` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (stack, 0x4, 4)` | Integer addition |
| | | | | | |
| 68 | `0x113593d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x8, 4)` | Integer multiplication |
| 69 | `0x113593d` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 70 | `0x1135943` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x1000005c, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 71 | `0x1135943` | **CAST** | `(unique, 0x1000005c, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x1135946` | **INT_ADD** | `(unique, 0x10000060, 4)` | `(unique, 0x6c00, 4), (register, 0x8, 4)` | Integer addition |
| 73 | `0x1135946` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 74 | `0x1135946` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000060, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x113594d` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 76 | `0x113594d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000034, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 77 | `0x113594d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000064, 4)` | Load value from memory address |
| 78 | `0x113594d` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (unique, 0x1000002d, 1)` | Bitwise OR |
| 79 | `0x113594d` | **PTRSUB** | `(unique, 0x10000034, 4)` | `(const, 0x0, 4), (const, 0x14a0210, 4)` | Pointer subtraction or struct field offset access |
| 80 | `0x113594d` | **CAST** | `(unique, 0x10000064, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x113595d` | **INT_MULT** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x80, 4)` | Integer multiplication |
| | | | | | |
| 82 | `0x1135960` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0x4, 4)` | Integer addition |
| | | | | | |
| 83 | `0x1135966` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x8, 4)` | Integer multiplication |
| 84 | `0x1135966` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 85 | `0x1135969` | **INT_ADD** | `(unique, 0x10000068, 4)` | `(unique, 0x6c00, 4), (register, 0x8, 4)` | Integer addition |
| 86 | `0x1135969` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 1)` | Store value to memory address |
| 87 | `0x1135969` | **SUBPIECE** | `(unique, 0x1000002d, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 88 | `0x1135969` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000068, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x113596c` | **BRANCH** | `` | `(ram, 0x11358e9, 1)` | Unconditional jump to target address |
| | | | | | |
| 90 | `0x113597f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_OR** | Bitwise OR |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **RETURN** | Return from current function |