# P-code Listing: `FUN_0061bf20`

> **Function:** `FUN_0061bf20` | **Entry:** `0x61bf20` | **Total ops:** 160

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0061ab00` | `0x61ab00` | — | [method.md](../FUN_0061ab00_0x61ab00/method.md) | No |
| `FUN_004d68e0` | `0x4d68e0` | — | [method.md](../FUN_004d68e0_0x4d68e0/method.md) | No |
| `FUN_005e4280` | `0x5e4280` | — | [method.md](../FUN_005e4280_0x5e4280/method.md) | No |
| `FUN_004ab760` | `0x4ab760` | — | [method.md](../FUN_004ab760_0x4ab760/method.md) | No |
| `FUN_004ab700` | `0x4ab700` | — | [method.md](../FUN_004ab700_0x4ab700/method.md) | No |
| `thunk_FUN_0156d5d0` | `0x420e30` | — | [method.md](../thunk_FUN_0156d5d0_0x420e30/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0061bb10` | `0x61bb10` | — | [method.md](../FUN_0061bb10_0x61bb10/method.md) | No |
| `FUN_004cebe0` | `0x4cebe0` | — | [method.md](../FUN_004cebe0_0x4cebe0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |
| byte | byte | — |
| float * | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x61bf26` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100001fc, 4)` | Load value from memory address |
| 1 | `0x61bf26` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 2 | `0x61bf26` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x61bf26` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 4 | `0x61bf26` | **CAST** | `(unique, 0x100001fc, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x61bf2f` | **CBRANCH** | `` | `(ram, 0x61bf37, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x61bf32` | **CALL** | `` | `(ram, 0x61ab00, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 7 | `0x61bf37` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000200, 4)` | Load value from memory address |
| 8 | `0x61bf37` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 9 | `0x61bf37` | **CAST** | `(unique, 0x10000200, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x61bf3a` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 11 | `0x61bf3a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x61bf3d` | **CBRANCH** | `` | `(ram, 0x61c000, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x61bf43` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 14 | `0x61bf43` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x61bf46` | **CBRANCH** | `` | `(ram, 0x61bff6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x61bf4c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x61bf4c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x61bf4f` | **INT_ADD** | `(unique, 0x10000224, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 19 | `0x61bf4f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x61bf4f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000224, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x61bf57` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d68e0, 8), (unique, 0x17200, 4), (const, 0x1, 4)...` | Direct function call |
| | | | | | |
| 22 | `0x61bf63` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x61bf6c` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x61bf74` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x61bf7c` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x61bf84` | **CALL** | `` | `(ram, 0x5e4280, 8), (unique, 0x7600, 4), (const, 0x3, 4),...` | Direct function call |
| 27 | `0x61bf84` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x61bf84` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x61bf84` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x61bf89` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x61bf89` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x61bf97` | **CBRANCH** | `` | `(ram, 0x61bff5, 1), (unique, 0x1000019c, 1)` | Conditional branch based on boolean condition |
| 33 | `0x61bf97` | **FLOAT_LESS** | `(unique, 0x1000019c, 1)` | `(const, 0x42c80000, 4), (unique, 0x10000228, 4)` | Floating-point less-than |
| 34 | `0x61bf97` | **CAST** | `(unique, 0x10000228, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x61bf99` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x61bf9b` | **CBRANCH** | `` | `(ram, 0x61bff5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x61bf9d` | **INT_ADD** | `(unique, 0x1000022c, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 38 | `0x61bf9d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x61bf9d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x61bfa0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 41 | `0x61bfa2` | **CBRANCH** | `` | `(ram, 0x61bfa9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x61bfa4` | **INT_ADD** | `(unique, 0x10000234, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 43 | `0x61bfa4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000234, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x61bfa7` | **BRANCH** | `` | `(ram, 0x61bfac, 1)` | Unconditional jump to target address |
| | | | | | |
| 45 | `0x61bfa9` | **INT_ADD** | `(unique, 0x10000230, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 46 | `0x61bfa9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000230, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x61bfac` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 48 | `0x61bfac` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 49 | `0x61bfae` | **FLOAT_SUB** | `(unique, 0x1000007e, 4)` | `(unique, 0xa900, 4), (stack, 0xfffffffffffffff4, 4)` | Floating-point subtraction |
| | | | | | |
| 50 | `0x61bfb2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x61bfb2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x61bfb5` | **FLOAT_SUB** | `(unique, 0x10000102, 4)` | `(unique, 0xa900, 4), (stack, 0xfffffffffffffff8, 4)` | Floating-point subtraction |
| | | | | | |
| 53 | `0x61bfb9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x61bfb9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x61bfbc` | **FLOAT_SUB** | `(unique, 0x100000da, 4)` | `(unique, 0xa900, 4), (stack, 0xfffffffffffffffc, 4)` | Floating-point subtraction |
| | | | | | |
| 56 | `0x61bfc2` | **FLOAT_MULT** | `(unique, 0x100000d2, 4)` | `(unique, 0x100000da, 4), (unique, 0x100000da, 4)` | Floating-point multiplication |
| | | | | | |
| 57 | `0x61bfc6` | **FLOAT_MULT** | `(unique, 0x100000ee, 4)` | `(unique, 0x10000102, 4), (unique, 0x10000102, 4)` | Floating-point multiplication |
| | | | | | |
| 58 | `0x61bfc8` | **FLOAT_ADD** | `(unique, 0x100000ca, 4)` | `(unique, 0x100000ee, 4), (unique, 0x100000d2, 4)` | Floating-point addition |
| | | | | | |
| 59 | `0x61bfcc` | **FLOAT_MULT** | `(unique, 0x1000009e, 4)` | `(unique, 0x1000007e, 4), (unique, 0x1000007e, 4)` | Floating-point multiplication |
| | | | | | |
| 60 | `0x61bfce` | **FLOAT_ADD** | `(unique, 0x100000a2, 4)` | `(unique, 0x1000009e, 4), (unique, 0x100000ca, 4)` | Floating-point addition |
| | | | | | |
| 61 | `0x61bfd0` | **FLOAT_SQRT** | `(unique, 0x100000aa, 4)` | `(unique, 0x100000a2, 4)` | Floating-point square root |
| | | | | | |
| 62 | `0x61bfe3` | **CBRANCH** | `` | `(ram, 0x61bff5, 1), (unique, 0x100001a0, 1)` | Conditional branch based on boolean condition |
| 63 | `0x61bfe3` | **FLOAT_LESS** | `(unique, 0x100001a0, 1)` | `(const, 0x3f800000, 4), (unique, 0x100000aa, 4)` | Floating-point less-than |
| | | | | | |
| 64 | `0x61bfe5` | **INT_ADD** | `(unique, 0x10000238, 4)` | `(register, 0x0, 4), (const, 0x2e, 4)` | Integer addition |
| 65 | `0x61bfe5` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x61bfe5` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x4, 1)` | Bitwise OR |
| 67 | `0x61bfe5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 68 | `0x61bfe5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000238, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x61bfe9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x61bfe9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x61bfec` | **FLOAT_MULT** | `(unique, 0x10000126, 4)` | `(unique, 0x1000023c, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| 72 | `0x61bfec` | **CAST** | `(unique, 0x1000023c, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x61bff2` | **INT_ADD** | `(unique, 0x10000240, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 74 | `0x61bff2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 75 | `0x61bff2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000240, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x61bff7` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 77 | `0x61bff7` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x61bffd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 79 | `0x61bffd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 80 | `0x61c000` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 81 | `0x61c000` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 82 | `0x61c003` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 83 | `0x61c005` | **CBRANCH** | `` | `(ram, 0x61bff6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x61c007` | **INT_ADD** | `(unique, 0x10000204, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 85 | `0x61c007` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x61c007` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000204, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x61c00a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 88 | `0x61c00c` | **CBRANCH** | `` | `(ram, 0x61bff6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x61c00e` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 90 | `0x61c00e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 91 | `0x61c011` | **CBRANCH** | `` | `(ram, 0x61c03c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x61c013` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 93 | `0x61c013` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x17, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 94 | `0x61c016` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000012e, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 95 | `0x61c016` | **INT_AND** | `(unique, 0x1000012e, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 96 | `0x61c018` | **CBRANCH** | `` | `(ram, 0x61c01e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x61c01a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000132, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 98 | `0x61c01a` | **INT_AND** | `(unique, 0x10000132, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 99 | `0x61c01c` | **CBRANCH** | `` | `(ram, 0x61c03c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x61c029` | **CALL** | `` | `(ram, 0x4ab760, 8), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 101 | `0x61c037` | **CALL** | `` | `(ram, 0x4ab700, 8)` | Direct function call |
| | | | | | |
| 102 | `0x61c03c` | **LOAD** | `(unique, 0x100001f8, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x61c03c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 104 | `0x61c03c` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100001f8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 105 | `0x61c03f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 106 | `0x61c041` | **CBRANCH** | `` | `(ram, 0x61c061, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x61c046` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x420e30, 8)` | Direct function call |
| | | | | | |
| 108 | `0x61c04b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 109 | `0x61c04d` | **CBRANCH** | `` | `(ram, 0x61c061, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x61c04f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000208, 4)` | Load value from memory address |
| 111 | `0x61c04f` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 112 | `0x61c04f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 113 | `0x61c04f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x17, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 114 | `0x61c04f` | **CAST** | `(unique, 0x10000208, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x61c053` | **CBRANCH** | `` | `(ram, 0x61c09e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x61c055` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 117 | `0x61c05e` | **INT_ADD** | `(unique, 0x10000214, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 118 | `0x61c05e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 119 | `0x61c05e` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4), (const, 0x0, 4), (...` | Indirect (virtual/computed) function call |
| 120 | `0x61c05e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000214, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x61c061` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 122 | `0x61c061` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 123 | `0x61c064` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 124 | `0x61c066` | **CBRANCH** | `` | `(ram, 0x61c091, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x61c068` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 126 | `0x61c068` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 127 | `0x61c06b` | **INT_ADD** | `(unique, 0x10000218, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 128 | `0x61c06b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x61c06b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000218, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x61c072` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d68e0, 8), (unique, 0x17200, 4), (const, 0x1, 4)...` | Direct function call |
| | | | | | |
| 131 | `0x61c07a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 132 | `0x61c07c` | **CBRANCH** | `` | `(ram, 0x61c089, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x61c07e` | **INT_ADD** | `(unique, 0x1000021c, 4)` | `(register, 0x0, 4), (const, 0x38, 4)` | Integer addition |
| 134 | `0x61c07e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 135 | `0x61c07e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x61c081` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 137 | `0x61c083` | **CBRANCH** | `` | `(ram, 0x61bff6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x61c08c` | **CALL** | `` | `(ram, 0x61bb10, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 139 | `0x61c091` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000220, 4)` | Load value from memory address |
| 140 | `0x61c091` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 141 | `0x61c091` | **CAST** | `(unique, 0x10000220, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x61c095` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 143 | `0x61c09b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 144 | `0x61c09e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 145 | `0x61c09e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 146 | `0x61c0a1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 147 | `0x61c0a3` | **CBRANCH** | `` | `(ram, 0x61c0b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 148 | `0x61c0ac` | **CALL** | `` | `(ram, 0x4cebe0, 8), (unique, 0x100001ac, 4), (const, 0x0, 4)` | Direct function call |
| 149 | `0x61c0ac` | **PTRSUB** | `(unique, 0x100001ac, 4)` | `(const, 0x0, 4), (const, 0x4d1390, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 150 | `0x61c0b1` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x1000020c, 4)` | Load value from memory address |
| 151 | `0x61c0b1` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x1, 1)` | Bitwise OR |
| 152 | `0x61c0b1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000210, 4), (unique, 0xa1...` | Store value to memory address |
| 153 | `0x61c0b1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 154 | `0x61c0b1` | **CAST** | `(unique, 0x1000020c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 155 | `0x61c0b1` | **CAST** | `(unique, 0x10000210, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x61c0b6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 157 | `0x61c0b6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 158 | `0x61c0bd` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x61c0c3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_LESS** | Floating-point less-than |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CALLIND** | Indirect (virtual/computed) function call |