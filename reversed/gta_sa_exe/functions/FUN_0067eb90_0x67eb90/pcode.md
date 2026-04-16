# P-code Listing: `FUN_0067eb90`

> **Function:** `FUN_0067eb90` | **Entry:** `0x67eb90` | **Total ops:** 333

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005429f0` | `0x5429f0` | — | [method.md](../FUN_005429f0_0x5429f0/method.md) | No |
| `FUN_00540080` | `0x540080` | — | [method.md](../FUN_00540080_0x540080/method.md) | No |
| `FUN_005403f0` | `0x5403f0` | — | [method.md](../FUN_005403f0_0x5403f0/method.md) | No |
| `FUN_0053fe70` | `0x53fe70` | — | [method.md](../FUN_0053fe70_0x53fe70/method.md) | No |
| `FUN_0053fdd0` | `0x53fdd0` | — | [method.md](../FUN_0053fdd0_0x53fdd0/method.md) | No |
| `FUN_00540670` | `0x540670` | — | [method.md](../FUN_00540670_0x540670/method.md) | No |
| `FUN_0053fe10` | `0x53fe10` | — | [method.md](../FUN_0053fe10_0x53fe10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| int | int | — |
| byte | byte | — |
| char | char | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x67eb90` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x67eb92` | **CBRANCH** | `` | `(ram, 0x67ed1c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x67eb98` | **INT_ADD** | `(unique, 0x10000345, 4)` | `(register, 0x1c, 4), (const, 0x46c, 4)` | Integer addition |
| 3 | `0x67eb98` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4 | `0x67eb98` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (register, 0xc, 1)` | Bitwise AND |
| 5 | `0x67eb98` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 6 | `0x67eb98` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000345, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x67eb9e` | **CBRANCH** | `` | `(ram, 0x67ed1c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x67eba4` | **INT_ADD** | `(unique, 0x10000349, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 9 | `0x67eba4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x67eba4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000349, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x67eba7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x67eba9` | **CBRANCH** | `` | `(ram, 0x67ebb0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x67ebab` | **INT_ADD** | `(unique, 0x10000351, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 14 | `0x67ebab` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000351, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x67ebae` | **BRANCH** | `` | `(ram, 0x67ebb3, 1)` | Unconditional jump to target address |
| | | | | | |
| 16 | `0x67ebb0` | **INT_ADD** | `(unique, 0x1000034d, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 17 | `0x67ebb0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000034d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x67ebb3` | **INT_ADD** | `(unique, 0x10000355, 4)` | `(register, 0x1c, 4), (const, 0x14, 4)` | Integer addition |
| 19 | `0x67ebb3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x67ebb3` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x67ebb3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000355, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x67ebb6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x67ebb8` | **CBRANCH** | `` | `(ram, 0x67ebbf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x67ebba` | **INT_ADD** | `(unique, 0x1000035d, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 25 | `0x67ebba` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000035d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x67ebbd` | **BRANCH** | `` | `(ram, 0x67ebc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 27 | `0x67ebbf` | **INT_ADD** | `(unique, 0x10000359, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| 28 | `0x67ebbf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000359, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x67ebc2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 30 | `0x67ebc2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x67ebc4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 32 | `0x67ebc4` | **FLOAT_SUB** | `(unique, 0x10000036, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 33 | `0x67ebca` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x67ebca` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x67ebcd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x67ebcd` | **FLOAT_SUB** | `(unique, 0x10000042, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 37 | `0x67ebcd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x67ebd0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x67ebd0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x67ebd3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x67ebd3` | **FLOAT_SUB** | `(unique, 0x1000012e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 42 | `0x67ebd3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x67ebd6` | **FLOAT_ABS** | `(unique, 0x10000132, 4)` | `(unique, 0x1000012e, 4)` | Floating-point absolute value |
| | | | | | |
| 44 | `0x67ebd8` | **FLOAT_MULT** | `(unique, 0x10000136, 4)` | `(unique, 0x10000132, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 45 | `0x67ebde` | **FLOAT_ADD** | `(unique, 0x1000013a, 4)` | `(unique, 0x10000136, 4), (const, 0x40400000, 4)` | Floating-point addition |
| | | | | | |
| 46 | `0x67ebec` | **FLOAT_MULT** | `(unique, 0x10000116, 4)` | `(unique, 0x10000036, 4), (unique, 0x10000036, 4)` | Floating-point multiplication |
| | | | | | |
| 47 | `0x67ebf2` | **FLOAT_MULT** | `(unique, 0x1000005a, 4)` | `(unique, 0x10000042, 4), (unique, 0x10000042, 4)` | Floating-point multiplication |
| | | | | | |
| 48 | `0x67ebf4` | **FLOAT_ADD** | `(unique, 0x10000102, 4)` | `(unique, 0x1000005a, 4), (unique, 0x10000116, 4)` | Floating-point addition |
| | | | | | |
| 49 | `0x67ebf6` | **FLOAT_SQRT** | `(unique, 0x1000010a, 4)` | `(unique, 0x10000102, 4)` | Floating-point square root |
| | | | | | |
| 50 | `0x67ebfc` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000010a, 4), (unique, 0x1000013a, 4)` | Floating-point less-than |
| | | | | | |
| 51 | `0x67ec05` | **CBRANCH** | `` | `(ram, 0x67ed1a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x67ec17` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x1000010a, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than |
| | | | | | |
| 53 | `0x67ec1a` | **CBRANCH** | `` | `(ram, 0x67ec24, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 54 | `0x67ec1a` | **COPY** | `(unique, 0x10000341, 4)` | `(unique, 0x1000010a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x67ec1c` | **COPY** | `(unique, 0x100000fa, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x67ec22` | **BRANCH** | `` | `(ram, 0x67ec28, 1)` | Unconditional jump to target address |
| 57 | `0x67ec22` | **COPY** | `(unique, 0x1000033d, 4)` | `(unique, 0x100000fa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x67ec28` | **FLOAT_DIV** | `(unique, 0x100000ee, 4)` | `(const, 0x3f800000, 4), (unique, 0x100000f2, 4)` | Floating-point division |
| 59 | `0x67ec28` | **MULTIEQUAL** | `(unique, 0x100000f2, 4)` | `(unique, 0x1000033d, 4), (unique, 0x10000341, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 60 | `0x67ec37` | **FLOAT_MULT** | `(unique, 0x1000008a, 4)` | `(unique, 0x10000036, 4), (unique, 0x100000ee, 4)` | Floating-point multiplication |
| | | | | | |
| 61 | `0x67ec3b` | **FLOAT_MULT** | `(unique, 0x10000082, 4)` | `(unique, 0x10000042, 4), (unique, 0x100000ee, 4)` | Floating-point multiplication |
| | | | | | |
| 62 | `0x67ec41` | **FLOAT_MULT** | `(unique, 0x10000092, 4)` | `(unique, 0x100000ee, 4), (const, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 63 | `0x67ec4f` | **FLOAT_DIV** | `(unique, 0x100000da, 4)` | `(unique, 0x1000010a, 4), (unique, 0x1000013a, 4)` | Floating-point division |
| | | | | | |
| 64 | `0x67ec53` | **FLOAT_SUB** | `(unique, 0x100000d6, 4)` | `(const, 0x3f800000, 4), (unique, 0x100000da, 4)` | Floating-point subtraction |
| | | | | | |
| 65 | `0x67ec59` | **FLOAT_MULT** | `(unique, 0x100000ce, 4)` | `(unique, 0x100000d6, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| | | | | | |
| 66 | `0x67ec63` | **FLOAT_MULT** | `(unique, 0x100000ae, 4)` | `(unique, 0x100000ce, 4), (unique, 0x1000008a, 4)` | Floating-point multiplication |
| | | | | | |
| 67 | `0x67ec69` | **FLOAT_MULT** | `(unique, 0x1000021c, 4)` | `(unique, 0x10000082, 4), (unique, 0x100000ce, 4)` | Floating-point multiplication |
| | | | | | |
| 68 | `0x67ec71` | **FLOAT_MULT** | `(unique, 0x1000015e, 4)` | `(unique, 0x100000ce, 4), (unique, 0x10000092, 4)` | Floating-point multiplication |
| | | | | | |
| 69 | `0x67ec7b` | **FLOAT_MULT** | `(unique, 0x100000c6, 4)` | `(unique, 0x100000ae, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| | | | | | |
| 70 | `0x67ec85` | **FLOAT_MULT** | `(unique, 0x10000220, 4)` | `(unique, 0x1000021c, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| | | | | | |
| 71 | `0x67ec8f` | **FLOAT_MULT** | `(unique, 0x10000238, 4)` | `(unique, 0x1000015e, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| | | | | | |
| 72 | `0x67ec99` | **FLOAT_MULT** | `(unique, 0x1000026c, 4)` | `(unique, 0x100000c6, 4), (ram, 0x8d2f3c, 4)` | Floating-point multiplication |
| | | | | | |
| 73 | `0x67eca5` | **FLOAT_MULT** | `(unique, 0x10000224, 4)` | `(unique, 0x10000220, 4), (ram, 0x8d2f3c, 4)` | Floating-point multiplication |
| | | | | | |
| 74 | `0x67ecaf` | **FLOAT_MULT** | `(unique, 0x1000023c, 4)` | `(unique, 0x10000238, 4), (ram, 0x8d2f3c, 4)` | Floating-point multiplication |
| | | | | | |
| 75 | `0x67ecb5` | **INT_ADD** | `(unique, 0x10000361, 4)` | `(register, 0x1c, 4), (const, 0x8c, 4)` | Integer addition |
| 76 | `0x67ecb5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 77 | `0x67ecb5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000361, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x67ecbf` | **FLOAT_MULT** | `(unique, 0x10000250, 4)` | `(unique, 0x1000026c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 79 | `0x67ecc9` | **FLOAT_MULT** | `(unique, 0x10000254, 4)` | `(unique, 0x10000224, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 80 | `0x67ecd1` | **FLOAT_MULT** | `(unique, 0x10000240, 4)` | `(unique, 0x1000023c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 81 | `0x67ecdb` | **FLOAT_MULT** | `(unique, 0x10000278, 4)` | `(unique, 0x10000250, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 82 | `0x67ecef` | **FLOAT_MULT** | `(unique, 0x10000284, 4)` | `(unique, 0x10000254, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 83 | `0x67ecfd` | **FLOAT_MULT** | `(unique, 0x10000244, 4)` | `(unique, 0x10000240, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 84 | `0x67ed13` | **CALL** | `` | `(ram, 0x5429f0, 8), (unique, 0x10000278, 4), (unique, 0x1...` | Direct function call |
| 85 | `0x67ed13` | **INDIRECT** | `(ram, 0x8d2f3c, 4)` | `(ram, 0x8d2f3c, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x67ed13` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x67ed13` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 88 | `0x67ed18` | **BRANCH** | `` | `(ram, 0x67ed1c, 1)` | Unconditional jump to target address |
| | | | | | |
| 89 | `0x67ed1c` | **MULTIEQUAL** | `(ram, 0x8d2f3c, 4)` | `(ram, 0x8d2f3c, 4), (ram, 0x8d2f3c, 4), (ram, 0x8d2f3c, 4...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x67ed1c` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x67ed1c` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 92 | `0x67ed21` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 93 | `0x67ed23` | **CBRANCH** | `` | `(ram, 0x67eda4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x67ed25` | **INT_ADD** | `(unique, 0x10000365, 4)` | `(register, 0x1c, 4), (const, 0x46c, 4)` | Integer addition |
| 95 | `0x67ed25` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 96 | `0x67ed25` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (register, 0xc, 1)` | Bitwise AND |
| 97 | `0x67ed25` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 98 | `0x67ed25` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000365, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x67ed2b` | **CBRANCH** | `` | `(ram, 0x67eda4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x67ed2f` | **INT_ADD** | `(unique, 0x10000369, 4)` | `(register, 0x18, 4), (const, 0xd, 4)` | Integer addition |
| 101 | `0x67ed2f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 102 | `0x67ed2f` | **INDIRECT** | `(ram, 0x8d2f3c, 4)` | `(ram, 0x8d2f3c, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x67ed2f` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x67ed2f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x67ed2f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000369, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x67ed33` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x540080, 8)` | Direct function call |
| 107 | `0x67ed33` | **INDIRECT** | `(ram, 0x8d2f3c, 4)` | `(ram, 0x8d2f3c, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x67ed33` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x67ed33` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 110 | `0x67ed38` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 111 | `0x67ed3b` | **CBRANCH** | `` | `(ram, 0x67ed43, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x67ed3d` | **INT_ADD** | `(unique, 0x10000375, 4)` | `(register, 0x18, 4), (const, 0xe, 4)` | Integer addition |
| 113 | `0x67ed3d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 1)` | Store value to memory address |
| 114 | `0x67ed3d` | **INDIRECT** | `(ram, 0x8d2f3c, 4)` | `(ram, 0x8d2f3c, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x67ed3d` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x67ed3d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x67ed3d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000375, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x67ed41` | **BRANCH** | `` | `(ram, 0x67ed69, 1)` | Unconditional jump to target address |
| | | | | | |
| 119 | `0x67ed45` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x5403f0, 8)` | Direct function call |
| 120 | `0x67ed45` | **INDIRECT** | `(ram, 0x8d2f3c, 4)` | `(ram, 0x8d2f3c, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x67ed45` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x67ed45` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 123 | `0x67ed4a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 124 | `0x67ed4d` | **CBRANCH** | `` | `(ram, 0x67ed66, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x67ed53` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0x24, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 126 | `0x67ed5e` | **CBRANCH** | `` | `(ram, 0x67ed66, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x67ed60` | **INT_ADD** | `(unique, 0x10000371, 4)` | `(register, 0x18, 4), (const, 0xe, 4)` | Integer addition |
| 128 | `0x67ed60` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 129 | `0x67ed60` | **INDIRECT** | `(ram, 0x8d2f3c, 4)` | `(ram, 0x8d2f3c, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x67ed60` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x67ed60` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x67ed60` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000371, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x67ed64` | **BRANCH** | `` | `(ram, 0x67ed69, 1)` | Unconditional jump to target address |
| | | | | | |
| 134 | `0x67ed66` | **INT_ADD** | `(unique, 0x1000036d, 4)` | `(register, 0x18, 4), (const, 0xe, 4)` | Integer addition |
| 135 | `0x67ed66` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 1)` | Store value to memory address |
| 136 | `0x67ed66` | **INDIRECT** | `(ram, 0x8d2f3c, 4)` | `(ram, 0x8d2f3c, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x67ed66` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x542, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x67ed66` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x67ed66` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000036d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x67ed69` | **INT_ADD** | `(unique, 0x10000395, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer addition |
| 141 | `0x67ed69` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 142 | `0x67ed69` | **MULTIEQUAL** | `(ram, 0x8d2f3c, 4)` | `(ram, 0x8d2f3c, 4), (ram, 0x8d2f3c, 4), (ram, 0x8d2f3c, 4...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x67ed69` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x67ed69` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x67ed69` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000395, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x67ed74` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 147 | `0x67ed77` | **CBRANCH** | `` | `(ram, 0x67ee70, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 148 | `0x67ed83` | **FLOAT_MULT** | `(unique, 0x10000292, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 149 | `0x67ed89` | **INT_ADD** | `(unique, 0x100003a1, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer addition |
| 150 | `0x67ed89` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 151 | `0x67ed89` | **FLOAT_SUB** | `(unique, 0x10000296, 4)` | `(unique, 0xa900, 4), (unique, 0x10000292, 4)` | Floating-point subtraction |
| 152 | `0x67ed89` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x67ed96` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000296, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 154 | `0x67ed99` | **CBRANCH** | `` | `(ram, 0x67eea6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 155 | `0x67eda6` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x53fe70, 8)` | Direct function call |
| 156 | `0x67eda6` | **INDIRECT** | `(ram, 0x8d2f3c, 4)` | `(ram, 0x8d2f3c, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x67eda6` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x546, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x67eda6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 159 | `0x67edab` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 160 | `0x67edad` | **CBRANCH** | `` | `(ram, 0x67edc2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 161 | `0x67edaf` | **INT_ADD** | `(unique, 0x10000379, 4)` | `(register, 0x18, 4), (const, 0xd, 4)` | Integer addition |
| 162 | `0x67edaf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 1)` | Store value to memory address |
| 163 | `0x67edaf` | **INDIRECT** | `(ram, 0x8d2f3c, 4)` | `(ram, 0x8d2f3c, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x67edaf` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x553, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x67edaf` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x67edaf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000379, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x67edb2` | **INT_ADD** | `(unique, 0x1000037d, 4)` | `(register, 0x18, 4), (const, 0xe, 4)` | Integer addition |
| 168 | `0x67edb2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 169 | `0x67edb2` | **INDIRECT** | `(ram, 0x8d2f3c, 4)` | `(ram, 0x8d2f3c, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x67edb2` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x556, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x67edb2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x67edb2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000037d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x67edb6` | **INT_ADD** | `(unique, 0x10000381, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer addition |
| 174 | `0x67edb6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 175 | `0x67edb6` | **INDIRECT** | `(ram, 0x8d2f3c, 4)` | `(ram, 0x8d2f3c, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x67edb6` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x67edb6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x67edb6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000381, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x67edbd` | **BRANCH** | `` | `(ram, 0x67eea9, 1)` | Unconditional jump to target address |
| | | | | | |
| 180 | `0x67edc4` | **INT_ADD** | `(unique, 0x10000385, 4)` | `(register, 0x18, 4), (const, 0xd, 4)` | Integer addition |
| 181 | `0x67edc4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 182 | `0x67edc4` | **INDIRECT** | `(ram, 0x8d2f3c, 4)` | `(ram, 0x8d2f3c, 4), (const, 0x55e, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x67edc4` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x55e, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x67edc4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x55e, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x67edc4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000385, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x67edc8` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x540080, 8)` | Direct function call |
| 187 | `0x67edc8` | **INDIRECT** | `(ram, 0x8d2f3c, 4)` | `(ram, 0x8d2f3c, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x67edc8` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x67edc8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 190 | `0x67edcd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 191 | `0x67edd0` | **CBRANCH** | `` | `(ram, 0x67edd8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 192 | `0x67edd2` | **INT_ADD** | `(unique, 0x1000038d, 4)` | `(register, 0x18, 4), (const, 0xe, 4)` | Integer addition |
| 193 | `0x67edd2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 1)` | Store value to memory address |
| 194 | `0x67edd2` | **INDIRECT** | `(ram, 0x8d2f3c, 4)` | `(ram, 0x8d2f3c, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x67edd2` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x67edd2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x67edd2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000038d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x67edd6` | **BRANCH** | `` | `(ram, 0x67ede8, 1)` | Unconditional jump to target address |
| | | | | | |
| 199 | `0x67edda` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x5403f0, 8)` | Direct function call |
| 200 | `0x67edda` | **INDIRECT** | `(ram, 0x8d2f3c, 4)` | `(ram, 0x8d2f3c, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x67edda` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x67edda` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 203 | `0x67eddf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 204 | `0x67ede5` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xe, 4)` | Integer addition |
| 205 | `0x67ede5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000389, 4), (register, 0x...` | Store value to memory address |
| 206 | `0x67ede5` | **INDIRECT** | `(ram, 0x8d2f3c, 4)` | `(ram, 0x8d2f3c, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x67ede5` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x67ede5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x67ede5` | **CAST** | `(unique, 0x10000389, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x67ede8` | **MULTIEQUAL** | `(ram, 0x8d2f3c, 4)` | `(ram, 0x8d2f3c, 4), (ram, 0x8d2f3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x67ede8` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x67ede8` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 213 | `0x67edea` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x53fdd0, 8)` | Direct function call |
| 214 | `0x67edea` | **INDIRECT** | `(ram, 0x8d2f3c, 4)` | `(ram, 0x8d2f3c, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x67edea` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x67edea` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 217 | `0x67edef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 218 | `0x67edf1` | **CBRANCH** | `` | `(ram, 0x67ee2a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 219 | `0x67edf5` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x540670, 8)` | Direct function call |
| 220 | `0x67edf5` | **INDIRECT** | `(ram, 0x8d2f3c, 4)` | `(ram, 0x8d2f3c, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x67edf5` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x581, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x67edf5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 223 | `0x67edfa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 224 | `0x67edfc` | **CBRANCH** | `` | `(ram, 0x67ee2a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 225 | `0x67ee04` | **FLOAT_MULT** | `(unique, 0x100002ca, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 226 | `0x67ee0a` | **INT_ADD** | `(unique, 0x100003a5, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer addition |
| 227 | `0x67ee0a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 228 | `0x67ee0a` | **FLOAT_SUB** | `(unique, 0x100002c2, 4)` | `(unique, 0xa900, 4), (unique, 0x100002ca, 4)` | Floating-point subtraction |
| 229 | `0x67ee0a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x67ee17` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100002c2, 4), (const, 0xbf800000, 4)` | Floating-point less-than |
| | | | | | |
| 231 | `0x67ee1a` | **CBRANCH** | `` | `(ram, 0x67eea6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 232 | `0x67ee22` | **COPY** | `(unique, 0x100002be, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 233 | `0x67ee28` | **BRANCH** | `` | `(ram, 0x67eea6, 1)` | Unconditional jump to target address |
| | | | | | |
| 234 | `0x67ee2a` | **MULTIEQUAL** | `(ram, 0x8d2f3c, 4)` | `(ram, 0x8d2f3c, 4), (ram, 0x8d2f3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x67ee2a` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x67ee2a` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 237 | `0x67ee2c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x53fe10, 8)` | Direct function call |
| 238 | `0x67ee2c` | **INDIRECT** | `(ram, 0x8d2f3c, 4)` | `(ram, 0x8d2f3c, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x67ee2c` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x67ee2c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 241 | `0x67ee31` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 242 | `0x67ee33` | **CBRANCH** | `` | `(ram, 0x67ed69, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 243 | `0x67ee3b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x540670, 8)` | Direct function call |
| 244 | `0x67ee3b` | **INDIRECT** | `(ram, 0x8d2f3c, 4)` | `(ram, 0x8d2f3c, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x67ee3b` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x67ee3b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 247 | `0x67ee40` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 248 | `0x67ee42` | **CBRANCH** | `` | `(ram, 0x67ed69, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 249 | `0x67ee4e` | **FLOAT_MULT** | `(unique, 0x100002b2, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 250 | `0x67ee54` | **INT_ADD** | `(unique, 0x10000391, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer addition |
| 251 | `0x67ee54` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 252 | `0x67ee54` | **FLOAT_ADD** | `(unique, 0x100002a6, 4)` | `(unique, 0x100002b2, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 253 | `0x67ee54` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000391, 4)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x67ee5d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x100002a6, 4)` | Floating-point less-than |
| | | | | | |
| 255 | `0x67ee64` | **CBRANCH** | `` | `(ram, 0x67eea6, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 256 | `0x67ee68` | **COPY** | `(unique, 0x100002a2, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 257 | `0x67ee6e` | **BRANCH** | `` | `(ram, 0x67eea6, 1)` | Unconditional jump to target address |
| | | | | | |
| 258 | `0x67ee70` | **INT_ADD** | `(unique, 0x10000399, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer addition |
| 259 | `0x67ee70` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 260 | `0x67ee70` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000399, 4)` | Type cast without changing bit representation |
| | | | | | |
| 261 | `0x67ee73` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 262 | `0x67ee7e` | **CBRANCH** | `` | `(ram, 0x67eea9, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 263 | `0x67ee86` | **FLOAT_MULT** | `(unique, 0x100002e6, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 264 | `0x67ee8c` | **INT_ADD** | `(unique, 0x1000039d, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer addition |
| 265 | `0x67ee8c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 266 | `0x67ee8c` | **FLOAT_ADD** | `(unique, 0x100002da, 4)` | `(unique, 0x100002e6, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 267 | `0x67ee8c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000039d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 268 | `0x67ee95` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x100002da, 4)` | Floating-point less-than |
| | | | | | |
| 269 | `0x67ee9c` | **CBRANCH** | `` | `(ram, 0x67eea6, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 270 | `0x67eea0` | **COPY** | `(unique, 0x100002f2, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 271 | `0x67eea6` | **INT_ADD** | `(unique, 0x100003a9, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer addition |
| 272 | `0x67eea6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 273 | `0x67eea6` | **INDIRECT** | `(ram, 0x8d2f3c, 4)` | `(ram, 0x8d2f3c, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x67eea6` | **MULTIEQUAL** | `(ram, 0x8d2f3c, 4)` | `(ram, 0x8d2f3c, 4), (ram, 0x8d2f3c, 4), (ram, 0x8d2f3c, 4...` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x67eea6` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x67eea6` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x67eea6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x67eea6` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x67eea6` | **MULTIEQUAL** | `(unique, 0x1000029a, 4)` | `(unique, 0x10000296, 4), (unique, 0x100002f2, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x67eea6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 281 | `0x67eea9` | **MULTIEQUAL** | `(ram, 0x8d2f3c, 4)` | `(ram, 0x8d2f3c, 4), (ram, 0x8d2f3c, 4), (ram, 0x8d2f3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x67eea9` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x67eea9` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 284 | `0x67eeb5` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 285 | `0x67eeb8` | **CBRANCH** | `` | `(ram, 0x67eeff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 286 | `0x67eec0` | **INT_ADD** | `(unique, 0x100003b5, 4)` | `(register, 0x1c, 4), (const, 0x480, 4)` | Integer addition |
| 287 | `0x67eec0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 288 | `0x67eec0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 289 | `0x67eec6` | **FLOAT_MULT** | `(unique, 0x10000309, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3d8f5c29, 4)` | Floating-point multiplication |
| | | | | | |
| 290 | `0x67eed0` | **INT_ADD** | `(unique, 0x100003b9, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 291 | `0x67eed0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 292 | `0x67eed0` | **FLOAT_SUB** | `(unique, 0x10000311, 4)` | `(stack, 0x10, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 293 | `0x67eed0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 294 | `0x67eed7` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000311, 4), (unique, 0x10000309, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 295 | `0x67eeda` | **CBRANCH** | `` | `(ram, 0x67eeec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 296 | `0x67eedc` | **INT_ADD** | `(unique, 0x100003bd, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 297 | `0x67eedc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 298 | `0x67eedc` | **FLOAT_ADD** | `(unique, 0x1000030d, 4)` | `(unique, 0x10000309, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 299 | `0x67eedc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 300 | `0x67eedf` | **INT_ADD** | `(unique, 0x100003c1, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 301 | `0x67eedf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 302 | `0x67eedf` | **INDIRECT** | `(ram, 0x8d2f3c, 4)` | `(ram, 0x8d2f3c, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x67eedf` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x67eedf` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x67eedf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 306 | `0x67eee9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 307 | `0x67eee9` | **COPY** | `(ram, 0x8d2f3c, 4)` | `(ram, 0x8d2f3c, 4)` | Direct copy/assignment of a value |
| 308 | `0x67eee9` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 309 | `0x67eee9` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 310 | `0x67eef2` | **INT_ADD** | `(unique, 0x100003c5, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 311 | `0x67eef2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x10, 4)` | Store value to memory address |
| 312 | `0x67eef2` | **INDIRECT** | `(ram, 0x8d2f3c, 4)` | `(ram, 0x8d2f3c, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x67eef2` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x440, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x67eef2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x67eef2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 316 | `0x67eefc` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 317 | `0x67eefc` | **COPY** | `(ram, 0x8d2f3c, 4)` | `(ram, 0x8d2f3c, 4)` | Direct copy/assignment of a value |
| 318 | `0x67eefc` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 319 | `0x67eefc` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 320 | `0x67eeff` | **INT_ADD** | `(unique, 0x100003ad, 4)` | `(register, 0x1c, 4), (const, 0x480, 4)` | Integer addition |
| 321 | `0x67eeff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 322 | `0x67eeff` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 323 | `0x67ef08` | **INT_ADD** | `(unique, 0x100003b1, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 324 | `0x67ef08` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 325 | `0x67ef08` | **INDIRECT** | `(ram, 0x8d2f3c, 4)` | `(ram, 0x8d2f3c, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x67ef08` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x67ef08` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x67ef08` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 329 | `0x67ef13` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 330 | `0x67ef13` | **COPY** | `(ram, 0x8d2f3c, 4)` | `(ram, 0x8d2f3c, 4)` | Direct copy/assignment of a value |
| 331 | `0x67ef13` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 332 | `0x67ef13` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESS** | Floating-point less-than |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_DIV** | Floating-point division |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **RETURN** | Return from current function |