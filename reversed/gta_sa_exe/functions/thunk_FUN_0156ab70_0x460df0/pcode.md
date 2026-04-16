# P-code Listing: `thunk_FUN_0156ab70`

> **Function:** `thunk_FUN_0156ab70` | **Entry:** `0x460df0` | **Total ops:** 125

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00cb73e0` | `0xcb73e0` | — | [method.md](../FUN_00cb73e0_0xcb73e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| uint | uint | — |
| char * | char | — |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x156ab70` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x156ab72` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xa43aec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x156ab77` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffe4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3 | `0x156ab77` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x156ab77` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x156ab77` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x156ab7a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x156ab7c` | **CBRANCH** | `` | `(ram, 0x156ac02, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x156ab82` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 9 | `0x156ab82` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x156ab85` | **CBRANCH** | `` | `(ram, 0x156abc7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x156ab87` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 12 | `0x156ab87` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 13 | `0x156ab8a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x156ab8c` | **CBRANCH** | `` | `(ram, 0x156abca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x156ab8e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x38, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 16 | `0x156ab8e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 17 | `0x156ab91` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x156ab93` | **CBRANCH** | `` | `(ram, 0x156abcf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x156ab95` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x54, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 20 | `0x156ab95` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 21 | `0x156ab98` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x156ab9a` | **CBRANCH** | `` | `(ram, 0x156abd4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x156ab9c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x70, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 24 | `0x156ab9c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 25 | `0x156ab9f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x156aba1` | **CBRANCH** | `` | `(ram, 0x156abd9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x156aba3` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x8c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 28 | `0x156aba3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 29 | `0x156aba9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x156abab` | **CBRANCH** | `` | `(ram, 0x156abde, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x156abad` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0xa8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 32 | `0x156abad` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 33 | `0x156abb3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x156abb5` | **CBRANCH** | `` | `(ram, 0x156abe3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x156abb7` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x156abbc` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 37 | `0x156abc4` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0xa43cab, 4), (unique, 0x10000050, 4)` | Signed integer less-than (<) |
| 38 | `0x156abc4` | **CBRANCH** | `` | `(ram, 0x156ab77, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 39 | `0x156abc4` | **CAST** | `(unique, 0x10000050, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x156abc6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 41 | `0x156abc7` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 42 | `0x156abc8` | **BRANCH** | `` | `(ram, 0x156ac02, 1)` | Unconditional jump to target address |
| | | | | | |
| 43 | `0x156abca` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 44 | `0x156abcd` | **BRANCH** | `` | `(ram, 0x156ac02, 1)` | Unconditional jump to target address |
| | | | | | |
| 45 | `0x156abcf` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 46 | `0x156abd2` | **BRANCH** | `` | `(ram, 0x156ac02, 1)` | Unconditional jump to target address |
| | | | | | |
| 47 | `0x156abd4` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 48 | `0x156abd7` | **BRANCH** | `` | `(ram, 0x156ac02, 1)` | Unconditional jump to target address |
| | | | | | |
| 49 | `0x156abd9` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x5, 4)` | Integer addition |
| | | | | | |
| 50 | `0x156abdc` | **BRANCH** | `` | `(ram, 0x156ac02, 1)` | Unconditional jump to target address |
| | | | | | |
| 51 | `0x156abde` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Integer addition |
| | | | | | |
| 52 | `0x156abe1` | **BRANCH** | `` | `(ram, 0x156ac02, 1)` | Unconditional jump to target address |
| | | | | | |
| 53 | `0x156abe6` | **INT_AND** | `(unique, 0x44700, 1)` | `(register, 0x20d, 1), (const, 0x1, 1)` | Bitwise AND |
| 54 | `0x156abe6` | **INT_ZEXT** | `(unique, 0x44800, 4)` | `(unique, 0x44700, 1)` | Zero-extend integer to a larger bit-width |
| 55 | `0x156abe6` | **INT_MULT** | `(unique, 0x44900, 4)` | `(unique, 0x44800, 4), (const, 0x4000, 4)` | Integer multiplication |
| 56 | `0x156abe6` | **INT_AND** | `(unique, 0x45200, 1)` | `(register, 0x209, 1), (const, 0x1, 1)` | Bitwise AND |
| 57 | `0x156abe6` | **INT_ZEXT** | `(unique, 0x45300, 4)` | `(unique, 0x45200, 1)` | Zero-extend integer to a larger bit-width |
| 58 | `0x156abe6` | **INT_MULT** | `(unique, 0x45400, 4)` | `(unique, 0x45300, 4), (const, 0x200, 4)` | Integer multiplication |
| 59 | `0x156abe6` | **INT_OR** | `(unique, 0x45500, 4)` | `(unique, 0x44900, 4), (unique, 0x45400, 4)` | Bitwise OR |
| 60 | `0x156abe6` | **INT_AND** | `(unique, 0x45600, 1)` | `(register, 0x208, 1), (const, 0x1, 1)` | Bitwise AND |
| 61 | `0x156abe6` | **INT_ZEXT** | `(unique, 0x45700, 4)` | `(unique, 0x45600, 1)` | Zero-extend integer to a larger bit-width |
| 62 | `0x156abe6` | **INT_MULT** | `(unique, 0x45800, 4)` | `(unique, 0x45700, 4), (const, 0x100, 4)` | Integer multiplication |
| 63 | `0x156abe6` | **INT_OR** | `(unique, 0x45900, 4)` | `(unique, 0x45500, 4), (unique, 0x45800, 4)` | Bitwise OR |
| 64 | `0x156abe6` | **INT_OR** | `(unique, 0x46100, 4)` | `(unique, 0x45900, 4), (const, 0x40, 4)` | Bitwise OR |
| 65 | `0x156abe6` | **INT_AND** | `(unique, 0x46200, 1)` | `(register, 0x204, 1), (const, 0x1, 1)` | Bitwise AND |
| 66 | `0x156abe6` | **INT_ZEXT** | `(unique, 0x46300, 4)` | `(unique, 0x46200, 1)` | Zero-extend integer to a larger bit-width |
| 67 | `0x156abe6` | **INT_MULT** | `(unique, 0x46400, 4)` | `(unique, 0x46300, 4), (const, 0x10, 4)` | Integer multiplication |
| 68 | `0x156abe6` | **INT_OR** | `(unique, 0x46500, 4)` | `(unique, 0x46100, 4), (unique, 0x46400, 4)` | Bitwise OR |
| 69 | `0x156abe6` | **INT_OR** | `(unique, 0x46900, 4)` | `(unique, 0x46500, 4), (const, 0x4, 4)` | Bitwise OR |
| 70 | `0x156abe6` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 71 | `0x156abe6` | **INT_ZEXT** | `(unique, 0x46f00, 4)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 72 | `0x156abe6` | **INT_MULT** | `(unique, 0x47000, 4)` | `(unique, 0x46f00, 4), (const, 0x200000, 4)` | Integer multiplication |
| 73 | `0x156abe6` | **INT_OR** | `(unique, 0x47100, 4)` | `(unique, 0x46900, 4), (unique, 0x47000, 4)` | Bitwise OR |
| 74 | `0x156abe6` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 75 | `0x156abe6` | **INT_ZEXT** | `(unique, 0x47300, 4)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 76 | `0x156abe6` | **INT_MULT** | `(unique, 0x47400, 4)` | `(unique, 0x47300, 4), (const, 0x100000, 4)` | Integer multiplication |
| 77 | `0x156abe6` | **INT_OR** | `(unique, 0x47500, 4)` | `(unique, 0x47100, 4), (unique, 0x47400, 4)` | Bitwise OR |
| 78 | `0x156abe6` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 79 | `0x156abe6` | **INT_ZEXT** | `(unique, 0x47700, 4)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 80 | `0x156abe6` | **INT_MULT** | `(unique, 0x47800, 4)` | `(unique, 0x47700, 4), (const, 0x80000, 4)` | Integer multiplication |
| 81 | `0x156abe6` | **INT_OR** | `(unique, 0x47900, 4)` | `(unique, 0x47500, 4), (unique, 0x47800, 4)` | Bitwise OR |
| 82 | `0x156abe6` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 83 | `0x156abe6` | **INT_ZEXT** | `(unique, 0x47b00, 4)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 84 | `0x156abe6` | **INT_MULT** | `(unique, 0x47c00, 4)` | `(unique, 0x47b00, 4), (const, 0x40000, 4)` | Integer multiplication |
| 85 | `0x156abe6` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x47900, 4), (unique, 0x47c00, 4)` | Bitwise OR |
| 86 | `0x156abe6` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 87 | `0x156abfb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcb73e0, 8), (unique, 0x1000002c, 4), (register, 0...` | Direct function call |
| 88 | `0x156abfb` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x156abfb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x280, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x156abfb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x156abfb` | **PTRSUB** | `(unique, 0x1000002c, 4)` | `(const, 0x0, 4), (const, 0x1560010, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 92 | `0x156abff` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 93 | `0x156ac02` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffffc, 4), (regi...` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x156ac02` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 95 | `0x156ac05` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x4, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 96 | `0x156ac05` | **CBRANCH** | `` | `(ram, 0x156ac58, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x156ac0d` | **INT_MULT** | `(unique, 0x10000034, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer multiplication |
| 98 | `0x156ac0d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000034, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x156ac12` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0xa43ad0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 100 | `0x156ac12` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| | | | | | |
| 101 | `0x156ac18` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0xa43ad1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 102 | `0x156ac18` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| | | | | | |
| 103 | `0x156ac1e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0xa43ab8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 104 | `0x156ac24` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000038, 4), (stack, 0x4, 4)` | Store value to memory address |
| 105 | `0x156ac24` | **CAST** | `(unique, 0x10000038, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x156ac2a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xa43abc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 107 | `0x156ac2a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000003c, 4), (stack, 0x8, 4)` | Store value to memory address |
| 108 | `0x156ac2a` | **CAST** | `(unique, 0x1000003c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x156ac31` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xa43ac0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 110 | `0x156ac31` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000040, 4), (stack, 0xc, 4)` | Store value to memory address |
| 111 | `0x156ac31` | **CAST** | `(unique, 0x10000040, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x156ac38` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0xa43ac4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 113 | `0x156ac3e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000044, 4), (stack, 0x10, 4)` | Store value to memory address |
| 114 | `0x156ac3e` | **CAST** | `(unique, 0x10000044, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x156ac44` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xa43ac8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 116 | `0x156ac44` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000048, 4), (stack, 0x14, 4)` | Store value to memory address |
| 117 | `0x156ac44` | **CAST** | `(unique, 0x10000048, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x156ac4b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xa43acc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 119 | `0x156ac4b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000004c, 4), (stack, 0x18, 4)` | Store value to memory address |
| 120 | `0x156ac4b` | **CAST** | `(unique, 0x1000004c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x156ac52` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0xa43ad2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 122 | `0x156ac52` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x1c, 1)` | Store value to memory address |
| | | | | | |
| 123 | `0x156ac58` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 124 | `0x156ac58` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **BRANCH** | Unconditional jump to target address |
| **INT_AND** | Bitwise AND |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_OR** | Bitwise OR |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |