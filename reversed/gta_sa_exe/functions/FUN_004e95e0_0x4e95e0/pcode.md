# P-code Listing: `FUN_004e95e0`

> **Function:** `FUN_004e95e0` | **Entry:** `0x4e95e0` | **Total ops:** 69

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d9c10` | `0x4d9c10` | — | [method.md](../FUN_004d9c10_0x4d9c10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e95e1` | **INT_SEXT** | `(register, 0xc, 4)` | `(stack, 0x4, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 1 | `0x4e95ec` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 2 | `0x4e95ec` | **INT_ADD** | `(unique, 0x10000071, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| 3 | `0x4e95ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 4 | `0x4e95ec` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000071, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x4e95f2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x782, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x4e95f7` | **CBRANCH** | `` | `(ram, 0x4e96ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x4e95fe` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 8 | `0x4e95fe` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 9 | `0x4e95fe` | **INT_ADD** | `(unique, 0x10000075, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 10 | `0x4e95fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 11 | `0x4e95fe` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000075, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x4e9602` | **INT_SUB** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 13 | `0x4e9604` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 14 | `0x4e960b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d9c10, 8), (const, 0x0, 4), (register, 0x18, 4)` | Direct function call |
| | | | | | |
| 15 | `0x4e9619` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x4e9621` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x18, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 17 | `0x4e9621` | **CBRANCH** | `` | `(ram, 0x4e9690, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x4e9623` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 19 | `0x4e9623` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000005d, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 20 | `0x4e9623` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000079, 4)` | Load value from memory address |
| 21 | `0x4e9623` | **PTRSUB** | `(unique, 0x1000005d, 4)` | `(const, 0x0, 4), (const, 0x8c8cb4, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x4e9623` | **CAST** | `(unique, 0x10000079, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x4e962a` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 24 | `0x4e962a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000059, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 25 | `0x4e962a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000007d, 4)` | Load value from memory address |
| 26 | `0x4e962a` | **PTRSUB** | `(unique, 0x10000059, 4)` | `(const, 0x0, 4), (const, 0x8c8cb0, 4)` | Pointer subtraction or struct field offset access |
| 27 | `0x4e962a` | **CAST** | `(unique, 0x1000007d, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x4e9631` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 29 | `0x4e9631` | **INT_ADD** | `(unique, 0x10000081, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| 30 | `0x4e9631` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 31 | `0x4e9631` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000081, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x4e9634` | **INT_SUB** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 33 | `0x4e9636` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 34 | `0x4e9637` | **BRANCH** | `` | `(ram, 0x4e9640, 1)` | Unconditional jump to target address |
| | | | | | |
| 35 | `0x4e9640` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x4e9648` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 37 | `0x4e964c` | **INT_SREM** | `(register, 0x8, 4)` | `(unique, 0x6c00, 4), (register, 0x18, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 38 | `0x4e9650` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 39 | `0x4e9652` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x4e9654` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 41 | `0x4e9657` | **COPY** | `(register, 0x8, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x4e965c` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x14, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 43 | `0x4e965c` | **CBRANCH** | `` | `(ram, 0x4e9660, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 44 | `0x4e965c` | **COPY** | `(unique, 0x10000069, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x4e965e` | **COPY** | `(unique, 0x1000006d, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x4e9660` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000069, 4), (unique, 0x1000006d, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x4e9662` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(register, 0x8, 4), (register, 0x4, 4)` | Signed integer less-than-or-equal (<=) |
| 48 | `0x4e9662` | **CBRANCH** | `` | `(ram, 0x4e969d, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x4e9666` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0xc, 4), (const, 0xf, 4)` | Integer multiplication |
| | | | | | |
| 50 | `0x4e9669` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 51 | `0x4e966b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 52 | `0x4e966b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 53 | `0x4e966b` | **PTRSUB** | `(unique, 0x10000061, 4)` | `(const, 0x0, 4), (const, 0xb61d78, 4)` | Pointer subtraction or struct field offset access |
| 54 | `0x4e966b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000061, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x4e9672` | **CBRANCH** | `` | `(ram, 0x4e9677, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x4e9674` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 57 | `0x4e9675` | **BRANCH** | `` | `(ram, 0x4e9654, 1)` | Unconditional jump to target address |
| | | | | | |
| 58 | `0x4e967b` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 59 | `0x4e9682` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 60 | `0x4e9682` | **CBRANCH** | `` | `(ram, 0x4e9640, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x4e9687` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x4e968d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 63 | `0x4e969d` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x4e96a1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 65 | `0x4e96a6` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x4e96aa` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 67 | `0x4e96ae` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x4e96b2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SUB** | Integer subtraction |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SREM** | Signed integer remainder / modulo |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **RETURN** | Return from current function |