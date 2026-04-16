# P-code Listing: `FUN_0076e748`

> **Function:** `FUN_0076e748` | **Entry:** `0x76e748` | **Total ops:** 248

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_isdigit` | `0x822789` | — | [method.md](../isdigit_0x822789/method.md) | No |
| `FUN_00825d50` | `0x825d50` | — | [method.md](../FUN_00825d50_0x825d50/method.md) | No |
| `_atof` | `0x823cee` | — | [method.md](../atof_0x823cee/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| double | double | — |
| char * | char | — |
| uint | uint | — |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76e754` | **INT_ADD** | `(unique, 0x100001bd, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 1 | `0x76e754` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x76e754` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 3 | `0x76e754` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x76e757` | **CBRANCH** | `` | `(ram, 0x76e767, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x76e759` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 6 | `0x76e759` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 7 | `0x76e75d` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x76e762, 4)` | Direct copy/assignment of a value |
| 8 | `0x76e75d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x822789, 8), (register, 0x0, 4)` | Direct function call |
| 9 | `0x76e75d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x76e762` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x76e765` | **CBRANCH** | `` | `(ram, 0x76e7a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 12 | `0x76e765` | **COPY** | `(unique, 0x10000191, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x76e767` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x76e76a` | **INT_ADD** | `(unique, 0x100001c1, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 15 | `0x76e76a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x76e76a` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0x6600, 4)` | Unsigned integer less-than-or-equal (<=) |
| 17 | `0x76e76a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x76e76d` | **CBRANCH** | `` | `(ram, 0x76e8b8, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x76e773` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 20 | `0x76e773` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2e, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x76e776` | **CBRANCH** | `` | `(ram, 0x76e8b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x76e77c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x76e77c` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 24 | `0x76e780` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x76e785, 4)` | Direct copy/assignment of a value |
| 25 | `0x76e780` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x822789, 8), (register, 0x0, 4)` | Direct function call |
| 26 | `0x76e780` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x76e785` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x76e788` | **CBRANCH** | `` | `(ram, 0x76e8b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x76e78e` | **PTRADD** | `(register, 0xc, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x76e791` | **BRANCH** | `` | `(ram, 0x76e7e5, 1)` | Unconditional jump to target address |
| | | | | | |
| 31 | `0x76e793` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 32 | `0x76e793` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 33 | `0x76e797` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x76e79c, 4)` | Direct copy/assignment of a value |
| 34 | `0x76e797` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x822789, 8), (register, 0x0, 4)` | Direct function call |
| 35 | `0x76e797` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x76e79c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 37 | `0x76e79f` | **CBRANCH** | `` | `(ram, 0x76e7a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 38 | `0x76e79f` | **COPY** | `(unique, 0x10000195, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x76e7a1` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 40 | `0x76e7a1` | **MULTIEQUAL** | `(unique, 0x10000199, 4)` | `(unique, 0x10000191, 4), (unique, 0x10000195, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x76e7a1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x76e7a1` | **COPY** | `(register, 0xc, 4)` | `(unique, 0x10000199, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x76e7a2` | **INT_ADD** | `(unique, 0x100001c9, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 44 | `0x76e7a2` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x76e7a2` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Unsigned integer less-than-or-equal (<=) |
| 46 | `0x76e7a2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x76e7a5` | **CBRANCH** | `` | `(ram, 0x76e793, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x76e7a7` | **INT_ADD** | `(unique, 0x100001cd, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 49 | `0x76e7a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x76e7a7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x76e7a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x76e7aa` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 53 | `0x76e7ac` | **CBRANCH** | `` | `(ram, 0x76e8b8, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x76e7b2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 55 | `0x76e7b2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2e, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 56 | `0x76e7b5` | **CBRANCH** | `` | `(ram, 0x76e8b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x76e7bb` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x76e7bc` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 59 | `0x76e7be` | **CBRANCH** | `` | `(ram, 0x76e7ea, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x76e7c0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 61 | `0x76e7c0` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 62 | `0x76e7c0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 63 | `0x76e7c4` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x76e7c9, 4)` | Direct copy/assignment of a value |
| 64 | `0x76e7c4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x822789, 8), (register, 0x0, 4)` | Direct function call |
| 65 | `0x76e7c4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 66 | `0x76e7c9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 67 | `0x76e7cc` | **CBRANCH** | `` | `(ram, 0x76e7ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x76e7ce` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x76e7cf` | **INT_ADD** | `(unique, 0x100001d1, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 70 | `0x76e7cf` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x76e7cf` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 72 | `0x76e7cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x76e7d2` | **CBRANCH** | `` | `(ram, 0x76e7c0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x76e7d6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 75 | `0x76e7d6` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 76 | `0x76e7da` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x76e7df, 4)` | Direct copy/assignment of a value |
| 77 | `0x76e7da` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x822789, 8), (register, 0x0, 4)` | Direct function call |
| 78 | `0x76e7da` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x76e7df` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 80 | `0x76e7e2` | **CBRANCH** | `` | `(ram, 0x76e7ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x76e7e4` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 82 | `0x76e7e5` | **INT_ADD** | `(unique, 0x100001c5, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 83 | `0x76e7e5` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x76e7e5` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 85 | `0x76e7e5` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x76e7e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x76e7e5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x76e7e8` | **CBRANCH** | `` | `(ram, 0x76e7d6, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x76e7ea` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 90 | `0x76e7ea` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x76e7ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 92 | `0x76e7ed` | **INT_ADD** | `(unique, 0x100001d5, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 93 | `0x76e7ed` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x76e7ed` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x6600, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 95 | `0x76e7ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x76e7f0` | **CBRANCH** | `` | `(ram, 0x76e829, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x76e7f6` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x76e7fb, 4)` | Direct copy/assignment of a value |
| 98 | `0x76e7f6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x825d50, 8)` | Direct function call |
| 99 | `0x76e7f6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 100 | `0x76e7fb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x65, 4)` | Integer equality comparison (==) |
| | | | | | |
| 101 | `0x76e7ff` | **CBRANCH** | `` | `(ram, 0x76e829, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x76e801` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x76e801` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 104 | `0x76e805` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x76e80a, 4)` | Direct copy/assignment of a value |
| 105 | `0x76e805` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x822789, 8), (register, 0x0, 4)` | Direct function call |
| 106 | `0x76e805` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 107 | `0x76e80a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 108 | `0x76e80d` | **CBRANCH** | `` | `(ram, 0x76e829, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x76e810` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 110 | `0x76e811` | **BRANCH** | `` | `(ram, 0x76e822, 1)` | Unconditional jump to target address |
| | | | | | |
| 111 | `0x76e813` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 112 | `0x76e813` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 113 | `0x76e817` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x76e81c, 4)` | Direct copy/assignment of a value |
| 114 | `0x76e817` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x822789, 8), (register, 0x0, 4)` | Direct function call |
| 115 | `0x76e817` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 116 | `0x76e81c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 117 | `0x76e81f` | **CBRANCH** | `` | `(ram, 0x76e86d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x76e821` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 119 | `0x76e822` | **INT_ADD** | `(unique, 0x100001d9, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 120 | `0x76e822` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 121 | `0x76e822` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 122 | `0x76e822` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x76e822` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x76e822` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x76e825` | **CBRANCH** | `` | `(ram, 0x76e813, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x76e829` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 127 | `0x76e829` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 128 | `0x76e82c` | **INT_ADD** | `(unique, 0x100001dd, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 129 | `0x76e82c` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 130 | `0x76e82c` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x6600, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 131 | `0x76e82c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x76e82f` | **CBRANCH** | `` | `(ram, 0x76e86d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x76e835` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x76e83a, 4)` | Direct copy/assignment of a value |
| 134 | `0x76e835` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x825d50, 8)` | Direct function call |
| 135 | `0x76e835` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 136 | `0x76e83a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x65, 4)` | Integer equality comparison (==) |
| | | | | | |
| 137 | `0x76e83e` | **CBRANCH** | `` | `(ram, 0x76e86d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x76e840` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 139 | `0x76e840` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2d, 1)` | Integer equality comparison (==) |
| | | | | | |
| 140 | `0x76e843` | **CBRANCH** | `` | `(ram, 0x76e86d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x76e845` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 142 | `0x76e845` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 143 | `0x76e845` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 144 | `0x76e84a` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x76e84f, 4)` | Direct copy/assignment of a value |
| 145 | `0x76e84a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x822789, 8), (register, 0x0, 4)` | Direct function call |
| 146 | `0x76e84a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 147 | `0x76e84f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 148 | `0x76e852` | **CBRANCH** | `` | `(ram, 0x76e86d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x76e854` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 150 | `0x76e857` | **BRANCH** | `` | `(ram, 0x76e868, 1)` | Unconditional jump to target address |
| | | | | | |
| 151 | `0x76e859` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 152 | `0x76e859` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 153 | `0x76e85d` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x76e862, 4)` | Direct copy/assignment of a value |
| 154 | `0x76e85d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x822789, 8), (register, 0x0, 4)` | Direct function call |
| 155 | `0x76e85d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 156 | `0x76e862` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 157 | `0x76e865` | **CBRANCH** | `` | `(ram, 0x76e86d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 158 | `0x76e867` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 159 | `0x76e868` | **INT_ADD** | `(unique, 0x100001e1, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 160 | `0x76e868` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 161 | `0x76e868` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 162 | `0x76e868` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x76e868` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x76e868` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x76e86b` | **CBRANCH** | `` | `(ram, 0x76e859, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 166 | `0x76e86d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 167 | `0x76e86d` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x76e86d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 169 | `0x76e871` | **CBRANCH** | `` | `(ram, 0x76e8b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x76e878` | **INT_SUB** | `(register, 0x1c, 4)` | `(unique, 0x100001e5, 4), (unique, 0x100001e9, 4)` | Integer subtraction |
| 171 | `0x76e878` | **CAST** | `(unique, 0x100001e5, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| 172 | `0x76e878` | **CAST** | `(unique, 0x100001e9, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x76e87d` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 174 | `0x76e880` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| | | | | | |
| 175 | `0x76e886` | **INT_2COMP** | `(unique, 0x100000dd, 4)` | `(register, 0x0, 4)` | Two's complement negation (unary minus) |
| 176 | `0x76e886` | **PTRSUB** | `(unique, 0x10000135, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| 177 | `0x76e886` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x10000135, 4), (unique, 0x100000dd, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 178 | `0x76e886` | **PTRSUB** | `(unique, 0x10000145, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| 179 | `0x76e886` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x10000145, 4), (unique, 0x100000dd, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 180 | `0x76e891` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 181 | `0x76e894` | **COPY** | `(unique, 0x100001a5, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 182 | `0x76e894` | **COPY** | `(unique, 0x100001b5, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 183 | `0x76e896` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 184 | `0x76e896` | **CBRANCH** | `` | `(ram, 0x76e898, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 185 | `0x76e896` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 186 | `0x76e896` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 187 | `0x76e896` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 188 | `0x76e896` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x100001ed, 4)` | Load value from memory address |
| 189 | `0x76e896` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001f1, 4), (unique, 0x14...` | Store value to memory address |
| 190 | `0x76e896` | **BRANCH** | `` | `(ram, 0x76e896, 1)` | Unconditional jump to target address |
| 191 | `0x76e896` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x76e896` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001a5, 4), (unique, 0x100001a9, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x76e896` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001b5, 4), (unique, 0x100001b9, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x76e896` | **COPY** | `(unique, 0x100001a9, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 195 | `0x76e896` | **COPY** | `(unique, 0x100001b9, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| 196 | `0x76e896` | **CAST** | `(unique, 0x100001ed, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 197 | `0x76e896` | **CAST** | `(unique, 0x100001f1, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x76e89a` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x1c, 4), (const, 0x3, 4)` | Bitwise AND |
| 199 | `0x76e89a` | **COPY** | `(unique, 0x1000019d, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 200 | `0x76e89a` | **COPY** | `(unique, 0x100001ad, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 201 | `0x76e89d` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 202 | `0x76e89d` | **CBRANCH** | `` | `(ram, 0x76e89f, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 203 | `0x76e89d` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 204 | `0x76e89d` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 205 | `0x76e89d` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 206 | `0x76e89d` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 207 | `0x76e89d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x12e00, 1)` | Store value to memory address |
| 208 | `0x76e89d` | **BRANCH** | `` | `(ram, 0x76e89d, 1)` | Unconditional jump to target address |
| 209 | `0x76e89d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x76e89d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000019d, 4), (unique, 0x100001a1, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x76e89d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001ad, 4), (unique, 0x100001b1, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x76e89d` | **COPY** | `(unique, 0x100001a1, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 213 | `0x76e89d` | **COPY** | `(unique, 0x100001b1, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 214 | `0x76e8a1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 1)` | Store value to memory address |
| 215 | `0x76e8a1` | **INT_ADD** | `(unique, 0x1000013d, 4)` | `(register, 0x1c, 4), (unique, 0x100000dd, 4)` | Integer addition |
| 216 | `0x76e8a1` | **PTRSUB** | `(unique, 0x10000151, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| 217 | `0x76e8a1` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x10000151, 4), (unique, 0x1000013d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 218 | `0x76e8a5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001f5, 4), (register, 0x...` | Store value to memory address |
| 219 | `0x76e8a5` | **PTRSUB** | `(unique, 0x10000165, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| 220 | `0x76e8a5` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x10000165, 4), (unique, 0x100000dd, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 221 | `0x76e8a5` | **PTRSUB** | `(unique, 0x10000171, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| 222 | `0x76e8a5` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x10000171, 4), (unique, 0x100000dd, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 223 | `0x76e8a5` | **CAST** | `(unique, 0x100001f5, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x76e8a6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x76e8ab, 4)` | Store value to memory address |
| 225 | `0x76e8a6` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (unique, 0x10000056, 4)` | Direct function call |
| 226 | `0x76e8a6` | **LOAD** | `(unique, 0x10000056, 4)` | `(const, 0x1a1, 4), (unique, 0x10000201, 4)` | Load value from memory address |
| 227 | `0x76e8a6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x76e8a6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x76e8a6` | **PTRSUB** | `(unique, 0x10000181, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| 230 | `0x76e8a6` | **INT_ADD** | `(unique, 0x100001fd, 4)` | `(unique, 0x100001f9, 4), (unique, 0x100000dd, 4)` | Integer addition |
| 231 | `0x76e8a6` | **CAST** | `(unique, 0x100001f9, 4)` | `(unique, 0x10000181, 4)` | Type cast without changing bit representation |
| 232 | `0x76e8a6` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100001fd, 4)` | Type cast without changing bit representation |
| 233 | `0x76e8a6` | **CAST** | `(unique, 0x10000201, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 234 | `0x76e8af` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (VARIABLE, 0x0, 8)` | Store value to memory address |
| | | | | | |
| 235 | `0x76e8b3` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x10000205, 4), (unique, 0x10000209, 4)` | Integer subtraction |
| 236 | `0x76e8b3` | **CAST** | `(unique, 0x10000205, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| 237 | `0x76e8b3` | **CAST** | `(unique, 0x10000209, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x76e8ba` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 239 | `0x76e8ba` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 240 | `0x76e8ba` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 241 | `0x76e8ba` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 242 | `0x76e8ba` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 243 | `0x76e8c1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 244 | `0x76e8c1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 245 | `0x76e8c1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 246 | `0x76e8c1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 247 | `0x76e8c1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SUB** | Integer subtraction |
| **INT_AND** | Bitwise AND |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |