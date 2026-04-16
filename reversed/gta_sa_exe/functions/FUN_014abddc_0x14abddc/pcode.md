# P-code Listing: `FUN_014abddc`

> **Function:** `FUN_014abddc` | **Entry:** `0x14abddc` | **Total ops:** 187

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_014ac1ac` | `0x14ac1ac` | — | [method.md](../FUN_014ac1ac_0x14ac1ac/method.md) | No |
| `FUN_014abd8c` | `0x14abd8c` | — | [method.md](../FUN_014abd8c_0x14abd8c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14abdef` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14ac1ac, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 1 | `0x14abdf7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x14abdf9` | **CBRANCH** | `` | `(ram, 0x14abe03, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x14abdfb` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x14abdfe` | **BRANCH** | `` | `(ram, 0x14ac1a6, 1)` | Unconditional jump to target address |
| | | | | | |
| 5 | `0x14abe07` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14abd8c, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 6 | `0x14abe0f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x14abe11` | **CBRANCH** | `` | `(ram, 0x14abe1d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x14abe13` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x14abe18` | **BRANCH** | `` | `(ram, 0x14ac1a6, 1)` | Unconditional jump to target address |
| | | | | | |
| 10 | `0x14abe20` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x14abe6e` | **LOAD** | `(unique, 0x1000003b, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 12 | `0x14abe7d` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x14abec8` | **LOAD** | `(unique, 0x10000049, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 14 | `0x14abee0` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x10000049, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 15 | `0x14abee3` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x1000003b, 4)` | Bitwise exclusive OR |
| | | | | | |
| 16 | `0x14abee6` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xf0f0f0f, 4)` | Bitwise AND |
| | | | | | |
| 17 | `0x14abef2` | **INT_XOR** | `(register, 0x8, 4)` | `(unique, 0x1000003b, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 18 | `0x14abefb` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Left bit shift |
| | | | | | |
| 19 | `0x14abefe` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x10000049, 4)` | Bitwise exclusive OR |
| | | | | | |
| 20 | `0x14abf07` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x12, 4)` | Left bit shift |
| | | | | | |
| 21 | `0x14abf0a` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 22 | `0x14abf0d` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xcccc0000, 4)` | Bitwise AND |
| | | | | | |
| 23 | `0x14abf19` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 24 | `0x14abf1f` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 25 | `0x14abf22` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 26 | `0x14abf2a` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x12, 4)` | Left bit shift |
| | | | | | |
| 27 | `0x14abf2d` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 28 | `0x14abf30` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xcccc0000, 4)` | Bitwise AND |
| | | | | | |
| 29 | `0x14abf3c` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 30 | `0x14abf42` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 31 | `0x14abf45` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 32 | `0x14abf4d` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 33 | `0x14abf4f` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 34 | `0x14abf52` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x55555555, 4)` | Bitwise AND |
| | | | | | |
| 35 | `0x14abf5e` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 36 | `0x14abf67` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 37 | `0x14abf69` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 38 | `0x14abf72` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 39 | `0x14abf75` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 40 | `0x14abf78` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xff00ff, 4)` | Bitwise AND |
| | | | | | |
| 41 | `0x14abf84` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 42 | `0x14abf8d` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 43 | `0x14abf90` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 44 | `0x14abf99` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 45 | `0x14abf9b` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 46 | `0x14abf9e` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x55555555, 4)` | Bitwise AND |
| | | | | | |
| 47 | `0x14abfaa` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 48 | `0x14abfb3` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 49 | `0x14abfb5` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 50 | `0x14abfbe` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 51 | `0x14abfc4` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Left bit shift |
| | | | | | |
| 52 | `0x14abfca` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xff00, 4)` | Bitwise AND |
| | | | | | |
| 53 | `0x14abfd0` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 54 | `0x14abfd5` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xff0000, 4)` | Bitwise AND |
| | | | | | |
| 55 | `0x14abfda` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 56 | `0x14abfdd` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 57 | `0x14abfe2` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xf0000000, 4)` | Bitwise AND |
| | | | | | |
| 58 | `0x14abfe8` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 59 | `0x14abfeb` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 60 | `0x14abff3` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0xfffffff, 4)` | Bitwise AND |
| | | | | | |
| 61 | `0x14abffb` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x14ac002` | **BRANCH** | `` | `(ram, 0x14ac00d, 1)` | Unconditional jump to target address |
| 63 | `0x14ac002` | **COPY** | `(unique, 0x1000005d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 64 | `0x14ac002` | **COPY** | `(unique, 0x10000065, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x14ac004` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x14ac004` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 67 | `0x14ac007` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 68 | `0x14ac00d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x1000005d, 4), (unique, 0x10000061, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x14ac00d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000065, 4), (unique, 0x10000069, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x14ac00d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x14ac00d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 72 | `0x14ac011` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 73 | `0x14ac011` | **CBRANCH** | `` | `(ram, 0x14ac1a4, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x14ac01a` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| 75 | `0x14ac01a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000004d, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 76 | `0x14ac01a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000006d, 4)` | Load value from memory address |
| 77 | `0x14ac01a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 78 | `0x14ac01a` | **PTRSUB** | `(unique, 0x1000004d, 4)` | `(const, 0x0, 4), (const, 0x41bca0, 4)` | Pointer subtraction or struct field offset access |
| 79 | `0x14ac01a` | **CAST** | `(unique, 0x1000006d, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x14ac022` | **CBRANCH** | `` | `(ram, 0x14ac048, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x14ac027` | **INT_RIGHT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 82 | `0x14ac02d` | **INT_LEFT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1a, 4)` | Left bit shift |
| | | | | | |
| 83 | `0x14ac030` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 84 | `0x14ac038` | **INT_RIGHT** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 85 | `0x14ac03e` | **INT_LEFT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1a, 4)` | Left bit shift |
| | | | | | |
| 86 | `0x14ac041` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 87 | `0x14ac046` | **BRANCH** | `` | `(ram, 0x14ac068, 1)` | Unconditional jump to target address |
| | | | | | |
| 88 | `0x14ac04b` | **INT_RIGHT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 89 | `0x14ac050` | **INT_LEFT** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1b, 4)` | Left bit shift |
| | | | | | |
| 90 | `0x14ac053` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 91 | `0x14ac05b` | **INT_RIGHT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 92 | `0x14ac060` | **INT_LEFT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1b, 4)` | Left bit shift |
| | | | | | |
| 93 | `0x14ac063` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 94 | `0x14ac06b` | **INT_AND** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xfffffff, 4)` | Bitwise AND |
| | | | | | |
| 95 | `0x14ac077` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xfffffff, 4)` | Bitwise AND |
| | | | | | |
| 96 | `0x14ac082` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 97 | `0x14ac088` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 98 | `0x14ac08b` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 99 | `0x14ac091` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 100 | `0x14ac094` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3c, 4)` | Bitwise AND |
| | | | | | |
| 101 | `0x14ac097` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 102 | `0x14ac099` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 103 | `0x14ac099` | **INT_ADD** | `(unique, 0x10000071, 4)` | `(unique, 0x6d00, 4), (const, 0x416f50, 4)` | Integer addition |
| 104 | `0x14ac099` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 105 | `0x14ac099` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000071, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x14ac0a0` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 107 | `0x14ac0a0` | **INT_ADD** | `(unique, 0x10000075, 4)` | `(unique, 0x6d00, 4), (const, 0x417050, 4)` | Integer addition |
| 108 | `0x14ac0a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 109 | `0x14ac0a0` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 110 | `0x14ac0a0` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000075, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x14ac0aa` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xd, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 112 | `0x14ac0ad` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 113 | `0x14ac0b3` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 114 | `0x14ac0b6` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Bitwise AND |
| | | | | | |
| 115 | `0x14ac0b9` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 116 | `0x14ac0bb` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 117 | `0x14ac0bb` | **INT_ADD** | `(unique, 0x10000079, 4)` | `(unique, 0x6d00, 4), (const, 0x417150, 4)` | Integer addition |
| 118 | `0x14ac0bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 119 | `0x14ac0bb` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 120 | `0x14ac0bb` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000079, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x14ac0c5` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x14, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 122 | `0x14ac0c8` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 123 | `0x14ac0ce` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x15, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 124 | `0x14ac0d1` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Bitwise AND |
| | | | | | |
| 125 | `0x14ac0d4` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 126 | `0x14ac0d9` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 127 | `0x14ac0dc` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x38, 4)` | Bitwise AND |
| | | | | | |
| 128 | `0x14ac0df` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 129 | `0x14ac0e1` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 130 | `0x14ac0e1` | **INT_ADD** | `(unique, 0x1000007d, 4)` | `(unique, 0x6d00, 4), (const, 0x417250, 4)` | Integer addition |
| 131 | `0x14ac0e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 132 | `0x14ac0e1` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 133 | `0x14ac0e1` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x1000007d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x14ac0ee` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 135 | `0x14ac0f4` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 136 | `0x14ac0f7` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 137 | `0x14ac0fd` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 138 | `0x14ac100` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3c, 4)` | Bitwise AND |
| | | | | | |
| 139 | `0x14ac103` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 140 | `0x14ac105` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 141 | `0x14ac105` | **INT_ADD** | `(unique, 0x10000081, 4)` | `(unique, 0x6d00, 4), (const, 0x417350, 4)` | Integer addition |
| 142 | `0x14ac105` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 143 | `0x14ac105` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000081, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x14ac10c` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 145 | `0x14ac10c` | **INT_ADD** | `(unique, 0x10000085, 4)` | `(unique, 0x6d00, 4), (const, 0x417450, 4)` | Integer addition |
| 146 | `0x14ac10c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 147 | `0x14ac10c` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 148 | `0x14ac10c` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000085, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x14ac116` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 150 | `0x14ac119` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 151 | `0x14ac11c` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 152 | `0x14ac11c` | **INT_ADD** | `(unique, 0x10000089, 4)` | `(unique, 0x6d00, 4), (const, 0x417550, 4)` | Integer addition |
| 153 | `0x14ac11c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 154 | `0x14ac11c` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 155 | `0x14ac11c` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000089, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x14ac126` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x15, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 157 | `0x14ac129` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 158 | `0x14ac12f` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 159 | `0x14ac132` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x30, 4)` | Bitwise AND |
| | | | | | |
| 160 | `0x14ac135` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 161 | `0x14ac137` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 162 | `0x14ac137` | **INT_ADD** | `(unique, 0x1000008d, 4)` | `(unique, 0x6d00, 4), (const, 0x417650, 4)` | Integer addition |
| 163 | `0x14ac137` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 164 | `0x14ac137` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 165 | `0x14ac137` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x1000008d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x14ac144` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Left bit shift |
| | | | | | |
| 167 | `0x14ac14a` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 168 | `0x14ac150` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 169 | `0x14ac158` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1e, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 170 | `0x14ac15e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 171 | `0x14ac15e` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 172 | `0x14ac164` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe8, 4), (uniqu...` | Store value to memory address |
| | | | | | |
| 173 | `0x14ac169` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 174 | `0x14ac172` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 175 | `0x14ac178` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0xffff0000, 4)` | Bitwise AND |
| | | | | | |
| 176 | `0x14ac17e` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 177 | `0x14ac186` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 178 | `0x14ac18c` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 179 | `0x14ac18f` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 180 | `0x14ac194` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 181 | `0x14ac199` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 182 | `0x14ac19f` | **COPY** | `(unique, 0x10000061, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 183 | `0x14ac19f` | **COPY** | `(unique, 0x10000069, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 184 | `0x14ac1a4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 185 | `0x14ac1a6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 186 | `0x14ac1a9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_AND** | Bitwise AND |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |