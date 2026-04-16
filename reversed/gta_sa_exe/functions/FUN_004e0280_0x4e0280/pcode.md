# P-code Listing: `FUN_004e0280`

> **Function:** `FUN_004e0280` | **Entry:** `0x4e0280` | **Total ops:** 112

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
| undefined2 * | undefined2 | — |
| ushort | ushort | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e0280` | **LOAD** | `(unique, 0x10000066, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x4e0280` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2 | `0x4e0280` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000066, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 3 | `0x4e0283` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x4e0285` | **CBRANCH** | `` | `(ram, 0x4e028c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x4e0287` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x4e0289` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 7 | `0x4e028d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 8 | `0x4e0291` | **INT_SEXT** | `(register, 0x18, 4)` | `(stack, 0x8, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 9 | `0x4e0296` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x12d4, 4)` | Integer multiplication |
| | | | | | |
| 10 | `0x4e029c` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 11 | `0x4e029c` | **INT_ADD** | `(unique, 0x1000006a, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 12 | `0x4e029c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 13 | `0x4e029c` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000006a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x4e02a1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x4e02a6` | **CBRANCH** | `` | `(ram, 0x4e036c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x4e02ac` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x12, 4)` | Integer addition |
| 17 | `0x4e02ac` | **INT_ADD** | `(unique, 0x1000006e, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 18 | `0x4e02ac` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 19 | `0x4e02ac` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000006e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x4e02b1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x4e02ba` | **CBRANCH** | `` | `(ram, 0x4e02d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x4e02bc` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 23 | `0x4e02bf` | **INT_ZEXT** | `(register, 0x14, 4)` | `(stack, 0x4, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 24 | `0x4e02c4` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (unique, 0x10000072, 4)` | Signed integer less-than-or-equal (<=) |
| 25 | `0x4e02c4` | **CBRANCH** | `` | `(ram, 0x4e036c, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 26 | `0x4e02c4` | **CAST** | `(unique, 0x10000072, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x4e02ca` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x4e02ce` | **CBRANCH** | `` | `(ram, 0x4e02e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x4e02d0` | **INT_SEXT** | `(register, 0x0, 4)` | `(stack, 0x8, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 30 | `0x4e02d5` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 31 | `0x4e02d5` | **INT_ADD** | `(unique, 0x1000007a, 4)` | `(unique, 0x10000076, 4), (unique, 0x1000005a, 4)` | Integer addition |
| 32 | `0x4e02d5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 33 | `0x4e02d5` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 34 | `0x4e02d5` | **INT_ADD** | `(unique, 0x1000005a, 4)` | `(unique, 0x7b00, 4), (const, 0x66c, 4)` | Integer addition |
| 35 | `0x4e02d5` | **CAST** | `(unique, 0x10000076, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 36 | `0x4e02d5` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000007a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x4e02dd` | **INT_ZEXT** | `(register, 0x14, 4)` | `(stack, 0x4, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 38 | `0x4e02e0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x14, 4)` | Integer equality comparison (==) |
| | | | | | |
| 39 | `0x4e02e2` | **CBRANCH** | `` | `(ram, 0x4e036c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x4e02e8` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0x4, 2), (const, 0x190, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 41 | `0x4e02ed` | **CBRANCH** | `` | `(ram, 0x4e02f5, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x4e02ef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 43 | `0x4e02f3` | **CBRANCH** | `` | `(ram, 0x4e0300, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x4e02f5` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 45 | `0x4e02f8` | **INT_ZEXT** | `(register, 0x0, 4)` | `(stack, 0x4, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 46 | `0x4e02fb` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 47 | `0x4e02fe` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x1000007e, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 48 | `0x4e02fe` | **CBRANCH** | `` | `(ram, 0x4e0328, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 49 | `0x4e02fe` | **CAST** | `(unique, 0x1000007e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x4e0300` | **INT_ZEXT** | `(register, 0x0, 4)` | `(stack, 0x4, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 51 | `0x4e0306` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 52 | `0x4e0307` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 53 | `0x4e0307` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x18, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 54 | `0x4e0310` | **INT_REM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x190, 4)` | Unsigned integer remainder / modulo |
| | | | | | |
| 55 | `0x4e0315` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0xc, 4)` | Integer multiplication |
| 56 | `0x4e0315` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 57 | `0x4e0318` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x6c00, 4), (const, 0x14, 4)` | Integer addition |
| 58 | `0x4e0318` | **INT_ADD** | `(unique, 0x10000082, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 59 | `0x4e0318` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 60 | `0x4e0318` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000082, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x4e031c` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x6c00, 4), (const, 0x14, 4)` | Integer addition |
| 62 | `0x4e031c` | **INT_ADD** | `(unique, 0x10000086, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 63 | `0x4e031c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 64 | `0x4e031c` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 65 | `0x4e031c` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000086, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x4e0324` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 67 | `0x4e0326` | **BRANCH** | `` | `(ram, 0x4e0347, 1)` | Unconditional jump to target address |
| | | | | | |
| 68 | `0x4e032b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 69 | `0x4e032b` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x18, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 70 | `0x4e032e` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 71 | `0x4e032e` | **INT_ADD** | `(unique, 0x1000008a, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 72 | `0x4e032e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 73 | `0x4e032e` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 74 | `0x4e032e` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000008a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x4e0336` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x4e0336` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x4e0339` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 78 | `0x4e0339` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 79 | `0x4e0339` | **INT_ADD** | `(unique, 0x1000008e, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 80 | `0x4e0339` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 81 | `0x4e0339` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000008e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x4e033d` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x6c00, 4), (const, 0x14, 4)` | Integer addition |
| 83 | `0x4e033d` | **INT_ADD** | `(unique, 0x10000092, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 84 | `0x4e033d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 85 | `0x4e033d` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 86 | `0x4e033d` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000092, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x4e0345` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (register, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 88 | `0x4e0347` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 89 | `0x4e0347` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6c00, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 90 | `0x4e0349` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x1c, 4), (const, 0x1c, 4)` | Integer addition |
| 91 | `0x4e0349` | **INT_ADD** | `(unique, 0x10000096, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 92 | `0x4e0349` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 93 | `0x4e0349` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000096, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x4e0352` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0x17100, 2)` | Store value to memory address |
| | | | | | |
| 95 | `0x4e0355` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 96 | `0x4e0357` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x1c, 4), (const, 0x14, 4)` | Integer addition |
| 97 | `0x4e0357` | **INT_ADD** | `(unique, 0x1000009a, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 98 | `0x4e0357` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 99 | `0x4e0357` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000009a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x4e035b` | **INT_ADD** | `(unique, 0x1000009e, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Integer addition |
| 101 | `0x4e035b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 102 | `0x4e035b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000009e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x4e035e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x4e035e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 105 | `0x4e0361` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 106 | `0x4e0366` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 107 | `0x4e0369` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 108 | `0x4e036f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 109 | `0x4e036f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x4e0372` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 111 | `0x4e0372` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_REM** | Unsigned integer remainder / modulo |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |