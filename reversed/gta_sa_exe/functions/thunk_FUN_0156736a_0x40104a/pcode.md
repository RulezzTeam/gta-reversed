# P-code Listing: `thunk_FUN_0156736a`

> **Function:** `thunk_FUN_0156736a` | **Entry:** `0x40104a` | **Total ops:** 104

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_01567bf9` | `0x4012e9` | — | [method.md](../thunk_FUN_01567bf9_0x4012e9/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1567376` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x1567378` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2 | `0x156737b` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 3 | `0x1567384` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0x1567389` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 5 | `0x1567389` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 6 | `0x156738f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 7 | `0x156738f` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x6c00, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 8 | `0x1567391` | **CBRANCH** | `` | `(ram, 0x1567399, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x1567396` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x1567396` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 11 | `0x1567396` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 12 | `0x1567396` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x156739c` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 14 | `0x15673a2` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 15 | `0x15673a2` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Integer addition |
| 16 | `0x15673a2` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 17 | `0x15673a7` | **INT_RIGHT** | `(register, 0x0, 4)` | `(stack, 0xc, 4), (const, 0x1d, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 18 | `0x15673ad` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x15673ad` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Integer addition |
| 20 | `0x15673ad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 21 | `0x15673ad` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x15673b0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x15673b4` | **CBRANCH** | `` | `(ram, 0x15673df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 24 | `0x15673b4` | **COPY** | `(unique, 0x1000007d, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x15673b6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000004c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 26 | `0x15673b6` | **INT_AND** | `(unique, 0x1000004c, 4)` | `(unique, 0x10000091, 4), (const, 0x3, 4)` | Bitwise AND |
| 27 | `0x15673b6` | **CAST** | `(unique, 0x10000091, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x15673ba` | **CBRANCH** | `` | `(ram, 0x15673df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 29 | `0x15673ba` | **COPY** | `(unique, 0x10000081, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x15673bc` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x3f, 4), (stack, 0xc, 4)` | Unsigned integer less-than (<) |
| 31 | `0x15673bc` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x15673bc` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 33 | `0x15673c0` | **CBRANCH** | `` | `(ram, 0x15673df, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 34 | `0x15673c0` | **COPY** | `(unique, 0x10000085, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x15673c9` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x15673cd` | **CALL** | `` | `(ram, 0x4012e9, 8), (register, 0x0, 4), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 37 | `0x15673d5` | **INT_SUB** | `(unique, 0xa300, 4)` | `(stack, 0xc, 4), (const, 0x40, 4)` | Integer subtraction |
| | | | | | |
| 38 | `0x15673d9` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0x8, 4), (const, 0x40, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x15673dd` | **BRANCH** | `` | `(ram, 0x15673bc, 1)` | Unconditional jump to target address |
| | | | | | |
| 40 | `0x15673df` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4), (uniqu...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x15673df` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x1000007d, 4), (unique, 0x10000081, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x15673df` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 43 | `0x15673e5` | **INT_SUB** | `(unique, 0xa300, 4)` | `(stack, 0xc, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 44 | `0x15673e8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x15673ec` | **CBRANCH** | `` | `(ram, 0x15674a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x15673f5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 47 | `0x15673fd` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x18, 4)` | Integer addition |
| 48 | `0x15673fd` | **INT_ADD** | `(unique, 0x10000099, 4)` | `(unique, 0x7100, 4), (unique, 0x10000095, 4)` | Integer addition |
| 49 | `0x15673fd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 50 | `0x15673fd` | **CAST** | `(unique, 0x10000095, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 51 | `0x15673fd` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000099, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x1567401` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x1567404` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 54 | `0x1567407` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x40, 4)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x156740b` | **CBRANCH** | `` | `(ram, 0x156749f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 56 | `0x156740b` | **COPY** | `(unique, 0x10000089, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x1567411` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x1567418` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x156741f` | **BRANCH** | `` | `(ram, 0x1567428, 1)` | Unconditional jump to target address |
| | | | | | |
| 60 | `0x1567421` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 61 | `0x1567424` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 62 | `0x1567428` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x10, 4)` | Unsigned integer less-than (<) |
| 63 | `0x1567428` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x1567428` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 65 | `0x156742c` | **CBRANCH** | `` | `(ram, 0x1567485, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x1567434` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x19, 4)` | Integer addition |
| 67 | `0x1567434` | **INT_ADD** | `(unique, 0x100000a1, 4)` | `(unique, 0x7100, 4), (unique, 0x1000009d, 4)` | Integer addition |
| 68 | `0x1567434` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 69 | `0x1567434` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 70 | `0x1567434` | **CAST** | `(unique, 0x1000009d, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 71 | `0x1567434` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x156743d` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 73 | `0x1567446` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1b, 4)` | Integer addition |
| 74 | `0x1567446` | **INT_ADD** | `(unique, 0x100000a9, 4)` | `(unique, 0x7100, 4), (unique, 0x100000a5, 4)` | Integer addition |
| 75 | `0x1567446` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 76 | `0x1567446` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 77 | `0x1567446` | **CAST** | `(unique, 0x100000a5, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 78 | `0x1567446` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x1567450` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Left bit shift |
| | | | | | |
| 80 | `0x1567453` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 81 | `0x156745b` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1a, 4)` | Integer addition |
| 82 | `0x156745b` | **INT_ADD** | `(unique, 0x100000b1, 4)` | `(unique, 0x7100, 4), (unique, 0x100000ad, 4)` | Integer addition |
| 83 | `0x156745b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 84 | `0x156745b` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 85 | `0x156745b` | **CAST** | `(unique, 0x100000ad, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 86 | `0x156745b` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x1567465` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Left bit shift |
| | | | | | |
| 88 | `0x1567468` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 89 | `0x1567470` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x18, 4)` | Integer addition |
| 90 | `0x1567470` | **INT_ADD** | `(unique, 0x100000b9, 4)` | `(unique, 0x7100, 4), (unique, 0x100000b5, 4)` | Integer addition |
| 91 | `0x1567470` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 92 | `0x1567470` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 93 | `0x1567470` | **CAST** | `(unique, 0x100000b5, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 94 | `0x1567470` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x156747a` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 96 | `0x156747f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 4)` | Store value to memory address |
| 97 | `0x156747f` | **PTRSUB** | `(unique, 0x10000068, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| 98 | `0x156747f` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000068, 4), (stack, 0xffffffffffffffb8, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 99 | `0x1567485` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 100 | `0x156748c` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 101 | `0x1567490` | **CALL** | `` | `(ram, 0x4012e9, 8), (register, 0x0, 4), (unique, 0x6600, 4)` | Direct function call |
| | | | | | |
| 102 | `0x1567498` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x15674aa` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INT_SUB** | Integer subtraction |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |