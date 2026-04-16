# P-code Listing: `FUN_004e484c`

> **Function:** `FUN_004e484c` | **Entry:** `0x4e484c` | **Total ops:** 111

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d8ed0` | `0x4d8ed0` | — | [method.md](../FUN_004d8ed0_0x4d8ed0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e484c` | **INT_SEXT** | `(register, 0x4, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| 1 | `0x4e484c` | **SUBPIECE** | `(register, 0x0, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 2 | `0x4e4852` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3 | `0x4e4852` | **PTRSUB** | `(unique, 0x10000060, 4)` | `(const, 0x0, 4), (const, 0xb61c38, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x4e4852` | **INT_MULT** | `(unique, 0x10000084, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Integer multiplication |
| 5 | `0x4e4852` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000060, 4), (unique, 0x10000084, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x4e4859` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x4e485c` | **CBRANCH** | `` | `(ram, 0x4e4868, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x4e485e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x4, 2)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x4e4862` | **CBRANCH** | `` | `(ram, 0x4e493f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x4e4868` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| | | | | | |
| 11 | `0x4e486e` | **INT_ADD** | `(unique, 0x100000c8, 4)` | `(register, 0x18, 4), (const, 0xa4, 4)` | Integer addition |
| 12 | `0x4e486e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 13 | `0x4e486e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x4e4877` | **INT_ADD** | `(unique, 0x100000cc, 4)` | `(register, 0x18, 4), (const, 0xa6, 4)` | Integer addition |
| 15 | `0x4e4877` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 16 | `0x4e4877` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x4e4885` | **CALL** | `` | `(ram, 0x4d8ed0, 8), (unique, 0x17100, 2), (unique, 0x1710...` | Direct function call |
| 18 | `0x4e4885` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x4e488a` | **INT_ADD** | `(unique, 0x100000d0, 4)` | `(register, 0x18, 4), (const, 0xa8, 4)` | Integer addition |
| 20 | `0x4e488a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 21 | `0x4e488a` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 22 | `0x4e488a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x4e4894` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 2)` | Store value to memory address |
| 24 | `0x4e4894` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x4e4894` | **PTRSUB** | `(unique, 0x10000064, 4)` | `(const, 0x0, 4), (const, 0xb61c38, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x4e4894` | **INT_MULT** | `(unique, 0x1000008c, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Integer multiplication |
| 27 | `0x4e4894` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000064, 4), (unique, 0x1000008c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x4e489d` | **INT_ADD** | `(unique, 0x100000d4, 4)` | `(register, 0x18, 4), (const, 0xa8, 4)` | Integer addition |
| 29 | `0x4e489d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 30 | `0x4e489d` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 31 | `0x4e489d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x4e48a4` | **INT_ADD** | `(unique, 0x100000d8, 4)` | `(register, 0x18, 4), (const, 0xa6, 4)` | Integer addition |
| 33 | `0x4e48a4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 34 | `0x4e48a4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x4e48ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 36 | `0x4e48ae` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x4e48ae` | **PTRSUB** | `(unique, 0x10000070, 4)` | `(const, 0x0, 4), (const, 0xb61c46, 4)` | Pointer subtraction or struct field offset access |
| 38 | `0x4e48ae` | **INT_MULT** | `(unique, 0x10000094, 4)` | `(register, 0x8, 4), (const, 0xe, 4)` | Integer multiplication |
| 39 | `0x4e48ae` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000070, 4), (unique, 0x10000094, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x4e48b5` | **INT_ADD** | `(unique, 0x100000dc, 4)` | `(register, 0x18, 4), (const, 0xa8, 4)` | Integer addition |
| 41 | `0x4e48b5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 42 | `0x4e48b5` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 43 | `0x4e48b5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x4e48bc` | **INT_ADD** | `(unique, 0x100000e0, 4)` | `(register, 0x18, 4), (const, 0xa4, 4)` | Integer addition |
| 45 | `0x4e48bc` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 46 | `0x4e48bc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x4e48c6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 48 | `0x4e48c6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x4e48c6` | **PTRSUB** | `(unique, 0x1000006c, 4)` | `(const, 0x0, 4), (const, 0xb61c44, 4)` | Pointer subtraction or struct field offset access |
| 50 | `0x4e48c6` | **INT_MULT** | `(unique, 0x1000009c, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Integer multiplication |
| 51 | `0x4e48c6` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000006c, 4), (unique, 0x1000009c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 52 | `0x4e48c6` | **COPY** | `(unique, 0x100000c4, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x4e48cd` | **INT_ADD** | `(unique, 0x100000e4, 4)` | `(register, 0x18, 4), (const, 0xa8, 4)` | Integer addition |
| 54 | `0x4e48cd` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 55 | `0x4e48cd` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 56 | `0x4e48cd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x4e48e1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x18, 4)` | Store value to memory address |
| 58 | `0x4e48e1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x4e48e1` | **PTRSUB** | `(unique, 0x10000068, 4)` | `(const, 0x0, 4), (const, 0xb61c3c, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x4e48e1` | **INT_MULT** | `(unique, 0x100000a4, 4)` | `(register, 0x0, 4), (const, 0x7, 4)` | Integer multiplication |
| 61 | `0x4e48e1` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000068, 4), (unique, 0x100000a4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x4e48e7` | **INT_ADD** | `(unique, 0x100000e8, 4)` | `(register, 0x18, 4), (const, 0xa8, 4)` | Integer addition |
| 63 | `0x4e48e7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 64 | `0x4e48e7` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 65 | `0x4e48e7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x4e48f1` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x100000c4, 4), (stack, 0x8, 4)` | Integer addition |
| | | | | | |
| 67 | `0x4e48f3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 68 | `0x4e48f3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x4e48f3` | **PTRSUB** | `(unique, 0x10000074, 4)` | `(const, 0x0, 4), (const, 0xb61c48, 4)` | Pointer subtraction or struct field offset access |
| 70 | `0x4e48f3` | **INT_MULT** | `(unique, 0x100000ac, 4)` | `(register, 0x0, 4), (const, 0x7, 4)` | Integer multiplication |
| 71 | `0x4e48f3` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000074, 4), (unique, 0x100000ac, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x4e48f9` | **INT_ADD** | `(unique, 0x100000ec, 4)` | `(register, 0x18, 4), (const, 0xa8, 4)` | Integer addition |
| 73 | `0x4e48f9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 74 | `0x4e48f9` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 75 | `0x4e48f9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x4e4900` | **INT_ADD** | `(unique, 0x100000f0, 4)` | `(register, 0x18, 4), (const, 0x92, 4)` | Integer addition |
| 77 | `0x4e4900` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 78 | `0x4e4900` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x4e490a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 80 | `0x4e490a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x4e490a` | **PTRSUB** | `(unique, 0x1000007c, 4)` | `(const, 0x0, 4), (const, 0xb61c4e, 4)` | Pointer subtraction or struct field offset access |
| 82 | `0x4e490a` | **INT_MULT** | `(unique, 0x100000b4, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Integer multiplication |
| 83 | `0x4e490a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000007c, 4), (unique, 0x100000b4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 84 | `0x4e4911` | **INT_ADD** | `(unique, 0x100000f4, 4)` | `(register, 0x18, 4), (const, 0xa8, 4)` | Integer addition |
| 85 | `0x4e4911` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 86 | `0x4e4911` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 87 | `0x4e4911` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x4e4918` | **INT_ADD** | `(unique, 0x100000f8, 4)` | `(register, 0x18, 4), (const, 0xb0, 4)` | Integer addition |
| 89 | `0x4e4918` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 90 | `0x4e4918` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x4e4922` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 92 | `0x4e4922` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x4e4922` | **PTRSUB** | `(unique, 0x10000078, 4)` | `(const, 0x0, 4), (const, 0xb61c4c, 4)` | Pointer subtraction or struct field offset access |
| 94 | `0x4e4922` | **INT_MULT** | `(unique, 0x100000bc, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| 95 | `0x4e4922` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000078, 4), (unique, 0x100000bc, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 96 | `0x4e4929` | **INT_ADD** | `(unique, 0x100000fc, 4)` | `(register, 0x18, 4), (const, 0xa8, 4)` | Integer addition |
| 97 | `0x4e4929` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 98 | `0x4e4929` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 99 | `0x4e4929` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x4e4930` | **INT_ADD** | `(unique, 0x10000100, 4)` | `(register, 0x18, 4), (const, 0x9c, 4)` | Integer addition |
| 101 | `0x4e4930` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 102 | `0x4e4930` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000100, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x4e4936` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 104 | `0x4e4939` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000080, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 105 | `0x4e4939` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 106 | `0x4e4939` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x4e4939` | **PTRSUB** | `(unique, 0x10000080, 4)` | `(const, 0x0, 4), (const, 0xb61c50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 108 | `0x4e493f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 109 | `0x4e4940` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 110 | `0x4e4940` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |