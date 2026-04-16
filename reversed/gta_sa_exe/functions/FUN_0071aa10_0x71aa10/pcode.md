# P-code Listing: `FUN_0071aa10`

> **Function:** `FUN_0071aa10` | **Entry:** `0x71aa10` | **Total ops:** 472

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0059c730` | `0x59c730` | — | [method.md](../FUN_0059c730_0x59c730/method.md) | No |
| `FUN_00506ee0` | `0x506ee0` | — | [method.md](../FUN_00506ee0_0x506ee0/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `thunk_FUN_004015e5` | `0x49f970` | — | [method.md](../thunk_FUN_004015e5_0x49f970/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float * | float | — |
| undefined1 * * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71aa1b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x71aa1b` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x1000036a, 4), (unique, 0x1000036e, 4)` | Unsigned integer less-than-or-equal (<=) |
| 2 | `0x71aa1b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3 | `0x71aa1b` | **CAST** | `(unique, 0x1000036a, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| 4 | `0x71aa1b` | **CAST** | `(unique, 0x1000036e, 4)` | `(ram, 0xb7cb84, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x71aa1e` | **CBRANCH** | `` | `(ram, 0x71ac9b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x71aa24` | **INT_ADD** | `(unique, 0x10000376, 4)` | `(unique, 0x10000372, 4), (const, 0x6f, 4)` | Integer addition |
| 7 | `0x71aa24` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x71aa24` | **CAST** | `(unique, 0x10000372, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 9 | `0x71aa24` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000376, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x71aa2d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x71aa2f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x71aa2f` | **FLOAT_MULT** | `(unique, 0x100001d4, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 13 | `0x71aa2f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x71aa32` | **CBRANCH** | `` | `(ram, 0x71aa78, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x71aa34` | **FLOAT_MULT** | `(unique, 0x100001dc, 4)` | `(unique, 0x100001d4, 4), (const, 0x3eb33333, 4)` | Floating-point multiplication |
| | | | | | |
| 16 | `0x71aa3a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x71aa3a` | **FLOAT_ADD** | `(unique, 0x100001e0, 4)` | `(unique, 0x100001dc, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 18 | `0x71aa3a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x71aa3d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 20 | `0x71aa3d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x71aa3d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x71aa3d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x71aa46` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x71aa46` | **FLOAT_MULT** | `(unique, 0x100001f8, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 25 | `0x71aa46` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x71aa49` | **FLOAT_MULT** | `(unique, 0x100001fc, 4)` | `(unique, 0x100001f8, 4), (const, 0x3eb33333, 4)` | Floating-point multiplication |
| | | | | | |
| 27 | `0x71aa4f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x71aa4f` | **FLOAT_ADD** | `(unique, 0x10000200, 4)` | `(unique, 0x100001fc, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 29 | `0x71aa4f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x71aa52` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 31 | `0x71aa52` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x71aa52` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x71aa52` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x71aa5b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x71aa5b` | **FLOAT_MULT** | `(unique, 0x10000214, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 36 | `0x71aa5b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x71aa5e` | **FLOAT_MULT** | `(unique, 0x10000218, 4)` | `(unique, 0x10000214, 4), (const, 0x3eb33333, 4)` | Floating-point multiplication |
| | | | | | |
| 38 | `0x71aa64` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x71aa64` | **FLOAT_ADD** | `(unique, 0x1000021c, 4)` | `(unique, 0x10000218, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 40 | `0x71aa64` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x71aa67` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 42 | `0x71aa67` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x71aa67` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x71aa67` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x71aa70` | **FLOAT_MULT** | `(unique, 0x10000230, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 46 | `0x71aa76` | **BRANCH** | `` | `(ram, 0x71aaa8, 1)` | Unconditional jump to target address |
| | | | | | |
| 47 | `0x71aa78` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x71aa78` | **FLOAT_ADD** | `(unique, 0x100001d8, 4)` | `(unique, 0x100001d4, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 49 | `0x71aa78` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x71aa7b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 51 | `0x71aa7b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x71aa7b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x71aa7b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x71aa84` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x71aa84` | **FLOAT_MULT** | `(unique, 0x10000254, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 56 | `0x71aa84` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x71aa87` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x71aa87` | **FLOAT_ADD** | `(unique, 0x10000258, 4)` | `(unique, 0x10000254, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 59 | `0x71aa87` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x71aa8a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 61 | `0x71aa8a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x71aa8a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x71aa8a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x71aa93` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x71aa93` | **FLOAT_MULT** | `(unique, 0x10000268, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 66 | `0x71aa93` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x71aa96` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x71aa96` | **FLOAT_ADD** | `(unique, 0x1000026c, 4)` | `(unique, 0x10000268, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 69 | `0x71aa96` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x71aa99` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 71 | `0x71aa99` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x71aa99` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x71aa99` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x71aaa2` | **FLOAT_MULT** | `(unique, 0x10000240, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 75 | `0x71aaa8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x71aaa8` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x71aaa8` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x71aaa8` | **MULTIEQUAL** | `(unique, 0x10000234, 4)` | `(unique, 0x10000230, 4), (unique, 0x10000240, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x71aaa8` | **FLOAT_SUB** | `(unique, 0x10000238, 4)` | `(unique, 0xa900, 4), (unique, 0x10000234, 4)` | Floating-point subtraction |
| 80 | `0x71aaa8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x71aaae` | **PTRADD** | `(unique, 0x1000037a, 4)` | `(register, 0x4, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 82 | `0x71aaae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000037a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x71aab1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 84 | `0x71aab1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x71aab1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x71aab1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 87 | `0x71aab4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 88 | `0x71aaba` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x71aabf, 4)` | Direct copy/assignment of a value |
| 89 | `0x71aaba` | **CALL** | `` | `(ram, 0x59c730, 8)` | Direct function call |
| 90 | `0x71aaba` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x71aaba` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x71aaba` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x71aaba` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x7600, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x71aaba` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000366, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x71aaba` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x71aaba` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x71aaba` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x71aaba` | **COPY** | `(unique, 0x10000366, 4)` | `(unique, 0x1000037e, 4)` | Direct copy/assignment of a value |
| 99 | `0x71aaba` | **CAST** | `(unique, 0x1000037e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x71aac3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 101 | `0x71aac3` | **FLOAT_ADD** | `(unique, 0x10000060, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 102 | `0x71aac5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 103 | `0x71aac9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 104 | `0x71aacd` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000006...` | Store value to memory address |
| 105 | `0x71aacd` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x71aacd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 107 | `0x71aad5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 108 | `0x71aad5` | **FLOAT_ADD** | `(unique, 0x10000074, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 109 | `0x71aad5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 110 | `0x71aad8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 111 | `0x71aad8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x71aad8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x71aad8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 114 | `0x71aadf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x71aadf` | **FLOAT_ADD** | `(unique, 0x10000084, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 116 | `0x71aadf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 117 | `0x71aae2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 118 | `0x71aae2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x71aae2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x71aae2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 121 | `0x71aae5` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x71aaea, 4)` | Direct copy/assignment of a value |
| 122 | `0x71aae5` | **CALL** | `(unique, 0x10000382, 4)` | `(ram, 0x59c730, 8)` | Direct function call |
| 123 | `0x71aae5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x71aae5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x71aae5` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x71aae5` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x7600, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x71aae5` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x1000035e, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x71aae5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000362, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x71aae5` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x71aae5` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x71aae5` | **COPY** | `(unique, 0x1000035e, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 132 | `0x71aae5` | **COPY** | `(unique, 0x10000362, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 133 | `0x71aae5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000382, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x71aaea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 135 | `0x71aaf4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 136 | `0x71aaf4` | **FLOAT_ADD** | `(unique, 0x10000094, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 137 | `0x71aaf6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 138 | `0x71aaf6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 139 | `0x71aafd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 140 | `0x71aafd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 141 | `0x71ab00` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 142 | `0x71ab00` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x71ab00` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 144 | `0x71ab0a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 145 | `0x71ab0d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 146 | `0x71ab0d` | **FLOAT_ADD** | `(unique, 0x100000a0, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 147 | `0x71ab0d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 148 | `0x71ab11` | **PTRSUB** | `(unique, 0x10000386, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 149 | `0x71ab11` | **CAST** | `(unique, 0x7600, 4)` | `(unique, 0x10000386, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x71ab16` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 151 | `0x71ab16` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x71ab16` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x71ab16` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 154 | `0x71ab1e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 155 | `0x71ab1e` | **FLOAT_ADD** | `(unique, 0x100000b8, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 156 | `0x71ab1e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 157 | `0x71ab21` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 158 | `0x71ab21` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x71ab21` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x71ab21` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 161 | `0x71ab24` | **CALL** | `(unique, 0x1000038e, 4)` | `(ram, 0x59c730, 8)` | Direct function call |
| 162 | `0x71ab24` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x71ab24` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x71ab24` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x7600, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x71ab24` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000356, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x71ab24` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x1000035a, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x71ab24` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x71ab24` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x71ab24` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x71ab24` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x71ab24` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x71ab24` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x71ab24` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x71ab24` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x71ab24` | **COPY** | `(unique, 0x10000356, 4)` | `(unique, 0x1000038a, 4)` | Direct copy/assignment of a value |
| 176 | `0x71ab24` | **COPY** | `(unique, 0x1000035a, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 177 | `0x71ab24` | **CAST** | `(unique, 0x1000038a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 178 | `0x71ab24` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000038e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x71ab29` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 180 | `0x71ab33` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 181 | `0x71ab33` | **FLOAT_ADD** | `(unique, 0x100000c8, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 182 | `0x71ab35` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 183 | `0x71ab35` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 184 | `0x71ab3c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 185 | `0x71ab3c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 186 | `0x71ab3f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 187 | `0x71ab3f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x71ab3f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 189 | `0x71ab4c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 190 | `0x71ab4c` | **FLOAT_ADD** | `(unique, 0x100000d4, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 191 | `0x71ab4c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 192 | `0x71ab51` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 193 | `0x71ab51` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x71ab51` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x71ab51` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 196 | `0x71ab58` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 197 | `0x71ab58` | **FLOAT_ADD** | `(unique, 0x100000e0, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 198 | `0x71ab58` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 199 | `0x71ab5b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 200 | `0x71ab5b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x71ab5b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x71ab5b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 203 | `0x71ab5e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 204 | `0x71ab5e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 205 | `0x71ab61` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 206 | `0x71ab61` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 207 | `0x71ab61` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x19, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 208 | `0x71ab69` | **CBRANCH** | `` | `(ram, 0x71ac9b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 209 | `0x71ab6f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 210 | `0x71ab6f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 211 | `0x71ab72` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 212 | `0x71ab72` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 213 | `0x71ab75` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 214 | `0x71ab75` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x19, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 215 | `0x71ab8c` | **INT_ADD** | `(unique, 0x10000396, 4)` | `(unique, 0x10000392, 4), (const, 0x6d, 4)` | Integer addition |
| 216 | `0x71ab8c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 217 | `0x71ab8c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x71ab8c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x71ab8c` | **CAST** | `(unique, 0x10000392, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 220 | `0x71ab8c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000396, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x71ab94` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x71ab99, 4)` | Direct copy/assignment of a value |
| 222 | `0x71ab94` | **CALL** | `` | `(ram, 0x506ee0, 8)` | Direct function call |
| 223 | `0x71ab94` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x71ab94` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x71ab94` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x71ab94` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x71ab94` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x71ab94` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x71ab94` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x71ab94` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x71ab94` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x71ab94` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x71ab94` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x71ab94` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x71ab94` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x71ab94` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x71ab94` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x71ab94` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x71ab94` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x17200, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 240 | `0x71ab99` | **INT_ADD** | `(unique, 0x1000039e, 4)` | `(unique, 0x1000039a, 4), (const, 0x6f, 4)` | Integer addition |
| 241 | `0x71ab99` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 242 | `0x71ab99` | **CAST** | `(unique, 0x1000039a, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 243 | `0x71ab99` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000039e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 244 | `0x71ab9c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 245 | `0x71ab9e` | **CBRANCH** | `` | `(ram, 0x71ac9b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 246 | `0x71aba6` | **COPY** | `(stack, 0xffffffffffffffe0, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 247 | `0x71abaa` | **COPY** | `(stack, 0xffffffffffffffe1, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 248 | `0x71abae` | **COPY** | `(stack, 0xffffffffffffffe2, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 249 | `0x71abb2` | **COPY** | `(stack, 0xffffffffffffffe3, 1)` | `(const, 0x20, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 250 | `0x71abb7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 251 | `0x71abb7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x71abb7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x71abb7` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x71abb7` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x71abb7` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x71abb7` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x71abb7` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x71abb7` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x71abb7` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x71abb7` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x71abb7` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x71abb7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x71abb7` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 1)` | `(stack, 0xffffffffffffffe1, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x71abb7` | **INDIRECT** | `(stack, 0xffffffffffffffe2, 1)` | `(stack, 0xffffffffffffffe2, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x71abb7` | **INDIRECT** | `(stack, 0xffffffffffffffe3, 1)` | `(stack, 0xffffffffffffffe3, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x71abb7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x71abb7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x71abb7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x71abb7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x71abb7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x71abb7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 272 | `0x71abc7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 273 | `0x71abd1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 274 | `0x71abeb` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x71abf0, 4)` | Direct copy/assignment of a value |
| 275 | `0x71abeb` | **CALL** | `` | `(ram, 0x49f970, 8)` | Direct function call |
| 276 | `0x71abeb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x71abeb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x71abeb` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x71abeb` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x71abeb` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x71abeb` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x71abeb` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x71abeb` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x71abeb` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x71abeb` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x7600, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x71abeb` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x7600, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x71abeb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x71abeb` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 1)` | `(stack, 0xffffffffffffffe1, 1), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x71abeb` | **INDIRECT** | `(stack, 0xffffffffffffffe2, 1)` | `(stack, 0xffffffffffffffe2, 1), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x71abeb` | **INDIRECT** | `(stack, 0xffffffffffffffe3, 1)` | `(stack, 0xffffffffffffffe3, 1), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x71abeb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x0, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x71abeb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x71abeb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x71abeb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x71abeb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x71abeb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x71abeb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 298 | `0x71abf0` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x71abf5, 4)` | Direct copy/assignment of a value |
| 299 | `0x71abf0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 300 | `0x71abf0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x71abf0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x71abf0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x71abf0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x71abf0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x71abf0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x71abf0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x71abf0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x71abf0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x71abf0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x71abf0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x71abf0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x71abf0` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 1)` | `(stack, 0xffffffffffffffe1, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x71abf0` | **INDIRECT** | `(stack, 0xffffffffffffffe2, 1)` | `(stack, 0xffffffffffffffe2, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x71abf0` | **INDIRECT** | `(stack, 0xffffffffffffffe3, 1)` | `(stack, 0xffffffffffffffe3, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x71abf0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x71abf0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x71abf0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x71abf0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x71abf0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x71abf0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x71abf0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 322 | `0x71abf9` | **INT2FLOAT** | `(unique, 0x10000154, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 323 | `0x71abfd` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 324 | `0x71ac00` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 325 | `0x71ac04` | **FLOAT_MULT** | `(unique, 0x10000140, 4)` | `(unique, 0x10000154, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 326 | `0x71ac0a` | **PTRSUB** | `(unique, 0x100003a2, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| 327 | `0x71ac0a` | **CAST** | `(unique, 0x7600, 4)` | `(unique, 0x100003a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 328 | `0x71ac0e` | **FLOAT_MULT** | `(unique, 0x10000144, 4)` | `(unique, 0x10000140, 4), (const, 0x3d23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 329 | `0x71ac14` | **FLOAT_ADD** | `(unique, 0x100003a6, 4)` | `(unique, 0x10000144, 4), (const, 0x3ca3d70a, 4)` | Floating-point addition |
| 330 | `0x71ac14` | **CAST** | `(unique, 0x10000148, 4)` | `(unique, 0x100003a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 331 | `0x71ac24` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x71ac29, 4)` | Direct copy/assignment of a value |
| 332 | `0x71ac24` | **CALL** | `` | `(ram, 0x49f970, 8)` | Direct function call |
| 333 | `0x71ac24` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x71ac24` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x71ac24` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x71ac24` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x71ac24` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x71ac24` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x7600, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x71ac24` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x7600, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x71ac24` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000148, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x71ac24` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x71ac24` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x71ac24` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x71ac24` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x71ac24` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 1)` | `(stack, 0xffffffffffffffe1, 1), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x71ac24` | **INDIRECT** | `(stack, 0xffffffffffffffe2, 1)` | `(stack, 0xffffffffffffffe2, 1), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x71ac24` | **INDIRECT** | `(stack, 0xffffffffffffffe3, 1)` | `(stack, 0xffffffffffffffe3, 1), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x71ac24` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x71ac24` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x71ac24` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x71ac24` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x71ac24` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x71ac24` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x71ac24` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 355 | `0x71ac29` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x71ac2e, 4)` | Direct copy/assignment of a value |
| 356 | `0x71ac29` | **CALL** | `(unique, 0x100003aa, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 357 | `0x71ac29` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x71ac29` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x71ac29` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x71ac29` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x71ac29` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x71ac29` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x71ac29` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x71ac29` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x71ac29` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x71ac29` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x71ac29` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x71ac29` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x71ac29` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 1)` | `(stack, 0xffffffffffffffe1, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x71ac29` | **INDIRECT** | `(stack, 0xffffffffffffffe2, 1)` | `(stack, 0xffffffffffffffe2, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x71ac29` | **INDIRECT** | `(stack, 0xffffffffffffffe3, 1)` | `(stack, 0xffffffffffffffe3, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x71ac29` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x71ac29` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x71ac29` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x71ac29` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x71ac29` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x71ac29` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x71ac29` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x71ac29` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 380 | `0x71ac32` | **INT2FLOAT** | `(unique, 0x10000188, 4)` | `(unique, 0x100003ae, 4)` | P-code operation |
| 381 | `0x71ac32` | **CAST** | `(unique, 0x100003ae, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 382 | `0x71ac36` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 383 | `0x71ac39` | **PTRSUB** | `(unique, 0x100003b2, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| 384 | `0x71ac39` | **CAST** | `(unique, 0x7600, 4)` | `(unique, 0x100003b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 385 | `0x71ac3d` | **FLOAT_MULT** | `(unique, 0x10000174, 4)` | `(unique, 0x10000188, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 386 | `0x71ac43` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 387 | `0x71ac4c` | **FLOAT_MULT** | `(unique, 0x10000178, 4)` | `(unique, 0x10000174, 4), (const, 0x3d23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 388 | `0x71ac52` | **FLOAT_ADD** | `(unique, 0x100003b6, 4)` | `(unique, 0x10000178, 4), (const, 0x3ca3d70a, 4)` | Floating-point addition |
| 389 | `0x71ac52` | **CAST** | `(unique, 0x1000017c, 4)` | `(unique, 0x100003b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 390 | `0x71ac5d` | **CALL** | `` | `(ram, 0x49f970, 8), (unique, 0x7600, 4)` | Direct function call |
| 391 | `0x71ac5d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x71ac5d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x71ac5d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x7600, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x71ac5d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x1000017c, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x71ac5d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x71ac5d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x71ac5d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x71ac5d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x0, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x71ac5d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x71ac5d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x71ac5d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x71ac5d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x71ac5d` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 1)` | `(stack, 0xffffffffffffffe1, 1), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x71ac5d` | **INDIRECT** | `(stack, 0xffffffffffffffe2, 1)` | `(stack, 0xffffffffffffffe2, 1), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x71ac5d` | **INDIRECT** | `(stack, 0xffffffffffffffe3, 1)` | `(stack, 0xffffffffffffffe3, 1), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x71ac5d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x71ac5d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x71ac5d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x71ac5d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x71ac5d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x71ac5d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x71ac5d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 413 | `0x71ac62` | **CALL** | `(unique, 0x100003ba, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 414 | `0x71ac62` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x71ac62` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x71ac62` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x71ac62` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x71ac62` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x71ac62` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x71ac62` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x71ac62` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x71ac62` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x71ac62` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x71ac62` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x71ac62` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x71ac62` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 1)` | `(stack, 0xffffffffffffffe1, 1), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x71ac62` | **INDIRECT** | `(stack, 0xffffffffffffffe2, 1)` | `(stack, 0xffffffffffffffe2, 1), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x71ac62` | **INDIRECT** | `(stack, 0xffffffffffffffe3, 1)` | `(stack, 0xffffffffffffffe3, 1), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x71ac62` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x71ac62` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x71ac62` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x71ac62` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x71ac62` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x71ac62` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x71ac62` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x71ac62` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 437 | `0x71ac6b` | **INT2FLOAT** | `(unique, 0x100001bc, 4)` | `(unique, 0x100003be, 4)` | P-code operation |
| 438 | `0x71ac6b` | **CAST** | `(unique, 0x100003be, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 439 | `0x71ac72` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 440 | `0x71ac76` | **FLOAT_MULT** | `(unique, 0x100001a8, 4)` | `(unique, 0x100001bc, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 441 | `0x71ac7c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 442 | `0x71ac80` | **FLOAT_MULT** | `(unique, 0x100001ac, 4)` | `(unique, 0x100001a8, 4), (const, 0x3d23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 443 | `0x71ac86` | **FLOAT_ADD** | `(unique, 0x100001b0, 4)` | `(unique, 0x100001ac, 4), (const, 0x3ca3d70a, 4)` | Floating-point addition |
| | | | | | |
| 444 | `0x71ac96` | **CALL** | `` | `(ram, 0x49f970, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 445 | `0x71ac96` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x71ac96` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x71ac96` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x71ac96` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x0, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x71ac96` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x71ac96` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x71ac96` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x71ac96` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x71ac96` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x71ac96` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x71ac96` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x71ac96` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x71ac96` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 1)` | `(stack, 0xffffffffffffffe1, 1), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x71ac96` | **INDIRECT** | `(stack, 0xffffffffffffffe2, 1)` | `(stack, 0xffffffffffffffe2, 1), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x71ac96` | **INDIRECT** | `(stack, 0xffffffffffffffe3, 1)` | `(stack, 0xffffffffffffffe3, 1), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x71ac96` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x71ac96` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x71ac96` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x71ac96` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x71ac96` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x71ac96` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x71ac96` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 467 | `0x71ac9b` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x71ac9b` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 469 | `0x71ac9f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 470 | `0x71ac9f` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 471 | `0x71ac9f` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **FLOAT_LESS** | Floating-point less-than |
| **INT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |