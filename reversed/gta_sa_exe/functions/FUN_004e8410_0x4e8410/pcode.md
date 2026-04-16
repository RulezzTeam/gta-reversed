_Part 1 of 4_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_004e8410`

> **Function:** `FUN_004e8410` | **Entry:** `0x4e8410` | **Total ops:** 3265

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00558e40` | `0x558e40` | — | [method.md](../FUN_00558e40_0x558e40/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float10 | float10 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e8411` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb62c73, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x4e8418` | **CBRANCH** | `` | `(ram, 0x4e846d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x4e841a` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0xb70154, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 3 | `0x4e8421` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x100003d0, 1)` | Sign-extend integer to a larger bit-width |
| 4 | `0x4e8421` | **CAST** | `(unique, 0x100003d0, 1)` | `(ram, 0xb62c5a, 1)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x4e8428` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer subtraction |
| 6 | `0x4e8428` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 7 | `0x4e842a` | **CBRANCH** | `` | `(ram, 0x4e8443, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x4e8431` | **INT_ADD** | `(register, 0x0, 1)` | `(ram, 0xb70155, 1), (const, 0xff, 1)` | Integer addition |
| 9 | `0x4e8431` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 10 | `0x4e8433` | **CBRANCH** | `` | `(ram, 0x4e8437, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x4e8435` | **INT_ADD** | `(register, 0x0, 1)` | `(ram, 0xb70155, 1), (const, 0xb, 1)` | Integer addition |
| | | | | | |
| 12 | `0x4e8437` | **INT_SEXT** | `(register, 0x8, 4)` | `(register, 0x0, 1)` | Sign-extend integer to a larger bit-width |
| 13 | `0x4e8437` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0x4e843a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003cc, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 15 | `0x4e843a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 16 | `0x4e843a` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x100003d1, 1)` | Zero-extend integer to a larger bit-width |
| 17 | `0x4e843a` | **PTRSUB** | `(unique, 0x100003cc, 4)` | `(const, 0x0, 4), (const, 0x8ccf24, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x4e843a` | **CAST** | `(unique, 0x100003d1, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x4e8441` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 20 | `0x4e8443` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x100003d2, 1)` | Sign-extend integer to a larger bit-width |
| 21 | `0x4e8443` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x4e8443` | **CAST** | `(unique, 0x100003d2, 1)` | `(ram, 0xb62c59, 1)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x4e844a` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb70153, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 24 | `0x4e8454` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer multiplication |
| | | | | | |
| 25 | `0x4e8457` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 26 | `0x4e8459` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0xb62c58, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 27 | `0x4e8460` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 28 | `0x4e8464` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(unique, 0x100003d3, 4), (unique, 0x100003d7, 4)` | Signed integer less-than-or-equal (<=) |
| 29 | `0x4e8464` | **CBRANCH** | `` | `(ram, 0x4e846d, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 30 | `0x4e8464` | **CAST** | `(unique, 0x100003d3, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 31 | `0x4e8464` | **CAST** | `(unique, 0x100003d7, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x4e8466` | **COPY** | `(ram, 0xb62c73, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x4e846d` | **MULTIEQUAL** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (ram, 0xb62c73, 1), (ram, 0xb62c73, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x4e8472` | **CALL** | `(unique, 0x100003db, 10)` | `(ram, 0x558e40, 8), (const, 0xb5, 4)` | Direct function call |
| 35 | `0x4e8472` | **INDIRECT** | `(ram, 0xb62c58, 1)` | `(ram, 0xb62c58, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x4e8472` | **INDIRECT** | `(ram, 0xb62c59, 1)` | `(ram, 0xb62c59, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x4e8472` | **INDIRECT** | `(ram, 0xb62c5a, 1)` | `(ram, 0xb62c5a, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x4e8472` | **INDIRECT** | `(ram, 0xb62c5b, 1)` | `(ram, 0xb62c5b, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x4e8472` | **INDIRECT** | `(ram, 0xb62c5c, 1)` | `(ram, 0xb62c5c, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x4e8472` | **INDIRECT** | `(ram, 0xb62c5d, 1)` | `(ram, 0xb62c5d, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x4e8472` | **INDIRECT** | `(ram, 0xb62c5e, 1)` | `(ram, 0xb62c5e, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x4e8472` | **INDIRECT** | `(ram, 0xb62c5f, 1)` | `(ram, 0xb62c5f, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x4e8472` | **INDIRECT** | `(ram, 0xb62c60, 1)` | `(ram, 0xb62c60, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x4e8472` | **INDIRECT** | `(ram, 0xb62c61, 1)` | `(ram, 0xb62c61, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x4e8472` | **INDIRECT** | `(ram, 0xb62c62, 1)` | `(ram, 0xb62c62, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x4e8472` | **INDIRECT** | `(ram, 0xb62c63, 1)` | `(ram, 0xb62c63, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x4e8472` | **INDIRECT** | `(ram, 0xb62c64, 1)` | `(ram, 0xb62c64, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x4e8472` | **INDIRECT** | `(ram, 0xb62c65, 1)` | `(ram, 0xb62c65, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x4e8472` | **INDIRECT** | `(ram, 0xb62c66, 1)` | `(ram, 0xb62c66, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x4e8472` | **INDIRECT** | `(ram, 0xb62c67, 1)` | `(ram, 0xb62c67, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x4e8472` | **INDIRECT** | `(ram, 0xb62c68, 1)` | `(ram, 0xb62c68, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x4e8472` | **INDIRECT** | `(ram, 0xb62c69, 1)` | `(ram, 0xb62c69, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x4e8472` | **INDIRECT** | `(ram, 0xb62c6a, 1)` | `(ram, 0xb62c6a, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x4e8472` | **INDIRECT** | `(ram, 0xb62c6b, 1)` | `(ram, 0xb62c6b, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x4e8472` | **INDIRECT** | `(ram, 0xb62c6c, 1)` | `(ram, 0xb62c6c, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x4e8472` | **INDIRECT** | `(ram, 0xb62c6d, 1)` | `(ram, 0xb62c6d, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x4e8472` | **INDIRECT** | `(ram, 0xb62c6e, 1)` | `(ram, 0xb62c6e, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x4e8472` | **INDIRECT** | `(ram, 0xb62c6f, 1)` | `(ram, 0xb62c6f, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x4e8472` | **INDIRECT** | `(ram, 0xb62c70, 1)` | `(ram, 0xb62c70, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x4e8472` | **INDIRECT** | `(ram, 0xb62c71, 1)` | `(ram, 0xb62c71, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x4e8472` | **INDIRECT** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x4e8472` | **INDIRECT** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x4e8472` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x4e8472` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x4e8472` | **INDIRECT** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x4e8472` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100003db, 10)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x4e8477` | **INT_SEXT** | `(register, 0x0, 4)` | `(ram, 0xb62c71, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 68 | `0x4e8485` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 69 | `0x4e8489` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 70 | `0x4e8490` | **CBRANCH** | `` | `(ram, 0x4e84de, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x4e8497` | **CALL** | `` | `(ram, 0x558e40, 8), (const, 0xb5, 4)` | Direct function call |
| 72 | `0x4e8497` | **INDIRECT** | `(ram, 0xb62c58, 1)` | `(ram, 0xb62c58, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x4e8497` | **INDIRECT** | `(ram, 0xb62c59, 1)` | `(ram, 0xb62c59, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x4e8497` | **INDIRECT** | `(ram, 0xb62c5a, 1)` | `(ram, 0xb62c5a, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x4e8497` | **INDIRECT** | `(ram, 0xb62c5b, 1)` | `(ram, 0xb62c5b, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x4e8497` | **INDIRECT** | `(ram, 0xb62c5c, 1)` | `(ram, 0xb62c5c, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x4e8497` | **INDIRECT** | `(ram, 0xb62c5d, 1)` | `(ram, 0xb62c5d, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x4e8497` | **INDIRECT** | `(ram, 0xb62c5e, 1)` | `(ram, 0xb62c5e, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x4e8497` | **INDIRECT** | `(ram, 0xb62c5f, 1)` | `(ram, 0xb62c5f, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x4e8497` | **INDIRECT** | `(ram, 0xb62c60, 1)` | `(ram, 0xb62c60, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x4e8497` | **INDIRECT** | `(ram, 0xb62c61, 1)` | `(ram, 0xb62c61, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x4e8497` | **INDIRECT** | `(ram, 0xb62c62, 1)` | `(ram, 0xb62c62, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x4e8497` | **INDIRECT** | `(ram, 0xb62c63, 1)` | `(ram, 0xb62c63, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x4e8497` | **INDIRECT** | `(ram, 0xb62c64, 1)` | `(ram, 0xb62c64, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x4e8497` | **INDIRECT** | `(ram, 0xb62c65, 1)` | `(ram, 0xb62c65, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x4e8497` | **INDIRECT** | `(ram, 0xb62c66, 1)` | `(ram, 0xb62c66, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x4e8497` | **INDIRECT** | `(ram, 0xb62c67, 1)` | `(ram, 0xb62c67, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x4e8497` | **INDIRECT** | `(ram, 0xb62c68, 1)` | `(ram, 0xb62c68, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x4e8497` | **INDIRECT** | `(ram, 0xb62c69, 1)` | `(ram, 0xb62c69, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x4e8497` | **INDIRECT** | `(ram, 0xb62c6a, 1)` | `(ram, 0xb62c6a, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x4e8497` | **INDIRECT** | `(ram, 0xb62c6b, 1)` | `(ram, 0xb62c6b, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x4e8497` | **INDIRECT** | `(ram, 0xb62c6c, 1)` | `(ram, 0xb62c6c, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x4e8497` | **INDIRECT** | `(ram, 0xb62c6d, 1)` | `(ram, 0xb62c6d, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x4e8497` | **INDIRECT** | `(ram, 0xb62c6e, 1)` | `(ram, 0xb62c6e, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x4e8497` | **INDIRECT** | `(ram, 0xb62c6f, 1)` | `(ram, 0xb62c6f, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x4e8497` | **INDIRECT** | `(ram, 0xb62c70, 1)` | `(ram, 0xb62c70, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x4e8497` | **INDIRECT** | `(ram, 0xb62c71, 1)` | `(ram, 0xb62c71, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x4e8497` | **INDIRECT** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x4e8497` | **INDIRECT** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x4e8497` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x4e8497` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x4e8497` | **INDIRECT** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 103 | `0x4e849f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 104 | `0x4e849f` | **INDIRECT** | `(ram, 0xb62c58, 1)` | `(ram, 0xb62c58, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x4e849f` | **INDIRECT** | `(ram, 0xb62c59, 1)` | `(ram, 0xb62c59, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x4e849f` | **INDIRECT** | `(ram, 0xb62c5a, 1)` | `(ram, 0xb62c5a, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x4e849f` | **INDIRECT** | `(ram, 0xb62c5b, 1)` | `(ram, 0xb62c5b, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x4e849f` | **INDIRECT** | `(ram, 0xb62c5c, 1)` | `(ram, 0xb62c5c, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x4e849f` | **INDIRECT** | `(ram, 0xb62c5d, 1)` | `(ram, 0xb62c5d, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x4e849f` | **INDIRECT** | `(ram, 0xb62c5e, 1)` | `(ram, 0xb62c5e, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x4e849f` | **INDIRECT** | `(ram, 0xb62c5f, 1)` | `(ram, 0xb62c5f, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x4e849f` | **INDIRECT** | `(ram, 0xb62c60, 1)` | `(ram, 0xb62c60, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x4e849f` | **INDIRECT** | `(ram, 0xb62c61, 1)` | `(ram, 0xb62c61, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x4e849f` | **INDIRECT** | `(ram, 0xb62c62, 1)` | `(ram, 0xb62c62, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x4e849f` | **INDIRECT** | `(ram, 0xb62c63, 1)` | `(ram, 0xb62c63, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x4e849f` | **INDIRECT** | `(ram, 0xb62c64, 1)` | `(ram, 0xb62c64, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x4e849f` | **INDIRECT** | `(ram, 0xb62c65, 1)` | `(ram, 0xb62c65, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x4e849f` | **INDIRECT** | `(ram, 0xb62c66, 1)` | `(ram, 0xb62c66, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x4e849f` | **INDIRECT** | `(ram, 0xb62c67, 1)` | `(ram, 0xb62c67, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x4e849f` | **INDIRECT** | `(ram, 0xb62c68, 1)` | `(ram, 0xb62c68, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x4e849f` | **INDIRECT** | `(ram, 0xb62c69, 1)` | `(ram, 0xb62c69, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x4e849f` | **INDIRECT** | `(ram, 0xb62c6a, 1)` | `(ram, 0xb62c6a, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x4e849f` | **INDIRECT** | `(ram, 0xb62c6b, 1)` | `(ram, 0xb62c6b, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x4e849f` | **INDIRECT** | `(ram, 0xb62c6c, 1)` | `(ram, 0xb62c6c, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x4e849f` | **INDIRECT** | `(ram, 0xb62c6d, 1)` | `(ram, 0xb62c6d, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x4e849f` | **INDIRECT** | `(ram, 0xb62c6e, 1)` | `(ram, 0xb62c6e, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x4e849f` | **INDIRECT** | `(ram, 0xb62c6f, 1)` | `(ram, 0xb62c6f, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x4e849f` | **INDIRECT** | `(ram, 0xb62c70, 1)` | `(ram, 0xb62c70, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x4e849f` | **INDIRECT** | `(ram, 0xb62c71, 1)` | `(ram, 0xb62c71, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x4e849f` | **INDIRECT** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x4e849f` | **INDIRECT** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x4e849f` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x4e849f` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x4e849f` | **INDIRECT** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 135 | `0x4e84a4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 136 | `0x4e84ab` | **CBRANCH** | `` | `(ram, 0x4e84b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x4e84ad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 138 | `0x4e84af` | **CBRANCH** | `` | `(ram, 0x4e84de, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x4e84bd` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0xff, 1)` | Integer addition |
| | | | | | |
| 140 | `0x4e84bf` | **COPY** | `(ram, 0xb62c5a, 1)` | `(ram, 0xb70154, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x4e84c5` | **COPY** | `(ram, 0xb62c59, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 142 | `0x4e84cb` | **COPY** | `(ram, 0xb62c58, 1)` | `(const, 0x18, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 143 | `0x4e84d2` | **COPY** | `(ram, 0xb62c73, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 144 | `0x4e84de` | **MULTIEQUAL** | `(ram, 0xb62c58, 1)` | `(ram, 0xb62c58, 1), (ram, 0xb62c58, 1), (ram, 0xb62c58, 1)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x4e84de` | **MULTIEQUAL** | `(ram, 0xb62c59, 1)` | `(ram, 0xb62c59, 1), (ram, 0xb62c59, 1), (ram, 0xb62c59, 1)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x4e84de` | **MULTIEQUAL** | `(ram, 0xb62c5a, 1)` | `(ram, 0xb62c5a, 1), (ram, 0xb62c5a, 1), (ram, 0xb62c5a, 1)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x4e84de` | **MULTIEQUAL** | `(ram, 0xb62c5b, 1)` | `(ram, 0xb62c5b, 1), (ram, 0xb62c5b, 1), (ram, 0xb62c5b, 1)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x4e84de` | **MULTIEQUAL** | `(ram, 0xb62c5c, 1)` | `(ram, 0xb62c5c, 1), (ram, 0xb62c5c, 1), (ram, 0xb62c5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x4e84de` | **MULTIEQUAL** | `(ram, 0xb62c5d, 1)` | `(ram, 0xb62c5d, 1), (ram, 0xb62c5d, 1), (ram, 0xb62c5d, 1)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x4e84de` | **MULTIEQUAL** | `(ram, 0xb62c5e, 1)` | `(ram, 0xb62c5e, 1), (ram, 0xb62c5e, 1), (ram, 0xb62c5e, 1)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x4e84de` | **MULTIEQUAL** | `(ram, 0xb62c5f, 1)` | `(ram, 0xb62c5f, 1), (ram, 0xb62c5f, 1), (ram, 0xb62c5f, 1)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x4e84de` | **MULTIEQUAL** | `(ram, 0xb62c60, 1)` | `(ram, 0xb62c60, 1), (ram, 0xb62c60, 1), (ram, 0xb62c60, 1)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x4e84de` | **MULTIEQUAL** | `(ram, 0xb62c61, 1)` | `(ram, 0xb62c61, 1), (ram, 0xb62c61, 1), (ram, 0xb62c61, 1)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x4e84de` | **MULTIEQUAL** | `(ram, 0xb62c62, 1)` | `(ram, 0xb62c62, 1), (ram, 0xb62c62, 1), (ram, 0xb62c62, 1)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x4e84de` | **MULTIEQUAL** | `(ram, 0xb62c63, 1)` | `(ram, 0xb62c63, 1), (ram, 0xb62c63, 1), (ram, 0xb62c63, 1)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x4e84de` | **MULTIEQUAL** | `(ram, 0xb62c64, 1)` | `(ram, 0xb62c64, 1), (ram, 0xb62c64, 1), (ram, 0xb62c64, 1)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x4e84de` | **MULTIEQUAL** | `(ram, 0xb62c65, 1)` | `(ram, 0xb62c65, 1), (ram, 0xb62c65, 1), (ram, 0xb62c65, 1)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x4e84de` | **MULTIEQUAL** | `(ram, 0xb62c66, 1)` | `(ram, 0xb62c66, 1), (ram, 0xb62c66, 1), (ram, 0xb62c66, 1)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x4e84de` | **MULTIEQUAL** | `(ram, 0xb62c67, 1)` | `(ram, 0xb62c67, 1), (ram, 0xb62c67, 1), (ram, 0xb62c67, 1)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x4e84de` | **MULTIEQUAL** | `(ram, 0xb62c68, 1)` | `(ram, 0xb62c68, 1), (ram, 0xb62c68, 1), (ram, 0xb62c68, 1)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x4e84de` | **MULTIEQUAL** | `(ram, 0xb62c69, 1)` | `(ram, 0xb62c69, 1), (ram, 0xb62c69, 1), (ram, 0xb62c69, 1)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x4e84de` | **MULTIEQUAL** | `(ram, 0xb62c6a, 1)` | `(ram, 0xb62c6a, 1), (ram, 0xb62c6a, 1), (ram, 0xb62c6a, 1)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x4e84de` | **MULTIEQUAL** | `(ram, 0xb62c6b, 1)` | `(ram, 0xb62c6b, 1), (ram, 0xb62c6b, 1), (ram, 0xb62c6b, 1)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x4e84de` | **MULTIEQUAL** | `(ram, 0xb62c6c, 1)` | `(ram, 0xb62c6c, 1), (ram, 0xb62c6c, 1), (ram, 0xb62c6c, 1)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x4e84de` | **MULTIEQUAL** | `(ram, 0xb62c6d, 1)` | `(ram, 0xb62c6d, 1), (ram, 0xb62c6d, 1), (ram, 0xb62c6d, 1)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x4e84de` | **MULTIEQUAL** | `(ram, 0xb62c6e, 1)` | `(ram, 0xb62c6e, 1), (ram, 0xb62c6e, 1), (ram, 0xb62c6e, 1)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x4e84de` | **MULTIEQUAL** | `(ram, 0xb62c6f, 1)` | `(ram, 0xb62c6f, 1), (ram, 0xb62c6f, 1), (ram, 0xb62c6f, 1)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x4e84de` | **MULTIEQUAL** | `(ram, 0xb62c70, 1)` | `(ram, 0xb62c70, 1), (ram, 0xb62c70, 1), (ram, 0xb62c70, 1)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x4e84de` | **MULTIEQUAL** | `(ram, 0xb62c71, 1)` | `(ram, 0xb62c71, 1), (register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x4e84de` | **MULTIEQUAL** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (ram, 0xb62c72, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x4e84de` | **MULTIEQUAL** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (ram, 0xb62c73, 1), (ram, 0xb62c73, 1)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x4e84de` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x4e84de` | **MULTIEQUAL** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (ram, 0xb70154, 1), (ram, 0xb70154, 1)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x4e84de` | **MULTIEQUAL** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (ram, 0xb70155, 1), (ram, 0xb70155, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 175 | `0x4e84e3` | **CALL** | `(unique, 0x100003e5, 10)` | `(ram, 0x558e40, 8), (const, 0x147, 4)` | Direct function call |
| 176 | `0x4e84e3` | **INDIRECT** | `(ram, 0xb62c58, 1)` | `(ram, 0xb62c58, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x4e84e3` | **INDIRECT** | `(ram, 0xb62c59, 1)` | `(ram, 0xb62c59, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x4e84e3` | **INDIRECT** | `(ram, 0xb62c5a, 1)` | `(ram, 0xb62c5a, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x4e84e3` | **INDIRECT** | `(ram, 0xb62c5b, 1)` | `(ram, 0xb62c5b, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x4e84e3` | **INDIRECT** | `(ram, 0xb62c5c, 1)` | `(ram, 0xb62c5c, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x4e84e3` | **INDIRECT** | `(ram, 0xb62c5d, 1)` | `(ram, 0xb62c5d, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x4e84e3` | **INDIRECT** | `(ram, 0xb62c5e, 1)` | `(ram, 0xb62c5e, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x4e84e3` | **INDIRECT** | `(ram, 0xb62c5f, 1)` | `(ram, 0xb62c5f, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x4e84e3` | **INDIRECT** | `(ram, 0xb62c60, 1)` | `(ram, 0xb62c60, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x4e84e3` | **INDIRECT** | `(ram, 0xb62c61, 1)` | `(ram, 0xb62c61, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x4e84e3` | **INDIRECT** | `(ram, 0xb62c62, 1)` | `(ram, 0xb62c62, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x4e84e3` | **INDIRECT** | `(ram, 0xb62c63, 1)` | `(ram, 0xb62c63, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x4e84e3` | **INDIRECT** | `(ram, 0xb62c64, 1)` | `(ram, 0xb62c64, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x4e84e3` | **INDIRECT** | `(ram, 0xb62c65, 1)` | `(ram, 0xb62c65, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x4e84e3` | **INDIRECT** | `(ram, 0xb62c66, 1)` | `(ram, 0xb62c66, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x4e84e3` | **INDIRECT** | `(ram, 0xb62c67, 1)` | `(ram, 0xb62c67, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x4e84e3` | **INDIRECT** | `(ram, 0xb62c68, 1)` | `(ram, 0xb62c68, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x4e84e3` | **INDIRECT** | `(ram, 0xb62c69, 1)` | `(ram, 0xb62c69, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x4e84e3` | **INDIRECT** | `(ram, 0xb62c6a, 1)` | `(ram, 0xb62c6a, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x4e84e3` | **INDIRECT** | `(ram, 0xb62c6b, 1)` | `(ram, 0xb62c6b, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x4e84e3` | **INDIRECT** | `(ram, 0xb62c6c, 1)` | `(ram, 0xb62c6c, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x4e84e3` | **INDIRECT** | `(ram, 0xb62c6d, 1)` | `(ram, 0xb62c6d, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x4e84e3` | **INDIRECT** | `(ram, 0xb62c6e, 1)` | `(ram, 0xb62c6e, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x4e84e3` | **INDIRECT** | `(ram, 0xb62c6f, 1)` | `(ram, 0xb62c6f, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x4e84e3` | **INDIRECT** | `(ram, 0xb62c70, 1)` | `(ram, 0xb62c70, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x4e84e3` | **INDIRECT** | `(ram, 0xb62c71, 1)` | `(ram, 0xb62c71, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x4e84e3` | **INDIRECT** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x4e84e3` | **INDIRECT** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x4e84e3` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x4e84e3` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x4e84e3` | **INDIRECT** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x4e84e3` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100003e5, 10)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x4e84e8` | **INT_SEXT** | `(register, 0x0, 4)` | `(ram, 0xb62c70, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 209 | `0x4e84f6` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 210 | `0x4e84fa` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 211 | `0x4e8501` | **CBRANCH** | `` | `(ram, 0x4e854b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 212 | `0x4e8508` | **CALL** | `` | `(ram, 0x558e40, 8), (const, 0x147, 4)` | Direct function call |
| 213 | `0x4e8508` | **INDIRECT** | `(ram, 0xb62c58, 1)` | `(ram, 0xb62c58, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x4e8508` | **INDIRECT** | `(ram, 0xb62c59, 1)` | `(ram, 0xb62c59, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x4e8508` | **INDIRECT** | `(ram, 0xb62c5a, 1)` | `(ram, 0xb62c5a, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x4e8508` | **INDIRECT** | `(ram, 0xb62c5b, 1)` | `(ram, 0xb62c5b, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x4e8508` | **INDIRECT** | `(ram, 0xb62c5c, 1)` | `(ram, 0xb62c5c, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x4e8508` | **INDIRECT** | `(ram, 0xb62c5d, 1)` | `(ram, 0xb62c5d, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x4e8508` | **INDIRECT** | `(ram, 0xb62c5e, 1)` | `(ram, 0xb62c5e, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x4e8508` | **INDIRECT** | `(ram, 0xb62c5f, 1)` | `(ram, 0xb62c5f, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x4e8508` | **INDIRECT** | `(ram, 0xb62c60, 1)` | `(ram, 0xb62c60, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x4e8508` | **INDIRECT** | `(ram, 0xb62c61, 1)` | `(ram, 0xb62c61, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x4e8508` | **INDIRECT** | `(ram, 0xb62c62, 1)` | `(ram, 0xb62c62, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x4e8508` | **INDIRECT** | `(ram, 0xb62c63, 1)` | `(ram, 0xb62c63, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x4e8508` | **INDIRECT** | `(ram, 0xb62c64, 1)` | `(ram, 0xb62c64, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x4e8508` | **INDIRECT** | `(ram, 0xb62c65, 1)` | `(ram, 0xb62c65, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x4e8508` | **INDIRECT** | `(ram, 0xb62c66, 1)` | `(ram, 0xb62c66, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x4e8508` | **INDIRECT** | `(ram, 0xb62c67, 1)` | `(ram, 0xb62c67, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x4e8508` | **INDIRECT** | `(ram, 0xb62c68, 1)` | `(ram, 0xb62c68, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x4e8508` | **INDIRECT** | `(ram, 0xb62c69, 1)` | `(ram, 0xb62c69, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x4e8508` | **INDIRECT** | `(ram, 0xb62c6a, 1)` | `(ram, 0xb62c6a, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x4e8508` | **INDIRECT** | `(ram, 0xb62c6b, 1)` | `(ram, 0xb62c6b, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x4e8508` | **INDIRECT** | `(ram, 0xb62c6c, 1)` | `(ram, 0xb62c6c, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x4e8508` | **INDIRECT** | `(ram, 0xb62c6d, 1)` | `(ram, 0xb62c6d, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x4e8508` | **INDIRECT** | `(ram, 0xb62c6e, 1)` | `(ram, 0xb62c6e, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x4e8508` | **INDIRECT** | `(ram, 0xb62c6f, 1)` | `(ram, 0xb62c6f, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x4e8508` | **INDIRECT** | `(ram, 0xb62c70, 1)` | `(ram, 0xb62c70, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x4e8508` | **INDIRECT** | `(ram, 0xb62c71, 1)` | `(ram, 0xb62c71, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x4e8508` | **INDIRECT** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x4e8508` | **INDIRECT** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x4e8508` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x4e8508` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x4e8508` | **INDIRECT** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 244 | `0x4e8510` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 245 | `0x4e8510` | **INDIRECT** | `(ram, 0xb62c58, 1)` | `(ram, 0xb62c58, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x4e8510` | **INDIRECT** | `(ram, 0xb62c59, 1)` | `(ram, 0xb62c59, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x4e8510` | **INDIRECT** | `(ram, 0xb62c5a, 1)` | `(ram, 0xb62c5a, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x4e8510` | **INDIRECT** | `(ram, 0xb62c5b, 1)` | `(ram, 0xb62c5b, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x4e8510` | **INDIRECT** | `(ram, 0xb62c5c, 1)` | `(ram, 0xb62c5c, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x4e8510` | **INDIRECT** | `(ram, 0xb62c5d, 1)` | `(ram, 0xb62c5d, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x4e8510` | **INDIRECT** | `(ram, 0xb62c5e, 1)` | `(ram, 0xb62c5e, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x4e8510` | **INDIRECT** | `(ram, 0xb62c5f, 1)` | `(ram, 0xb62c5f, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x4e8510` | **INDIRECT** | `(ram, 0xb62c60, 1)` | `(ram, 0xb62c60, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x4e8510` | **INDIRECT** | `(ram, 0xb62c61, 1)` | `(ram, 0xb62c61, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x4e8510` | **INDIRECT** | `(ram, 0xb62c62, 1)` | `(ram, 0xb62c62, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x4e8510` | **INDIRECT** | `(ram, 0xb62c63, 1)` | `(ram, 0xb62c63, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x4e8510` | **INDIRECT** | `(ram, 0xb62c64, 1)` | `(ram, 0xb62c64, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x4e8510` | **INDIRECT** | `(ram, 0xb62c65, 1)` | `(ram, 0xb62c65, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x4e8510` | **INDIRECT** | `(ram, 0xb62c66, 1)` | `(ram, 0xb62c66, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x4e8510` | **INDIRECT** | `(ram, 0xb62c67, 1)` | `(ram, 0xb62c67, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x4e8510` | **INDIRECT** | `(ram, 0xb62c68, 1)` | `(ram, 0xb62c68, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x4e8510` | **INDIRECT** | `(ram, 0xb62c69, 1)` | `(ram, 0xb62c69, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x4e8510` | **INDIRECT** | `(ram, 0xb62c6a, 1)` | `(ram, 0xb62c6a, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x4e8510` | **INDIRECT** | `(ram, 0xb62c6b, 1)` | `(ram, 0xb62c6b, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x4e8510` | **INDIRECT** | `(ram, 0xb62c6c, 1)` | `(ram, 0xb62c6c, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x4e8510` | **INDIRECT** | `(ram, 0xb62c6d, 1)` | `(ram, 0xb62c6d, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x4e8510` | **INDIRECT** | `(ram, 0xb62c6e, 1)` | `(ram, 0xb62c6e, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x4e8510` | **INDIRECT** | `(ram, 0xb62c6f, 1)` | `(ram, 0xb62c6f, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x4e8510` | **INDIRECT** | `(ram, 0xb62c70, 1)` | `(ram, 0xb62c70, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x4e8510` | **INDIRECT** | `(ram, 0xb62c71, 1)` | `(ram, 0xb62c71, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x4e8510` | **INDIRECT** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x4e8510` | **INDIRECT** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x4e8510` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x4e8510` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x4e8510` | **INDIRECT** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 276 | `0x4e8515` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 277 | `0x4e851c` | **CBRANCH** | `` | `(ram, 0x4e854b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 278 | `0x4e852a` | **COPY** | `(ram, 0xb62c5a, 1)` | `(ram, 0xb70154, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 279 | `0x4e8530` | **COPY** | `(ram, 0xb62c59, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 280 | `0x4e8536` | **COPY** | `(ram, 0xb62c58, 1)` | `(const, 0xa8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 281 | `0x4e853d` | **COPY** | `(ram, 0xb62c73, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 282 | `0x4e8544` | **COPY** | `(ram, 0xb62c72, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 283 | `0x4e854b` | **MULTIEQUAL** | `(ram, 0xb62c58, 1)` | `(ram, 0xb62c58, 1), (ram, 0xb62c58, 1), (ram, 0xb62c58, 1)` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x4e854b` | **MULTIEQUAL** | `(ram, 0xb62c59, 1)` | `(ram, 0xb62c59, 1), (ram, 0xb62c59, 1), (ram, 0xb62c59, 1)` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x4e854b` | **MULTIEQUAL** | `(ram, 0xb62c5a, 1)` | `(ram, 0xb62c5a, 1), (ram, 0xb62c5a, 1), (ram, 0xb62c5a, 1)` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x4e854b` | **MULTIEQUAL** | `(ram, 0xb62c5b, 1)` | `(ram, 0xb62c5b, 1), (ram, 0xb62c5b, 1), (ram, 0xb62c5b, 1)` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x4e854b` | **MULTIEQUAL** | `(ram, 0xb62c5c, 1)` | `(ram, 0xb62c5c, 1), (ram, 0xb62c5c, 1), (ram, 0xb62c5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x4e854b` | **MULTIEQUAL** | `(ram, 0xb62c5d, 1)` | `(ram, 0xb62c5d, 1), (ram, 0xb62c5d, 1), (ram, 0xb62c5d, 1)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x4e854b` | **MULTIEQUAL** | `(ram, 0xb62c5e, 1)` | `(ram, 0xb62c5e, 1), (ram, 0xb62c5e, 1), (ram, 0xb62c5e, 1)` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x4e854b` | **MULTIEQUAL** | `(ram, 0xb62c5f, 1)` | `(ram, 0xb62c5f, 1), (ram, 0xb62c5f, 1), (ram, 0xb62c5f, 1)` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x4e854b` | **MULTIEQUAL** | `(ram, 0xb62c60, 1)` | `(ram, 0xb62c60, 1), (ram, 0xb62c60, 1), (ram, 0xb62c60, 1)` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x4e854b` | **MULTIEQUAL** | `(ram, 0xb62c61, 1)` | `(ram, 0xb62c61, 1), (ram, 0xb62c61, 1), (ram, 0xb62c61, 1)` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x4e854b` | **MULTIEQUAL** | `(ram, 0xb62c62, 1)` | `(ram, 0xb62c62, 1), (ram, 0xb62c62, 1), (ram, 0xb62c62, 1)` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x4e854b` | **MULTIEQUAL** | `(ram, 0xb62c63, 1)` | `(ram, 0xb62c63, 1), (ram, 0xb62c63, 1), (ram, 0xb62c63, 1)` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x4e854b` | **MULTIEQUAL** | `(ram, 0xb62c64, 1)` | `(ram, 0xb62c64, 1), (ram, 0xb62c64, 1), (ram, 0xb62c64, 1)` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x4e854b` | **MULTIEQUAL** | `(ram, 0xb62c65, 1)` | `(ram, 0xb62c65, 1), (ram, 0xb62c65, 1), (ram, 0xb62c65, 1)` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x4e854b` | **MULTIEQUAL** | `(ram, 0xb62c66, 1)` | `(ram, 0xb62c66, 1), (ram, 0xb62c66, 1), (ram, 0xb62c66, 1)` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x4e854b` | **MULTIEQUAL** | `(ram, 0xb62c67, 1)` | `(ram, 0xb62c67, 1), (ram, 0xb62c67, 1), (ram, 0xb62c67, 1)` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x4e854b` | **MULTIEQUAL** | `(ram, 0xb62c68, 1)` | `(ram, 0xb62c68, 1), (ram, 0xb62c68, 1), (ram, 0xb62c68, 1)` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x4e854b` | **MULTIEQUAL** | `(ram, 0xb62c69, 1)` | `(ram, 0xb62c69, 1), (ram, 0xb62c69, 1), (ram, 0xb62c69, 1)` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x4e854b` | **MULTIEQUAL** | `(ram, 0xb62c6a, 1)` | `(ram, 0xb62c6a, 1), (ram, 0xb62c6a, 1), (ram, 0xb62c6a, 1)` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x4e854b` | **MULTIEQUAL** | `(ram, 0xb62c6b, 1)` | `(ram, 0xb62c6b, 1), (ram, 0xb62c6b, 1), (ram, 0xb62c6b, 1)` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x4e854b` | **MULTIEQUAL** | `(ram, 0xb62c6c, 1)` | `(ram, 0xb62c6c, 1), (ram, 0xb62c6c, 1), (ram, 0xb62c6c, 1)` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x4e854b` | **MULTIEQUAL** | `(ram, 0xb62c6d, 1)` | `(ram, 0xb62c6d, 1), (ram, 0xb62c6d, 1), (ram, 0xb62c6d, 1)` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x4e854b` | **MULTIEQUAL** | `(ram, 0xb62c6e, 1)` | `(ram, 0xb62c6e, 1), (ram, 0xb62c6e, 1), (ram, 0xb62c6e, 1)` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x4e854b` | **MULTIEQUAL** | `(ram, 0xb62c6f, 1)` | `(ram, 0xb62c6f, 1), (ram, 0xb62c6f, 1), (ram, 0xb62c6f, 1)` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x4e854b` | **MULTIEQUAL** | `(ram, 0xb62c70, 1)` | `(ram, 0xb62c70, 1), (register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x4e854b` | **MULTIEQUAL** | `(ram, 0xb62c71, 1)` | `(ram, 0xb62c71, 1), (ram, 0xb62c71, 1), (ram, 0xb62c71, 1)` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x4e854b` | **MULTIEQUAL** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (ram, 0xb62c72, 1), (ram, 0xb62c72, 1)` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x4e854b` | **MULTIEQUAL** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (ram, 0xb62c73, 1), (ram, 0xb62c73, 1)` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x4e854b` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x4e854b` | **MULTIEQUAL** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (ram, 0xb70154, 1), (ram, 0xb70154, 1)` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x4e854b` | **MULTIEQUAL** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (ram, 0xb70155, 1), (ram, 0xb70155, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 314 | `0x4e8550` | **CALL** | `(unique, 0x100003ef, 10)` | `(ram, 0x558e40, 8), (const, 0x148, 4)` | Direct function call |
| 315 | `0x4e8550` | **INDIRECT** | `(ram, 0xb62c58, 1)` | `(ram, 0xb62c58, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x4e8550` | **INDIRECT** | `(ram, 0xb62c59, 1)` | `(ram, 0xb62c59, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x4e8550` | **INDIRECT** | `(ram, 0xb62c5a, 1)` | `(ram, 0xb62c5a, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x4e8550` | **INDIRECT** | `(ram, 0xb62c5b, 1)` | `(ram, 0xb62c5b, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x4e8550` | **INDIRECT** | `(ram, 0xb62c5c, 1)` | `(ram, 0xb62c5c, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x4e8550` | **INDIRECT** | `(ram, 0xb62c5d, 1)` | `(ram, 0xb62c5d, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x4e8550` | **INDIRECT** | `(ram, 0xb62c5e, 1)` | `(ram, 0xb62c5e, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x4e8550` | **INDIRECT** | `(ram, 0xb62c5f, 1)` | `(ram, 0xb62c5f, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x4e8550` | **INDIRECT** | `(ram, 0xb62c60, 1)` | `(ram, 0xb62c60, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x4e8550` | **INDIRECT** | `(ram, 0xb62c61, 1)` | `(ram, 0xb62c61, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x4e8550` | **INDIRECT** | `(ram, 0xb62c62, 1)` | `(ram, 0xb62c62, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x4e8550` | **INDIRECT** | `(ram, 0xb62c63, 1)` | `(ram, 0xb62c63, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x4e8550` | **INDIRECT** | `(ram, 0xb62c64, 1)` | `(ram, 0xb62c64, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x4e8550` | **INDIRECT** | `(ram, 0xb62c65, 1)` | `(ram, 0xb62c65, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x4e8550` | **INDIRECT** | `(ram, 0xb62c66, 1)` | `(ram, 0xb62c66, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x4e8550` | **INDIRECT** | `(ram, 0xb62c67, 1)` | `(ram, 0xb62c67, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x4e8550` | **INDIRECT** | `(ram, 0xb62c68, 1)` | `(ram, 0xb62c68, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x4e8550` | **INDIRECT** | `(ram, 0xb62c69, 1)` | `(ram, 0xb62c69, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x4e8550` | **INDIRECT** | `(ram, 0xb62c6a, 1)` | `(ram, 0xb62c6a, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x4e8550` | **INDIRECT** | `(ram, 0xb62c6b, 1)` | `(ram, 0xb62c6b, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x4e8550` | **INDIRECT** | `(ram, 0xb62c6c, 1)` | `(ram, 0xb62c6c, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x4e8550` | **INDIRECT** | `(ram, 0xb62c6d, 1)` | `(ram, 0xb62c6d, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x4e8550` | **INDIRECT** | `(ram, 0xb62c6e, 1)` | `(ram, 0xb62c6e, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x4e8550` | **INDIRECT** | `(ram, 0xb62c6f, 1)` | `(ram, 0xb62c6f, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x4e8550` | **INDIRECT** | `(ram, 0xb62c70, 1)` | `(ram, 0xb62c70, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x4e8550` | **INDIRECT** | `(ram, 0xb62c71, 1)` | `(ram, 0xb62c71, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x4e8550` | **INDIRECT** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x4e8550` | **INDIRECT** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x4e8550` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x4e8550` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x4e8550` | **INDIRECT** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x4e8550` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100003ef, 10)` | Type cast without changing bit representation |
| | | | | | |
| 347 | `0x4e8555` | **INT_SEXT** | `(register, 0x0, 4)` | `(ram, 0xb62c6f, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 348 | `0x4e8563` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 349 | `0x4e8567` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 350 | `0x4e856e` | **CBRANCH** | `` | `(ram, 0x4e85b6, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 351 | `0x4e8575` | **CALL** | `` | `(ram, 0x558e40, 8), (const, 0x148, 4)` | Direct function call |
| 352 | `0x4e8575` | **INDIRECT** | `(ram, 0xb62c58, 1)` | `(ram, 0xb62c58, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x4e8575` | **INDIRECT** | `(ram, 0xb62c59, 1)` | `(ram, 0xb62c59, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x4e8575` | **INDIRECT** | `(ram, 0xb62c5a, 1)` | `(ram, 0xb62c5a, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x4e8575` | **INDIRECT** | `(ram, 0xb62c5b, 1)` | `(ram, 0xb62c5b, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x4e8575` | **INDIRECT** | `(ram, 0xb62c5c, 1)` | `(ram, 0xb62c5c, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x4e8575` | **INDIRECT** | `(ram, 0xb62c5d, 1)` | `(ram, 0xb62c5d, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x4e8575` | **INDIRECT** | `(ram, 0xb62c5e, 1)` | `(ram, 0xb62c5e, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x4e8575` | **INDIRECT** | `(ram, 0xb62c5f, 1)` | `(ram, 0xb62c5f, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x4e8575` | **INDIRECT** | `(ram, 0xb62c60, 1)` | `(ram, 0xb62c60, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x4e8575` | **INDIRECT** | `(ram, 0xb62c61, 1)` | `(ram, 0xb62c61, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x4e8575` | **INDIRECT** | `(ram, 0xb62c62, 1)` | `(ram, 0xb62c62, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x4e8575` | **INDIRECT** | `(ram, 0xb62c63, 1)` | `(ram, 0xb62c63, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x4e8575` | **INDIRECT** | `(ram, 0xb62c64, 1)` | `(ram, 0xb62c64, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x4e8575` | **INDIRECT** | `(ram, 0xb62c65, 1)` | `(ram, 0xb62c65, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x4e8575` | **INDIRECT** | `(ram, 0xb62c66, 1)` | `(ram, 0xb62c66, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x4e8575` | **INDIRECT** | `(ram, 0xb62c67, 1)` | `(ram, 0xb62c67, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x4e8575` | **INDIRECT** | `(ram, 0xb62c68, 1)` | `(ram, 0xb62c68, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x4e8575` | **INDIRECT** | `(ram, 0xb62c69, 1)` | `(ram, 0xb62c69, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x4e8575` | **INDIRECT** | `(ram, 0xb62c6a, 1)` | `(ram, 0xb62c6a, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x4e8575` | **INDIRECT** | `(ram, 0xb62c6b, 1)` | `(ram, 0xb62c6b, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x4e8575` | **INDIRECT** | `(ram, 0xb62c6c, 1)` | `(ram, 0xb62c6c, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x4e8575` | **INDIRECT** | `(ram, 0xb62c6d, 1)` | `(ram, 0xb62c6d, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x4e8575` | **INDIRECT** | `(ram, 0xb62c6e, 1)` | `(ram, 0xb62c6e, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x4e8575` | **INDIRECT** | `(ram, 0xb62c6f, 1)` | `(ram, 0xb62c6f, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x4e8575` | **INDIRECT** | `(ram, 0xb62c70, 1)` | `(ram, 0xb62c70, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x4e8575` | **INDIRECT** | `(ram, 0xb62c71, 1)` | `(ram, 0xb62c71, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x4e8575` | **INDIRECT** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x4e8575` | **INDIRECT** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x4e8575` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x4e8575` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x4e8575` | **INDIRECT** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 383 | `0x4e857d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 384 | `0x4e857d` | **INDIRECT** | `(ram, 0xb62c58, 1)` | `(ram, 0xb62c58, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x4e857d` | **INDIRECT** | `(ram, 0xb62c59, 1)` | `(ram, 0xb62c59, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x4e857d` | **INDIRECT** | `(ram, 0xb62c5a, 1)` | `(ram, 0xb62c5a, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x4e857d` | **INDIRECT** | `(ram, 0xb62c5b, 1)` | `(ram, 0xb62c5b, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x4e857d` | **INDIRECT** | `(ram, 0xb62c5c, 1)` | `(ram, 0xb62c5c, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x4e857d` | **INDIRECT** | `(ram, 0xb62c5d, 1)` | `(ram, 0xb62c5d, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x4e857d` | **INDIRECT** | `(ram, 0xb62c5e, 1)` | `(ram, 0xb62c5e, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x4e857d` | **INDIRECT** | `(ram, 0xb62c5f, 1)` | `(ram, 0xb62c5f, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x4e857d` | **INDIRECT** | `(ram, 0xb62c60, 1)` | `(ram, 0xb62c60, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x4e857d` | **INDIRECT** | `(ram, 0xb62c61, 1)` | `(ram, 0xb62c61, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x4e857d` | **INDIRECT** | `(ram, 0xb62c62, 1)` | `(ram, 0xb62c62, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x4e857d` | **INDIRECT** | `(ram, 0xb62c63, 1)` | `(ram, 0xb62c63, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x4e857d` | **INDIRECT** | `(ram, 0xb62c64, 1)` | `(ram, 0xb62c64, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x4e857d` | **INDIRECT** | `(ram, 0xb62c65, 1)` | `(ram, 0xb62c65, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x4e857d` | **INDIRECT** | `(ram, 0xb62c66, 1)` | `(ram, 0xb62c66, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x4e857d` | **INDIRECT** | `(ram, 0xb62c67, 1)` | `(ram, 0xb62c67, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x4e857d` | **INDIRECT** | `(ram, 0xb62c68, 1)` | `(ram, 0xb62c68, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x4e857d` | **INDIRECT** | `(ram, 0xb62c69, 1)` | `(ram, 0xb62c69, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x4e857d` | **INDIRECT** | `(ram, 0xb62c6a, 1)` | `(ram, 0xb62c6a, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x4e857d` | **INDIRECT** | `(ram, 0xb62c6b, 1)` | `(ram, 0xb62c6b, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x4e857d` | **INDIRECT** | `(ram, 0xb62c6c, 1)` | `(ram, 0xb62c6c, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x4e857d` | **INDIRECT** | `(ram, 0xb62c6d, 1)` | `(ram, 0xb62c6d, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x4e857d` | **INDIRECT** | `(ram, 0xb62c6e, 1)` | `(ram, 0xb62c6e, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x4e857d` | **INDIRECT** | `(ram, 0xb62c6f, 1)` | `(ram, 0xb62c6f, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x4e857d` | **INDIRECT** | `(ram, 0xb62c70, 1)` | `(ram, 0xb62c70, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x4e857d` | **INDIRECT** | `(ram, 0xb62c71, 1)` | `(ram, 0xb62c71, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x4e857d` | **INDIRECT** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x4e857d` | **INDIRECT** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x4e857d` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x4e857d` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x4e857d` | **INDIRECT** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 415 | `0x4e8582` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 416 | `0x4e8589` | **CBRANCH** | `` | `(ram, 0x4e85b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 417 | `0x4e8597` | **COPY** | `(ram, 0xb62c5a, 1)` | `(ram, 0xb70154, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 418 | `0x4e859d` | **COPY** | `(ram, 0xb62c59, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 419 | `0x4e85a3` | **COPY** | `(ram, 0xb62c58, 1)` | `(const, 0xa8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 420 | `0x4e85aa` | **COPY** | `(ram, 0xb62c73, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 421 | `0x4e85aa` | **COPY** | `(unique, 0x100003cb, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 422 | `0x4e85b6` | **MULTIEQUAL** | `(ram, 0xb62c58, 1)` | `(ram, 0xb62c58, 1), (ram, 0xb62c58, 1), (ram, 0xb62c58, 1)` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x4e85b6` | **MULTIEQUAL** | `(ram, 0xb62c59, 1)` | `(ram, 0xb62c59, 1), (ram, 0xb62c59, 1), (ram, 0xb62c59, 1)` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x4e85b6` | **MULTIEQUAL** | `(ram, 0xb62c5a, 1)` | `(ram, 0xb62c5a, 1), (ram, 0xb62c5a, 1), (ram, 0xb62c5a, 1)` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x4e85b6` | **MULTIEQUAL** | `(ram, 0xb62c5b, 1)` | `(ram, 0xb62c5b, 1), (ram, 0xb62c5b, 1), (ram, 0xb62c5b, 1)` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x4e85b6` | **MULTIEQUAL** | `(ram, 0xb62c5c, 1)` | `(ram, 0xb62c5c, 1), (ram, 0xb62c5c, 1), (ram, 0xb62c5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x4e85b6` | **MULTIEQUAL** | `(ram, 0xb62c5d, 1)` | `(ram, 0xb62c5d, 1), (ram, 0xb62c5d, 1), (ram, 0xb62c5d, 1)` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x4e85b6` | **MULTIEQUAL** | `(ram, 0xb62c5e, 1)` | `(ram, 0xb62c5e, 1), (ram, 0xb62c5e, 1), (ram, 0xb62c5e, 1)` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x4e85b6` | **MULTIEQUAL** | `(ram, 0xb62c5f, 1)` | `(ram, 0xb62c5f, 1), (ram, 0xb62c5f, 1), (ram, 0xb62c5f, 1)` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x4e85b6` | **MULTIEQUAL** | `(ram, 0xb62c60, 1)` | `(ram, 0xb62c60, 1), (ram, 0xb62c60, 1), (ram, 0xb62c60, 1)` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x4e85b6` | **MULTIEQUAL** | `(ram, 0xb62c61, 1)` | `(ram, 0xb62c61, 1), (ram, 0xb62c61, 1), (ram, 0xb62c61, 1)` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x4e85b6` | **MULTIEQUAL** | `(ram, 0xb62c62, 1)` | `(ram, 0xb62c62, 1), (ram, 0xb62c62, 1), (ram, 0xb62c62, 1)` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x4e85b6` | **MULTIEQUAL** | `(ram, 0xb62c63, 1)` | `(ram, 0xb62c63, 1), (ram, 0xb62c63, 1), (ram, 0xb62c63, 1)` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x4e85b6` | **MULTIEQUAL** | `(ram, 0xb62c64, 1)` | `(ram, 0xb62c64, 1), (ram, 0xb62c64, 1), (ram, 0xb62c64, 1)` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x4e85b6` | **MULTIEQUAL** | `(ram, 0xb62c65, 1)` | `(ram, 0xb62c65, 1), (ram, 0xb62c65, 1), (ram, 0xb62c65, 1)` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x4e85b6` | **MULTIEQUAL** | `(ram, 0xb62c66, 1)` | `(ram, 0xb62c66, 1), (ram, 0xb62c66, 1), (ram, 0xb62c66, 1)` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x4e85b6` | **MULTIEQUAL** | `(ram, 0xb62c67, 1)` | `(ram, 0xb62c67, 1), (ram, 0xb62c67, 1), (ram, 0xb62c67, 1)` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x4e85b6` | **MULTIEQUAL** | `(ram, 0xb62c68, 1)` | `(ram, 0xb62c68, 1), (ram, 0xb62c68, 1), (ram, 0xb62c68, 1)` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x4e85b6` | **MULTIEQUAL** | `(ram, 0xb62c69, 1)` | `(ram, 0xb62c69, 1), (ram, 0xb62c69, 1), (ram, 0xb62c69, 1)` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x4e85b6` | **MULTIEQUAL** | `(ram, 0xb62c6a, 1)` | `(ram, 0xb62c6a, 1), (ram, 0xb62c6a, 1), (ram, 0xb62c6a, 1)` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x4e85b6` | **MULTIEQUAL** | `(ram, 0xb62c6b, 1)` | `(ram, 0xb62c6b, 1), (ram, 0xb62c6b, 1), (ram, 0xb62c6b, 1)` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x4e85b6` | **MULTIEQUAL** | `(ram, 0xb62c6c, 1)` | `(ram, 0xb62c6c, 1), (ram, 0xb62c6c, 1), (ram, 0xb62c6c, 1)` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x4e85b6` | **MULTIEQUAL** | `(ram, 0xb62c6d, 1)` | `(ram, 0xb62c6d, 1), (ram, 0xb62c6d, 1), (ram, 0xb62c6d, 1)` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x4e85b6` | **MULTIEQUAL** | `(ram, 0xb62c6e, 1)` | `(ram, 0xb62c6e, 1), (ram, 0xb62c6e, 1), (ram, 0xb62c6e, 1)` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x4e85b6` | **MULTIEQUAL** | `(ram, 0xb62c6f, 1)` | `(ram, 0xb62c6f, 1), (register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x4e85b6` | **MULTIEQUAL** | `(ram, 0xb62c70, 1)` | `(ram, 0xb62c70, 1), (ram, 0xb62c70, 1), (ram, 0xb62c70, 1)` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x4e85b6` | **MULTIEQUAL** | `(ram, 0xb62c71, 1)` | `(ram, 0xb62c71, 1), (ram, 0xb62c71, 1), (ram, 0xb62c71, 1)` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x4e85b6` | **MULTIEQUAL** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (ram, 0xb62c72, 1), (unique, 0x100003...` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x4e85b6` | **MULTIEQUAL** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (ram, 0xb62c73, 1), (ram, 0xb62c73, 1)` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x4e85b6` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x4e85b6` | **MULTIEQUAL** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (ram, 0xb70154, 1), (ram, 0xb70154, 1)` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x4e85b6` | **MULTIEQUAL** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (ram, 0xb70155, 1), (ram, 0xb70155, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 453 | `0x4e85bb` | **CALL** | `(unique, 0x100003f9, 10)` | `(ram, 0x558e40, 8), (const, 0x149, 4)` | Direct function call |
| 454 | `0x4e85bb` | **INDIRECT** | `(ram, 0xb62c58, 1)` | `(ram, 0xb62c58, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x4e85bb` | **INDIRECT** | `(ram, 0xb62c59, 1)` | `(ram, 0xb62c59, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x4e85bb` | **INDIRECT** | `(ram, 0xb62c5a, 1)` | `(ram, 0xb62c5a, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x4e85bb` | **INDIRECT** | `(ram, 0xb62c5b, 1)` | `(ram, 0xb62c5b, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x4e85bb` | **INDIRECT** | `(ram, 0xb62c5c, 1)` | `(ram, 0xb62c5c, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x4e85bb` | **INDIRECT** | `(ram, 0xb62c5d, 1)` | `(ram, 0xb62c5d, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x4e85bb` | **INDIRECT** | `(ram, 0xb62c5e, 1)` | `(ram, 0xb62c5e, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x4e85bb` | **INDIRECT** | `(ram, 0xb62c5f, 1)` | `(ram, 0xb62c5f, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x4e85bb` | **INDIRECT** | `(ram, 0xb62c60, 1)` | `(ram, 0xb62c60, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x4e85bb` | **INDIRECT** | `(ram, 0xb62c61, 1)` | `(ram, 0xb62c61, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x4e85bb` | **INDIRECT** | `(ram, 0xb62c62, 1)` | `(ram, 0xb62c62, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x4e85bb` | **INDIRECT** | `(ram, 0xb62c63, 1)` | `(ram, 0xb62c63, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x4e85bb` | **INDIRECT** | `(ram, 0xb62c64, 1)` | `(ram, 0xb62c64, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x4e85bb` | **INDIRECT** | `(ram, 0xb62c65, 1)` | `(ram, 0xb62c65, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x4e85bb` | **INDIRECT** | `(ram, 0xb62c66, 1)` | `(ram, 0xb62c66, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x4e85bb` | **INDIRECT** | `(ram, 0xb62c67, 1)` | `(ram, 0xb62c67, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x4e85bb` | **INDIRECT** | `(ram, 0xb62c68, 1)` | `(ram, 0xb62c68, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x4e85bb` | **INDIRECT** | `(ram, 0xb62c69, 1)` | `(ram, 0xb62c69, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x4e85bb` | **INDIRECT** | `(ram, 0xb62c6a, 1)` | `(ram, 0xb62c6a, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x4e85bb` | **INDIRECT** | `(ram, 0xb62c6b, 1)` | `(ram, 0xb62c6b, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x4e85bb` | **INDIRECT** | `(ram, 0xb62c6c, 1)` | `(ram, 0xb62c6c, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x4e85bb` | **INDIRECT** | `(ram, 0xb62c6d, 1)` | `(ram, 0xb62c6d, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x4e85bb` | **INDIRECT** | `(ram, 0xb62c6e, 1)` | `(ram, 0xb62c6e, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x4e85bb` | **INDIRECT** | `(ram, 0xb62c6f, 1)` | `(ram, 0xb62c6f, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x4e85bb` | **INDIRECT** | `(ram, 0xb62c70, 1)` | `(ram, 0xb62c70, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x4e85bb` | **INDIRECT** | `(ram, 0xb62c71, 1)` | `(ram, 0xb62c71, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x4e85bb` | **INDIRECT** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x4e85bb` | **INDIRECT** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x4e85bb` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x4e85bb` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x4e85bb` | **INDIRECT** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x4e85bb` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100003f9, 10)` | Type cast without changing bit representation |
| | | | | | |
| 486 | `0x4e85c0` | **INT_SEXT** | `(register, 0x0, 4)` | `(ram, 0xb62c6e, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 487 | `0x4e85ce` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 488 | `0x4e85d2` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 489 | `0x4e85d9` | **CBRANCH** | `` | `(ram, 0x4e8623, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 490 | `0x4e85e0` | **CALL** | `` | `(ram, 0x558e40, 8), (const, 0x149, 4)` | Direct function call |
| 491 | `0x4e85e0` | **INDIRECT** | `(ram, 0xb62c58, 1)` | `(ram, 0xb62c58, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x4e85e0` | **INDIRECT** | `(ram, 0xb62c59, 1)` | `(ram, 0xb62c59, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x4e85e0` | **INDIRECT** | `(ram, 0xb62c5a, 1)` | `(ram, 0xb62c5a, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x4e85e0` | **INDIRECT** | `(ram, 0xb62c5b, 1)` | `(ram, 0xb62c5b, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x4e85e0` | **INDIRECT** | `(ram, 0xb62c5c, 1)` | `(ram, 0xb62c5c, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x4e85e0` | **INDIRECT** | `(ram, 0xb62c5d, 1)` | `(ram, 0xb62c5d, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x4e85e0` | **INDIRECT** | `(ram, 0xb62c5e, 1)` | `(ram, 0xb62c5e, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x4e85e0` | **INDIRECT** | `(ram, 0xb62c5f, 1)` | `(ram, 0xb62c5f, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x4e85e0` | **INDIRECT** | `(ram, 0xb62c60, 1)` | `(ram, 0xb62c60, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x4e85e0` | **INDIRECT** | `(ram, 0xb62c61, 1)` | `(ram, 0xb62c61, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x4e85e0` | **INDIRECT** | `(ram, 0xb62c62, 1)` | `(ram, 0xb62c62, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x4e85e0` | **INDIRECT** | `(ram, 0xb62c63, 1)` | `(ram, 0xb62c63, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x4e85e0` | **INDIRECT** | `(ram, 0xb62c64, 1)` | `(ram, 0xb62c64, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x4e85e0` | **INDIRECT** | `(ram, 0xb62c65, 1)` | `(ram, 0xb62c65, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x4e85e0` | **INDIRECT** | `(ram, 0xb62c66, 1)` | `(ram, 0xb62c66, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x4e85e0` | **INDIRECT** | `(ram, 0xb62c67, 1)` | `(ram, 0xb62c67, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x4e85e0` | **INDIRECT** | `(ram, 0xb62c68, 1)` | `(ram, 0xb62c68, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x4e85e0` | **INDIRECT** | `(ram, 0xb62c69, 1)` | `(ram, 0xb62c69, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x4e85e0` | **INDIRECT** | `(ram, 0xb62c6a, 1)` | `(ram, 0xb62c6a, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x4e85e0` | **INDIRECT** | `(ram, 0xb62c6b, 1)` | `(ram, 0xb62c6b, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x4e85e0` | **INDIRECT** | `(ram, 0xb62c6c, 1)` | `(ram, 0xb62c6c, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x4e85e0` | **INDIRECT** | `(ram, 0xb62c6d, 1)` | `(ram, 0xb62c6d, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x4e85e0` | **INDIRECT** | `(ram, 0xb62c6e, 1)` | `(ram, 0xb62c6e, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x4e85e0` | **INDIRECT** | `(ram, 0xb62c6f, 1)` | `(ram, 0xb62c6f, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x4e85e0` | **INDIRECT** | `(ram, 0xb62c70, 1)` | `(ram, 0xb62c70, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x4e85e0` | **INDIRECT** | `(ram, 0xb62c71, 1)` | `(ram, 0xb62c71, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x4e85e0` | **INDIRECT** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x4e85e0` | **INDIRECT** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x4e85e0` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x4e85e0` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x4e85e0` | **INDIRECT** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 522 | `0x4e85e8` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 523 | `0x4e85e8` | **INDIRECT** | `(ram, 0xb62c58, 1)` | `(ram, 0xb62c58, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x4e85e8` | **INDIRECT** | `(ram, 0xb62c59, 1)` | `(ram, 0xb62c59, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x4e85e8` | **INDIRECT** | `(ram, 0xb62c5a, 1)` | `(ram, 0xb62c5a, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x4e85e8` | **INDIRECT** | `(ram, 0xb62c5b, 1)` | `(ram, 0xb62c5b, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x4e85e8` | **INDIRECT** | `(ram, 0xb62c5c, 1)` | `(ram, 0xb62c5c, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x4e85e8` | **INDIRECT** | `(ram, 0xb62c5d, 1)` | `(ram, 0xb62c5d, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x4e85e8` | **INDIRECT** | `(ram, 0xb62c5e, 1)` | `(ram, 0xb62c5e, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x4e85e8` | **INDIRECT** | `(ram, 0xb62c5f, 1)` | `(ram, 0xb62c5f, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x4e85e8` | **INDIRECT** | `(ram, 0xb62c60, 1)` | `(ram, 0xb62c60, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x4e85e8` | **INDIRECT** | `(ram, 0xb62c61, 1)` | `(ram, 0xb62c61, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x4e85e8` | **INDIRECT** | `(ram, 0xb62c62, 1)` | `(ram, 0xb62c62, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x4e85e8` | **INDIRECT** | `(ram, 0xb62c63, 1)` | `(ram, 0xb62c63, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x4e85e8` | **INDIRECT** | `(ram, 0xb62c64, 1)` | `(ram, 0xb62c64, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x4e85e8` | **INDIRECT** | `(ram, 0xb62c65, 1)` | `(ram, 0xb62c65, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x4e85e8` | **INDIRECT** | `(ram, 0xb62c66, 1)` | `(ram, 0xb62c66, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x4e85e8` | **INDIRECT** | `(ram, 0xb62c67, 1)` | `(ram, 0xb62c67, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x4e85e8` | **INDIRECT** | `(ram, 0xb62c68, 1)` | `(ram, 0xb62c68, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x4e85e8` | **INDIRECT** | `(ram, 0xb62c69, 1)` | `(ram, 0xb62c69, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x4e85e8` | **INDIRECT** | `(ram, 0xb62c6a, 1)` | `(ram, 0xb62c6a, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x4e85e8` | **INDIRECT** | `(ram, 0xb62c6b, 1)` | `(ram, 0xb62c6b, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x4e85e8` | **INDIRECT** | `(ram, 0xb62c6c, 1)` | `(ram, 0xb62c6c, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x4e85e8` | **INDIRECT** | `(ram, 0xb62c6d, 1)` | `(ram, 0xb62c6d, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x4e85e8` | **INDIRECT** | `(ram, 0xb62c6e, 1)` | `(ram, 0xb62c6e, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x4e85e8` | **INDIRECT** | `(ram, 0xb62c6f, 1)` | `(ram, 0xb62c6f, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x4e85e8` | **INDIRECT** | `(ram, 0xb62c70, 1)` | `(ram, 0xb62c70, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x4e85e8` | **INDIRECT** | `(ram, 0xb62c71, 1)` | `(ram, 0xb62c71, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x4e85e8` | **INDIRECT** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x4e85e8` | **INDIRECT** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x4e85e8` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x4e85e8` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x4e85e8` | **INDIRECT** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 554 | `0x4e85ed` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 555 | `0x4e85f4` | **CBRANCH** | `` | `(ram, 0x4e8623, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 556 | `0x4e8602` | **COPY** | `(ram, 0xb62c5a, 1)` | `(ram, 0xb70154, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 557 | `0x4e8608` | **COPY** | `(ram, 0xb62c59, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 558 | `0x4e860e` | **COPY** | `(ram, 0xb62c58, 1)` | `(const, 0xa8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 559 | `0x4e8615` | **COPY** | `(ram, 0xb62c73, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 560 | `0x4e861c` | **COPY** | `(ram, 0xb62c72, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 561 | `0x4e8623` | **MULTIEQUAL** | `(ram, 0xb62c58, 1)` | `(ram, 0xb62c58, 1), (ram, 0xb62c58, 1), (ram, 0xb62c58, 1)` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x4e8623` | **MULTIEQUAL** | `(ram, 0xb62c59, 1)` | `(ram, 0xb62c59, 1), (ram, 0xb62c59, 1), (ram, 0xb62c59, 1)` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x4e8623` | **MULTIEQUAL** | `(ram, 0xb62c5a, 1)` | `(ram, 0xb62c5a, 1), (ram, 0xb62c5a, 1), (ram, 0xb62c5a, 1)` | SSA phi-node: merge values from multiple contro... |
| 564 | `0x4e8623` | **MULTIEQUAL** | `(ram, 0xb62c5b, 1)` | `(ram, 0xb62c5b, 1), (ram, 0xb62c5b, 1), (ram, 0xb62c5b, 1)` | SSA phi-node: merge values from multiple contro... |
| 565 | `0x4e8623` | **MULTIEQUAL** | `(ram, 0xb62c5c, 1)` | `(ram, 0xb62c5c, 1), (ram, 0xb62c5c, 1), (ram, 0xb62c5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 566 | `0x4e8623` | **MULTIEQUAL** | `(ram, 0xb62c5d, 1)` | `(ram, 0xb62c5d, 1), (ram, 0xb62c5d, 1), (ram, 0xb62c5d, 1)` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x4e8623` | **MULTIEQUAL** | `(ram, 0xb62c5e, 1)` | `(ram, 0xb62c5e, 1), (ram, 0xb62c5e, 1), (ram, 0xb62c5e, 1)` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x4e8623` | **MULTIEQUAL** | `(ram, 0xb62c5f, 1)` | `(ram, 0xb62c5f, 1), (ram, 0xb62c5f, 1), (ram, 0xb62c5f, 1)` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x4e8623` | **MULTIEQUAL** | `(ram, 0xb62c60, 1)` | `(ram, 0xb62c60, 1), (ram, 0xb62c60, 1), (ram, 0xb62c60, 1)` | SSA phi-node: merge values from multiple contro... |
| 570 | `0x4e8623` | **MULTIEQUAL** | `(ram, 0xb62c61, 1)` | `(ram, 0xb62c61, 1), (ram, 0xb62c61, 1), (ram, 0xb62c61, 1)` | SSA phi-node: merge values from multiple contro... |
| 571 | `0x4e8623` | **MULTIEQUAL** | `(ram, 0xb62c62, 1)` | `(ram, 0xb62c62, 1), (ram, 0xb62c62, 1), (ram, 0xb62c62, 1)` | SSA phi-node: merge values from multiple contro... |
| 572 | `0x4e8623` | **MULTIEQUAL** | `(ram, 0xb62c63, 1)` | `(ram, 0xb62c63, 1), (ram, 0xb62c63, 1), (ram, 0xb62c63, 1)` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x4e8623` | **MULTIEQUAL** | `(ram, 0xb62c64, 1)` | `(ram, 0xb62c64, 1), (ram, 0xb62c64, 1), (ram, 0xb62c64, 1)` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x4e8623` | **MULTIEQUAL** | `(ram, 0xb62c65, 1)` | `(ram, 0xb62c65, 1), (ram, 0xb62c65, 1), (ram, 0xb62c65, 1)` | SSA phi-node: merge values from multiple contro... |
| 575 | `0x4e8623` | **MULTIEQUAL** | `(ram, 0xb62c66, 1)` | `(ram, 0xb62c66, 1), (ram, 0xb62c66, 1), (ram, 0xb62c66, 1)` | SSA phi-node: merge values from multiple contro... |
| 576 | `0x4e8623` | **MULTIEQUAL** | `(ram, 0xb62c67, 1)` | `(ram, 0xb62c67, 1), (ram, 0xb62c67, 1), (ram, 0xb62c67, 1)` | SSA phi-node: merge values from multiple contro... |
| 577 | `0x4e8623` | **MULTIEQUAL** | `(ram, 0xb62c68, 1)` | `(ram, 0xb62c68, 1), (ram, 0xb62c68, 1), (ram, 0xb62c68, 1)` | SSA phi-node: merge values from multiple contro... |
| 578 | `0x4e8623` | **MULTIEQUAL** | `(ram, 0xb62c69, 1)` | `(ram, 0xb62c69, 1), (ram, 0xb62c69, 1), (ram, 0xb62c69, 1)` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x4e8623` | **MULTIEQUAL** | `(ram, 0xb62c6a, 1)` | `(ram, 0xb62c6a, 1), (ram, 0xb62c6a, 1), (ram, 0xb62c6a, 1)` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x4e8623` | **MULTIEQUAL** | `(ram, 0xb62c6b, 1)` | `(ram, 0xb62c6b, 1), (ram, 0xb62c6b, 1), (ram, 0xb62c6b, 1)` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x4e8623` | **MULTIEQUAL** | `(ram, 0xb62c6c, 1)` | `(ram, 0xb62c6c, 1), (ram, 0xb62c6c, 1), (ram, 0xb62c6c, 1)` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x4e8623` | **MULTIEQUAL** | `(ram, 0xb62c6d, 1)` | `(ram, 0xb62c6d, 1), (ram, 0xb62c6d, 1), (ram, 0xb62c6d, 1)` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x4e8623` | **MULTIEQUAL** | `(ram, 0xb62c6e, 1)` | `(ram, 0xb62c6e, 1), (register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x4e8623` | **MULTIEQUAL** | `(ram, 0xb62c6f, 1)` | `(ram, 0xb62c6f, 1), (ram, 0xb62c6f, 1), (ram, 0xb62c6f, 1)` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x4e8623` | **MULTIEQUAL** | `(ram, 0xb62c70, 1)` | `(ram, 0xb62c70, 1), (ram, 0xb62c70, 1), (ram, 0xb62c70, 1)` | SSA phi-node: merge values from multiple contro... |
| 586 | `0x4e8623` | **MULTIEQUAL** | `(ram, 0xb62c71, 1)` | `(ram, 0xb62c71, 1), (ram, 0xb62c71, 1), (ram, 0xb62c71, 1)` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x4e8623` | **MULTIEQUAL** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (ram, 0xb62c72, 1), (ram, 0xb62c72, 1)` | SSA phi-node: merge values from multiple contro... |
| 588 | `0x4e8623` | **MULTIEQUAL** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (ram, 0xb62c73, 1), (ram, 0xb62c73, 1)` | SSA phi-node: merge values from multiple contro... |
| 589 | `0x4e8623` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 590 | `0x4e8623` | **MULTIEQUAL** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (ram, 0xb70154, 1), (ram, 0xb70154, 1)` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x4e8623` | **MULTIEQUAL** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (ram, 0xb70155, 1), (ram, 0xb70155, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 592 | `0x4e8628` | **CALL** | `(unique, 0x10000403, 10)` | `(ram, 0x558e40, 8), (const, 0x13e, 4)` | Direct function call |
| 593 | `0x4e8628` | **INDIRECT** | `(ram, 0xb62c58, 1)` | `(ram, 0xb62c58, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x4e8628` | **INDIRECT** | `(ram, 0xb62c59, 1)` | `(ram, 0xb62c59, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x4e8628` | **INDIRECT** | `(ram, 0xb62c5a, 1)` | `(ram, 0xb62c5a, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x4e8628` | **INDIRECT** | `(ram, 0xb62c5b, 1)` | `(ram, 0xb62c5b, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x4e8628` | **INDIRECT** | `(ram, 0xb62c5c, 1)` | `(ram, 0xb62c5c, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x4e8628` | **INDIRECT** | `(ram, 0xb62c5d, 1)` | `(ram, 0xb62c5d, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x4e8628` | **INDIRECT** | `(ram, 0xb62c5e, 1)` | `(ram, 0xb62c5e, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x4e8628` | **INDIRECT** | `(ram, 0xb62c5f, 1)` | `(ram, 0xb62c5f, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x4e8628` | **INDIRECT** | `(ram, 0xb62c60, 1)` | `(ram, 0xb62c60, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x4e8628` | **INDIRECT** | `(ram, 0xb62c61, 1)` | `(ram, 0xb62c61, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x4e8628` | **INDIRECT** | `(ram, 0xb62c62, 1)` | `(ram, 0xb62c62, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x4e8628` | **INDIRECT** | `(ram, 0xb62c63, 1)` | `(ram, 0xb62c63, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x4e8628` | **INDIRECT** | `(ram, 0xb62c64, 1)` | `(ram, 0xb62c64, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x4e8628` | **INDIRECT** | `(ram, 0xb62c65, 1)` | `(ram, 0xb62c65, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x4e8628` | **INDIRECT** | `(ram, 0xb62c66, 1)` | `(ram, 0xb62c66, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x4e8628` | **INDIRECT** | `(ram, 0xb62c67, 1)` | `(ram, 0xb62c67, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x4e8628` | **INDIRECT** | `(ram, 0xb62c68, 1)` | `(ram, 0xb62c68, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x4e8628` | **INDIRECT** | `(ram, 0xb62c69, 1)` | `(ram, 0xb62c69, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x4e8628` | **INDIRECT** | `(ram, 0xb62c6a, 1)` | `(ram, 0xb62c6a, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x4e8628` | **INDIRECT** | `(ram, 0xb62c6b, 1)` | `(ram, 0xb62c6b, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x4e8628` | **INDIRECT** | `(ram, 0xb62c6c, 1)` | `(ram, 0xb62c6c, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x4e8628` | **INDIRECT** | `(ram, 0xb62c6d, 1)` | `(ram, 0xb62c6d, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x4e8628` | **INDIRECT** | `(ram, 0xb62c6e, 1)` | `(ram, 0xb62c6e, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x4e8628` | **INDIRECT** | `(ram, 0xb62c6f, 1)` | `(ram, 0xb62c6f, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x4e8628` | **INDIRECT** | `(ram, 0xb62c70, 1)` | `(ram, 0xb62c70, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x4e8628` | **INDIRECT** | `(ram, 0xb62c71, 1)` | `(ram, 0xb62c71, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x4e8628` | **INDIRECT** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x4e8628` | **INDIRECT** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x4e8628` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x4e8628` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x4e8628` | **INDIRECT** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x4e8628` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000403, 10)` | Type cast without changing bit representation |
| | | | | | |
| 625 | `0x4e862d` | **INT_SEXT** | `(register, 0x0, 4)` | `(ram, 0xb62c6d, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 626 | `0x4e863b` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 627 | `0x4e863f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 628 | `0x4e8646` | **CBRANCH** | `` | `(ram, 0x4e8690, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 629 | `0x4e864d` | **CALL** | `` | `(ram, 0x558e40, 8), (const, 0x13e, 4)` | Direct function call |
| 630 | `0x4e864d` | **INDIRECT** | `(ram, 0xb62c58, 1)` | `(ram, 0xb62c58, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x4e864d` | **INDIRECT** | `(ram, 0xb62c59, 1)` | `(ram, 0xb62c59, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x4e864d` | **INDIRECT** | `(ram, 0xb62c5a, 1)` | `(ram, 0xb62c5a, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x4e864d` | **INDIRECT** | `(ram, 0xb62c5b, 1)` | `(ram, 0xb62c5b, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x4e864d` | **INDIRECT** | `(ram, 0xb62c5c, 1)` | `(ram, 0xb62c5c, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x4e864d` | **INDIRECT** | `(ram, 0xb62c5d, 1)` | `(ram, 0xb62c5d, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x4e864d` | **INDIRECT** | `(ram, 0xb62c5e, 1)` | `(ram, 0xb62c5e, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x4e864d` | **INDIRECT** | `(ram, 0xb62c5f, 1)` | `(ram, 0xb62c5f, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x4e864d` | **INDIRECT** | `(ram, 0xb62c60, 1)` | `(ram, 0xb62c60, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x4e864d` | **INDIRECT** | `(ram, 0xb62c61, 1)` | `(ram, 0xb62c61, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x4e864d` | **INDIRECT** | `(ram, 0xb62c62, 1)` | `(ram, 0xb62c62, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x4e864d` | **INDIRECT** | `(ram, 0xb62c63, 1)` | `(ram, 0xb62c63, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x4e864d` | **INDIRECT** | `(ram, 0xb62c64, 1)` | `(ram, 0xb62c64, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x4e864d` | **INDIRECT** | `(ram, 0xb62c65, 1)` | `(ram, 0xb62c65, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x4e864d` | **INDIRECT** | `(ram, 0xb62c66, 1)` | `(ram, 0xb62c66, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x4e864d` | **INDIRECT** | `(ram, 0xb62c67, 1)` | `(ram, 0xb62c67, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x4e864d` | **INDIRECT** | `(ram, 0xb62c68, 1)` | `(ram, 0xb62c68, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x4e864d` | **INDIRECT** | `(ram, 0xb62c69, 1)` | `(ram, 0xb62c69, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x4e864d` | **INDIRECT** | `(ram, 0xb62c6a, 1)` | `(ram, 0xb62c6a, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x4e864d` | **INDIRECT** | `(ram, 0xb62c6b, 1)` | `(ram, 0xb62c6b, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x4e864d` | **INDIRECT** | `(ram, 0xb62c6c, 1)` | `(ram, 0xb62c6c, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x4e864d` | **INDIRECT** | `(ram, 0xb62c6d, 1)` | `(ram, 0xb62c6d, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x4e864d` | **INDIRECT** | `(ram, 0xb62c6e, 1)` | `(ram, 0xb62c6e, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x4e864d` | **INDIRECT** | `(ram, 0xb62c6f, 1)` | `(ram, 0xb62c6f, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x4e864d` | **INDIRECT** | `(ram, 0xb62c70, 1)` | `(ram, 0xb62c70, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x4e864d` | **INDIRECT** | `(ram, 0xb62c71, 1)` | `(ram, 0xb62c71, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x4e864d` | **INDIRECT** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x4e864d` | **INDIRECT** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x4e864d` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x4e864d` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x4e864d` | **INDIRECT** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 661 | `0x4e8655` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 662 | `0x4e8655` | **INDIRECT** | `(ram, 0xb62c58, 1)` | `(ram, 0xb62c58, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x4e8655` | **INDIRECT** | `(ram, 0xb62c59, 1)` | `(ram, 0xb62c59, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x4e8655` | **INDIRECT** | `(ram, 0xb62c5a, 1)` | `(ram, 0xb62c5a, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x4e8655` | **INDIRECT** | `(ram, 0xb62c5b, 1)` | `(ram, 0xb62c5b, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x4e8655` | **INDIRECT** | `(ram, 0xb62c5c, 1)` | `(ram, 0xb62c5c, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x4e8655` | **INDIRECT** | `(ram, 0xb62c5d, 1)` | `(ram, 0xb62c5d, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x4e8655` | **INDIRECT** | `(ram, 0xb62c5e, 1)` | `(ram, 0xb62c5e, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x4e8655` | **INDIRECT** | `(ram, 0xb62c5f, 1)` | `(ram, 0xb62c5f, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x4e8655` | **INDIRECT** | `(ram, 0xb62c60, 1)` | `(ram, 0xb62c60, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x4e8655` | **INDIRECT** | `(ram, 0xb62c61, 1)` | `(ram, 0xb62c61, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x4e8655` | **INDIRECT** | `(ram, 0xb62c62, 1)` | `(ram, 0xb62c62, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x4e8655` | **INDIRECT** | `(ram, 0xb62c63, 1)` | `(ram, 0xb62c63, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x4e8655` | **INDIRECT** | `(ram, 0xb62c64, 1)` | `(ram, 0xb62c64, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x4e8655` | **INDIRECT** | `(ram, 0xb62c65, 1)` | `(ram, 0xb62c65, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x4e8655` | **INDIRECT** | `(ram, 0xb62c66, 1)` | `(ram, 0xb62c66, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x4e8655` | **INDIRECT** | `(ram, 0xb62c67, 1)` | `(ram, 0xb62c67, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x4e8655` | **INDIRECT** | `(ram, 0xb62c68, 1)` | `(ram, 0xb62c68, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x4e8655` | **INDIRECT** | `(ram, 0xb62c69, 1)` | `(ram, 0xb62c69, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x4e8655` | **INDIRECT** | `(ram, 0xb62c6a, 1)` | `(ram, 0xb62c6a, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x4e8655` | **INDIRECT** | `(ram, 0xb62c6b, 1)` | `(ram, 0xb62c6b, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x4e8655` | **INDIRECT** | `(ram, 0xb62c6c, 1)` | `(ram, 0xb62c6c, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x4e8655` | **INDIRECT** | `(ram, 0xb62c6d, 1)` | `(ram, 0xb62c6d, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x4e8655` | **INDIRECT** | `(ram, 0xb62c6e, 1)` | `(ram, 0xb62c6e, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x4e8655` | **INDIRECT** | `(ram, 0xb62c6f, 1)` | `(ram, 0xb62c6f, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x4e8655` | **INDIRECT** | `(ram, 0xb62c70, 1)` | `(ram, 0xb62c70, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x4e8655` | **INDIRECT** | `(ram, 0xb62c71, 1)` | `(ram, 0xb62c71, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x4e8655` | **INDIRECT** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x4e8655` | **INDIRECT** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x4e8655` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x4e8655` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x4e8655` | **INDIRECT** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 693 | `0x4e865a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 694 | `0x4e8661` | **CBRANCH** | `` | `(ram, 0x4e8690, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 695 | `0x4e866f` | **COPY** | `(ram, 0xb62c5a, 1)` | `(ram, 0xb70154, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 696 | `0x4e8675` | **COPY** | `(ram, 0xb62c59, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 697 | `0x4e867b` | **COPY** | `(ram, 0xb62c58, 1)` | `(const, 0xa8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 698 | `0x4e8682` | **COPY** | `(ram, 0xb62c73, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 699 | `0x4e8689` | **COPY** | `(ram, 0xb62c72, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 700 | `0x4e8690` | **MULTIEQUAL** | `(ram, 0xb62c58, 1)` | `(ram, 0xb62c58, 1), (ram, 0xb62c58, 1), (ram, 0xb62c58, 1)` | SSA phi-node: merge values from multiple contro... |
| 701 | `0x4e8690` | **MULTIEQUAL** | `(ram, 0xb62c59, 1)` | `(ram, 0xb62c59, 1), (ram, 0xb62c59, 1), (ram, 0xb62c59, 1)` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x4e8690` | **MULTIEQUAL** | `(ram, 0xb62c5a, 1)` | `(ram, 0xb62c5a, 1), (ram, 0xb62c5a, 1), (ram, 0xb62c5a, 1)` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x4e8690` | **MULTIEQUAL** | `(ram, 0xb62c5b, 1)` | `(ram, 0xb62c5b, 1), (ram, 0xb62c5b, 1), (ram, 0xb62c5b, 1)` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x4e8690` | **MULTIEQUAL** | `(ram, 0xb62c5c, 1)` | `(ram, 0xb62c5c, 1), (ram, 0xb62c5c, 1), (ram, 0xb62c5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x4e8690` | **MULTIEQUAL** | `(ram, 0xb62c5d, 1)` | `(ram, 0xb62c5d, 1), (ram, 0xb62c5d, 1), (ram, 0xb62c5d, 1)` | SSA phi-node: merge values from multiple contro... |
| 706 | `0x4e8690` | **MULTIEQUAL** | `(ram, 0xb62c5e, 1)` | `(ram, 0xb62c5e, 1), (ram, 0xb62c5e, 1), (ram, 0xb62c5e, 1)` | SSA phi-node: merge values from multiple contro... |
| 707 | `0x4e8690` | **MULTIEQUAL** | `(ram, 0xb62c5f, 1)` | `(ram, 0xb62c5f, 1), (ram, 0xb62c5f, 1), (ram, 0xb62c5f, 1)` | SSA phi-node: merge values from multiple contro... |
| 708 | `0x4e8690` | **MULTIEQUAL** | `(ram, 0xb62c60, 1)` | `(ram, 0xb62c60, 1), (ram, 0xb62c60, 1), (ram, 0xb62c60, 1)` | SSA phi-node: merge values from multiple contro... |
| 709 | `0x4e8690` | **MULTIEQUAL** | `(ram, 0xb62c61, 1)` | `(ram, 0xb62c61, 1), (ram, 0xb62c61, 1), (ram, 0xb62c61, 1)` | SSA phi-node: merge values from multiple contro... |
| 710 | `0x4e8690` | **MULTIEQUAL** | `(ram, 0xb62c62, 1)` | `(ram, 0xb62c62, 1), (ram, 0xb62c62, 1), (ram, 0xb62c62, 1)` | SSA phi-node: merge values from multiple contro... |
| 711 | `0x4e8690` | **MULTIEQUAL** | `(ram, 0xb62c63, 1)` | `(ram, 0xb62c63, 1), (ram, 0xb62c63, 1), (ram, 0xb62c63, 1)` | SSA phi-node: merge values from multiple contro... |
| 712 | `0x4e8690` | **MULTIEQUAL** | `(ram, 0xb62c64, 1)` | `(ram, 0xb62c64, 1), (ram, 0xb62c64, 1), (ram, 0xb62c64, 1)` | SSA phi-node: merge values from multiple contro... |
| 713 | `0x4e8690` | **MULTIEQUAL** | `(ram, 0xb62c65, 1)` | `(ram, 0xb62c65, 1), (ram, 0xb62c65, 1), (ram, 0xb62c65, 1)` | SSA phi-node: merge values from multiple contro... |
| 714 | `0x4e8690` | **MULTIEQUAL** | `(ram, 0xb62c66, 1)` | `(ram, 0xb62c66, 1), (ram, 0xb62c66, 1), (ram, 0xb62c66, 1)` | SSA phi-node: merge values from multiple contro... |
| 715 | `0x4e8690` | **MULTIEQUAL** | `(ram, 0xb62c67, 1)` | `(ram, 0xb62c67, 1), (ram, 0xb62c67, 1), (ram, 0xb62c67, 1)` | SSA phi-node: merge values from multiple contro... |
| 716 | `0x4e8690` | **MULTIEQUAL** | `(ram, 0xb62c68, 1)` | `(ram, 0xb62c68, 1), (ram, 0xb62c68, 1), (ram, 0xb62c68, 1)` | SSA phi-node: merge values from multiple contro... |
| 717 | `0x4e8690` | **MULTIEQUAL** | `(ram, 0xb62c69, 1)` | `(ram, 0xb62c69, 1), (ram, 0xb62c69, 1), (ram, 0xb62c69, 1)` | SSA phi-node: merge values from multiple contro... |
| 718 | `0x4e8690` | **MULTIEQUAL** | `(ram, 0xb62c6a, 1)` | `(ram, 0xb62c6a, 1), (ram, 0xb62c6a, 1), (ram, 0xb62c6a, 1)` | SSA phi-node: merge values from multiple contro... |
| 719 | `0x4e8690` | **MULTIEQUAL** | `(ram, 0xb62c6b, 1)` | `(ram, 0xb62c6b, 1), (ram, 0xb62c6b, 1), (ram, 0xb62c6b, 1)` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x4e8690` | **MULTIEQUAL** | `(ram, 0xb62c6c, 1)` | `(ram, 0xb62c6c, 1), (ram, 0xb62c6c, 1), (ram, 0xb62c6c, 1)` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x4e8690` | **MULTIEQUAL** | `(ram, 0xb62c6d, 1)` | `(ram, 0xb62c6d, 1), (register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x4e8690` | **MULTIEQUAL** | `(ram, 0xb62c6e, 1)` | `(ram, 0xb62c6e, 1), (ram, 0xb62c6e, 1), (ram, 0xb62c6e, 1)` | SSA phi-node: merge values from multiple contro... |
| 723 | `0x4e8690` | **MULTIEQUAL** | `(ram, 0xb62c6f, 1)` | `(ram, 0xb62c6f, 1), (ram, 0xb62c6f, 1), (ram, 0xb62c6f, 1)` | SSA phi-node: merge values from multiple contro... |
| 724 | `0x4e8690` | **MULTIEQUAL** | `(ram, 0xb62c70, 1)` | `(ram, 0xb62c70, 1), (ram, 0xb62c70, 1), (ram, 0xb62c70, 1)` | SSA phi-node: merge values from multiple contro... |
| 725 | `0x4e8690` | **MULTIEQUAL** | `(ram, 0xb62c71, 1)` | `(ram, 0xb62c71, 1), (ram, 0xb62c71, 1), (ram, 0xb62c71, 1)` | SSA phi-node: merge values from multiple contro... |
| 726 | `0x4e8690` | **MULTIEQUAL** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (ram, 0xb62c72, 1), (ram, 0xb62c72, 1)` | SSA phi-node: merge values from multiple contro... |
| 727 | `0x4e8690` | **MULTIEQUAL** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (ram, 0xb62c73, 1), (ram, 0xb62c73, 1)` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x4e8690` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 729 | `0x4e8690` | **MULTIEQUAL** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (ram, 0xb70154, 1), (ram, 0xb70154, 1)` | SSA phi-node: merge values from multiple contro... |
| 730 | `0x4e8690` | **MULTIEQUAL** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (ram, 0xb70155, 1), (ram, 0xb70155, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 731 | `0x4e8695` | **CALL** | `(unique, 0x1000040d, 10)` | `(ram, 0x558e40, 8), (const, 0x140, 4)` | Direct function call |
| 732 | `0x4e8695` | **INDIRECT** | `(ram, 0xb62c58, 1)` | `(ram, 0xb62c58, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x4e8695` | **INDIRECT** | `(ram, 0xb62c59, 1)` | `(ram, 0xb62c59, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x4e8695` | **INDIRECT** | `(ram, 0xb62c5a, 1)` | `(ram, 0xb62c5a, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x4e8695` | **INDIRECT** | `(ram, 0xb62c5b, 1)` | `(ram, 0xb62c5b, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x4e8695` | **INDIRECT** | `(ram, 0xb62c5c, 1)` | `(ram, 0xb62c5c, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x4e8695` | **INDIRECT** | `(ram, 0xb62c5d, 1)` | `(ram, 0xb62c5d, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x4e8695` | **INDIRECT** | `(ram, 0xb62c5e, 1)` | `(ram, 0xb62c5e, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x4e8695` | **INDIRECT** | `(ram, 0xb62c5f, 1)` | `(ram, 0xb62c5f, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x4e8695` | **INDIRECT** | `(ram, 0xb62c60, 1)` | `(ram, 0xb62c60, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x4e8695` | **INDIRECT** | `(ram, 0xb62c61, 1)` | `(ram, 0xb62c61, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x4e8695` | **INDIRECT** | `(ram, 0xb62c62, 1)` | `(ram, 0xb62c62, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x4e8695` | **INDIRECT** | `(ram, 0xb62c63, 1)` | `(ram, 0xb62c63, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x4e8695` | **INDIRECT** | `(ram, 0xb62c64, 1)` | `(ram, 0xb62c64, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x4e8695` | **INDIRECT** | `(ram, 0xb62c65, 1)` | `(ram, 0xb62c65, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x4e8695` | **INDIRECT** | `(ram, 0xb62c66, 1)` | `(ram, 0xb62c66, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x4e8695` | **INDIRECT** | `(ram, 0xb62c67, 1)` | `(ram, 0xb62c67, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x4e8695` | **INDIRECT** | `(ram, 0xb62c68, 1)` | `(ram, 0xb62c68, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x4e8695` | **INDIRECT** | `(ram, 0xb62c69, 1)` | `(ram, 0xb62c69, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x4e8695` | **INDIRECT** | `(ram, 0xb62c6a, 1)` | `(ram, 0xb62c6a, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x4e8695` | **INDIRECT** | `(ram, 0xb62c6b, 1)` | `(ram, 0xb62c6b, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x4e8695` | **INDIRECT** | `(ram, 0xb62c6c, 1)` | `(ram, 0xb62c6c, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x4e8695` | **INDIRECT** | `(ram, 0xb62c6d, 1)` | `(ram, 0xb62c6d, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x4e8695` | **INDIRECT** | `(ram, 0xb62c6e, 1)` | `(ram, 0xb62c6e, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x4e8695` | **INDIRECT** | `(ram, 0xb62c6f, 1)` | `(ram, 0xb62c6f, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x4e8695` | **INDIRECT** | `(ram, 0xb62c70, 1)` | `(ram, 0xb62c70, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x4e8695` | **INDIRECT** | `(ram, 0xb62c71, 1)` | `(ram, 0xb62c71, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x4e8695` | **INDIRECT** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x4e8695` | **INDIRECT** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x4e8695` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x4e8695` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x4e8695` | **INDIRECT** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x4e8695` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000040d, 10)` | Type cast without changing bit representation |
| | | | | | |
| 764 | `0x4e869a` | **INT_SEXT** | `(register, 0x0, 4)` | `(ram, 0xb62c6c, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 765 | `0x4e86a8` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 766 | `0x4e86ac` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 767 | `0x4e86b3` | **CBRANCH** | `` | `(ram, 0x4e86fd, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 768 | `0x4e86ba` | **CALL** | `` | `(ram, 0x558e40, 8), (const, 0x140, 4)` | Direct function call |
| 769 | `0x4e86ba` | **INDIRECT** | `(ram, 0xb62c58, 1)` | `(ram, 0xb62c58, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x4e86ba` | **INDIRECT** | `(ram, 0xb62c59, 1)` | `(ram, 0xb62c59, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x4e86ba` | **INDIRECT** | `(ram, 0xb62c5a, 1)` | `(ram, 0xb62c5a, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x4e86ba` | **INDIRECT** | `(ram, 0xb62c5b, 1)` | `(ram, 0xb62c5b, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x4e86ba` | **INDIRECT** | `(ram, 0xb62c5c, 1)` | `(ram, 0xb62c5c, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x4e86ba` | **INDIRECT** | `(ram, 0xb62c5d, 1)` | `(ram, 0xb62c5d, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x4e86ba` | **INDIRECT** | `(ram, 0xb62c5e, 1)` | `(ram, 0xb62c5e, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x4e86ba` | **INDIRECT** | `(ram, 0xb62c5f, 1)` | `(ram, 0xb62c5f, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x4e86ba` | **INDIRECT** | `(ram, 0xb62c60, 1)` | `(ram, 0xb62c60, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x4e86ba` | **INDIRECT** | `(ram, 0xb62c61, 1)` | `(ram, 0xb62c61, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x4e86ba` | **INDIRECT** | `(ram, 0xb62c62, 1)` | `(ram, 0xb62c62, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x4e86ba` | **INDIRECT** | `(ram, 0xb62c63, 1)` | `(ram, 0xb62c63, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x4e86ba` | **INDIRECT** | `(ram, 0xb62c64, 1)` | `(ram, 0xb62c64, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x4e86ba` | **INDIRECT** | `(ram, 0xb62c65, 1)` | `(ram, 0xb62c65, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x4e86ba` | **INDIRECT** | `(ram, 0xb62c66, 1)` | `(ram, 0xb62c66, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x4e86ba` | **INDIRECT** | `(ram, 0xb62c67, 1)` | `(ram, 0xb62c67, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x4e86ba` | **INDIRECT** | `(ram, 0xb62c68, 1)` | `(ram, 0xb62c68, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x4e86ba` | **INDIRECT** | `(ram, 0xb62c69, 1)` | `(ram, 0xb62c69, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x4e86ba` | **INDIRECT** | `(ram, 0xb62c6a, 1)` | `(ram, 0xb62c6a, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x4e86ba` | **INDIRECT** | `(ram, 0xb62c6b, 1)` | `(ram, 0xb62c6b, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x4e86ba` | **INDIRECT** | `(ram, 0xb62c6c, 1)` | `(ram, 0xb62c6c, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x4e86ba` | **INDIRECT** | `(ram, 0xb62c6d, 1)` | `(ram, 0xb62c6d, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x4e86ba` | **INDIRECT** | `(ram, 0xb62c6e, 1)` | `(ram, 0xb62c6e, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x4e86ba` | **INDIRECT** | `(ram, 0xb62c6f, 1)` | `(ram, 0xb62c6f, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x4e86ba` | **INDIRECT** | `(ram, 0xb62c70, 1)` | `(ram, 0xb62c70, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x4e86ba` | **INDIRECT** | `(ram, 0xb62c71, 1)` | `(ram, 0xb62c71, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x4e86ba` | **INDIRECT** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x4e86ba` | **INDIRECT** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x4e86ba` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x4e86ba` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x4e86ba` | **INDIRECT** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 800 | `0x4e86c2` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 801 | `0x4e86c2` | **INDIRECT** | `(ram, 0xb62c58, 1)` | `(ram, 0xb62c58, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x4e86c2` | **INDIRECT** | `(ram, 0xb62c59, 1)` | `(ram, 0xb62c59, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x4e86c2` | **INDIRECT** | `(ram, 0xb62c5a, 1)` | `(ram, 0xb62c5a, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x4e86c2` | **INDIRECT** | `(ram, 0xb62c5b, 1)` | `(ram, 0xb62c5b, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x4e86c2` | **INDIRECT** | `(ram, 0xb62c5c, 1)` | `(ram, 0xb62c5c, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x4e86c2` | **INDIRECT** | `(ram, 0xb62c5d, 1)` | `(ram, 0xb62c5d, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x4e86c2` | **INDIRECT** | `(ram, 0xb62c5e, 1)` | `(ram, 0xb62c5e, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x4e86c2` | **INDIRECT** | `(ram, 0xb62c5f, 1)` | `(ram, 0xb62c5f, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x4e86c2` | **INDIRECT** | `(ram, 0xb62c60, 1)` | `(ram, 0xb62c60, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x4e86c2` | **INDIRECT** | `(ram, 0xb62c61, 1)` | `(ram, 0xb62c61, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x4e86c2` | **INDIRECT** | `(ram, 0xb62c62, 1)` | `(ram, 0xb62c62, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x4e86c2` | **INDIRECT** | `(ram, 0xb62c63, 1)` | `(ram, 0xb62c63, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x4e86c2` | **INDIRECT** | `(ram, 0xb62c64, 1)` | `(ram, 0xb62c64, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x4e86c2` | **INDIRECT** | `(ram, 0xb62c65, 1)` | `(ram, 0xb62c65, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x4e86c2` | **INDIRECT** | `(ram, 0xb62c66, 1)` | `(ram, 0xb62c66, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x4e86c2` | **INDIRECT** | `(ram, 0xb62c67, 1)` | `(ram, 0xb62c67, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x4e86c2` | **INDIRECT** | `(ram, 0xb62c68, 1)` | `(ram, 0xb62c68, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x4e86c2` | **INDIRECT** | `(ram, 0xb62c69, 1)` | `(ram, 0xb62c69, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x4e86c2` | **INDIRECT** | `(ram, 0xb62c6a, 1)` | `(ram, 0xb62c6a, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x4e86c2` | **INDIRECT** | `(ram, 0xb62c6b, 1)` | `(ram, 0xb62c6b, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x4e86c2` | **INDIRECT** | `(ram, 0xb62c6c, 1)` | `(ram, 0xb62c6c, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x4e86c2` | **INDIRECT** | `(ram, 0xb62c6d, 1)` | `(ram, 0xb62c6d, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x4e86c2` | **INDIRECT** | `(ram, 0xb62c6e, 1)` | `(ram, 0xb62c6e, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x4e86c2` | **INDIRECT** | `(ram, 0xb62c6f, 1)` | `(ram, 0xb62c6f, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x4e86c2` | **INDIRECT** | `(ram, 0xb62c70, 1)` | `(ram, 0xb62c70, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x4e86c2` | **INDIRECT** | `(ram, 0xb62c71, 1)` | `(ram, 0xb62c71, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x4e86c2` | **INDIRECT** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x4e86c2` | **INDIRECT** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x4e86c2` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x4e86c2` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x4e86c2` | **INDIRECT** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 832 | `0x4e86c7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 833 | `0x4e86ce` | **CBRANCH** | `` | `(ram, 0x4e86fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 834 | `0x4e86dc` | **COPY** | `(ram, 0xb62c5a, 1)` | `(ram, 0xb70154, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 835 | `0x4e86e2` | **COPY** | `(ram, 0xb62c59, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 836 | `0x4e86e8` | **COPY** | `(ram, 0xb62c58, 1)` | `(const, 0xa8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 837 | `0x4e86ef` | **COPY** | `(ram, 0xb62c73, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 838 | `0x4e86f6` | **COPY** | `(ram, 0xb62c72, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 839 | `0x4e86fd` | **MULTIEQUAL** | `(ram, 0xb62c58, 1)` | `(ram, 0xb62c58, 1), (ram, 0xb62c58, 1), (ram, 0xb62c58, 1)` | SSA phi-node: merge values from multiple contro... |
| 840 | `0x4e86fd` | **MULTIEQUAL** | `(ram, 0xb62c59, 1)` | `(ram, 0xb62c59, 1), (ram, 0xb62c59, 1), (ram, 0xb62c59, 1)` | SSA phi-node: merge values from multiple contro... |
| 841 | `0x4e86fd` | **MULTIEQUAL** | `(ram, 0xb62c5a, 1)` | `(ram, 0xb62c5a, 1), (ram, 0xb62c5a, 1), (ram, 0xb62c5a, 1)` | SSA phi-node: merge values from multiple contro... |
| 842 | `0x4e86fd` | **MULTIEQUAL** | `(ram, 0xb62c5b, 1)` | `(ram, 0xb62c5b, 1), (ram, 0xb62c5b, 1), (ram, 0xb62c5b, 1)` | SSA phi-node: merge values from multiple contro... |
| 843 | `0x4e86fd` | **MULTIEQUAL** | `(ram, 0xb62c5c, 1)` | `(ram, 0xb62c5c, 1), (ram, 0xb62c5c, 1), (ram, 0xb62c5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 844 | `0x4e86fd` | **MULTIEQUAL** | `(ram, 0xb62c5d, 1)` | `(ram, 0xb62c5d, 1), (ram, 0xb62c5d, 1), (ram, 0xb62c5d, 1)` | SSA phi-node: merge values from multiple contro... |
| 845 | `0x4e86fd` | **MULTIEQUAL** | `(ram, 0xb62c5e, 1)` | `(ram, 0xb62c5e, 1), (ram, 0xb62c5e, 1), (ram, 0xb62c5e, 1)` | SSA phi-node: merge values from multiple contro... |
| 846 | `0x4e86fd` | **MULTIEQUAL** | `(ram, 0xb62c5f, 1)` | `(ram, 0xb62c5f, 1), (ram, 0xb62c5f, 1), (ram, 0xb62c5f, 1)` | SSA phi-node: merge values from multiple contro... |
| 847 | `0x4e86fd` | **MULTIEQUAL** | `(ram, 0xb62c60, 1)` | `(ram, 0xb62c60, 1), (ram, 0xb62c60, 1), (ram, 0xb62c60, 1)` | SSA phi-node: merge values from multiple contro... |
| 848 | `0x4e86fd` | **MULTIEQUAL** | `(ram, 0xb62c61, 1)` | `(ram, 0xb62c61, 1), (ram, 0xb62c61, 1), (ram, 0xb62c61, 1)` | SSA phi-node: merge values from multiple contro... |
| 849 | `0x4e86fd` | **MULTIEQUAL** | `(ram, 0xb62c62, 1)` | `(ram, 0xb62c62, 1), (ram, 0xb62c62, 1), (ram, 0xb62c62, 1)` | SSA phi-node: merge values from multiple contro... |
| 850 | `0x4e86fd` | **MULTIEQUAL** | `(ram, 0xb62c63, 1)` | `(ram, 0xb62c63, 1), (ram, 0xb62c63, 1), (ram, 0xb62c63, 1)` | SSA phi-node: merge values from multiple contro... |
| 851 | `0x4e86fd` | **MULTIEQUAL** | `(ram, 0xb62c64, 1)` | `(ram, 0xb62c64, 1), (ram, 0xb62c64, 1), (ram, 0xb62c64, 1)` | SSA phi-node: merge values from multiple contro... |
| 852 | `0x4e86fd` | **MULTIEQUAL** | `(ram, 0xb62c65, 1)` | `(ram, 0xb62c65, 1), (ram, 0xb62c65, 1), (ram, 0xb62c65, 1)` | SSA phi-node: merge values from multiple contro... |
| 853 | `0x4e86fd` | **MULTIEQUAL** | `(ram, 0xb62c66, 1)` | `(ram, 0xb62c66, 1), (ram, 0xb62c66, 1), (ram, 0xb62c66, 1)` | SSA phi-node: merge values from multiple contro... |
| 854 | `0x4e86fd` | **MULTIEQUAL** | `(ram, 0xb62c67, 1)` | `(ram, 0xb62c67, 1), (ram, 0xb62c67, 1), (ram, 0xb62c67, 1)` | SSA phi-node: merge values from multiple contro... |
| 855 | `0x4e86fd` | **MULTIEQUAL** | `(ram, 0xb62c68, 1)` | `(ram, 0xb62c68, 1), (ram, 0xb62c68, 1), (ram, 0xb62c68, 1)` | SSA phi-node: merge values from multiple contro... |
| 856 | `0x4e86fd` | **MULTIEQUAL** | `(ram, 0xb62c69, 1)` | `(ram, 0xb62c69, 1), (ram, 0xb62c69, 1), (ram, 0xb62c69, 1)` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_2.md)