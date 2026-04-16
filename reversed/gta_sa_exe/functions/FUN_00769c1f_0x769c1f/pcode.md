# P-code Listing: `FUN_00769c1f`

> **Function:** `FUN_00769c1f` | **Entry:** `0x769c1f` | **Total ops:** 315

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__ftol` | `0x824f34` | — | [method.md](../ftol_0x824f34/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float | float | — |
| uint | uint | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x769c35` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x824f34, 8)` | Direct function call |
| 1 | `0x769c35` | **INDIRECT** | `(register, 0x1100, 10)` | `(const, 0x0, 10), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x769c3d` | **INT2FLOAT** | `(unique, 0xc1100, 10)` | `(unique, 0x100000d1, 4)` | P-code operation |
| 3 | `0x769c3d` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc1100, 10)` | Floating-point subtraction |
| 4 | `0x769c3d` | **CAST** | `(unique, 0x100000d1, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x769c45` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 6 | `0x769c47` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 7 | `0x769c50` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 8 | `0x769c52` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 9 | `0x769c60` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x824f34, 8)` | Direct function call |
| 10 | `0x769c60` | **INDIRECT** | `(register, 0x1100, 10)` | `(const, 0x0, 10), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x769c60` | **INDIRECT** | `(register, 0x1110, 10)` | `(const, 0x0, 10), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x769c68` | **INT2FLOAT** | `(unique, 0xc1100, 10)` | `(unique, 0x100000d5, 4)` | P-code operation |
| 13 | `0x769c68` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc1100, 10)` | Floating-point subtraction |
| 14 | `0x769c68` | **CAST** | `(unique, 0x100000d5, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x769c6b` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 16 | `0x769c6f` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 17 | `0x769c78` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 18 | `0x769c7a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 19 | `0x769c7d` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 20 | `0x769c7f` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 21 | `0x769c8d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x824f34, 8)` | Direct function call |
| 22 | `0x769c8d` | **INDIRECT** | `(register, 0x1100, 10)` | `(const, 0x0, 10), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x769c8d` | **INDIRECT** | `(register, 0x1110, 10)` | `(const, 0x0, 10), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x769c8d` | **INDIRECT** | `(register, 0x1120, 10)` | `(register, 0x1100, 10), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x769c8d` | **INDIRECT** | `(register, 0x1130, 10)` | `(unique, 0x100000c7, 10), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x769c8d` | **COPY** | `(unique, 0x100000c7, 10)` | `(register, 0x1110, 10)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x769c95` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 28 | `0x769c95` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000004f, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 29 | `0x769c95` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000d9, 4)` | Load value from memory address |
| 30 | `0x769c95` | **PTRSUB** | `(unique, 0x1000004f, 4)` | `(const, 0x0, 4), (const, 0x875700, 4)` | Pointer subtraction or struct field offset access |
| 31 | `0x769c95` | **CAST** | `(unique, 0x100000d9, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x769c9f` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100000dd, 4)` | P-code operation |
| 33 | `0x769c9f` | **CAST** | `(unique, 0x100000dd, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x769ca2` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 35 | `0x769caa` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 36 | `0x769cae` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 37 | `0x769cb1` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 38 | `0x769cb3` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 39 | `0x769cb6` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 40 | `0x769cb9` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 41 | `0x769cbb` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 42 | `0x769cc1` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 43 | `0x769cc1` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000053, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 44 | `0x769cc1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000e1, 4)` | Load value from memory address |
| 45 | `0x769cc1` | **PTRSUB** | `(unique, 0x10000053, 4)` | `(const, 0x0, 4), (const, 0x875700, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x769cc1` | **CAST** | `(unique, 0x100000e1, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x769ccb` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 48 | `0x769ccd` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 49 | `0x769ccf` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 50 | `0x769ccf` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000057, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 51 | `0x769ccf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000e5, 4)` | Load value from memory address |
| 52 | `0x769ccf` | **PTRSUB** | `(unique, 0x10000057, 4)` | `(const, 0x0, 4), (const, 0x875700, 4)` | Pointer subtraction or struct field offset access |
| 53 | `0x769ccf` | **CAST** | `(unique, 0x100000e5, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x769cd6` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 55 | `0x769cd9` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 56 | `0x769cdb` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 57 | `0x769cdb` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000005b, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 58 | `0x769cdb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000e9, 4)` | Load value from memory address |
| 59 | `0x769cdb` | **PTRSUB** | `(unique, 0x1000005b, 4)` | `(const, 0x0, 4), (const, 0x875700, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x769cdb` | **CAST** | `(unique, 0x100000e9, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x769ce4` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1130, 10), (register, 0x1130, 10)` | Floating-point addition |
| | | | | | |
| 62 | `0x769cec` | **INT_ADD** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 63 | `0x769cee` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(const, 0x40400000, 4)` | P-code operation |
| 64 | `0x769cee` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 65 | `0x769cf4` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 66 | `0x769cf4` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000005f, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 67 | `0x769cf4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000ed, 4)` | Load value from memory address |
| 68 | `0x769cf4` | **PTRSUB** | `(unique, 0x1000005f, 4)` | `(const, 0x0, 4), (const, 0x875700, 4)` | Pointer subtraction or struct field offset access |
| 69 | `0x769cf4` | **CAST** | `(unique, 0x100000ed, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x769cfb` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 71 | `0x769cfd` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 72 | `0x769cfd` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000063, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 73 | `0x769cfd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000f1, 4)` | Load value from memory address |
| 74 | `0x769cfd` | **PTRSUB** | `(unique, 0x10000063, 4)` | `(const, 0x0, 4), (const, 0x875700, 4)` | Pointer subtraction or struct field offset access |
| 75 | `0x769cfd` | **CAST** | `(unique, 0x100000f1, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x769d04` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1130, 10)` | Floating-point multiplication |
| | | | | | |
| 77 | `0x769d06` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 78 | `0x769d09` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1130, 10)` | Floating-point multiplication |
| | | | | | |
| 79 | `0x769d0b` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 80 | `0x769d10` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (register, 0x1110, 10)` | Floating-point addition |
| | | | | | |
| 81 | `0x769d12` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(const, 0x40400000, 4)` | P-code operation |
| 82 | `0x769d12` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 83 | `0x769d18` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point multiplication |
| | | | | | |
| 84 | `0x769d1a` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point multiplication |
| | | | | | |
| 85 | `0x769d1c` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 86 | `0x769d24` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x6c00, 4), (const, 0xc, 4)` | Integer multiplication |
| 87 | `0x769d24` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000067, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 88 | `0x769d24` | **PTRSUB** | `(unique, 0x10000067, 4)` | `(const, 0x0, 4), (const, 0x875f08, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 89 | `0x769d2b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000a7, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 90 | `0x769d2b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100000f5, 4)` | Load value from memory address |
| 91 | `0x769d2b` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 92 | `0x769d2b` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 93 | `0x769d2b` | **PTRSUB** | `(unique, 0x100000a7, 4)` | `(const, 0x0, 4), (const, 0x875f10, 4)` | Pointer subtraction or struct field offset access |
| 94 | `0x769d2b` | **CAST** | `(unique, 0x100000f5, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x769d30` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000087, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 96 | `0x769d30` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100000f9, 4)` | Load value from memory address |
| 97 | `0x769d30` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 98 | `0x769d30` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 99 | `0x769d30` | **PTRSUB** | `(unique, 0x10000087, 4)` | `(const, 0x0, 4), (const, 0x875f0c, 4)` | Pointer subtraction or struct field offset access |
| 100 | `0x769d30` | **CAST** | `(unique, 0x100000f9, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x769d33` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 102 | `0x769d37` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100000fd, 4)` | Load value from memory address |
| 103 | `0x769d37` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 104 | `0x769d37` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1130, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 105 | `0x769d37` | **CAST** | `(unique, 0x100000fd, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x769d3c` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 107 | `0x769d41` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point addition |
| | | | | | |
| 108 | `0x769d43` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0xc, 4)` | Integer multiplication |
| 109 | `0x769d43` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000006b, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 110 | `0x769d43` | **PTRSUB** | `(unique, 0x1000006b, 4)` | `(const, 0x0, 4), (const, 0x875f08, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 111 | `0x769d4c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000ab, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 112 | `0x769d4c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000101, 4)` | Load value from memory address |
| 113 | `0x769d4c` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 114 | `0x769d4c` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 115 | `0x769d4c` | **PTRSUB** | `(unique, 0x100000ab, 4)` | `(const, 0x0, 4), (const, 0x875f10, 4)` | Pointer subtraction or struct field offset access |
| 116 | `0x769d4c` | **CAST** | `(unique, 0x10000101, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x769d51` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000008b, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 118 | `0x769d51` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000105, 4)` | Load value from memory address |
| 119 | `0x769d51` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 120 | `0x769d51` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 121 | `0x769d51` | **PTRSUB** | `(unique, 0x1000008b, 4)` | `(const, 0x0, 4), (const, 0x875f0c, 4)` | Pointer subtraction or struct field offset access |
| 122 | `0x769d51` | **CAST** | `(unique, 0x10000105, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x769d54` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 124 | `0x769d58` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000109, 4)` | Load value from memory address |
| 125 | `0x769d58` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 126 | `0x769d58` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1120, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 127 | `0x769d58` | **CAST** | `(unique, 0x10000109, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x769d5a` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 129 | `0x769d60` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x6c00, 4), (const, 0xc, 4)` | Integer multiplication |
| 130 | `0x769d60` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000006f, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 131 | `0x769d60` | **PTRSUB** | `(unique, 0x1000006f, 4)` | `(const, 0x0, 4), (const, 0x875f08, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 132 | `0x769d67` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point addition |
| | | | | | |
| 133 | `0x769d69` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 134 | `0x769d6e` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer multiplication |
| 135 | `0x769d6e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000073, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 136 | `0x769d6e` | **PTRSUB** | `(unique, 0x10000073, 4)` | `(const, 0x0, 4), (const, 0x875f08, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 137 | `0x769d75` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (register, 0x1110, 10)` | Floating-point subtraction |
| | | | | | |
| 138 | `0x769d77` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 139 | `0x769d79` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 140 | `0x769d79` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 141 | `0x769d7c` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point addition |
| | | | | | |
| 142 | `0x769d82` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000af, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 143 | `0x769d82` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000010d, 4)` | Load value from memory address |
| 144 | `0x769d82` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 145 | `0x769d82` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 146 | `0x769d82` | **PTRSUB** | `(unique, 0x100000af, 4)` | `(const, 0x0, 4), (const, 0x875f10, 4)` | Pointer subtraction or struct field offset access |
| 147 | `0x769d82` | **CAST** | `(unique, 0x1000010d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x769d85` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 149 | `0x769d88` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000008f, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 150 | `0x769d88` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000111, 4)` | Load value from memory address |
| 151 | `0x769d88` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 152 | `0x769d88` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 153 | `0x769d88` | **PTRSUB** | `(unique, 0x1000008f, 4)` | `(const, 0x0, 4), (const, 0x875f0c, 4)` | Pointer subtraction or struct field offset access |
| 154 | `0x769d88` | **CAST** | `(unique, 0x10000111, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x769d8b` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 156 | `0x769d8f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000115, 4)` | Load value from memory address |
| 157 | `0x769d8f` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 158 | `0x769d8f` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1130, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 159 | `0x769d8f` | **CAST** | `(unique, 0x10000115, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x769d91` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point addition |
| | | | | | |
| 161 | `0x769d95` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000b3, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 162 | `0x769d95` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000119, 4)` | Load value from memory address |
| 163 | `0x769d95` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 164 | `0x769d95` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 165 | `0x769d95` | **PTRSUB** | `(unique, 0x100000b3, 4)` | `(const, 0x0, 4), (const, 0x875f10, 4)` | Pointer subtraction or struct field offset access |
| 166 | `0x769d95` | **CAST** | `(unique, 0x10000119, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x769d98` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 168 | `0x769d9b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000093, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 169 | `0x769d9b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000011d, 4)` | Load value from memory address |
| 170 | `0x769d9b` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 171 | `0x769d9b` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 172 | `0x769d9b` | **PTRSUB** | `(unique, 0x10000093, 4)` | `(const, 0x0, 4), (const, 0x875f0c, 4)` | Pointer subtraction or struct field offset access |
| 173 | `0x769d9b` | **CAST** | `(unique, 0x1000011d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x769d9e` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 175 | `0x769da2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000121, 4)` | Load value from memory address |
| 176 | `0x769da2` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 177 | `0x769da2` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1120, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 178 | `0x769da2` | **CAST** | `(unique, 0x10000121, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x769da7` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer multiplication |
| 180 | `0x769da7` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000077, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 181 | `0x769da7` | **PTRSUB** | `(unique, 0x10000077, 4)` | `(const, 0x0, 4), (const, 0x875f08, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 182 | `0x769dae` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point addition |
| | | | | | |
| 183 | `0x769db0` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (register, 0x1110, 10)` | Floating-point subtraction |
| | | | | | |
| 184 | `0x769db2` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 185 | `0x769db2` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 186 | `0x769db5` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point addition |
| | | | | | |
| 187 | `0x769db7` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 188 | `0x769db9` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 189 | `0x769db9` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 190 | `0x769dbc` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 191 | `0x769dbe` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 192 | `0x769dc7` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 193 | `0x769dca` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000b7, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 194 | `0x769dca` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000125, 4)` | Load value from memory address |
| 195 | `0x769dca` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 196 | `0x769dca` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 197 | `0x769dca` | **PTRSUB** | `(unique, 0x100000b7, 4)` | `(const, 0x0, 4), (const, 0x875f10, 4)` | Pointer subtraction or struct field offset access |
| 198 | `0x769dca` | **CAST** | `(unique, 0x10000125, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x769dcf` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000097, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 200 | `0x769dcf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000129, 4)` | Load value from memory address |
| 201 | `0x769dcf` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 202 | `0x769dcf` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 203 | `0x769dcf` | **PTRSUB** | `(unique, 0x10000097, 4)` | `(const, 0x0, 4), (const, 0x875f0c, 4)` | Pointer subtraction or struct field offset access |
| 204 | `0x769dcf` | **CAST** | `(unique, 0x10000129, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x769dd2` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 206 | `0x769dd6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000012d, 4)` | Load value from memory address |
| 207 | `0x769dd6` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 208 | `0x769dd6` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1130, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 209 | `0x769dd6` | **CAST** | `(unique, 0x1000012d, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x769dd8` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point addition |
| | | | | | |
| 211 | `0x769ddd` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 212 | `0x769de0` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 213 | `0x769de5` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer multiplication |
| 214 | `0x769de5` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000007b, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 215 | `0x769de5` | **PTRSUB** | `(unique, 0x1000007b, 4)` | `(const, 0x0, 4), (const, 0x875f08, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 216 | `0x769dec` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000bb, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 217 | `0x769dec` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000131, 4)` | Load value from memory address |
| 218 | `0x769dec` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 219 | `0x769dec` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 220 | `0x769dec` | **PTRSUB** | `(unique, 0x100000bb, 4)` | `(const, 0x0, 4), (const, 0x875f10, 4)` | Pointer subtraction or struct field offset access |
| 221 | `0x769dec` | **CAST** | `(unique, 0x10000131, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x769df1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000009b, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 223 | `0x769df1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000135, 4)` | Load value from memory address |
| 224 | `0x769df1` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 225 | `0x769df1` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 226 | `0x769df1` | **PTRSUB** | `(unique, 0x1000009b, 4)` | `(const, 0x0, 4), (const, 0x875f0c, 4)` | Pointer subtraction or struct field offset access |
| 227 | `0x769df1` | **CAST** | `(unique, 0x10000135, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 228 | `0x769df4` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 229 | `0x769df8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000139, 4)` | Load value from memory address |
| 230 | `0x769df8` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 231 | `0x769df8` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1120, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 232 | `0x769df8` | **CAST** | `(unique, 0x10000139, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 233 | `0x769dfa` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 234 | `0x769e00` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x6c00, 4), (const, 0xc, 4)` | Integer multiplication |
| 235 | `0x769e00` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000007f, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 236 | `0x769e00` | **PTRSUB** | `(unique, 0x1000007f, 4)` | `(const, 0x0, 4), (const, 0x875f08, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 237 | `0x769e07` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point addition |
| | | | | | |
| 238 | `0x769e09` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 239 | `0x769e0e` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 240 | `0x769e0e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000083, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 241 | `0x769e0e` | **PTRSUB** | `(unique, 0x10000083, 4)` | `(const, 0x0, 4), (const, 0x875f08, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 242 | `0x769e15` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (register, 0x1110, 10)` | Floating-point subtraction |
| | | | | | |
| 243 | `0x769e19` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 244 | `0x769e19` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 245 | `0x769e1c` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point addition |
| | | | | | |
| 246 | `0x769e1e` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 247 | `0x769e27` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 248 | `0x769e2a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000bf, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 249 | `0x769e2a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000013d, 4)` | Load value from memory address |
| 250 | `0x769e2a` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 251 | `0x769e2a` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 252 | `0x769e2a` | **PTRSUB** | `(unique, 0x100000bf, 4)` | `(const, 0x0, 4), (const, 0x875f10, 4)` | Pointer subtraction or struct field offset access |
| 253 | `0x769e2a` | **CAST** | `(unique, 0x1000013d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x769e2d` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 255 | `0x769e30` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000009f, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 256 | `0x769e30` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000141, 4)` | Load value from memory address |
| 257 | `0x769e30` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 258 | `0x769e30` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 259 | `0x769e30` | **PTRSUB** | `(unique, 0x1000009f, 4)` | `(const, 0x0, 4), (const, 0x875f0c, 4)` | Pointer subtraction or struct field offset access |
| 260 | `0x769e30` | **CAST** | `(unique, 0x10000141, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 261 | `0x769e33` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 262 | `0x769e37` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000145, 4)` | Load value from memory address |
| 263 | `0x769e37` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 264 | `0x769e37` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1130, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 265 | `0x769e37` | **CAST** | `(unique, 0x10000145, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 266 | `0x769e39` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point addition |
| | | | | | |
| 267 | `0x769e3d` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 268 | `0x769e40` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000c3, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 269 | `0x769e40` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000149, 4)` | Load value from memory address |
| 270 | `0x769e40` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 271 | `0x769e40` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 272 | `0x769e40` | **PTRSUB** | `(unique, 0x100000c3, 4)` | `(const, 0x0, 4), (const, 0x875f10, 4)` | Pointer subtraction or struct field offset access |
| 273 | `0x769e40` | **CAST** | `(unique, 0x10000149, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 274 | `0x769e43` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 275 | `0x769e46` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000a3, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 276 | `0x769e46` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000014d, 4)` | Load value from memory address |
| 277 | `0x769e46` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 278 | `0x769e46` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 279 | `0x769e46` | **PTRSUB** | `(unique, 0x100000a3, 4)` | `(const, 0x0, 4), (const, 0x875f0c, 4)` | Pointer subtraction or struct field offset access |
| 280 | `0x769e46` | **CAST** | `(unique, 0x1000014d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 281 | `0x769e49` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 282 | `0x769e4b` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 283 | `0x769e4e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000151, 4)` | Load value from memory address |
| 284 | `0x769e4e` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 285 | `0x769e4e` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 286 | `0x769e4e` | **CAST** | `(unique, 0x10000151, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 287 | `0x769e50` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point addition |
| | | | | | |
| 288 | `0x769e52` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (register, 0x1110, 10)` | Floating-point subtraction |
| | | | | | |
| 289 | `0x769e54` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 290 | `0x769e54` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 291 | `0x769e57` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point addition |
| | | | | | |
| 292 | `0x769e59` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 293 | `0x769e59` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 294 | `0x769e5c` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 295 | `0x769e5c` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 296 | `0x769e5f` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 297 | `0x769e5f` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 298 | `0x769e62` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 299 | `0x769e62` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 300 | `0x769e65` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 301 | `0x769e68` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 302 | `0x769e6a` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(const, 0x40400000, 4)` | P-code operation |
| 303 | `0x769e6a` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 304 | `0x769e70` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 305 | `0x769e70` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 306 | `0x769e73` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 307 | `0x769e73` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 308 | `0x769e76` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 309 | `0x769e78` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 310 | `0x769e78` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 311 | `0x769e7b` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3fc00000, 4)` | P-code operation |
| 312 | `0x769e7b` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 313 | `0x769e81` | **COPY** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Direct copy/assignment of a value |
| | | | | | |
| 314 | `0x769e85` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT2FLOAT** | P-code operation |
| **FLOAT_SUB** | Floating-point subtraction |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **FLOAT2FLOAT** | P-code operation |
| **INT_ADD** | Integer addition |
| **COPY** | Direct copy/assignment of a value |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_MULT** | Floating-point multiplication |
| **RETURN** | Return from current function |