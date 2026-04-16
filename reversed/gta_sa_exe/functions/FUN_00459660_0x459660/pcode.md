# P-code Listing: `FUN_00459660`

> **Function:** `FUN_00459660` | **Entry:** `0x459660` | **Total ops:** 106

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x459664` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x459666` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000036, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2 | `0x459666` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3 | `0x459666` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x459666` | **PTRSUB** | `(unique, 0x10000036, 4)` | `(const, 0x0, 4), (const, 0x97d6f0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x45966c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x45966e` | **CBRANCH** | `` | `(ram, 0x45967d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x459670` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 8 | `0x459670` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 9 | `0x459670` | **PTRSUB** | `(unique, 0x1000005a, 4)` | `(const, 0x0, 4), (const, 0x97d840, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x459670` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000005a, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x459677` | **CBRANCH** | `` | `(ram, 0x45972e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x45967d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000003a, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 13 | `0x45967d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 14 | `0x45967d` | **PTRSUB** | `(unique, 0x1000003a, 4)` | `(const, 0x0, 4), (const, 0x97d6f1, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x459683` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x459685` | **CBRANCH** | `` | `(ram, 0x459690, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x459687` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 18 | `0x459687` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 19 | `0x459687` | **PTRSUB** | `(unique, 0x1000005e, 4)` | `(const, 0x0, 4), (const, 0x97d844, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x459687` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000005e, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x45968e` | **CBRANCH** | `` | `(ram, 0x45970f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x459690` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000003e, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 23 | `0x459690` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 24 | `0x459690` | **PTRSUB** | `(unique, 0x1000003e, 4)` | `(const, 0x0, 4), (const, 0x97d6f2, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x459696` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 26 | `0x459698` | **CBRANCH** | `` | `(ram, 0x4596a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x45969a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 28 | `0x45969a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 29 | `0x45969a` | **PTRSUB** | `(unique, 0x10000062, 4)` | `(const, 0x0, 4), (const, 0x97d848, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x45969a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000062, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x4596a1` | **CBRANCH** | `` | `(ram, 0x459712, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x4596a3` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000042, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 33 | `0x4596a3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 34 | `0x4596a3` | **PTRSUB** | `(unique, 0x10000042, 4)` | `(const, 0x0, 4), (const, 0x97d6f3, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 35 | `0x4596a9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x4596ab` | **CBRANCH** | `` | `(ram, 0x4596b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x4596ad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 38 | `0x4596ad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 39 | `0x4596ad` | **PTRSUB** | `(unique, 0x10000066, 4)` | `(const, 0x0, 4), (const, 0x97d84c, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x4596ad` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000066, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x4596b4` | **CBRANCH** | `` | `(ram, 0x459717, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x4596b6` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000046, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 43 | `0x4596b6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 44 | `0x4596b6` | **PTRSUB** | `(unique, 0x10000046, 4)` | `(const, 0x0, 4), (const, 0x97d6f4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 45 | `0x4596bc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x4596be` | **CBRANCH** | `` | `(ram, 0x4596c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x4596c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 48 | `0x4596c0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 49 | `0x4596c0` | **PTRSUB** | `(unique, 0x1000006a, 4)` | `(const, 0x0, 4), (const, 0x97d850, 4)` | Pointer subtraction or struct field offset access |
| 50 | `0x4596c0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000006a, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x4596c7` | **CBRANCH** | `` | `(ram, 0x45971c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x4596c9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000004a, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 53 | `0x4596c9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 54 | `0x4596c9` | **PTRSUB** | `(unique, 0x1000004a, 4)` | `(const, 0x0, 4), (const, 0x97d6f5, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 55 | `0x4596cf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 56 | `0x4596d1` | **CBRANCH** | `` | `(ram, 0x4596dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x4596d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 58 | `0x4596d3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 59 | `0x4596d3` | **PTRSUB** | `(unique, 0x1000006e, 4)` | `(const, 0x0, 4), (const, 0x97d854, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x4596d3` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000006e, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x4596da` | **CBRANCH** | `` | `(ram, 0x459721, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x4596dc` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000004e, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 63 | `0x4596dc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 64 | `0x4596dc` | **PTRSUB** | `(unique, 0x1000004e, 4)` | `(const, 0x0, 4), (const, 0x97d6f6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 65 | `0x4596e2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 66 | `0x4596e4` | **CBRANCH** | `` | `(ram, 0x4596ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x4596e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 68 | `0x4596e6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 69 | `0x4596e6` | **PTRSUB** | `(unique, 0x10000072, 4)` | `(const, 0x0, 4), (const, 0x97d858, 4)` | Pointer subtraction or struct field offset access |
| 70 | `0x4596e6` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000072, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x4596ed` | **CBRANCH** | `` | `(ram, 0x459726, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x4596ef` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000052, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 73 | `0x4596ef` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 74 | `0x4596ef` | **PTRSUB** | `(unique, 0x10000052, 4)` | `(const, 0x0, 4), (const, 0x97d6f7, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 75 | `0x4596f5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 76 | `0x4596f7` | **CBRANCH** | `` | `(ram, 0x459702, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x4596f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 78 | `0x4596f9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 79 | `0x4596f9` | **PTRSUB** | `(unique, 0x10000076, 4)` | `(const, 0x0, 4), (const, 0x97d85c, 4)` | Pointer subtraction or struct field offset access |
| 80 | `0x4596f9` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000076, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x459700` | **CBRANCH** | `` | `(ram, 0x45972b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x459702` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 83 | `0x459708` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0xf, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 84 | `0x459708` | **CBRANCH** | `` | `(ram, 0x459666, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x45970e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 86 | `0x45970f` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 87 | `0x459710` | **BRANCH** | `` | `(ram, 0x45972e, 1)` | Unconditional jump to target address |
| | | | | | |
| 88 | `0x459712` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 89 | `0x459715` | **BRANCH** | `` | `(ram, 0x45972e, 1)` | Unconditional jump to target address |
| | | | | | |
| 90 | `0x459717` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 91 | `0x45971a` | **BRANCH** | `` | `(ram, 0x45972e, 1)` | Unconditional jump to target address |
| | | | | | |
| 92 | `0x45971c` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 93 | `0x45971f` | **BRANCH** | `` | `(ram, 0x45972e, 1)` | Unconditional jump to target address |
| | | | | | |
| 94 | `0x459721` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer addition |
| | | | | | |
| 95 | `0x459724` | **BRANCH** | `` | `(ram, 0x45972e, 1)` | Unconditional jump to target address |
| | | | | | |
| 96 | `0x459726` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer addition |
| | | | | | |
| 97 | `0x459729` | **BRANCH** | `` | `(ram, 0x45972e, 1)` | Unconditional jump to target address |
| | | | | | |
| 98 | `0x45972b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x7, 4)` | Integer addition |
| | | | | | |
| 99 | `0x45972e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 100 | `0x459731` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 101 | `0x459731` | **CBRANCH** | `` | `(ram, 0x45973e, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x459737` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (stack, 0x8, 4)` | Store value to memory address |
| 103 | `0x459737` | **PTRSUB** | `(unique, 0x10000056, 4)` | `(const, 0x0, 4), (const, 0x97d700, 4)` | Pointer subtraction or struct field offset access |
| 104 | `0x459737` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000056, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 105 | `0x45973e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |
| **BRANCH** | Unconditional jump to target address |
| **STORE** | Store value to memory address |