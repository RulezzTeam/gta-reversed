# P-code Listing: `FUN_00559080`

> **Function:** `FUN_00559080` | **Entry:** `0x559080` | **Total ops:** 76

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x559087` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1 | `0x55909a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x55909a` | **PTRSUB** | `(unique, 0x1000007c, 4)` | `(const, 0x0, 4), (const, 0xb7ce50, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x55909a` | **INT_MULT** | `(unique, 0x10000080, 4)` | `(register, 0x0, 4), (const, 0x64, 4)` | Integer multiplication |
| 4 | `0x55909a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000007c, 4), (unique, 0x10000080, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x5590b5` | **INT_SDIV** | `(unique, 0x1000004e, 4)` | `(unique, 0x1000008a, 4), (const, 0x1388, 4)` | Signed integer division |
| 6 | `0x5590b5` | **CAST** | `(unique, 0x1000008a, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x55910b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (unique, 0x1000004e, 4)` | Direct function call |
| 8 | `0x55910b` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x55910b` | **INDIRECT** | `(ram, 0xb79018, 4)` | `(ram, 0xb79018, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x55910b` | **INDIRECT** | `(ram, 0xb79044, 4)` | `(ram, 0xb79044, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x55910b` | **INDIRECT** | `(ram, 0xb79384, 4)` | `(ram, 0xb79384, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x55910b` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x559117` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96918c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x55911d` | **CBRANCH** | `` | `(ram, 0x55913e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x55911f` | **INT2FLOAT** | `(unique, 0x10000066, 4)` | `(ram, 0xb79044, 4)` | P-code operation |
| | | | | | |
| 16 | `0x55912d` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x10000066, 4)` | Floating-point less-than |
| | | | | | |
| 17 | `0x559130` | **CBRANCH** | `` | `(ram, 0x55913e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x559136` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000092, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 19 | `0x559136` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 20 | `0x559136` | **CAST** | `(unique, 0x10000092, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x559139` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 22 | `0x55913a` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 23 | `0x55913c` | **BRANCH** | `` | `(ram, 0x559168, 1)` | Unconditional jump to target address |
| | | | | | |
| 24 | `0x559150` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (register, 0x0, 4)` | Direct function call |
| 25 | `0x559150` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x559150` | **INDIRECT** | `(ram, 0xb79018, 4)` | `(ram, 0xb79018, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x559150` | **INDIRECT** | `(ram, 0xb79044, 4)` | `(ram, 0xb79044, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x559150` | **INDIRECT** | `(ram, 0xb79384, 4)` | `(ram, 0xb79384, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x559150` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x559161` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x1000008e, 4), (const, 0xffffd8f1, 4)` | Signed integer less-than (<) |
| 31 | `0x559161` | **CBRANCH** | `` | `(ram, 0x55916c, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 32 | `0x559161` | **CAST** | `(unique, 0x1000008e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x559163` | **COPY** | `(register, 0x4, 4)` | `(const, 0xffffd8f0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x55916c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x0, 4), (register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x55916c` | **MULTIEQUAL** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (ram, 0x96918c, 1), (ram, 0x96918c, 1)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x55916c` | **MULTIEQUAL** | `(ram, 0xb79018, 4)` | `(ram, 0xb79018, 4), (ram, 0xb79018, 4), (ram, 0xb79018, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x55916c` | **MULTIEQUAL** | `(ram, 0xb79044, 4)` | `(ram, 0xb79044, 4), (ram, 0xb79044, 4), (ram, 0xb79044, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x55916c` | **MULTIEQUAL** | `(ram, 0xb79384, 4)` | `(ram, 0xb79384, 4), (ram, 0xb79384, 4), (ram, 0xb79384, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x55916c` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x55916c` | **INT2FLOAT** | `(unique, 0x1000006e, 4)` | `(ram, 0xb79018, 4)` | P-code operation |
| | | | | | |
| 41 | `0x55917a` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x42c80000, 4), (unique, 0x1000006e, 4)` | Floating-point less-than |
| | | | | | |
| 42 | `0x55917d` | **CBRANCH** | `` | `(ram, 0x55919c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x559191` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (register, 0x4, 4)` | Direct function call |
| 44 | `0x559191` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x559191` | **INDIRECT** | `(ram, 0xb79018, 4)` | `(ram, 0xb79018, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x559191` | **INDIRECT** | `(ram, 0xb79044, 4)` | `(ram, 0xb79044, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x559191` | **INDIRECT** | `(ram, 0xb79384, 4)` | `(ram, 0xb79384, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x559191` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x55919c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x55919c` | **MULTIEQUAL** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (ram, 0x96918c, 1)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x55919c` | **MULTIEQUAL** | `(ram, 0xb79018, 4)` | `(ram, 0xb79018, 4), (ram, 0xb79018, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x55919c` | **MULTIEQUAL** | `(ram, 0xb79044, 4)` | `(ram, 0xb79044, 4), (ram, 0xb79044, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x55919c` | **MULTIEQUAL** | `(ram, 0xb79384, 4)` | `(ram, 0xb79384, 4), (ram, 0xb79384, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x55919c` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 55 | `0x5591a4` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(ram, 0xb79384, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 56 | `0x5591af` | **CBRANCH** | `` | `(ram, 0x5591cf, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x5591ca` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 58 | `0x5591ca` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x0, 4)` | Return from current function |
| 59 | `0x5591ca` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x5591ca` | **COPY** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1)` | Direct copy/assignment of a value |
| 61 | `0x5591ca` | **INDIRECT** | `(ram, 0xb79018, 4)` | `(ram, 0xb79018, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x5591ca` | **COPY** | `(ram, 0xb79018, 4)` | `(ram, 0xb79018, 4)` | Direct copy/assignment of a value |
| 63 | `0x5591ca` | **INDIRECT** | `(ram, 0xb79044, 4)` | `(ram, 0xb79044, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x5591ca` | **COPY** | `(ram, 0xb79044, 4)` | `(ram, 0xb79044, 4)` | Direct copy/assignment of a value |
| 65 | `0x5591ca` | **INDIRECT** | `(ram, 0xb79384, 4)` | `(ram, 0xb79384, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5591ca` | **COPY** | `(ram, 0xb79384, 4)` | `(ram, 0xb79384, 4)` | Direct copy/assignment of a value |
| 67 | `0x5591ca` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x5591ca` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x5591cf` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x5591d2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 71 | `0x5591d2` | **COPY** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1)` | Direct copy/assignment of a value |
| 72 | `0x5591d2` | **COPY** | `(ram, 0xb79018, 4)` | `(ram, 0xb79018, 4)` | Direct copy/assignment of a value |
| 73 | `0x5591d2` | **COPY** | `(ram, 0xb79044, 4)` | `(ram, 0xb79044, 4)` | Direct copy/assignment of a value |
| 74 | `0x5591d2` | **COPY** | `(ram, 0xb79384, 4)` | `(ram, 0xb79384, 4)` | Direct copy/assignment of a value |
| 75 | `0x5591d2` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SDIV** | Signed integer division |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT2FLOAT** | P-code operation |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **INT_AND** | Bitwise AND |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **RETURN** | Return from current function |