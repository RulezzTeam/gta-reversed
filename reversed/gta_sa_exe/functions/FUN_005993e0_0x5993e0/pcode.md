# P-code Listing: `FUN_005993e0`

> **Function:** `FUN_005993e0` | **Entry:** `0x5993e0` | **Total ops:** 103

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005911e0` | `0x5911e0` | — | [method.md](../FUN_005911e0_0x5911e0/method.md) | No |
| `FUN_00592aa0` | `0x592aa0` | — | [method.md](../FUN_00592aa0_0x592aa0/method.md) | No |
| `FUN_00591e40` | `0x591e40` | — | [method.md](../FUN_00591e40_0x591e40/method.md) | No |
| `FUN_00591700` | `0x591700` | — | [method.md](../FUN_00591700_0x591700/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| undefined4 | undefined4 | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5993e0` | **COPY** | `(unique, 0x1000014e, 4)` | `(unique, 0x1000016e, 4)` | Direct copy/assignment of a value |
| 1 | `0x5993e0` | **CAST** | `(unique, 0x1000016e, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x5993f2` | **INT_SUB** | `(unique, 0x6600, 4)` | `(unique, 0x10000172, 4), (const, 0x2, 4)` | Integer subtraction |
| 3 | `0x5993f2` | **CAST** | `(unique, 0x10000172, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x5993f5` | **INT_AND** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x5993f8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x5993fe` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000176, 4)` | Direct copy/assignment of a value |
| 7 | `0x5993fe` | **CAST** | `(unique, 0x10000176, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x599402` | **COPY** | `(stack, 0x4, 4)` | `(unique, 0x1000017a, 4)` | Direct copy/assignment of a value |
| 9 | `0x599402` | **CAST** | `(unique, 0x1000017a, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x599406` | **CBRANCH** | `` | `(ram, 0x599411, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x599408` | **INT_ADD** | `(unique, 0x1000017e, 4)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| 12 | `0x599408` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x59940f` | **BRANCH** | `` | `(ram, 0x59941d, 1)` | Unconditional jump to target address |
| | | | | | |
| 14 | `0x599411` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x599414` | **CBRANCH** | `` | `(ram, 0x59941d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x599416` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000014e, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 17 | `0x59941d` | **INT_ADD** | `(unique, 0x10000182, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 18 | `0x59941d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x59941d` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x6600, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x59941d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x59941d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000182, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x599426` | **INT_ADD** | `(unique, 0x10000186, 4)` | `(unique, 0x17200, 4), (const, 0x1f, 4)` | Integer addition |
| 23 | `0x599426` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x599426` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000186, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x599434` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5911e0, 8), (const, 0x1, 4), (const, 0x0, 4), (st...` | Direct function call |
| | | | | | |
| 26 | `0x59943b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 27 | `0x599444` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x599457` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x592aa0, 8), (register, 0x0, 4), (stack, 0xfffffff...` | Direct function call |
| | | | | | |
| 29 | `0x59945c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x59945e` | **CBRANCH** | `` | `(ram, 0x599596, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x599468` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x599473` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000014e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x599477` | **COPY** | `(stack, 0x18, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x59947b` | **CBRANCH** | `` | `(ram, 0x599484, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x59947d` | **INT_ADD** | `(register, 0xc, 4)` | `(unique, 0x1000014e, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 36 | `0x599482` | **BRANCH** | `` | `(ram, 0x5994bb, 1)` | Unconditional jump to target address |
| 37 | `0x599482` | **COPY** | `(unique, 0x10000152, 4)` | `(unique, 0x10000192, 4)` | Direct copy/assignment of a value |
| 38 | `0x599482` | **CAST** | `(unique, 0x10000192, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x599484` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 40 | `0x599486` | **CBRANCH** | `` | `(ram, 0x59949a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 41 | `0x599486` | **COPY** | `(unique, 0x1000016a, 4)` | `(unique, 0x1000018a, 4)` | Direct copy/assignment of a value |
| 42 | `0x599486` | **CAST** | `(unique, 0x1000018a, 4)` | `(unique, 0x1000014e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x599488` | **INT_ADD** | `(register, 0x14, 4)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 44 | `0x599489` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000014e, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 45 | `0x599498` | **BRANCH** | `` | `(ram, 0x5994bb, 1)` | Unconditional jump to target address |
| 46 | `0x599498` | **COPY** | `(unique, 0x10000166, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x59949a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 48 | `0x59949d` | **CBRANCH** | `` | `(ram, 0x5994af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x59949f` | **INT_ADD** | `(register, 0x14, 4)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 50 | `0x5994a0` | **INT_ADD** | `(register, 0xc, 4)` | `(unique, 0x1000014e, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 51 | `0x5994ad` | **BRANCH** | `` | `(ram, 0x5994bb, 1)` | Unconditional jump to target address |
| 52 | `0x5994ad` | **COPY** | `(unique, 0x1000015a, 4)` | `(unique, 0x1000018e, 4)` | Direct copy/assignment of a value |
| 53 | `0x5994ad` | **CAST** | `(unique, 0x1000018e, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x5994af` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x5994b2` | **CBRANCH** | `` | `(ram, 0x5994bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x5994b4` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 57 | `0x5994bb` | **INT_ADD** | `(unique, 0x10000196, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 58 | `0x5994bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x5994bb` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x10000152, 4), (unique, 0x1000016a, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x5994bb` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (register, 0x14, 4), (register, 0x14, 4)...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x5994bb` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (unique, 0x10000166, 4), (stack, 0x18, ...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x5994bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x6600, 4), (reg...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x5994bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000196, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x5994be` | **INT_ADD** | `(unique, 0x1000019a, 4)` | `(register, 0x4, 4), (const, 0x792, 4)` | Integer addition |
| 65 | `0x5994be` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 66 | `0x5994be` | **INT_SEXT** | `(register, 0x0, 2)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 67 | `0x5994be` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000019a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x5994c8` | **INT_ADD** | `(unique, 0x1000019e, 4)` | `(unique, 0x17200, 4), (const, 0x1f, 4)` | Integer addition |
| 69 | `0x5994c8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x5994c8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x5994d6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5911e0, 8), (const, 0x1, 4), (const, 0x1, 4), (re...` | Direct function call |
| | | | | | |
| 72 | `0x5994dd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 73 | `0x5994e2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 74 | `0x5994f1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x592aa0, 8), (register, 0x0, 4), (stack, 0x4, 4), ...` | Direct function call |
| | | | | | |
| 75 | `0x5994f6` | **INT2FLOAT** | `(unique, 0x100000c2, 4)` | `(unique, 0x100001a2, 4)` | P-code operation |
| 76 | `0x5994f6` | **CAST** | `(unique, 0x100001a2, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x5994fa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 78 | `0x599501` | **INT2FLOAT** | `(unique, 0x100000c6, 4)` | `(stack, 0x8, 4)` | P-code operation |
| | | | | | |
| 79 | `0x599509` | **CBRANCH** | `` | `(ram, 0x59951b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x59950f` | **FLOAT_ADD** | `(unique, 0x100000ce, 4)` | `(unique, 0x100000c6, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 81 | `0x599519` | **BRANCH** | `` | `(ram, 0x599553, 1)` | Unconditional jump to target address |
| | | | | | |
| 82 | `0x59951b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 83 | `0x59951d` | **CBRANCH** | `` | `(ram, 0x59952f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x599523` | **FLOAT_SUB** | `(unique, 0x100000da, 4)` | `(unique, 0x100000c6, 4), (const, 0x3f000000, 4)` | Floating-point subtraction |
| | | | | | |
| 85 | `0x59952d` | **BRANCH** | `` | `(ram, 0x599553, 1)` | Unconditional jump to target address |
| | | | | | |
| 86 | `0x59952f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 87 | `0x599532` | **CBRANCH** | `` | `(ram, 0x599540, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x599538` | **FLOAT_SUB** | `(unique, 0x100000ea, 4)` | `(unique, 0x100000c2, 4), (const, 0x3f000000, 4)` | Floating-point subtraction |
| | | | | | |
| 89 | `0x59953e` | **BRANCH** | `` | `(ram, 0x59954f, 1)` | Unconditional jump to target address |
| | | | | | |
| 90 | `0x599540` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 91 | `0x599543` | **CBRANCH** | `` | `(ram, 0x599553, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x599549` | **FLOAT_ADD** | `(unique, 0x100000f2, 4)` | `(unique, 0x100000c2, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 93 | `0x599553` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x100000c2, 4), (unique, 0x100000c2, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x599553` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x100000ce, 4), (unique, 0x100000da, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 95 | `0x59955c` | **INT_SUB** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Integer subtraction |
| | | | | | |
| 96 | `0x59955f` | **INT_AND** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 97 | `0x599569` | **CALL** | `` | `(ram, 0x591e40, 8), (const, 0x6, 4), (stack, 0x4, 4), (st...` | Direct function call |
| | | | | | |
| 98 | `0x599582` | **CALL** | `` | `(ram, 0x591700, 8), (stack, 0xfffffffffffffff4, 4), (stac...` | Direct function call |
| | | | | | |
| 99 | `0x59958a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x599593` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 101 | `0x599599` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x5995a2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **INT_SUB** | Integer subtraction |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **BRANCH** | Unconditional jump to target address |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **RETURN** | Return from current function |